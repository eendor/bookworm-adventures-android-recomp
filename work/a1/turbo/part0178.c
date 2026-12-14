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
u32 a1_f724c38(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490616u:goto L724c38;
default:goto out_flags;}
L724c38:steps+=2;
r0=2147483646u;
{pc=LD(u32,4,r4,7490621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724c8a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490698u:goto L724c8a;
default:goto out_flags;}
L724c8a:steps+=1;
{pc=7486399u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724c8f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490703u:goto L724c8f;
case 7490708u:goto L724c94;
case 7490718u:goto L724c9e;
case 7490723u:goto L724ca3;
case 7490733u:goto L724cad;
case 7490740u:goto L724cb4;
case 7490747u:goto L724cbb;
case 7490752u:goto L724cc0;
case 7490756u:goto L724cc4;
case 7490762u:goto L724cca;
case 7490767u:goto L724ccf;
case 7490769u:goto L724cd1;
default:goto out_flags;}
L724c8f:steps+=1;
{pc=7486850u;goto out_flags;}
L724c94:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490708u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),7490711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7490715u);r4=p;}
if(!zf)goto L724ca3;
L724c9e:steps+=1;
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7490723u,7490718u);r4=p;pc=t;goto out;}
L724ca3:steps+=3;
r7=LD(u32,4,(12u+r4),7490723u);
{u32 x=LD(u8,1,(8u+r7),7490727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L724cb4;
L724cad:steps+=2;
r1=r7;
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7490740u,7490735u);r4=p;pc=t;goto out;}
L724cb4:steps+=3;
r6=LD(u32,4,(4u+r6),7490740u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L724cc4;
L724cbb:steps+=2;
{u32 x=LD(u32,4,(4u+r7),7490747u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724cca;
L724cc0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724ccf;
L724cc4:steps+=2;
{u32 x=LD(u32,4,(4u+r7),7490756u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724ccf;
L724cca:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L724cd1;
L724ccf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L724cd1:steps+=3;
{u32 x=LD(u32,4,r4,7490769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7490770u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490771u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724cd6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490774u:goto L724cd6;
case 7490784u:goto L724ce0;
case 7490789u:goto L724ce5;
case 7490799u:goto L724cef;
case 7490806u:goto L724cf6;
case 7490813u:goto L724cfd;
case 7490818u:goto L724d02;
case 7490822u:goto L724d06;
case 7490828u:goto L724d0c;
case 7490833u:goto L724d11;
case 7490835u:goto L724d13;
default:goto out_flags;}
L724cd6:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490774u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),7490777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7490781u);r4=p;}
if(!zf)goto L724ce5;
L724ce0:steps+=1;
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7490789u,7490784u);r4=p;pc=t;goto out;}
L724ce5:steps+=3;
r7=LD(u32,4,(12u+r4),7490789u);
{u32 x=LD(u8,1,(8u+r7),7490793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L724cf6;
L724cef:steps+=2;
r1=r7;
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7490806u,7490801u);r4=p;pc=t;goto out;}
L724cf6:steps+=3;
r6=LD(u32,4,(4u+r6),7490806u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L724d06;
L724cfd:steps+=2;
{u32 x=LD(u32,4,(4u+r7),7490813u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724d0c;
L724d02:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724d11;
L724d06:steps+=2;
{u32 x=LD(u32,4,(4u+r7),7490822u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724d11;
L724d0c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L724d13;
L724d11:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L724d13:steps+=3;
{u32 x=LD(u32,4,r4,7490835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7490836u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490837u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724d18(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490840u:goto L724d18;
case 7490852u:goto L724d24;
case 7490881u:goto L724d41;
case 7490888u:goto L724d48;
case 7490891u:goto L724d4b;
case 7490896u:goto L724d50;
default:goto out_flags;}
L724d18:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7490840u);r4=p;}
r0=7779178u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7490852u,7490847u);r4=p;pc=t;goto out;}
L724d24:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7490854u);
r0=LD(u32,4,(12u+r5),7490857u);
ST(u32,4,(4u+r6),r0,7490860u);
{u32 x=LD(u32,4,(8u+r5),7490863u),p=r4-4;ST(u32,4,p,x,7490863u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7490866u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7490866u);}
ST(u32,4,(0u+r6),7965868u,7490870u);
{u32 t=7488533u,p=r4-4;ST(u32,4,p,7490881u,7490876u);r4=p;pc=t;goto out;}
L724d41:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7490888u,7490883u);r4=p;pc=t;goto out;}
L724d48:steps+=1;
{pc=LD(u32,4,r4,7490888u);r4+=12;goto out;}
L724d4b:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(12u+r1),7490891u)))<<0)&65535u);
{pc=LD(u32,4,r4,7490895u);r4+=4;goto out;}
L724d50:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(14u+r1),7490896u)))<<0)&65535u);
{pc=LD(u32,4,r4,7490900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724d55(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490901u:goto L724d55;
case 7490915u:goto L724d63;
default:goto out_flags;}
L724d55:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490901u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7965868u,7490904u);
{u32 t=7481712u,p=r4-4;ST(u32,4,p,7490915u,7490910u);r4=p;pc=t;goto out;}
L724d63:steps+=3;
ST(u32,4,(0u+r6),7964460u,7490915u);
{u32 x=LD(u32,4,r4,7490921u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490922u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724d6b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490923u:goto L724d6b;
case 7490931u:goto L724d73;
case 7490938u:goto L724d7a;
case 7490944u:goto L724d80;
case 7490945u:goto L724d81;
default:goto out_flags;}
L724d6b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490923u);r4=p;}
r6=r1;
{u32 t=7490901u,p=r4-4;ST(u32,4,p,7490931u,7490926u);r4=p;pc=t;goto out;}
L724d73:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7490931u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724d81;
L724d7a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490938u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7490944u,7490939u);r4=p;pc=t;goto out;}
L724d80:steps+=1;
{u32 x=LD(u32,4,r4,7490944u);r4+=4;r1=x;}
L724d81:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7490947u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490948u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724d87(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490951u:goto L724d87;
case 7490963u:goto L724d93;
case 7490992u:goto L724db0;
case 7490999u:goto L724db7;
case 7491002u:goto L724dba;
case 7491007u:goto L724dbf;
default:goto out_flags;}
L724d87:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7490951u);r4=p;}
r0=7779213u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7490963u,7490958u);r4=p;pc=t;goto out;}
L724d93:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7490965u);
r0=LD(u32,4,(12u+r5),7490968u);
ST(u32,4,(4u+r6),r0,7490971u);
{u32 x=LD(u32,4,(8u+r5),7490974u),p=r4-4;ST(u32,4,p,x,7490974u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7490977u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7490977u);}
ST(u32,4,(0u+r6),7965896u,7490981u);
{u32 t=7488845u,p=r4-4;ST(u32,4,p,7490992u,7490987u);r4=p;pc=t;goto out;}
L724db0:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7490999u,7490994u);r4=p;pc=t;goto out;}
L724db7:steps+=1;
{pc=LD(u32,4,r4,7490999u);r4+=12;goto out;}
L724dba:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(12u+r1),7491002u)))<<0)&65535u);
{pc=LD(u32,4,r4,7491006u);r4+=4;goto out;}
L724dbf:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(14u+r1),7491007u)))<<0)&65535u);
{pc=LD(u32,4,r4,7491011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724dc4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7491012u:goto L724dc4;
case 7491026u:goto L724dd2;
default:goto out_flags;}
L724dc4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491012u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7965896u,7491015u);
{u32 t=7481900u,p=r4-4;ST(u32,4,p,7491026u,7491021u);r4=p;pc=t;goto out;}
L724dd2:steps+=3;
ST(u32,4,(0u+r6),7964460u,7491026u);
{u32 x=LD(u32,4,r4,7491032u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7491033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724dda(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7491034u:goto L724dda;
case 7491042u:goto L724de2;
case 7491049u:goto L724de9;
case 7491055u:goto L724def;
case 7491056u:goto L724df0;
case 7491062u:goto L724df6;
case 7491073u:goto L724e01;
case 7491076u:goto L724e04;
case 7491088u:goto L724e10;
case 7491099u:goto L724e1b;
default:goto out_flags;}
L724dda:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491034u);r4=p;}
r6=r1;
{u32 t=7491012u,p=r4-4;ST(u32,4,p,7491042u,7491037u);r4=p;pc=t;goto out;}
L724de2:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7491042u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724df0;
L724de9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491049u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7491055u,7491050u);r4=p;pc=t;goto out;}
L724def:steps+=1;
{u32 x=LD(u32,4,r4,7491055u);r4+=4;r1=x;}
L724df0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7491058u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7491059u);r4+=8;goto out;}
L724df6:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7491062u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),7491065u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7491070u);r4=p;}
if((cf|zf))goto L724e1b;
L724e01:steps+=1;
r6=LD(u32,4,(28u+r5),7491073u);
L724e04:steps+=4;
r0=LD(u16,2,(0u+r6),7491076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491079u);r4=p;}
r1=(16u+r5);
{u32 t=7489117u,p=r4-4;ST(u32,4,p,7491088u,7491083u);r4=p;pc=t;goto out;}
L724e10:steps+=5;
{u32 x=LD(u32,4,(32u+r5),7491088u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7491088u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r5),7491093u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7491076u;goto out_flags;}goto L724e04;}
L724e1b:steps+=10;
r0=LD(u32,4,(12u+r5),7491099u);
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491107u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491108u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491109u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491109u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7491110u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7491111u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7491112u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7491113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724e2a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7491114u:goto L724e2a;
case 7491123u:goto L724e33;
case 7491134u:goto L724e3e;
case 7491139u:goto L724e43;
default:goto out_flags;}
L724e2a:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7491114u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),7491117u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L724e43;
L724e33:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7491123u),p=r4-4;ST(u32,4,p,x,7491123u);r4=p;}
r1=(16u+r5);
{u32 t=7489117u,p=r4-4;ST(u32,4,p,7491134u,7491129u);r4=p;pc=t;goto out;}
L724e3e:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7491134u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7491134u);}
if(!zf){if(steps>=X->end){pc=7491123u;goto out_flags;}goto L724e33;}
L724e43:steps+=12;
r0=LD(u32,4,(12u+r5),7491139u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491142u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7491143u);r4=p;}
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491149u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491150u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491150u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491151u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491151u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7491152u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7491153u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7491154u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7491155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724e54(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7491156u:goto L724e54;
case 7491168u:goto L724e60;
case 7491203u:goto L724e83;
case 7491210u:goto L724e8a;
case 7491213u:goto L724e8d;
case 7491219u:goto L724e93;
case 7491224u:goto L724e98;
case 7491227u:goto L724e9b;
case 7491238u:goto L724ea6;
default:goto out_flags;}
L724e54:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7491156u);r4=p;}
r0=7779248u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7491168u,7491163u);r4=p;pc=t;goto out;}
L724e60:steps+=10;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7491170u);
r0=LD(u32,4,(12u+r5),7491173u);
ST(u32,4,(4u+r6),r0,7491176u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7491179u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r5),7491182u),p=r4-4;ST(u32,4,p,x,7491182u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7491185u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7491185u);}
ST(u32,4,(0u+r6),7965604u,7491189u);
ST(u8,1,(40u+r6),((r0>>0)&255u),7491195u);
{u32 t=7489332u,p=r4-4;ST(u32,4,p,7491203u,7491198u);r4=p;pc=t;goto out;}
L724e83:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7491210u,7491205u);r4=p;pc=t;goto out;}
L724e8a:steps+=1;
{pc=LD(u32,4,r4,7491210u);r4+=16;goto out;}
L724e8d:steps+=2;
{u32 x=LD(u32,4,(24u+r1),7491213u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L724e98;
L724e93:steps+=2;
r0=LD(u32,4,(4u+r1),7491219u);
goto L724e9b;
L724e98:steps+=1;
r0=(4u+r1);
L724e9b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491227u);r4=p;}
r1=LD(u32,4,(8u+r4),7491228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491232u);r4=p;}
{u32 t=7487341u,p=r4-4;ST(u32,4,p,7491238u,7491233u);r4=p;pc=t;goto out;}
L724ea6:steps+=2;
r0=LD(u32,4,(4u+r4),7491238u);
{pc=LD(u32,4,r4,7491242u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724ead(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7491245u:goto L724ead;
case 7491257u:goto L724eb9;
case 7491292u:goto L724edc;
case 7491299u:goto L724ee3;
case 7491302u:goto L724ee6;
case 7491311u:goto L724eef;
case 7491316u:goto L724ef4;
case 7491334u:goto L724f06;
case 7491343u:goto L724f0f;
case 7491348u:goto L724f14;
case 7491366u:goto L724f26;
case 7491375u:goto L724f2f;
case 7491389u:goto L724f3d;
case 7491396u:goto L724f44;
case 7491401u:goto L724f49;
case 7491428u:goto L724f64;
case 7491447u:goto L724f77;
case 7491454u:goto L724f7e;
case 7491481u:goto L724f99;
case 7491492u:goto L724fa4;
case 7491500u:goto L724fac;
case 7491515u:goto L724fbb;
case 7491531u:goto L724fcb;
case 7491536u:goto L724fd0;
case 7491546u:goto L724fda;
case 7491549u:goto L724fdd;
case 7491555u:goto L724fe3;
case 7491567u:goto L724fef;
case 7491574u:goto L724ff6;
case 7491577u:goto L724ff9;
case 7491582u:goto L724ffe;
case 7491584u:goto L725000;
case 7491618u:goto L725022;
case 7491634u:goto L725032;
case 7491635u:goto L725033;
case 7491643u:goto L72503b;
case 7491649u:goto L725041;
case 7491654u:goto L725046;
case 7491657u:goto L725049;
case 7491674u:goto L72505a;
case 7491681u:goto L725061;
case 7491691u:goto L72506b;
case 7491697u:goto L725071;
case 7491710u:goto L72507e;
case 7491723u:goto L72508b;
case 7491726u:goto L72508e;
case 7491732u:goto L725094;
case 7491734u:goto L725096;
case 7491752u:goto L7250a8;
default:goto out_flags;}
L724ead:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7491245u);r4=p;}
r0=7779283u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7491257u,7491252u);r4=p;pc=t;goto out;}
L724eb9:steps+=10;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7491259u);
r0=LD(u32,4,(12u+r5),7491262u);
ST(u32,4,(4u+r6),r0,7491265u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7491268u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r5),7491271u),p=r4-4;ST(u32,4,p,x,7491271u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7491274u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7491274u);}
ST(u32,4,(0u+r6),7965812u,7491278u);
ST(u8,1,(40u+r6),((r0>>0)&255u),7491284u);
{u32 t=7490069u,p=r4-4;ST(u32,4,p,7491292u,7491287u);r4=p;pc=t;goto out;}
L724edc:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7491299u,7491294u);r4=p;pc=t;goto out;}
L724ee3:steps+=1;
{pc=LD(u32,4,r4,7491299u);r4+=16;goto out;}
L724ee6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491302u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),7491305u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L724ef4;
L724eef:steps+=1;
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7491316u,7491311u);r4=p;pc=t;goto out;}
L724ef4:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(10u+r6),7491316u)))<<0)&65535u);
{u32 x=LD(u32,4,r4,7491320u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7491321u);r4+=4;goto out;}
L724f06:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491334u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),7491337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L724f14;
L724f0f:steps+=1;
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7491348u,7491343u);r4=p;pc=t;goto out;}
L724f14:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(10u+r6),7491348u)))<<0)&65535u);
{u32 x=LD(u32,4,r4,7491352u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7491353u);r4+=4;goto out;}
L724f26:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7491366u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7491372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7491374u);r4=p;}
L724f2f:steps+=5;
r3=LD(u32,4,(32u+r5),7491375u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7491378u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7491379u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7491381u),p=r4-4;ST(u32,4,p,x,7491381u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,7491389u,7491384u);r4=p;pc=t;goto out;}
L724f3d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724f49;
L724f44:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r5),7491396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
L724f49:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7491401u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7491402u),p=r4-4;ST(u32,4,p,x,7491402u);r4=p;}
r6=(16u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491413u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491413u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967284u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7491417u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491417u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491418u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7491419u),p=r4-4;ST(u32,4,p,x,7491419u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7491422u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491422u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7489162u,p=r4-4;ST(u32,4,p,7491428u,7491423u);r4=p;pc=t;goto out;}
L724f64:steps+=9;
{u32 x=LD(u32,4,(28u+r5),7491428u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,7491428u);}
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7491436u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491436u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491437u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491437u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r5),7491441u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7491441u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7491444u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491444u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L724fac;
L724f77:steps+=2;
{u32 x=LD(u16,2,(36u+r5),7491447u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724fa4;
L724f7e:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7491454u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7491456u),p=r4-4;ST(u32,4,p,x,7491456u);r4=p;}
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491466u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491466u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7491470u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491470u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491471u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7491472u),p=r4-4;ST(u32,4,p,x,7491472u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7491475u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491475u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7491114u,p=r4-4;ST(u32,4,p,7491481u,7491476u);r4=p;pc=t;goto out;}
L724f99:steps+=6;
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7491486u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491487u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491487u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7491491u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491491u;}LOAD_REGS;LOAD_FLAGS;
L724fa4:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7491492u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,7491492u);}
{u32 x=LD(u32,4,(32u+r5),7491495u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7491495u);}
{if(steps>=X->end){pc=7491375u;goto out_flags;}goto L724f2f;}
L724fac:steps+=11;
r6=r0;
r0=LD(u32,4,(12u+r5),7491502u);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491507u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491508u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7491509u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7491509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7491510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7491511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7491512u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7491513u);r4+=4;
{pc=LD(u32,4,r4,7491514u);r4+=4;goto out;}
L724fbb:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7491515u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491519u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7491520u);r4=p;}
r7=LD(u32,4,(8u+r5),7491521u);
r6=r1;
{u32 x=LD(u32,4,(20u+r6),7491526u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L724fd0;
L724fcb:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,7491536u,7491531u);r4=p;pc=t;goto out;}
L724fd0:steps+=4;
r0=LD(u32,4,(20u+r6),7491536u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7491541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L724fdd;
L724fda:steps+=1;
ST(u32,4,(12u+r5),r0,7491546u);
L724fdd:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7491549u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L725033;
L724fe3:steps+=5;
r1=LD(u32,4,(24u+r6),7491555u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7491561u);r4=p;}
r2=(4u+r6);
if(cf)goto L724ff6;
L724fef:steps+=3;
r3=LD(u32,4,(0u+r2),7491567u);
ST(u32,4,(8u+r5),r3,7491569u);
goto L724ff9;
L724ff6:steps+=1;
ST(u32,4,(8u+r5),r2,7491574u);
L724ff9:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L725000;
L724ffe:steps+=1;
r2=LD(u32,4,(0u+r2),7491582u);
L725000:steps+=14;
r3=LD(u32,4,(12u+r5),7491584u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491589u);r4=p;}
ST(u32,4,(4294967292u+r5),r2,7491590u);
r2=LD(u32,4,(8u+r5),7491593u);
r0=(0u+r7+(r3<<0));
r0=(0u+r2+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491602u);r4=p;}
r0=LD(u32,4,(4294967292u+r5),7491603u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491608u);r4=p;}
r0=(0u+r0+(r7<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491612u);r4=p;}
{u32 t=7486850u,p=r4-4;ST(u32,4,p,7491618u,7491613u);r4=p;pc=t;goto out;}
L725022:steps+=6;
r0=LD(u32,4,(20u+r6),7491618u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491626u);r4=p;}
r1=r6;
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7491634u,7491629u);r4=p;pc=t;goto out;}
L725032:steps+=1;
{u32 x=LD(u32,4,r4,7491634u);r4+=4;r3=x;}
L725033:steps+=5;
{u32 x=LD(u32,4,r4,7491635u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7491638u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7491639u);r4+=4;
{pc=LD(u32,4,r4,7491640u);r4+=12;goto out;}
L72503b:steps+=2;
{u32 x=LD(u32,4,(24u+r1),7491643u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L725046;
L725041:steps+=2;
r0=LD(u32,4,(4u+r1),7491649u);
goto L725049;
L725046:steps+=1;
r0=(4u+r1);
L725049:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491657u);r4=p;}
r1=LD(u32,4,(20u+r1),7491658u);
r0=(0u+r0+(r1<<1));
r1=LD(u32,4,(8u+r4),7491664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491668u);r4=p;}
{u32 t=7487341u,p=r4-4;ST(u32,4,p,7491674u,7491669u);r4=p;pc=t;goto out;}
L72505a:steps+=2;
r0=LD(u32,4,(4u+r4),7491674u);
{pc=LD(u32,4,r4,7491678u);r4+=8;goto out;}
L725061:steps+=4;
{u32 x=LD(u8,1,(4u+r4),7491681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7491686u);r4=p;}
r6=r1;
if(zf)goto L725096;
L72506b:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7491691u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L725096;
L725071:steps+=5;
{u32 x=LD(u32,4,(12u+r4),7491697u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7491705u);r4=p;}
r7=LD(u32,4,(0u+r0),7491706u);
if((cf|zf))goto L72508e;
L72507e:steps+=5;
{u32 x=LD(u32,4,(16u+r4),7491710u),p=r4-4;ST(u32,4,p,x,7491710u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7491714u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7491715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491717u);r4=p;}
{u32 t=7486399u,p=r4-4;ST(u32,4,p,7491723u,7491718u);r4=p;pc=t;goto out;}
L72508b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L72508e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7491726u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7491732u,7491727u);r4=p;pc=t;goto out;}
L725094:steps+=2;
{u32 x=LD(u32,4,r4,7491732u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7491733u);r4+=4;r7=x;}
L725096:steps+=4;
{u32 x=LD(u32,4,(12u+r4),7491734u),p=r4-4;ST(u32,4,p,x,7491734u);r4=p;}
r1=r6;
ST(u32,4,(24u+r6),7u,7491740u);
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7491752u,7491747u);r4=p;pc=t;goto out;}
L7250a8:steps+=2;
{u32 x=LD(u32,4,r4,7491752u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7491753u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7250ac(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7491756u:goto L7250ac;
case 7491786u:goto L7250ca;
default:goto out_flags;}
L7250ac:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7491756u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491760u);r4=p;}
r0=LD(u32,4,(0u+r1),7491761u);
ST(u32,4,(4294967288u+r5),r0,7491763u);
r0=LD(u32,4,(4u+r1),7491766u);
ST(u32,4,(4294967292u+r5),r0,7491769u);
r0=LD(u32,4,(12u+r5),7491772u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491777u);r4=p;}
r1=(4294967288u+r5);
{u32 t=5851200u,p=r4-4;ST(u32,4,p,7491786u,7491781u);r4=p;pc=t;goto out;}
L7250ca:steps+=7;
r1=LD(u32,4,(4294967288u+r5),7491786u);
r0=LD(u32,4,(8u+r5),7491789u);
ST(u32,4,(0u+r0),r1,7491792u);
r1=LD(u32,4,(4294967292u+r5),7491794u);
ST(u32,4,(4u+r0),r1,7491797u);
r4=r5;r5=LD(u32,4,r4,7491800u);r4+=4;
{pc=LD(u32,4,r4,7491801u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7250dc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7491804u:goto L7250dc;
case 7491831u:goto L7250f7;
default:goto out_flags;}
L7250dc:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7491804u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491808u);r4=p;}
r0=LD(u32,4,(0u+r1),7491809u);
{u32 x=LD(u32,4,(12u+r5),7491811u),p=r4-4;ST(u32,4,p,x,7491811u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,7491814u);
r0=LD(u32,4,(4u+r1),7491817u);
r1=(4294967288u+r5);
ST(u32,4,(4294967292u+r5),r0,7491823u);
{u32 t=7487976u,p=r4-4;ST(u32,4,p,7491831u,7491826u);r4=p;pc=t;goto out;}
L7250f7:steps+=7;
r1=LD(u32,4,(4294967288u+r5),7491831u);
r0=LD(u32,4,(8u+r5),7491834u);
ST(u32,4,(0u+r0),r1,7491837u);
r1=LD(u32,4,(4294967292u+r5),7491839u);
ST(u32,4,(4u+r0),r1,7491842u);
r4=r5;r5=LD(u32,4,r4,7491845u);r4+=4;
{pc=LD(u32,4,r4,7491846u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725109(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7491849u:goto L725109;
case 7491879u:goto L725127;
case 7491897u:goto L725139;
case 7491909u:goto L725145;
case 7491928u:goto L725158;
case 7491933u:goto L72515d;
case 7491958u:goto L725176;
case 7491969u:goto L725181;
case 7491972u:goto L725184;
case 7491987u:goto L725193;
case 7491993u:goto L725199;
case 7492015u:goto L7251af;
case 7492035u:goto L7251c3;
case 7492041u:goto L7251c9;
case 7492047u:goto L7251cf;
case 7492052u:goto L7251d4;
case 7492055u:goto L7251d7;
case 7492069u:goto L7251e5;
case 7492072u:goto L7251e8;
case 7492083u:goto L7251f3;
case 7492099u:goto L725203;
case 7492104u:goto L725208;
case 7492107u:goto L72520b;
case 7492120u:goto L725218;
case 7492127u:goto L72521f;
default:goto out_flags;}
L725109:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7491849u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491852u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7491853u);r4=p;}
r0=LD(u32,4,(0u+r1),7491854u);
ST(u32,4,(4294967288u+r5),r0,7491856u);
r0=LD(u32,4,(4u+r1),7491859u);
ST(u32,4,(4294967292u+r5),r0,7491862u);
r0=LD(u32,4,(12u+r5),7491865u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491870u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7487976u,p=r4-4;ST(u32,4,p,7491879u,7491874u);r4=p;pc=t;goto out;}
L725127:steps+=7;
r1=LD(u32,4,(4294967288u+r5),7491879u);
r0=LD(u32,4,(8u+r5),7491882u);
ST(u32,4,(0u+r0),r1,7491885u);
r1=LD(u32,4,(4294967292u+r5),7491887u);
ST(u32,4,(4u+r0),r1,7491890u);
r4=r5;r5=LD(u32,4,r4,7491893u);r4+=4;
{pc=LD(u32,4,r4,7491894u);r4+=12;goto out;}
L725139:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7491897u);r4=p;}
r0=7779310u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7491909u,7491904u);r4=p;pc=t;goto out;}
L725145:steps+=6;
r7=r1;
ST(u32,4,(4294967272u+r5),r7,7491911u);
r6=LD(u32,4,(8u+r5),7491914u);
{u32 x=r6,y=(7u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L72515d;
L725158:steps+=2;
r6=LD(u32,4,(8u+r5),7491928u);
goto L725184;
L72515d:steps+=11;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7491935u);r4=p;}
r0=r6;
{u32 x=LD(u32,4,r4,7491939u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7491940u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7491940u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r7),7491942u);
ST(u32,4,(4294967276u+r5),r1,7491945u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967276u+r5),7491948u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7491948u);}}
r2=LD(u32,4,(4294967276u+r5),7491951u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L725184;
L725176:steps+=4;
r0=2147483646u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L725184;
L725181:steps+=1;
r6=(0u+r2+(r1<<0));
L725184:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7491972u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7491972u);}
r0=(1u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7491979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7491981u);r4=p;}
{u32 t=7486672u,p=r4-4;ST(u32,4,p,7491987u,7491982u);r4=p;pc=t;goto out;}
L725193:steps+=4;
{u32 x=LD(u32,4,r4,7491987u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7491988u);r4+=4;r1=x;}
r3=r0;
goto L7251c3;
L725199:steps+=8;
r0=LD(u32,4,(8u+r5),7491993u);
ST(u32,4,(4294967280u+r5),r4,7491996u);
ST(u32,4,(8u+r5),r0,7491999u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7492003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7492005u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,7492006u);
{u32 t=7486672u,p=r4-4;ST(u32,4,p,7492015u,7492010u);r4=p;pc=t;goto out;}
L7251af:steps+=5;
{u32 x=LD(u32,4,r4,7492015u);r4+=4;r1=x;}
ST(u32,4,(4294967276u+r5),r0,7492016u);
{u32 x=LD(u32,4,r4,7492019u);r4+=4;r1=x;}
r0=7492026u;
{pc=LD(u32,4,r4,7492025u);r4+=4;goto out;}
L7251c3:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7492035u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7251e8;
L7251c9:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7492041u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7251d4;
L7251cf:steps+=2;
r0=LD(u32,4,(4u+r7),7492047u);
goto L7251d7;
L7251d4:steps+=1;
r0=(4u+r7);
L7251d7:steps+=6;
{u32 x=LD(u32,4,(12u+r5),7492055u),p=r4-4;ST(u32,4,p,x,7492055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7492058u);r4=p;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7492062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7492063u);r4=p;}
{u32 t=7486399u,p=r4-4;ST(u32,4,p,7492069u,7492064u);r4=p;pc=t;goto out;}
L7251e5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7251e8:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7492072u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7492074u);r4=p;}
r1=r7;
{u32 t=7491681u,p=r4-4;ST(u32,4,p,7492083u,7492078u);r4=p;pc=t;goto out;}
L7251f3:steps+=5;
{u32 x=LD(u32,4,(12u+r5),7492083u),p=r4-4;ST(u32,4,p,x,7492083u);r4=p;}
r1=r7;
ST(u32,4,(4u+r7),r3,7492088u);
ST(u32,4,(24u+r7),r6,7492091u);
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7492099u,7492094u);r4=p;pc=t;goto out;}
L725203:steps+=1;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7492104u,7492099u);r4=p;pc=t;goto out;}
L725208:steps+=1;
{pc=LD(u32,4,r4,7492104u);r4+=12;goto out;}
L72520b:steps+=5;
r1=LD(u32,4,(4294967272u+r5),7492107u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492112u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7492113u);r4=p;}
{u32 t=7491681u,p=r4-4;ST(u32,4,p,7492120u,7492115u);r4=p;pc=t;goto out;}
L725218:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492121u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7492127u,7492122u);r4=p;pc=t;goto out;}
L72521f:steps+=1;
X->fpc=7492127u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725262(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492194u:goto L725262;
case 7492212u:goto L725274;
default:goto out_flags;}
L725262:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492194u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7492195u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7492197u),p=r4-4;ST(u32,4,p,x,7492197u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),7492203u),p=r4-4;ST(u32,4,p,x,7492203u);r4=p;}
{u32 t=7491156u,p=r4-4;ST(u32,4,p,7492212u,7492207u);r4=p;pc=t;goto out;}
L725274:steps+=4;
ST(u32,4,(0u+r6),7965924u,7492212u);
r0=r6;
{u32 x=LD(u32,4,r4,7492220u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492221u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492224u:goto L725280;
default:goto out_flags;}
L725280:steps+=2;
ST(u32,4,(0u+r1),7965924u,7492224u);
{pc=7486291u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72528b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492235u:goto L72528b;
case 7492249u:goto L725299;
case 7492256u:goto L7252a0;
case 7492262u:goto L7252a6;
case 7492263u:goto L7252a7;
default:goto out_flags;}
L72528b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492235u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7965924u,7492238u);
{u32 t=7486291u,p=r4-4;ST(u32,4,p,7492249u,7492244u);r4=p;pc=t;goto out;}
L725299:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7492249u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7252a7;
L7252a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7492262u,7492257u);r4=p;pc=t;goto out;}
L7252a6:steps+=1;
{u32 x=LD(u32,4,r4,7492262u);r4+=4;r1=x;}
L7252a7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7492265u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492266u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7252ad(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492269u:goto L7252ad;
case 7492287u:goto L7252bf;
default:goto out_flags;}
L7252ad:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492269u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7492270u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7492272u),p=r4-4;ST(u32,4,p,x,7492272u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),7492278u),p=r4-4;ST(u32,4,p,x,7492278u);r4=p;}
{u32 t=7491156u,p=r4-4;ST(u32,4,p,7492287u,7492282u);r4=p;pc=t;goto out;}
L7252bf:steps+=4;
ST(u32,4,(0u+r6),7965968u,7492287u);
r0=r6;
{u32 x=LD(u32,4,r4,7492295u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492296u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7252cb(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492299u:goto L7252cb;
default:goto out_flags;}
L7252cb:steps+=2;
ST(u32,4,(0u+r1),7965968u,7492299u);
{pc=7486291u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7252d6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492310u:goto L7252d6;
case 7492324u:goto L7252e4;
case 7492331u:goto L7252eb;
case 7492337u:goto L7252f1;
case 7492338u:goto L7252f2;
default:goto out_flags;}
L7252d6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492310u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7965968u,7492313u);
{u32 t=7486291u,p=r4-4;ST(u32,4,p,7492324u,7492319u);r4=p;pc=t;goto out;}
L7252e4:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7492324u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7252f2;
L7252eb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492331u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7492337u,7492332u);r4=p;pc=t;goto out;}
L7252f1:steps+=1;
{u32 x=LD(u32,4,r4,7492337u);r4+=4;r1=x;}
L7252f2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7492340u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492341u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7252f8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492344u:goto L7252f8;
case 7492362u:goto L72530a;
default:goto out_flags;}
L7252f8:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492344u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7492345u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7492347u),p=r4-4;ST(u32,4,p,x,7492347u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),7492353u),p=r4-4;ST(u32,4,p,x,7492353u);r4=p;}
{u32 t=7491245u,p=r4-4;ST(u32,4,p,7492362u,7492357u);r4=p;pc=t;goto out;}
L72530a:steps+=4;
ST(u32,4,(0u+r6),7966012u,7492362u);
r0=r6;
{u32 x=LD(u32,4,r4,7492370u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492371u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725316(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492374u:goto L725316;
default:goto out_flags;}
L725316:steps+=2;
ST(u32,4,(0u+r1),7966012u,7492374u);
{pc=7488070u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725321(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492385u:goto L725321;
case 7492399u:goto L72532f;
case 7492406u:goto L725336;
case 7492412u:goto L72533c;
case 7492413u:goto L72533d;
default:goto out_flags;}
L725321:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492385u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966012u,7492388u);
{u32 t=7488070u,p=r4-4;ST(u32,4,p,7492399u,7492394u);r4=p;pc=t;goto out;}
L72532f:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7492399u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72533d;
L725336:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492406u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7492412u,7492407u);r4=p;pc=t;goto out;}
L72533c:steps+=1;
{u32 x=LD(u32,4,r4,7492412u);r4+=4;r1=x;}
L72533d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7492415u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492416u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725343(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492419u:goto L725343;
case 7492437u:goto L725355;
default:goto out_flags;}
L725343:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492419u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7492420u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7492422u),p=r4-4;ST(u32,4,p,x,7492422u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),7492428u),p=r4-4;ST(u32,4,p,x,7492428u);r4=p;}
{u32 t=7491245u,p=r4-4;ST(u32,4,p,7492437u,7492432u);r4=p;pc=t;goto out;}
L725355:steps+=4;
ST(u32,4,(0u+r6),7966056u,7492437u);
r0=r6;
{u32 x=LD(u32,4,r4,7492445u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492446u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725361(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492449u:goto L725361;
default:goto out_flags;}
L725361:steps+=2;
ST(u32,4,(0u+r1),7966056u,7492449u);
{pc=7488070u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72536c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7492460u:goto L72536c;
case 7492474u:goto L72537a;
case 7492481u:goto L725381;
case 7492487u:goto L725387;
case 7492488u:goto L725388;
case 7492494u:goto L72538e;
case 7492511u:goto L72539f;
case 7492515u:goto L7253a3;
case 7492524u:goto L7253ac;
case 7492525u:goto L7253ad;
case 7492541u:goto L7253bd;
case 7492548u:goto L7253c4;
case 7492564u:goto L7253d4;
case 7492571u:goto L7253db;
case 7492587u:goto L7253eb;
case 7492594u:goto L7253f2;
case 7492610u:goto L725402;
case 7492617u:goto L725409;
case 7492633u:goto L725419;
case 7492640u:goto L725420;
case 7492656u:goto L725430;
case 7492663u:goto L725437;
case 7492679u:goto L725447;
case 7492684u:goto L72544c;
case 7492689u:goto L725451;
case 7492700u:goto L72545c;
case 7492702u:goto L72545e;
case 7492709u:goto L725465;
case 7492714u:goto L72546a;
case 7492721u:goto L725471;
case 7492723u:goto L725473;
case 7492733u:goto L72547d;
case 7492735u:goto L72547f;
case 7492739u:goto L725483;
case 7492747u:goto L72548b;
case 7492760u:goto L725498;
case 7492776u:goto L7254a8;
case 7492783u:goto L7254af;
case 7492799u:goto L7254bf;
case 7492806u:goto L7254c6;
case 7492822u:goto L7254d6;
case 7492829u:goto L7254dd;
case 7492845u:goto L7254ed;
case 7492852u:goto L7254f4;
case 7492871u:goto L725507;
case 7492876u:goto L72550c;
case 7492888u:goto L725518;
case 7492893u:goto L72551d;
case 7492903u:goto L725527;
case 7492913u:goto L725531;
case 7492918u:goto L725536;
case 7492922u:goto L72553a;
case 7492940u:goto L72554c;
case 7492944u:goto L725550;
case 7492950u:goto L725556;
case 7492955u:goto L72555b;
case 7492958u:goto L72555e;
case 7492966u:goto L725566;
case 7492971u:goto L72556b;
case 7492974u:goto L72556e;
case 7492999u:goto L725587;
case 7493012u:goto L725594;
case 7493021u:goto L72559d;
case 7493037u:goto L7255ad;
case 7493044u:goto L7255b4;
case 7493060u:goto L7255c4;
case 7493067u:goto L7255cb;
case 7493083u:goto L7255db;
case 7493090u:goto L7255e2;
case 7493106u:goto L7255f2;
case 7493113u:goto L7255f9;
case 7493131u:goto L72560b;
case 7493136u:goto L725610;
case 7493140u:goto L725614;
case 7493156u:goto L725624;
case 7493160u:goto L725628;
case 7493175u:goto L725637;
case 7493183u:goto L72563f;
case 7493184u:goto L725640;
case 7493191u:goto L725647;
case 7493206u:goto L725656;
case 7493211u:goto L72565b;
case 7493222u:goto L725666;
case 7493227u:goto L72566b;
case 7493233u:goto L725671;
case 7493250u:goto L725682;
case 7493254u:goto L725686;
case 7493265u:goto L725691;
case 7493272u:goto L725698;
case 7493275u:goto L72569b;
case 7493280u:goto L7256a0;
case 7493282u:goto L7256a2;
case 7493315u:goto L7256c3;
case 7493332u:goto L7256d4;
case 7493340u:goto L7256dc;
case 7493341u:goto L7256dd;
default:goto out_flags;}
L72536c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492460u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966056u,7492463u);
{u32 t=7488070u,p=r4-4;ST(u32,4,p,7492474u,7492469u);r4=p;pc=t;goto out;}
L72537a:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7492474u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725388;
L725381:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492481u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7492487u,7492482u);r4=p;pc=t;goto out;}
L725387:steps+=1;
{u32 x=LD(u32,4,r4,7492487u);r4+=4;r1=x;}
L725388:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7492490u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492491u);r4+=8;goto out;}
L72538e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492494u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7492497u);r4=p;}
ST(u32,4,(24u+r6),7u,7492499u);
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7492511u,7492506u);r4=p;pc=t;goto out;}
L72539f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7492513u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492514u);r4+=4;goto out;}
L7253a3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7492515u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7492517u);r4=p;}
{u32 t=7491681u,p=r4-4;ST(u32,4,p,7492524u,7492519u);r4=p;pc=t;goto out;}
L7253ac:steps+=1;
{pc=LD(u32,4,r4,7492524u);r4+=4;goto out;}
L7253ad:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492525u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492528u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492529u),p=r4-4;ST(u32,4,p,x,7492529u);r4=p;}
r0=LD(u32,4,(0u+r1),7492532u);
{u32 x=LD(u32,4,(4294967292u+r5),7492534u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492534u);}
{u32 t=LD(u32,4,(12u+r0),7492538u),p=r4-4;ST(u32,4,p,7492541u,7492538u);r4=p;pc=t;goto out;}
L7253bd:steps+=3;
r0=LD(u32,4,(8u+r5),7492541u);
r4=r5;r5=LD(u32,4,r4,7492544u);r4+=4;
{pc=LD(u32,4,r4,7492545u);r4+=8;goto out;}
L7253c4:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492548u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492551u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492552u),p=r4-4;ST(u32,4,p,x,7492552u);r4=p;}
r0=LD(u32,4,(0u+r1),7492555u);
{u32 x=LD(u32,4,(4294967292u+r5),7492557u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492557u);}
{u32 t=LD(u32,4,(12u+r0),7492561u),p=r4-4;ST(u32,4,p,7492564u,7492561u);r4=p;pc=t;goto out;}
L7253d4:steps+=3;
r0=LD(u32,4,(8u+r5),7492564u);
r4=r5;r5=LD(u32,4,r4,7492567u);r4+=4;
{pc=LD(u32,4,r4,7492568u);r4+=8;goto out;}
L7253db:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492571u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492574u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492575u),p=r4-4;ST(u32,4,p,x,7492575u);r4=p;}
r0=LD(u32,4,(0u+r1),7492578u);
{u32 x=LD(u32,4,(4294967292u+r5),7492580u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492580u);}
{u32 t=LD(u32,4,(16u+r0),7492584u),p=r4-4;ST(u32,4,p,7492587u,7492584u);r4=p;pc=t;goto out;}
L7253eb:steps+=3;
r0=LD(u32,4,(8u+r5),7492587u);
r4=r5;r5=LD(u32,4,r4,7492590u);r4+=4;
{pc=LD(u32,4,r4,7492591u);r4+=8;goto out;}
L7253f2:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492594u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492597u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492598u),p=r4-4;ST(u32,4,p,x,7492598u);r4=p;}
r0=LD(u32,4,(0u+r1),7492601u);
{u32 x=LD(u32,4,(4294967292u+r5),7492603u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492603u);}
{u32 t=LD(u32,4,(20u+r0),7492607u),p=r4-4;ST(u32,4,p,7492610u,7492607u);r4=p;pc=t;goto out;}
L725402:steps+=3;
r0=LD(u32,4,(8u+r5),7492610u);
r4=r5;r5=LD(u32,4,r4,7492613u);r4+=4;
{pc=LD(u32,4,r4,7492614u);r4+=8;goto out;}
L725409:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492617u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492620u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492621u),p=r4-4;ST(u32,4,p,x,7492621u);r4=p;}
r0=LD(u32,4,(0u+r1),7492624u);
{u32 x=LD(u32,4,(4294967292u+r5),7492626u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492626u);}
{u32 t=LD(u32,4,(24u+r0),7492630u),p=r4-4;ST(u32,4,p,7492633u,7492630u);r4=p;pc=t;goto out;}
L725419:steps+=3;
r0=LD(u32,4,(8u+r5),7492633u);
r4=r5;r5=LD(u32,4,r4,7492636u);r4+=4;
{pc=LD(u32,4,r4,7492637u);r4+=8;goto out;}
L725420:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492640u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492643u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492644u),p=r4-4;ST(u32,4,p,x,7492644u);r4=p;}
r0=LD(u32,4,(0u+r1),7492647u);
{u32 x=LD(u32,4,(4294967292u+r5),7492649u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492649u);}
{u32 t=LD(u32,4,(12u+r0),7492653u),p=r4-4;ST(u32,4,p,7492656u,7492653u);r4=p;pc=t;goto out;}
L725430:steps+=3;
r0=LD(u32,4,(8u+r5),7492656u);
r4=r5;r5=LD(u32,4,r4,7492659u);r4+=4;
{pc=LD(u32,4,r4,7492660u);r4+=8;goto out;}
L725437:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7492664u);r4=p;}
r7=LD(u32,4,(12u+r4),7492665u);
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((cf|zf))goto L72544c;
L725447:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,7492684u,7492679u);r4=p;pc=t;goto out;}
L72544c:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7492684u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72545e;
L725451:steps+=4;
{u32 x=LD(u32,4,(20u+r6),7492689u),p=r4-4;ST(u32,4,p,x,7492689u);r4=p;}
r1=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7492694u);r4=p;}
{u32 t=7491897u,p=r4-4;ST(u32,4,p,7492700u,7492695u);r4=p;pc=t;goto out;}
L72545c:steps+=1;
goto L72548b;
L72545e:steps+=2;
{u32 x=LD(u8,1,(16u+r4),7492702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72547f;
L725465:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72547f;
L72546a:steps+=3;
r0=LD(u32,4,(20u+r6),7492714u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L725473;
L725471:steps+=1;
r0=r7;
L725473:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7492723u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7492724u);r4=p;}
r1=r6;
{u32 t=7491681u,p=r4-4;ST(u32,4,p,7492733u,7492728u);r4=p;pc=t;goto out;}
L72547d:steps+=1;
goto L72548b;
L72547f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72548b;
L725483:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7492739u);r4=p;}
r1=r6;
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7492747u,7492742u);r4=p;pc=t;goto out;}
L72548b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7492753u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7492756u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7492757u);r4+=12;goto out;}
L725498:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492760u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492763u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492764u),p=r4-4;ST(u32,4,p,x,7492764u);r4=p;}
r0=LD(u32,4,(0u+r1),7492767u);
{u32 x=LD(u32,4,(4294967292u+r5),7492769u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492769u);}
{u32 t=LD(u32,4,(12u+r0),7492773u),p=r4-4;ST(u32,4,p,7492776u,7492773u);r4=p;pc=t;goto out;}
L7254a8:steps+=3;
r0=LD(u32,4,(8u+r5),7492776u);
r4=r5;r5=LD(u32,4,r4,7492779u);r4+=4;
{pc=LD(u32,4,r4,7492780u);r4+=8;goto out;}
L7254af:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492783u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492786u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492787u),p=r4-4;ST(u32,4,p,x,7492787u);r4=p;}
r0=LD(u32,4,(0u+r1),7492790u);
{u32 x=LD(u32,4,(4294967292u+r5),7492792u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492792u);}
{u32 t=LD(u32,4,(16u+r0),7492796u),p=r4-4;ST(u32,4,p,7492799u,7492796u);r4=p;pc=t;goto out;}
L7254bf:steps+=3;
r0=LD(u32,4,(8u+r5),7492799u);
r4=r5;r5=LD(u32,4,r4,7492802u);r4+=4;
{pc=LD(u32,4,r4,7492803u);r4+=8;goto out;}
L7254c6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492806u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492809u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492810u),p=r4-4;ST(u32,4,p,x,7492810u);r4=p;}
r0=LD(u32,4,(0u+r1),7492813u);
{u32 x=LD(u32,4,(4294967292u+r5),7492815u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492815u);}
{u32 t=LD(u32,4,(20u+r0),7492819u),p=r4-4;ST(u32,4,p,7492822u,7492819u);r4=p;pc=t;goto out;}
L7254d6:steps+=3;
r0=LD(u32,4,(8u+r5),7492822u);
r4=r5;r5=LD(u32,4,r4,7492825u);r4+=4;
{pc=LD(u32,4,r4,7492826u);r4+=8;goto out;}
L7254dd:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492829u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7492832u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7492833u),p=r4-4;ST(u32,4,p,x,7492833u);r4=p;}
r0=LD(u32,4,(0u+r1),7492836u);
{u32 x=LD(u32,4,(4294967292u+r5),7492838u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7492838u);}
{u32 t=LD(u32,4,(24u+r0),7492842u),p=r4-4;ST(u32,4,p,7492845u,7492842u);r4=p;pc=t;goto out;}
L7254ed:steps+=3;
r0=LD(u32,4,(8u+r5),7492845u);
r4=r5;r5=LD(u32,4,r4,7492848u);r4+=4;
{pc=LD(u32,4,r4,7492849u);r4+=8;goto out;}
L7254f4:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7492852u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7492855u);r4=p;}
r3=LD(u32,4,(12u+r5),7492856u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7492859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7492860u);r4=p;}
r7=LD(u32,4,(8u+r5),7492861u);
{u32 x=LD(u32,4,(20u+r7),7492864u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!cf)goto L72550c;
L725507:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,7492876u,7492871u);r4=p;pc=t;goto out;}
L72550c:steps+=5;
r0=LD(u32,4,(20u+r7),7492876u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r5),7492881u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72551d;
L725518:steps+=2;
r3=r0;
ST(u32,4,(16u+r5),r3,7492890u);
L72551d:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),7492896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L725531;
L725527:steps+=4;
r0=LD(u32,4,(20u+r6),7492903u);
r1=(0u+r0+(r3<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L725536;
L725531:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,7492918u,7492913u);r4=p;pc=t;goto out;}
L725536:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L725594;
L72553a:steps+=7;
r0=LD(u32,4,(20u+r6),7492922u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7492927u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7492929u);r4=p;}
r1=r6;
ST(u32,4,(8u+r5),r0,7492932u);
{u32 t=7492663u,p=r4-4;ST(u32,4,p,7492940u,7492935u);r4=p;pc=t;goto out;}
L72554c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725594;
L725550:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7492944u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72555b;
L725556:steps+=2;
r7=LD(u32,4,(4u+r7),7492950u);
goto L72555e;
L72555b:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L72555e:steps+=3;
r0=LD(u32,4,(24u+r6),7492958u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72556b;
L725566:steps+=2;
r2=LD(u32,4,(4u+r6),7492966u);
goto L72556e;
L72556b:steps+=1;
r2=(4u+r6);
L72556e:steps+=10;
{u32 x=LD(u32,4,(16u+r5),7492974u),p=r4-4;ST(u32,4,p,x,7492974u);r4=p;}
r1=LD(u32,4,(20u+r6),7492977u);
r3=LD(u32,4,(12u+r5),7492980u);
r7=(0u+r7+(r3<<1));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7492988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7492989u);r4=p;}
r0=(0u+r2+(r1<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7492993u);r4=p;}
{u32 t=7486399u,p=r4-4;ST(u32,4,p,7492999u,7492994u);r4=p;pc=t;goto out;}
L725587:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7493002u),p=r4-4;ST(u32,4,p,x,7493002u);r4=p;}
r1=r6;
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7493012u,7493007u);r4=p;pc=t;goto out;}
L725594:steps+=6;
{u32 x=LD(u32,4,r4,7493012u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7493015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7493016u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7493017u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7493018u);r4+=16;goto out;}
L72559d:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7493021u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7493024u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7493025u),p=r4-4;ST(u32,4,p,x,7493025u);r4=p;}
r0=LD(u32,4,(0u+r1),7493028u);
{u32 x=LD(u32,4,(4294967292u+r5),7493030u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7493030u);}
{u32 t=LD(u32,4,(16u+r0),7493034u),p=r4-4;ST(u32,4,p,7493037u,7493034u);r4=p;pc=t;goto out;}
L7255ad:steps+=3;
r0=LD(u32,4,(8u+r5),7493037u);
r4=r5;r5=LD(u32,4,r4,7493040u);r4+=4;
{pc=LD(u32,4,r4,7493041u);r4+=8;goto out;}
L7255b4:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7493044u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7493047u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7493048u),p=r4-4;ST(u32,4,p,x,7493048u);r4=p;}
r0=LD(u32,4,(0u+r1),7493051u);
{u32 x=LD(u32,4,(4294967292u+r5),7493053u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7493053u);}
{u32 t=LD(u32,4,(20u+r0),7493057u),p=r4-4;ST(u32,4,p,7493060u,7493057u);r4=p;pc=t;goto out;}
L7255c4:steps+=3;
r0=LD(u32,4,(8u+r5),7493060u);
r4=r5;r5=LD(u32,4,r4,7493063u);r4+=4;
{pc=LD(u32,4,r4,7493064u);r4+=8;goto out;}
L7255cb:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7493067u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7493070u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7493071u),p=r4-4;ST(u32,4,p,x,7493071u);r4=p;}
r0=LD(u32,4,(0u+r1),7493074u);
{u32 x=LD(u32,4,(4294967292u+r5),7493076u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7493076u);}
{u32 t=LD(u32,4,(16u+r0),7493080u),p=r4-4;ST(u32,4,p,7493083u,7493080u);r4=p;pc=t;goto out;}
L7255db:steps+=3;
r0=LD(u32,4,(8u+r5),7493083u);
r4=r5;r5=LD(u32,4,r4,7493086u);r4+=4;
{pc=LD(u32,4,r4,7493087u);r4+=8;goto out;}
L7255e2:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7493090u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7493093u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7493094u),p=r4-4;ST(u32,4,p,x,7493094u);r4=p;}
r0=LD(u32,4,(0u+r1),7493097u);
{u32 x=LD(u32,4,(4294967292u+r5),7493099u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7493099u);}
{u32 t=LD(u32,4,(20u+r0),7493103u),p=r4-4;ST(u32,4,p,7493106u,7493103u);r4=p;pc=t;goto out;}
L7255f2:steps+=3;
r0=LD(u32,4,(8u+r5),7493106u);
r4=r5;r5=LD(u32,4,r4,7493109u);r4+=4;
{pc=LD(u32,4,r4,7493110u);r4+=8;goto out;}
L7255f9:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493113u);r4=p;}
r3=LD(u32,4,(8u+r4),7493114u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493118u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 x=r0,y=(LD(u32,4,(20u+r7),7493124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L725610;
L72560b:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,7493136u,7493131u);r4=p;pc=t;goto out;}
L725610:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L725640;
L725614:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493140u);r4=p;}
r6=LD(u32,4,(20u+r7),7493141u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7493144u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493148u);r4=p;}
r1=r7;
{u32 t=7492663u,p=r4-4;ST(u32,4,p,7493156u,7493151u);r4=p;pc=t;goto out;}
L725624:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72563f;
L725628:steps+=5;
{u32 x=LD(u32,4,(20u+r4),7493160u),p=r4-4;ST(u32,4,p,x,7493160u);r4=p;}
r1=r7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493166u);r4=p;}
{u32 x=LD(u32,4,(20u+r7),7493167u),p=r4-4;ST(u32,4,p,x,7493167u);r4=p;}
{u32 t=7489960u,p=r4-4;ST(u32,4,p,7493175u,7493170u);r4=p;pc=t;goto out;}
L725637:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493175u);r4=p;}
r1=r7;
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7493183u,7493178u);r4=p;pc=t;goto out;}
L72563f:steps+=1;
{u32 x=LD(u32,4,r4,7493183u);r4+=4;r6=x;}
L725640:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,7493186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7493187u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7493188u);r4+=12;goto out;}
L725647:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7493191u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493195u);r4=p;}
r7=LD(u32,4,(8u+r5),7493196u);
r6=r1;
{u32 x=LD(u32,4,(20u+r6),7493201u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72565b;
L725656:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,7493211u,7493206u);r4=p;pc=t;goto out;}
L72565b:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),7493214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7493217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72566b;
L725666:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,7493227u,7493222u);r4=p;pc=t;goto out;}
L72566b:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7493227u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7256dd;
L725671:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493233u);r4=p;}
r3=LD(u32,4,(20u+r6),7493234u);
{u32 x=r3,y=(LD(u32,4,(12u+r5),7493237u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7493240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493242u);r4=p;}
r1=r6;
{u32 t=5342688u,p=r4-4;ST(u32,4,p,7493250u,7493245u);r4=p;pc=t;goto out;}
L725682:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7256dc;
L725686:steps+=4;
r0=LD(u32,4,(24u+r6),7493254u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r6);
if(cf)goto L725698;
L725691:steps+=3;
r2=LD(u32,4,(0u+r1),7493265u);
ST(u32,4,(8u+r5),r2,7493267u);
goto L72569b;
L725698:steps+=1;
ST(u32,4,(8u+r5),r1,7493272u);
L72569b:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7256a2;
L7256a0:steps+=1;
r1=LD(u32,4,(0u+r1),7493280u);
L7256a2:steps+=14;
r2=LD(u32,4,(20u+r6),7493282u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7493287u);r4=p;}
r2=LD(u32,4,(8u+r5),7493288u);
r2=(0u+r2+(r7<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7493294u);r4=p;}
r2=LD(u32,4,(12u+r5),7493295u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493302u);r4=p;}
r0=(0u+r7+(r2<<0));
r0=(0u+r1+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493309u);r4=p;}
{u32 t=5310784u,p=r4-4;ST(u32,4,p,7493315u,7493310u);r4=p;pc=t;goto out;}
L7256c3:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r5),7493318u),p=r4-4;ST(u32,4,p,x,7493318u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r5),7493323u),p=r4-4;ST(u32,4,p,x,7493323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493326u);r4=p;}
{u32 t=5796736u,p=r4-4;ST(u32,4,p,7493332u,7493327u);r4=p;pc=t;goto out;}
L7256d4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493332u);r4=p;}
r1=r6;
{u32 t=5339376u,p=r4-4;ST(u32,4,p,7493340u,7493335u);r4=p;pc=t;goto out;}
L7256dc:steps+=1;
{u32 x=LD(u32,4,r4,7493340u);r4+=4;r3=x;}
L7256dd:steps+=5;
{u32 x=LD(u32,4,r4,7493341u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7493344u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7493345u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7493346u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7256e5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7493349u:goto L7256e5;
case 7493360u:goto L7256f0;
case 7493368u:goto L7256f8;
case 7493370u:goto L7256fa;
case 7493382u:goto L725706;
case 7493401u:goto L725719;
case 7493420u:goto L72572c;
case 7493425u:goto L725731;
case 7493438u:goto L72573e;
case 7493441u:goto L725741;
case 7493447u:goto L725747;
case 7493457u:goto L725751;
case 7493469u:goto L72575d;
case 7493471u:goto L72575f;
case 7493479u:goto L725767;
case 7493483u:goto L72576b;
case 7493489u:goto L725771;
case 7493494u:goto L725776;
case 7493497u:goto L725779;
case 7493505u:goto L725781;
case 7493510u:goto L725786;
case 7493513u:goto L725789;
case 7493528u:goto L725798;
case 7493539u:goto L7257a3;
case 7493548u:goto L7257ac;
case 7493564u:goto L7257bc;
case 7493568u:goto L7257c0;
case 7493574u:goto L7257c6;
case 7493579u:goto L7257cb;
case 7493582u:goto L7257ce;
case 7493598u:goto L7257de;
case 7493600u:goto L7257e0;
case 7493612u:goto L7257ec;
case 7493616u:goto L7257f0;
case 7493624u:goto L7257f8;
case 7493629u:goto L7257fd;
case 7493632u:goto L725800;
case 7493643u:goto L72580b;
case 7493656u:goto L725818;
case 7493658u:goto L72581a;
case 7493664u:goto L725820;
case 7493676u:goto L72582c;
case 7493689u:goto L725839;
case 7493693u:goto L72583d;
case 7493706u:goto L72584a;
case 7493711u:goto L72584f;
case 7493721u:goto L725859;
case 7493725u:goto L72585d;
case 7493739u:goto L72586b;
case 7493747u:goto L725873;
case 7493754u:goto L72587a;
case 7493769u:goto L725889;
case 7493774u:goto L72588e;
case 7493785u:goto L725899;
case 7493790u:goto L72589e;
case 7493796u:goto L7258a4;
case 7493813u:goto L7258b5;
case 7493817u:goto L7258b9;
case 7493828u:goto L7258c4;
case 7493835u:goto L7258cb;
case 7493838u:goto L7258ce;
case 7493843u:goto L7258d3;
case 7493845u:goto L7258d5;
case 7493878u:goto L7258f6;
case 7493895u:goto L725907;
case 7493903u:goto L72590f;
case 7493904u:goto L725910;
case 7493912u:goto L725918;
case 7493923u:goto L725923;
case 7493931u:goto L72592b;
case 7493933u:goto L72592d;
case 7493945u:goto L725939;
case 7493948u:goto L72593c;
case 7493960u:goto L725948;
case 7493985u:goto L725961;
case 7493988u:goto L725964;
case 7493993u:goto L725969;
case 7493996u:goto L72596c;
case 7494006u:goto L725976;
case 7494019u:goto L725983;
case 7494037u:goto L725995;
case 7494055u:goto L7259a7;
case 7494064u:goto L7259b0;
case 7494067u:goto L7259b3;
case 7494072u:goto L7259b8;
case 7494082u:goto L7259c2;
case 7494093u:goto L7259cd;
case 7494098u:goto L7259d2;
case 7494109u:goto L7259dd;
case 7494116u:goto L7259e4;
case 7494128u:goto L7259f0;
case 7494133u:goto L7259f5;
case 7494144u:goto L725a00;
case 7494148u:goto L725a04;
case 7494156u:goto L725a0c;
case 7494162u:goto L725a12;
case 7494168u:goto L725a18;
case 7494176u:goto L725a20;
case 7494179u:goto L725a23;
case 7494190u:goto L725a2e;
case 7494194u:goto L725a32;
case 7494202u:goto L725a3a;
case 7494205u:goto L725a3d;
case 7494216u:goto L725a48;
case 7494224u:goto L725a50;
case 7494239u:goto L725a5f;
case 7494245u:goto L725a65;
case 7494256u:goto L725a70;
case 7494260u:goto L725a74;
case 7494271u:goto L725a7f;
case 7494280u:goto L725a88;
case 7494292u:goto L725a94;
case 7494300u:goto L725a9c;
case 7494301u:goto L725a9d;
case 7494313u:goto L725aa9;
case 7494338u:goto L725ac2;
case 7494341u:goto L725ac5;
case 7494346u:goto L725aca;
case 7494349u:goto L725acd;
case 7494359u:goto L725ad7;
case 7494372u:goto L725ae4;
case 7494390u:goto L725af6;
case 7494408u:goto L725b08;
case 7494417u:goto L725b11;
case 7494420u:goto L725b14;
case 7494425u:goto L725b19;
case 7494435u:goto L725b23;
case 7494446u:goto L725b2e;
case 7494451u:goto L725b33;
case 7494462u:goto L725b3e;
case 7494469u:goto L725b45;
case 7494481u:goto L725b51;
case 7494486u:goto L725b56;
case 7494497u:goto L725b61;
case 7494501u:goto L725b65;
case 7494509u:goto L725b6d;
case 7494515u:goto L725b73;
case 7494521u:goto L725b79;
case 7494529u:goto L725b81;
case 7494532u:goto L725b84;
case 7494543u:goto L725b8f;
case 7494547u:goto L725b93;
case 7494555u:goto L725b9b;
case 7494558u:goto L725b9e;
case 7494569u:goto L725ba9;
case 7494577u:goto L725bb1;
case 7494592u:goto L725bc0;
case 7494598u:goto L725bc6;
case 7494609u:goto L725bd1;
case 7494613u:goto L725bd5;
case 7494624u:goto L725be0;
case 7494633u:goto L725be9;
case 7494645u:goto L725bf5;
case 7494653u:goto L725bfd;
case 7494654u:goto L725bfe;
case 7494666u:goto L725c0a;
case 7494708u:goto L725c34;
case 7494718u:goto L725c3e;
case 7494726u:goto L725c46;
case 7494735u:goto L725c4f;
case 7494741u:goto L725c55;
case 7494745u:goto L725c59;
case 7494754u:goto L725c62;
case 7494775u:goto L725c77;
case 7494782u:goto L725c7e;
case 7494799u:goto L725c8f;
case 7494808u:goto L725c98;
case 7494831u:goto L725caf;
case 7494838u:goto L725cb6;
case 7494853u:goto L725cc5;
case 7494856u:goto L725cc8;
case 7494870u:goto L725cd6;
case 7494880u:goto L725ce0;
case 7494888u:goto L725ce8;
case 7494890u:goto L725cea;
case 7494894u:goto L725cee;
case 7494896u:goto L725cf0;
case 7494903u:goto L725cf7;
case 7494911u:goto L725cff;
case 7494917u:goto L725d05;
case 7494921u:goto L725d09;
case 7494923u:goto L725d0b;
case 7494934u:goto L725d16;
case 7494945u:goto L725d21;
case 7494949u:goto L725d25;
case 7494970u:goto L725d3a;
case 7494978u:goto L725d42;
case 7494981u:goto L725d45;
case 7494993u:goto L725d51;
case 7495035u:goto L725d7b;
case 7495045u:goto L725d85;
case 7495053u:goto L725d8d;
case 7495062u:goto L725d96;
case 7495068u:goto L725d9c;
case 7495072u:goto L725da0;
case 7495081u:goto L725da9;
case 7495102u:goto L725dbe;
case 7495109u:goto L725dc5;
case 7495126u:goto L725dd6;
case 7495135u:goto L725ddf;
case 7495158u:goto L725df6;
case 7495165u:goto L725dfd;
case 7495180u:goto L725e0c;
case 7495183u:goto L725e0f;
case 7495197u:goto L725e1d;
case 7495207u:goto L725e27;
case 7495215u:goto L725e2f;
case 7495217u:goto L725e31;
case 7495221u:goto L725e35;
case 7495223u:goto L725e37;
case 7495230u:goto L725e3e;
case 7495238u:goto L725e46;
case 7495244u:goto L725e4c;
case 7495248u:goto L725e50;
case 7495250u:goto L725e52;
case 7495261u:goto L725e5d;
case 7495272u:goto L725e68;
case 7495276u:goto L725e6c;
case 7495297u:goto L725e81;
case 7495305u:goto L725e89;
default:goto out_flags;}
L7256e5:steps+=4;
r2=LD(u32,4,(20u+r1),7493349u);
r0=LD(u32,4,(4u+r4),7493352u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7256fa;
L7256f0:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7493360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493362u);r4=p;}
{u32 t=5333968u,p=r4-4;ST(u32,4,p,7493368u,7493363u);r4=p;pc=t;goto out;}
L7256f8:steps+=1;
goto L725706;
L7256fa:steps+=4;
{u32 x=LD(u32,4,(8u+r4),7493370u),p=r4-4;ST(u32,4,p,x,7493370u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493376u);r4=p;}
{u32 t=5778464u,p=r4-4;ST(u32,4,p,7493382u,7493377u);r4=p;pc=t;goto out;}
L725706:steps+=1;
{pc=LD(u32,4,r4,7493382u);r4+=12;goto out;}
L725719:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7493401u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),7493404u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493408u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493409u);r4=p;}
r7=LD(u32,4,(8u+r5),7493410u);
{u32 x=LD(u32,4,(20u+r7),7493413u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!cf)goto L725731;
L72572c:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,7493425u,7493420u);r4=p;pc=t;goto out;}
L725731:steps+=5;
r6=LD(u32,4,(20u+r7),7493425u);
r0=LD(u32,4,(12u+r5),7493428u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r5),7493433u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L725741;
L72573e:steps+=1;
r6=LD(u32,4,(16u+r5),7493438u);
L725741:steps+=3;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!zf)goto L72575f;
L725747:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7493447u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493451u);r4=p;}
{u32 t=7491515u,p=r4-4;ST(u32,4,p,7493457u,7493452u);r4=p;pc=t;goto out;}
L725751:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7493457u),p=r4-4;ST(u32,4,p,x,7493457u);r4=p;}
r1=r3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7493462u);r4=p;}
{u32 t=7491515u,p=r4-4;ST(u32,4,p,7493469u,7493464u);r4=p;pc=t;goto out;}
L72575d:steps+=1;
goto L7257a3;
L72575f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7493471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493473u);r4=p;}
{u32 t=7492663u,p=r4-4;ST(u32,4,p,7493479u,7493474u);r4=p;pc=t;goto out;}
L725767:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7257a3;
L72576b:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7493483u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L725776;
L725771:steps+=2;
r7=LD(u32,4,(4u+r7),7493489u);
goto L725779;
L725776:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L725779:steps+=3;
r1=LD(u32,4,(24u+r3),7493497u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L725786;
L725781:steps+=2;
r0=LD(u32,4,(4u+r3),7493505u);
goto L725789;
L725786:steps+=1;
r0=(4u+r3);
L725789:steps+=7;
r2=LD(u32,4,(12u+r5),7493513u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493516u);r4=p;}
r2=(0u+r7+(r2<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7493520u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7493521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493522u);r4=p;}
{u32 t=7486399u,p=r4-4;ST(u32,4,p,7493528u,7493523u);r4=p;pc=t;goto out;}
L725798:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493531u);r4=p;}
r1=r3;
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7493539u,7493534u);r4=p;pc=t;goto out;}
L7257a3:steps+=6;
{u32 x=LD(u32,4,r4,7493539u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7493540u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7493543u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7493544u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7493545u);r4+=16;goto out;}
L7257ac:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7493548u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493552u);r4=p;}
r7=LD(u32,4,(8u+r5),7493553u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493556u);r4=p;}
r6=r1;
{u32 t=7487923u,p=r4-4;ST(u32,4,p,7493564u,7493559u);r4=p;pc=t;goto out;}
L7257bc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7257e0;
L7257c0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7493568u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7257cb;
L7257c6:steps+=2;
r0=LD(u32,4,(4u+r6),7493574u);
goto L7257ce;
L7257cb:steps+=1;
r0=(4u+r6);
L7257ce:steps+=7;
{u32 x=LD(u32,4,(12u+r5),7493582u),p=r4-4;ST(u32,4,p,x,7493582u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493590u);r4=p;}
r1=r6;
{u32 t=7493401u,p=r4-4;ST(u32,4,p,7493598u,7493593u);r4=p;pc=t;goto out;}
L7257de:steps+=1;
goto L72581a;
L7257e0:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7493600u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7493602u),p=r4-4;ST(u32,4,p,x,7493602u);r4=p;}
r1=r6;
{u32 t=7492663u,p=r4-4;ST(u32,4,p,7493612u,7493607u);r4=p;pc=t;goto out;}
L7257ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725818;
L7257f0:steps+=3;
r1=LD(u32,4,(24u+r6),7493616u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7257fd;
L7257f8:steps+=2;
r0=LD(u32,4,(4u+r6),7493624u);
goto L725800;
L7257fd:steps+=1;
r0=(4u+r6);
L725800:steps+=5;
{u32 x=LD(u32,4,(12u+r5),7493632u),p=r4-4;ST(u32,4,p,x,7493632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7493636u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493637u);r4=p;}
{u32 t=7486399u,p=r4-4;ST(u32,4,p,7493643u,7493638u);r4=p;pc=t;goto out;}
L72580b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7493646u),p=r4-4;ST(u32,4,p,x,7493646u);r4=p;}
r1=r6;
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7493656u,7493651u);r4=p;pc=t;goto out;}
L725818:steps+=1;
r0=r6;
L72581a:steps+=4;
{u32 x=LD(u32,4,r4,7493658u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7493659u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7493660u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7493661u);r4+=12;goto out;}
L725820:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493664u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7493665u),p=r4-4;ST(u32,4,p,x,7493665u);r4=p;}
r6=r1;
{u32 t=7625386u,p=r4-4;ST(u32,4,p,7493676u,7493671u);r4=p;pc=t;goto out;}
L72582c:steps+=5;
{u32 x=LD(u32,4,r4,7493676u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493677u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7493678u),p=r4-4;ST(u32,4,p,x,7493678u);r4=p;}
r1=r6;
{u32 t=7493548u,p=r4-4;ST(u32,4,p,7493689u,7493684u);r4=p;pc=t;goto out;}
L725839:steps+=2;
{u32 x=LD(u32,4,r4,7493689u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7493690u);r4+=8;goto out;}
L72583d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493694u);r4=p;}
r7=LD(u32,4,(12u+r4),7493695u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L72584f;
L72584a:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,7493711u,7493706u);r4=p;pc=t;goto out;}
L72584f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7493711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493713u);r4=p;}
r1=r6;
{u32 t=7492663u,p=r4-4;ST(u32,4,p,7493721u,7493716u);r4=p;pc=t;goto out;}
L725859:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725873;
L72585d:steps+=5;
{u32 x=LD(u32,4,(16u+r4),7493725u),p=r4-4;ST(u32,4,p,x,7493725u);r4=p;}
r1=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493731u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7493732u);r4=p;}
{u32 t=7489960u,p=r4-4;ST(u32,4,p,7493739u,7493734u);r4=p;pc=t;goto out;}
L72586b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493739u);r4=p;}
r1=r6;
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7493747u,7493742u);r4=p;pc=t;goto out;}
L725873:steps+=4;
{u32 x=LD(u32,4,r4,7493747u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7493750u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7493751u);r4+=12;goto out;}
L72587a:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7493754u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7493757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493758u);r4=p;}
r7=LD(u32,4,(8u+r5),7493759u);
r6=r1;
{u32 x=LD(u32,4,(20u+r6),7493764u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72588e;
L725889:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,7493774u,7493769u);r4=p;pc=t;goto out;}
L72588e:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),7493777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7493780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72589e;
L725899:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,7493790u,7493785u);r4=p;pc=t;goto out;}
L72589e:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7493790u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L725910;
L7258a4:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493796u);r4=p;}
r3=LD(u32,4,(20u+r6),7493797u);
{u32 x=r3,y=(LD(u32,4,(12u+r5),7493800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7493803u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493805u);r4=p;}
r1=r6;
{u32 t=7492663u,p=r4-4;ST(u32,4,p,7493813u,7493808u);r4=p;pc=t;goto out;}
L7258b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72590f;
L7258b9:steps+=4;
r0=LD(u32,4,(24u+r6),7493817u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r6);
if(cf)goto L7258cb;
L7258c4:steps+=3;
r2=LD(u32,4,(0u+r1),7493828u);
ST(u32,4,(8u+r5),r2,7493830u);
goto L7258ce;
L7258cb:steps+=1;
ST(u32,4,(8u+r5),r1,7493835u);
L7258ce:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7258d5;
L7258d3:steps+=1;
r1=LD(u32,4,(0u+r1),7493843u);
L7258d5:steps+=14;
r2=LD(u32,4,(20u+r6),7493845u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7493850u);r4=p;}
r2=LD(u32,4,(8u+r5),7493851u);
r2=(0u+r2+(r7<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7493857u);r4=p;}
r2=LD(u32,4,(12u+r5),7493858u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493865u);r4=p;}
r0=(0u+r7+(r2<<0));
r0=(0u+r1+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493872u);r4=p;}
{u32 t=7486850u,p=r4-4;ST(u32,4,p,7493878u,7493873u);r4=p;pc=t;goto out;}
L7258f6:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r5),7493881u),p=r4-4;ST(u32,4,p,x,7493881u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r5),7493886u),p=r4-4;ST(u32,4,p,x,7493886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7493889u);r4=p;}
{u32 t=7489960u,p=r4-4;ST(u32,4,p,7493895u,7493890u);r4=p;pc=t;goto out;}
L725907:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7493895u);r4=p;}
r1=r6;
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7493903u,7493898u);r4=p;pc=t;goto out;}
L72590f:steps+=1;
{u32 x=LD(u32,4,r4,7493903u);r4+=4;r3=x;}
L725910:steps+=5;
{u32 x=LD(u32,4,r4,7493904u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7493907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7493908u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7493909u);r4+=16;goto out;}
L725918:steps+=4;
r2=LD(u32,4,(20u+r1),7493912u);
r0=LD(u32,4,(4u+r4),7493915u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72592d;
L725923:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7493923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493925u);r4=p;}
{u32 t=7491515u,p=r4-4;ST(u32,4,p,7493931u,7493926u);r4=p;pc=t;goto out;}
L72592b:steps+=1;
goto L725939;
L72592d:steps+=4;
{u32 x=LD(u32,4,(8u+r4),7493933u),p=r4-4;ST(u32,4,p,x,7493933u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7493939u);r4=p;}
{u32 t=7493113u,p=r4-4;ST(u32,4,p,7493945u,7493940u);r4=p;pc=t;goto out;}
L725939:steps+=1;
{pc=LD(u32,4,r4,7493945u);r4+=12;goto out;}
L72593c:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7493948u);r4=p;}
r0=7779345u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7493960u,7493955u);r4=p;pc=t;goto out;}
L725948:steps+=9;
r6=LD(u32,4,(20u+r5),7493960u);
r0=LD(u32,4,(8u+r5),7493963u);
r1=LD(u16,2,(0u+r6),7493966u);
ST(u32,4,(4294967236u+r5),r0,7493969u);
r0=LD(u32,4,(12u+r5),7493972u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r0,7493980u);
if(zf)goto L725976;
L725961:steps+=1;
r0=((r1>>0)&65535u);
L725964:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72596c;
L725969:steps+=1;
{u32 x=LD(u32,4,(16u+r5),7493993u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7493993u);}
L72596c:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u16,2,(0u+r6+(r2<<1)),7493997u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7493988u;goto out_flags;}goto L725964;}
L725976:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7494006u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7494008u),p=r4-4;ST(u32,4,p,x,7494008u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,7494019u,7494014u);r4=p;pc=t;goto out;}
L725983:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7494019u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7494019u);}
ST(u32,4,(4294967232u+r5),4294967294u,7494023u);
ST(u32,4,(4294967240u+r5),1u,7494030u);
L725995:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r5),7494039u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967251u+r5),0u,7494042u);
ST(u32,4,(4294967244u+r5),r7,7494046u);
if((cf|zf))goto L725a88;
L7259a7:steps+=3;
r0=LD(u16,2,(0u+r6+(r7<<1)),7494055u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7259c2;
L7259b0:steps+=1;
r1=LD(u16,2,(0u+r6),7494064u);
L7259b3:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7259c2;
L7259b8:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),7494073u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7494067u;goto out_flags;}goto L7259b3;}
L7259c2:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7494082u),p=r4-4;ST(u32,4,p,x,7494082u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7494093u,7494088u);r4=p;pc=t;goto out;}
L7259cd:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7494093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7259e4;
L7259d2:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7494098u),p=r4-4;ST(u32,4,p,x,7494098u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7494109u,7494104u);r4=p;pc=t;goto out;}
L7259dd:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7494109u));
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L725a50;
L7259e4:steps+=4;
{u32 x=r7,y=(LD(u32,4,(4294967240u+r5),7494116u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),7494119u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),7494123u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725a32;
L7259f0:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725a32;
L7259f5:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7494133u),p=r4-4;ST(u32,4,p,x,7494133u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),7494136u);
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7494144u,7494139u);r4=p;pc=t;goto out;}
L725a00:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725a18;
L725a04:steps+=2;
r1=LD(u32,4,(4294967236u+r5),7494148u);
{u32 t=7491302u,p=r4-4;ST(u32,4,p,7494156u,7494151u);r4=p;pc=t;goto out;}
L725a0c:steps+=2;
{u32 x=LD(u16,2,(0u+r6+(r7<<1)),7494156u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725a18;
L725a12:steps+=2;
ST(u8,1,(4294967251u+r5),1u,7494162u);
goto L725a50;
L725a18:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,7494168u);r4=p;}
{u32 x=LD(u32,4,r4,7494170u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),7494171u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L725a23;
L725a20:steps+=1;
r3=LD(u32,4,(4294967240u+r5),7494176u);
L725a23:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7494179u),p=r4-4;ST(u32,4,p,x,7494179u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7494190u,7494185u);r4=p;pc=t;goto out;}
L725a2e:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),7494190u);
goto L725a50;
L725a32:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,7494194u);r4=p;}
{u32 x=LD(u32,4,r4,7494196u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),7494197u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L725a3d;
L725a3a:steps+=1;
r3=LD(u32,4,(4294967240u+r5),7494202u);
L725a3d:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7494205u),p=r4-4;ST(u32,4,p,x,7494205u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7494216u,7494211u);r4=p;pc=t;goto out;}
L725a48:steps+=3;
ST(u8,1,(0u+r0),((r3>>0)&255u),7494216u);
r0=LD(u32,4,(4294967244u+r5),7494218u);
ST(u32,4,(4294967232u+r5),r0,7494221u);
L725a50:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),7494224u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7494224u);}
r0=LD(u32,4,(4294967244u+r5),7494227u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7494230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7494055u;goto out_flags;}goto L7259a7;}
L725a5f:steps+=2;
{u32 x=LD(u8,1,(4294967251u+r5),7494239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725a88;
L725a65:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7494245u),p=r4-4;ST(u32,4,p,x,7494245u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),7494248u);
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7494256u,7494251u);r4=p;pc=t;goto out;}
L725a70:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725a88;
L725a74:steps+=3;
r1=LD(u32,4,(4294967236u+r5),7494260u);
{u32 x=LD(u32,4,(4294967240u+r5),7494263u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,7494263u);}
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7494271u,7494266u);r4=p;pc=t;goto out;}
L725a7f:steps+=2;
{u32 x=LD(u32,4,(4294967232u+r5),7494271u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7494271u);}
{if(steps>=X->end){pc=7494037u;goto out_flags;}goto L725995;}
L725a88:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7494280u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7494282u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7494292u,7494287u);r4=p;pc=t;goto out;}
L725a94:steps+=2;
r0=LD(u32,4,(4294967232u+r5),7494292u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7494300u,7494295u);r4=p;pc=t;goto out;}
L725a9c:steps+=1;
{pc=LD(u32,4,r4,7494300u);r4+=4;goto out;}
L725a9d:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7494301u);r4=p;}
r0=7779390u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7494313u,7494308u);r4=p;pc=t;goto out;}
L725aa9:steps+=9;
r6=LD(u32,4,(20u+r5),7494313u);
r0=LD(u32,4,(8u+r5),7494316u);
r1=LD(u16,2,(0u+r6),7494319u);
ST(u32,4,(4294967236u+r5),r0,7494322u);
r0=LD(u32,4,(12u+r5),7494325u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r0,7494333u);
if(zf)goto L725ad7;
L725ac2:steps+=1;
r0=((r1>>0)&65535u);
L725ac5:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725acd;
L725aca:steps+=1;
{u32 x=LD(u32,4,(16u+r5),7494346u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7494346u);}
L725acd:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u16,2,(0u+r6+(r2<<1)),7494350u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7494341u;goto out_flags;}goto L725ac5;}
L725ad7:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7494359u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7494361u),p=r4-4;ST(u32,4,p,x,7494361u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,7494372u,7494367u);r4=p;pc=t;goto out;}
L725ae4:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7494372u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7494372u);}
ST(u32,4,(4294967232u+r5),4294967294u,7494376u);
ST(u32,4,(4294967240u+r5),1u,7494383u);
L725af6:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r5),7494392u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967251u+r5),0u,7494395u);
ST(u32,4,(4294967244u+r5),r7,7494399u);
if((cf|zf))goto L725be9;
L725b08:steps+=3;
r0=LD(u16,2,(0u+r6+(r7<<1)),7494408u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725b23;
L725b11:steps+=1;
r1=LD(u16,2,(0u+r6),7494417u);
L725b14:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725b23;
L725b19:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),7494426u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7494420u;goto out_flags;}goto L725b14;}
L725b23:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7494435u),p=r4-4;ST(u32,4,p,x,7494435u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7494446u,7494441u);r4=p;pc=t;goto out;}
L725b2e:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7494446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725b45;
L725b33:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7494451u),p=r4-4;ST(u32,4,p,x,7494451u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7494462u,7494457u);r4=p;pc=t;goto out;}
L725b3e:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7494462u));
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L725bb1;
L725b45:steps+=4;
{u32 x=r7,y=(LD(u32,4,(4294967240u+r5),7494469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),7494472u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r6),7494476u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725b93;
L725b51:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725b93;
L725b56:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7494486u),p=r4-4;ST(u32,4,p,x,7494486u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),7494489u);
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7494497u,7494492u);r4=p;pc=t;goto out;}
L725b61:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725b79;
L725b65:steps+=2;
r1=LD(u32,4,(4294967236u+r5),7494501u);
{u32 t=7491334u,p=r4-4;ST(u32,4,p,7494509u,7494504u);r4=p;pc=t;goto out;}
L725b6d:steps+=2;
{u32 x=LD(u16,2,(0u+r6+(r7<<1)),7494509u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725b79;
L725b73:steps+=2;
ST(u8,1,(4294967251u+r5),1u,7494515u);
goto L725bb1;
L725b79:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,7494521u);r4=p;}
{u32 x=LD(u32,4,r4,7494523u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),7494524u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L725b84;
L725b81:steps+=1;
r3=LD(u32,4,(4294967240u+r5),7494529u);
L725b84:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7494532u),p=r4-4;ST(u32,4,p,x,7494532u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7494543u,7494538u);r4=p;pc=t;goto out;}
L725b8f:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),7494543u);
goto L725bb1;
L725b93:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,7494547u);r4=p;}
{u32 x=LD(u32,4,r4,7494549u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),7494550u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L725b9e;
L725b9b:steps+=1;
r3=LD(u32,4,(4294967240u+r5),7494555u);
L725b9e:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7494558u),p=r4-4;ST(u32,4,p,x,7494558u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7494569u,7494564u);r4=p;pc=t;goto out;}
L725ba9:steps+=3;
ST(u8,1,(0u+r0),((r3>>0)&255u),7494569u);
r0=LD(u32,4,(4294967244u+r5),7494571u);
ST(u32,4,(4294967232u+r5),r0,7494574u);
L725bb1:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),7494577u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7494577u);}
r0=LD(u32,4,(4294967244u+r5),7494580u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7494583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7494408u;goto out_flags;}goto L725b08;}
L725bc0:steps+=2;
{u32 x=LD(u8,1,(4294967251u+r5),7494592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725be9;
L725bc6:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7494598u),p=r4-4;ST(u32,4,p,x,7494598u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),7494601u);
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7494609u,7494604u);r4=p;pc=t;goto out;}
L725bd1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725be9;
L725bd5:steps+=3;
r1=LD(u32,4,(4294967236u+r5),7494613u);
{u32 x=LD(u32,4,(4294967240u+r5),7494616u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,7494616u);}
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7494624u,7494619u);r4=p;pc=t;goto out;}
L725be0:steps+=2;
{u32 x=LD(u32,4,(4294967232u+r5),7494624u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7494624u);}
{if(steps>=X->end){pc=7494390u;goto out_flags;}goto L725af6;}
L725be9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7494633u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7494635u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7494645u,7494640u);r4=p;pc=t;goto out;}
L725bf5:steps+=2;
r0=LD(u32,4,(4294967232u+r5),7494645u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7494653u,7494648u);r4=p;pc=t;goto out;}
L725bfd:steps+=1;
{pc=LD(u32,4,r4,7494653u);r4+=4;goto out;}
L725bfe:steps+=3;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,7494654u);r4=p;}
r0=7779435u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7494666u,7494661u);r4=p;pc=t;goto out;}
L725c0a:steps+=14;
r0=LD(u32,4,(8u+r5),7494666u);
r6=7966096u;
r7=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7494677u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7494677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7494678u;if(X->exec(X->cpu,60,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7494678u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967240u+r5),r0,7494679u);
r0=LD(u32,4,(32u+r5),7494682u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7494689u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967236u+r5),r0,7494693u);
ST(u32,4,(4294967268u+r5),15u,7494696u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7494708u,7494703u);r4=p;pc=t;goto out;}
L725c34:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r5),7494708u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,7494713u);
if(!zf)goto L725c46;
L725c3e:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),7494718u)))<<0)&255u);
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),7494721u);
goto L725c4f;
L725c46:steps+=3;
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),7494726u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),7494729u)))<<0)&255u);
ST(u8,1,(4294967275u+r5),((r0>>0)&255u),7494732u);
L725c4f:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7494735u);r4=p;}
{u32 x=LD(u32,4,r4,7494737u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7494738u);r4=p;}
goto L725c59;
L725c55:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7494743u);r4=p;}
L725c59:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7494745u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7494754u,7494749u);r4=p;pc=t;goto out;}
L725c62:steps+=7;
r0=LD(u32,4,(4294967264u+r5),7494754u);
r7=LD(u32,4,(8u+r3),7494757u);
ST(u32,4,(4294967224u+r5),r0,7494760u);
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494766u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7494775u,7494770u);r4=p;pc=t;goto out;}
L725c77:steps+=2;
r1=r0;
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7494782u,7494777u);r4=p;pc=t;goto out;}
L725c7e:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7494782u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),7494783u),p=r4-4;ST(u32,4,p,x,7494783u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7494789u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),7494790u),p=r4-4;ST(u32,4,p,x,7494790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494793u);r4=p;}
{u32 t=7597386u,p=r4-4;ST(u32,4,p,7494799u,7494794u);r4=p;pc=t;goto out;}
L725c8f:steps+=4;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7494741u;goto out_flags;}goto L725c55;}
L725c98:steps+=9;
{u32 x=LD(u32,4,(4294967216u+r5),7494808u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7494808u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7494812u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494817u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494821u);r4=p;}
r1=(4294967244u+r5);
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7494831u,7494826u);r4=p;pc=t;goto out;}
L725caf:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7494838u,7494833u);r4=p;pc=t;goto out;}
L725cb6:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),7494840u);
r0=LD(u32,4,(4u+r0),7494842u);
ST(u32,4,(4294967232u+r5),r1,7494845u);
ST(u32,4,(4294967236u+r5),r0,7494848u);
if((cf|zf))goto L725d25;
L725cc5:steps+=1;
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L725cc8:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7494856u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494860u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7494861u);r4=p;}
r1=(4294967232u+r5);
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7494870u,7494865u);r4=p;pc=t;goto out;}
L725cd6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494870u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494874u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7494880u,7494875u);r4=p;pc=t;goto out;}
L725ce0:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725d09;
L725ce8:steps+=1;
if(((sf^of)|zf))goto L725d0b;
L725cea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L725d25;
L725cee:steps+=1;
if(!zf)goto L725d0b;
L725cf0:steps+=2;
{u32 x=LD(u16,2,(4294967228u+r5),7494896u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725d0b;
L725cf7:steps+=2;
r1=(4294967232u+r5);
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7494911u,7494906u);r4=p;pc=t;goto out;}
L725cff:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494911u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7494917u,7494912u);r4=p;pc=t;goto out;}
L725d05:steps+=3;
{u32 x=LD(u32,4,r4,7494917u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L725d0b;
L725d09:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L725d0b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7494923u);r4=p;}
r1=(4294967232u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5796848u,p=r4-4;ST(u32,4,p,7494934u,7494929u);r4=p;pc=t;goto out;}
L725d16:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7494934u),p=r4-4;ST(u32,4,p,x,7494934u);r4=p;}
r1=(12u+r5);
{u32 t=7489117u,p=r4-4;ST(u32,4,p,7494945u,7494940u);r4=p;pc=t;goto out;}
L725d21:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7494856u;goto out_flags;}goto L725cc8;}
L725d25:steps+=9;
r7=LD(u32,4,(4294967240u+r5),7494949u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7494955u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7494955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7494956u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7494956u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7494957u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7494959u);r4=p;}
r1=(4294967244u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7494964u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7494964u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7494970u,7494965u);r4=p;pc=t;goto out;}
L725d3a:steps+=2;
r0=LD(u32,4,(4294967240u+r5),7494970u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7494978u,7494973u);r4=p;pc=t;goto out;}
L725d42:steps+=1;
{pc=LD(u32,4,r4,7494978u);r4+=40;goto out;}
L725d45:steps+=3;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,7494981u);r4=p;}
r0=7779480u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7494993u,7494988u);r4=p;pc=t;goto out;}
L725d51:steps+=14;
r0=LD(u32,4,(8u+r5),7494993u);
r6=7966096u;
r7=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7495004u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7495004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7495005u;if(X->exec(X->cpu,60,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7495005u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967240u+r5),r0,7495006u);
r0=LD(u32,4,(32u+r5),7495009u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7495016u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967236u+r5),r0,7495020u);
ST(u32,4,(4294967268u+r5),15u,7495023u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7495035u,7495030u);r4=p;pc=t;goto out;}
L725d7b:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r5),7495035u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,7495040u);
if(!zf)goto L725d8d;
L725d85:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),7495045u)))<<0)&255u);
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),7495048u);
goto L725d96;
L725d8d:steps+=3;
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),7495053u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),7495056u)))<<0)&255u);
ST(u8,1,(4294967275u+r5),((r0>>0)&255u),7495059u);
L725d96:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7495062u);r4=p;}
{u32 x=LD(u32,4,r4,7495064u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7495065u);r4=p;}
goto L725da0;
L725d9c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495070u);r4=p;}
L725da0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7495072u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7495081u,7495076u);r4=p;pc=t;goto out;}
L725da9:steps+=7;
r0=LD(u32,4,(4294967264u+r5),7495081u);
r7=LD(u32,4,(8u+r3),7495084u);
ST(u32,4,(4294967224u+r5),r0,7495087u);
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495093u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7495102u,7495097u);r4=p;pc=t;goto out;}
L725dbe:steps+=2;
r1=r0;
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7495109u,7495104u);r4=p;pc=t;goto out;}
L725dc5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7495109u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),7495110u),p=r4-4;ST(u32,4,p,x,7495110u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495116u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),7495117u),p=r4-4;ST(u32,4,p,x,7495117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495120u);r4=p;}
{u32 t=7597386u,p=r4-4;ST(u32,4,p,7495126u,7495121u);r4=p;pc=t;goto out;}
L725dd6:steps+=4;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7495068u;goto out_flags;}goto L725d9c;}
L725ddf:steps+=9;
{u32 x=LD(u32,4,(4294967216u+r5),7495135u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7495135u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7495139u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495144u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495148u);r4=p;}
r1=(4294967244u+r5);
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7495158u,7495153u);r4=p;pc=t;goto out;}
L725df6:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7495165u,7495160u);r4=p;pc=t;goto out;}
L725dfd:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),7495167u);
r0=LD(u32,4,(4u+r0),7495169u);
ST(u32,4,(4294967232u+r5),r1,7495172u);
ST(u32,4,(4294967236u+r5),r0,7495175u);
if((cf|zf))goto L725e6c;
L725e0c:steps+=1;
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L725e0f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7495183u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7495188u);r4=p;}
r1=(4294967232u+r5);
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7495197u,7495192u);r4=p;pc=t;goto out;}
L725e1d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495197u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495201u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7495207u,7495202u);r4=p;pc=t;goto out;}
L725e27:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L725e50;
L725e2f:steps+=1;
if(((sf^of)|zf))goto L725e52;
L725e31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L725e6c;
L725e35:steps+=1;
if(!zf)goto L725e52;
L725e37:steps+=2;
{u32 x=LD(u16,2,(4294967228u+r5),7495223u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L725e52;
L725e3e:steps+=2;
r1=(4294967232u+r5);
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7495238u,7495233u);r4=p;pc=t;goto out;}
L725e46:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495238u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7495244u,7495239u);r4=p;pc=t;goto out;}
L725e4c:steps+=3;
{u32 x=LD(u32,4,r4,7495244u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L725e52;
L725e50:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L725e52:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495250u);r4=p;}
r1=(4294967232u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5796848u,p=r4-4;ST(u32,4,p,7495261u,7495256u);r4=p;pc=t;goto out;}
L725e5d:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7495261u),p=r4-4;ST(u32,4,p,x,7495261u);r4=p;}
r1=(12u+r5);
{u32 t=7488498u,p=r4-4;ST(u32,4,p,7495272u,7495267u);r4=p;pc=t;goto out;}
L725e68:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7495183u;goto out_flags;}goto L725e0f;}
L725e6c:steps+=9;
r7=LD(u32,4,(4294967240u+r5),7495276u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7495282u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7495282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7495283u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7495283u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495284u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7495286u);r4=p;}
r1=(4294967244u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7495291u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7495291u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7495297u,7495292u);r4=p;pc=t;goto out;}
L725e81:steps+=2;
r0=LD(u32,4,(4294967240u+r5),7495297u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7495305u,7495300u);r4=p;pc=t;goto out;}
L725e89:steps+=1;
{pc=LD(u32,4,r4,7495305u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725e8c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7495308u:goto L725e8c;
case 7495325u:goto L725e9d;
case 7495340u:goto L725eac;
default:goto out_flags;}
L725e8c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7495308u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495311u);r4=p;}
ST(u32,4,(24u+r6),7u,7495313u);
{u32 t=5339376u,p=r4-4;ST(u32,4,p,7495325u,7495320u);r4=p;pc=t;goto out;}
L725e9d:steps+=4;
{u32 x=LD(u32,4,(12u+r4),7495325u),p=r4-4;ST(u32,4,p,x,7495325u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r4),7495331u),p=r4-4;ST(u32,4,p,x,7495331u);r4=p;}
{u32 t=5588384u,p=r4-4;ST(u32,4,p,7495340u,7495335u);r4=p;pc=t;goto out;}
L725eac:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7495342u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7495343u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f725eb2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7495346u:goto L725eb2;
case 7495363u:goto L725ec3;
case 7495378u:goto L725ed2;
case 7495398u:goto L725ee6;
case 7495415u:goto L725ef7;
case 7495430u:goto L725f06;
case 7495436u:goto L725f0c;
case 7495453u:goto L725f1d;
case 7495468u:goto L725f2c;
case 7495474u:goto L725f32;
case 7495491u:goto L725f43;
case 7495502u:goto L725f4e;
case 7495508u:goto L725f54;
case 7495525u:goto L725f65;
case 7495540u:goto L725f74;
case 7495606u:goto L725fb6;
case 7495625u:goto L725fc9;
case 7495632u:goto L725fd0;
case 7495651u:goto L725fe3;
case 7495658u:goto L725fea;
case 7495677u:goto L725ffd;
case 7495684u:goto L726004;
case 7495696u:goto L726010;
case 7495728u:goto L726030;
case 7495747u:goto L726043;
case 7495756u:goto L72604c;
case 7495766u:goto L726056;
case 7495777u:goto L726061;
case 7495784u:goto L726068;
case 7495800u:goto L726078;
case 7495807u:goto L72607f;
case 7495826u:goto L726092;
case 7495834u:goto L72609a;
case 7495838u:goto L72609e;
case 7495848u:goto L7260a8;
case 7495855u:goto L7260af;
default:goto out_flags;}
L725eb2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7495346u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495349u);r4=p;}
ST(u32,4,(24u+r6),7u,7495351u);
{u32 t=5339376u,p=r4-4;ST(u32,4,p,7495363u,7495358u);r4=p;pc=t;goto out;}
L725ec3:steps+=4;
{u32 x=LD(u32,4,(12u+r4),7495363u),p=r4-4;ST(u32,4,p,x,7495363u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r4),7495369u),p=r4-4;ST(u32,4,p,x,7495369u);r4=p;}
{u32 t=5850640u,p=r4-4;ST(u32,4,p,7495378u,7495373u);r4=p;pc=t;goto out;}
L725ed2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7495380u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7495381u);r4+=12;goto out;}
L725ee6:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7495398u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495401u);r4=p;}
ST(u32,4,(24u+r6),7u,7495403u);
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7495415u,7495410u);r4=p;pc=t;goto out;}
L725ef7:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7495415u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495417u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7495419u),p=r4-4;ST(u32,4,p,x,7495419u);r4=p;}
r1=r6;
{u32 t=7493401u,p=r4-4;ST(u32,4,p,7495430u,7495425u);r4=p;pc=t;goto out;}
L725f06:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7495432u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7495433u);r4+=8;goto out;}
L725f0c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7495436u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495439u);r4=p;}
ST(u32,4,(24u+r6),7u,7495441u);
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7495453u,7495448u);r4=p;pc=t;goto out;}
L725f1d:steps+=4;
{u32 x=LD(u32,4,(12u+r4),7495453u),p=r4-4;ST(u32,4,p,x,7495453u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r4),7495459u),p=r4-4;ST(u32,4,p,x,7495459u);r4=p;}
{u32 t=7493548u,p=r4-4;ST(u32,4,p,7495468u,7495463u);r4=p;pc=t;goto out;}
L725f2c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7495470u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7495471u);r4+=12;goto out;}
L725f32:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7495474u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495477u);r4=p;}
ST(u32,4,(24u+r6),7u,7495479u);
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7495491u,7495486u);r4=p;pc=t;goto out;}
L725f43:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7495491u),p=r4-4;ST(u32,4,p,x,7495491u);r4=p;}
r1=r6;
{u32 t=7493664u,p=r4-4;ST(u32,4,p,7495502u,7495497u);r4=p;pc=t;goto out;}
L725f4e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7495504u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7495505u);r4+=8;goto out;}
L725f54:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7495508u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495511u);r4=p;}
ST(u32,4,(24u+r6),7u,7495513u);
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7495525u,7495520u);r4=p;pc=t;goto out;}
L725f65:steps+=4;
{u32 x=LD(u32,4,(12u+r4),7495525u),p=r4-4;ST(u32,4,p,x,7495525u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(12u+r4),7495531u),p=r4-4;ST(u32,4,p,x,7495531u);r4=p;}
{u32 t=7493693u,p=r4-4;ST(u32,4,p,7495540u,7495535u);r4=p;pc=t;goto out;}
L725f74:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7495542u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7495543u);r4+=12;goto out;}
L725fb6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495606u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495609u);r4=p;}
{u32 x=LD(u32,4,(8u+r1),7495610u),p=r4-4;ST(u32,4,p,x,7495610u);r4=p;}
r1=LD(u32,4,(8u+r5),7495613u);
{u32 x=LD(u32,4,(4294967292u+r5),7495616u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495616u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7495625u,7495620u);r4=p;pc=t;goto out;}
L725fc9:steps+=3;
r0=LD(u32,4,(8u+r5),7495625u);
r4=r5;r5=LD(u32,4,r4,7495628u);r4+=4;
{pc=LD(u32,4,r4,7495629u);r4+=8;goto out;}
L725fd0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495632u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495635u);r4=p;}
{u32 x=LD(u32,4,(16u+r1),7495636u),p=r4-4;ST(u32,4,p,x,7495636u);r4=p;}
r1=LD(u32,4,(8u+r5),7495639u);
{u32 x=LD(u32,4,(4294967292u+r5),7495642u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495642u);}
{u32 t=5566240u,p=r4-4;ST(u32,4,p,7495651u,7495646u);r4=p;pc=t;goto out;}
L725fe3:steps+=3;
r0=LD(u32,4,(8u+r5),7495651u);
r4=r5;r5=LD(u32,4,r4,7495654u);r4+=4;
{pc=LD(u32,4,r4,7495655u);r4+=8;goto out;}
L725fea:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495658u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495661u);r4=p;}
{u32 x=LD(u32,4,(20u+r1),7495662u),p=r4-4;ST(u32,4,p,x,7495662u);r4=p;}
r1=LD(u32,4,(8u+r5),7495665u);
{u32 x=LD(u32,4,(4294967292u+r5),7495668u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495668u);}
{u32 t=5566240u,p=r4-4;ST(u32,4,p,7495677u,7495672u);r4=p;pc=t;goto out;}
L725ffd:steps+=3;
r0=LD(u32,4,(8u+r5),7495677u);
r4=r5;r5=LD(u32,4,r4,7495680u);r4+=4;
{pc=LD(u32,4,r4,7495681u);r4+=8;goto out;}
L726004:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7495684u);r4=p;}
r0=7779542u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7495696u,7495691u);r4=p;pc=t;goto out;}
L726010:steps+=10;
r6=LD(u32,4,(8u+r5),7495696u);
r7=LD(u32,4,(12u+r5),7495699u);
r3=LD(u32,4,(16u+r5),7495702u);
{u32 x=LD(u32,4,(4294967268u+r5),7495705u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7495705u);}
ST(u32,4,(4294967280u+r5),r1,7495709u);
r1=r6;
ST(u32,4,(4294967264u+r5),r6,7495714u);
ST(u32,4,(4294967276u+r5),r7,7495717u);
ST(u32,4,(4294967272u+r5),r3,7495720u);
{u32 t=5764304u,p=r4-4;ST(u32,4,p,7495728u,7495723u);r4=p;pc=t;goto out;}
L726030:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),7495728u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495728u);}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967268u+r5),1u,7495738u);
if(zf)goto L72609e;
L726043:steps+=3;
r1=LD(u32,4,(4294967280u+r5),7495747u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7495753u);
L72604c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495758u);r4=p;}
r1=r6;
{u32 t=7493349u,p=r4-4;ST(u32,4,p,7495766u,7495761u);r4=p;pc=t;goto out;}
L726056:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495769u);r4=p;}
r1=r6;
{u32 t=5764464u,p=r4-4;ST(u32,4,p,7495777u,7495772u);r4=p;pc=t;goto out;}
L726061:steps+=2;
r1=r0;
{u32 t=7485884u,p=r4-4;ST(u32,4,p,7495784u,7495779u);r4=p;pc=t;goto out;}
L726068:steps+=6;
r7=LD(u32,4,(20u+r6),7495784u);
r3=r0;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495792u);r4=p;}
r1=r6;
{u32 t=5764464u,p=r4-4;ST(u32,4,p,7495800u,7495795u);r4=p;pc=t;goto out;}
L726078:steps+=2;
r1=r0;
{u32 t=7485884u,p=r4-4;ST(u32,4,p,7495807u,7495802u);r4=p;pc=t;goto out;}
L72607f:steps+=7;
{u32 x=LD(u32,4,(4294967280u+r5),7495807u),p=r4-4;ST(u32,4,p,x,7495807u);r4=p;}
r1=(0u+r3+(r7<<1));
{u32 x=LD(u32,4,(4294967272u+r5),7495813u),p=r4-4;ST(u32,4,p,x,7495813u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),7495816u),p=r4-4;ST(u32,4,p,x,7495816u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495820u);r4=p;}
{u32 t=7550084u,p=r4-4;ST(u32,4,p,7495826u,7495821u);r4=p;pc=t;goto out;}
L726092:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),7495829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L72609e;
L72609a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7495756u;goto out_flags;}goto L72604c;}
L72609e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7495838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7495840u);r4=p;}
r1=r6;
{u32 t=7493349u,p=r4-4;ST(u32,4,p,7495848u,7495843u);r4=p;pc=t;goto out;}
L7260a8:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7495855u,7495850u);r4=p;pc=t;goto out;}
L7260af:steps+=1;
{pc=LD(u32,4,r4,7495855u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7260b2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7495858u:goto L7260b2;
case 7495877u:goto L7260c5;
case 7495884u:goto L7260cc;
case 7495903u:goto L7260df;
case 7495910u:goto L7260e6;
case 7495929u:goto L7260f9;
case 7495936u:goto L726100;
case 7495955u:goto L726113;
default:goto out_flags;}
L7260b2:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495858u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495861u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7495862u),p=r4-4;ST(u32,4,p,x,7495862u);r4=p;}
r1=LD(u32,4,(8u+r5),7495865u);
{u32 x=LD(u32,4,(4294967292u+r5),7495868u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495868u);}
{u32 t=5575104u,p=r4-4;ST(u32,4,p,7495877u,7495872u);r4=p;pc=t;goto out;}
L7260c5:steps+=3;
r0=LD(u32,4,(8u+r5),7495877u);
r4=r5;r5=LD(u32,4,r4,7495880u);r4+=4;
{pc=LD(u32,4,r4,7495881u);r4+=24;goto out;}
L7260cc:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495884u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495887u);r4=p;}
{u32 x=LD(u32,4,(8u+r1),7495888u),p=r4-4;ST(u32,4,p,x,7495888u);r4=p;}
r1=LD(u32,4,(8u+r5),7495891u);
{u32 x=LD(u32,4,(4294967292u+r5),7495894u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495894u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7495903u,7495898u);r4=p;pc=t;goto out;}
L7260df:steps+=3;
r0=LD(u32,4,(8u+r5),7495903u);
r4=r5;r5=LD(u32,4,r4,7495906u);r4+=4;
{pc=LD(u32,4,r4,7495907u);r4+=8;goto out;}
L7260e6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495910u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495913u);r4=p;}
{u32 x=LD(u32,4,(16u+r1),7495914u),p=r4-4;ST(u32,4,p,x,7495914u);r4=p;}
r1=LD(u32,4,(8u+r5),7495917u);
{u32 x=LD(u32,4,(4294967292u+r5),7495920u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495920u);}
{u32 t=5566240u,p=r4-4;ST(u32,4,p,7495929u,7495924u);r4=p;pc=t;goto out;}
L7260f9:steps+=3;
r0=LD(u32,4,(8u+r5),7495929u);
r4=r5;r5=LD(u32,4,r4,7495932u);r4+=4;
{pc=LD(u32,4,r4,7495933u);r4+=8;goto out;}
L726100:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495936u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495939u);r4=p;}
{u32 x=LD(u32,4,(20u+r1),7495940u),p=r4-4;ST(u32,4,p,x,7495940u);r4=p;}
r1=LD(u32,4,(8u+r5),7495943u);
{u32 x=LD(u32,4,(4294967292u+r5),7495946u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495946u);}
{u32 t=5566240u,p=r4-4;ST(u32,4,p,7495955u,7495950u);r4=p;pc=t;goto out;}
L726113:steps+=3;
r0=LD(u32,4,(8u+r5),7495955u);
r4=r5;r5=LD(u32,4,r4,7495958u);r4+=4;
{pc=LD(u32,4,r4,7495959u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72611a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7495962u:goto L72611a;
case 7495981u:goto L72612d;
case 7495988u:goto L726134;
case 7496007u:goto L726147;
case 7496014u:goto L72614e;
case 7496033u:goto L726161;
case 7496034u:goto L726162;
case 7496040u:goto L726168;
case 7496059u:goto L72617b;
case 7496066u:goto L726182;
case 7496078u:goto L72618e;
case 7496110u:goto L7261ae;
case 7496129u:goto L7261c1;
case 7496138u:goto L7261ca;
case 7496148u:goto L7261d4;
case 7496159u:goto L7261df;
case 7496166u:goto L7261e6;
case 7496182u:goto L7261f6;
case 7496189u:goto L7261fd;
case 7496208u:goto L726210;
case 7496216u:goto L726218;
case 7496220u:goto L72621c;
case 7496230u:goto L726226;
case 7496237u:goto L72622d;
case 7496240u:goto L726230;
case 7496259u:goto L726243;
case 7496266u:goto L72624a;
case 7496285u:goto L72625d;
case 7496292u:goto L726264;
case 7496311u:goto L726277;
case 7496318u:goto L72627e;
case 7496337u:goto L726291;
case 7496344u:goto L726298;
case 7496363u:goto L7262ab;
case 7496386u:goto L7262c2;
case 7496395u:goto L7262cb;
case 7496401u:goto L7262d1;
case 7496410u:goto L7262da;
case 7496416u:goto L7262e0;
case 7496417u:goto L7262e1;
case 7496423u:goto L7262e7;
case 7496429u:goto L7262ed;
case 7496434u:goto L7262f2;
case 7496439u:goto L7262f7;
case 7496444u:goto L7262fc;
case 7496447u:goto L7262ff;
case 7496456u:goto L726308;
case 7496462u:goto L72630e;
case 7496471u:goto L726317;
case 7496477u:goto L72631d;
case 7496478u:goto L72631e;
case 7496484u:goto L726324;
case 7496490u:goto L72632a;
case 7496495u:goto L72632f;
case 7496500u:goto L726334;
case 7496505u:goto L726339;
default:goto out_flags;}
L72611a:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495962u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495965u);r4=p;}
{u32 x=LD(u32,4,(24u+r1),7495966u),p=r4-4;ST(u32,4,p,x,7495966u);r4=p;}
r1=LD(u32,4,(8u+r5),7495969u);
{u32 x=LD(u32,4,(4294967292u+r5),7495972u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495972u);}
{u32 t=5566240u,p=r4-4;ST(u32,4,p,7495981u,7495976u);r4=p;pc=t;goto out;}
L72612d:steps+=3;
r0=LD(u32,4,(8u+r5),7495981u);
r4=r5;r5=LD(u32,4,r4,7495984u);r4+=4;
{pc=LD(u32,4,r4,7495985u);r4+=8;goto out;}
L726134:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7495988u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7495991u);r4=p;}
{u32 x=LD(u32,4,(8u+r1),7495992u),p=r4-4;ST(u32,4,p,x,7495992u);r4=p;}
r1=LD(u32,4,(8u+r5),7495995u);
{u32 x=LD(u32,4,(4294967292u+r5),7495998u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7495998u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7496007u,7496002u);r4=p;pc=t;goto out;}
L726147:steps+=3;
r0=LD(u32,4,(8u+r5),7496007u);
r4=r5;r5=LD(u32,4,r4,7496010u);r4+=4;
{pc=LD(u32,4,r4,7496011u);r4+=8;goto out;}
L72614e:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7496014u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7496017u);r4=p;}
{u32 x=LD(u32,4,(16u+r1),7496018u),p=r4-4;ST(u32,4,p,x,7496018u);r4=p;}
r1=LD(u32,4,(8u+r5),7496021u);
{u32 x=LD(u32,4,(4294967292u+r5),7496024u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496024u);}
{u32 t=7495474u,p=r4-4;ST(u32,4,p,7496033u,7496028u);r4=p;pc=t;goto out;}
L726161:steps+=3;
r0=LD(u32,4,(8u+r5),7496033u);
r4=r5;r5=LD(u32,4,r4,7496036u);r4+=4;
{pc=LD(u32,4,r4,7496037u);r4+=8;goto out;}
L726162:steps+=3;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,7496037u);r4+=8;goto out;}
L726168:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7496040u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7496043u);r4=p;}
{u32 x=LD(u32,4,(20u+r1),7496044u),p=r4-4;ST(u32,4,p,x,7496044u);r4=p;}
r1=LD(u32,4,(8u+r5),7496047u);
{u32 x=LD(u32,4,(4294967292u+r5),7496050u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496050u);}
{u32 t=7495474u,p=r4-4;ST(u32,4,p,7496059u,7496054u);r4=p;pc=t;goto out;}
L72617b:steps+=3;
r0=LD(u32,4,(8u+r5),7496059u);
r4=r5;r5=LD(u32,4,r4,7496062u);r4+=4;
{pc=LD(u32,4,r4,7496063u);r4+=8;goto out;}
L726182:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7496066u);r4=p;}
r0=7779594u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7496078u,7496073u);r4=p;pc=t;goto out;}
L72618e:steps+=10;
ST(u32,4,(4294967280u+r5),r1,7496078u);
r6=LD(u32,4,(8u+r5),7496081u);
r7=LD(u32,4,(12u+r5),7496084u);
r3=LD(u32,4,(16u+r5),7496087u);
{u32 x=LD(u32,4,(4294967268u+r5),7496090u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7496090u);}
r1=r6;
ST(u32,4,(4294967264u+r5),r6,7496096u);
ST(u32,4,(4294967276u+r5),r7,7496099u);
ST(u32,4,(4294967272u+r5),r3,7496102u);
{u32 t=7492494u,p=r4-4;ST(u32,4,p,7496110u,7496105u);r4=p;pc=t;goto out;}
L7261ae:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),7496110u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496110u);}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967268u+r5),1u,7496120u);
if(zf)goto L72621c;
L7261c1:steps+=3;
r1=LD(u32,4,(4294967280u+r5),7496129u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7496135u);
L7261ca:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7496138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7496140u);r4=p;}
r1=r6;
{u32 t=7493912u,p=r4-4;ST(u32,4,p,7496148u,7496143u);r4=p;pc=t;goto out;}
L7261d4:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7496151u);r4=p;}
r1=r6;
{u32 t=7491213u,p=r4-4;ST(u32,4,p,7496159u,7496154u);r4=p;pc=t;goto out;}
L7261df:steps+=2;
r1=r0;
{u32 t=7487279u,p=r4-4;ST(u32,4,p,7496166u,7496161u);r4=p;pc=t;goto out;}
L7261e6:steps+=6;
r7=LD(u32,4,(20u+r6),7496166u);
r3=r0;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7496174u);r4=p;}
r1=r6;
{u32 t=7491213u,p=r4-4;ST(u32,4,p,7496182u,7496177u);r4=p;pc=t;goto out;}
L7261f6:steps+=2;
r1=r0;
{u32 t=7487279u,p=r4-4;ST(u32,4,p,7496189u,7496184u);r4=p;pc=t;goto out;}
L7261fd:steps+=7;
{u32 x=LD(u32,4,(4294967280u+r5),7496189u),p=r4-4;ST(u32,4,p,x,7496189u);r4=p;}
r1=(0u+r3+(r7<<1));
{u32 x=LD(u32,4,(4294967272u+r5),7496195u),p=r4-4;ST(u32,4,p,x,7496195u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),7496198u),p=r4-4;ST(u32,4,p,x,7496198u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7496201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7496202u);r4=p;}
{u32 t=7487486u,p=r4-4;ST(u32,4,p,7496208u,7496203u);r4=p;pc=t;goto out;}
L726210:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),7496211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L72621c;
L726218:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7496138u;goto out_flags;}goto L7261ca;}
L72621c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7496220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7496222u);r4=p;}
r1=r6;
{u32 t=7493912u,p=r4-4;ST(u32,4,p,7496230u,7496225u);r4=p;pc=t;goto out;}
L726226:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7496237u,7496232u);r4=p;pc=t;goto out;}
L72622d:steps+=1;
{pc=LD(u32,4,r4,7496237u);r4+=16;goto out;}
L726230:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7496240u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7496243u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7496244u),p=r4-4;ST(u32,4,p,x,7496244u);r4=p;}
r1=LD(u32,4,(8u+r5),7496247u);
{u32 x=LD(u32,4,(4294967292u+r5),7496250u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496250u);}
{u32 t=7495398u,p=r4-4;ST(u32,4,p,7496259u,7496254u);r4=p;pc=t;goto out;}
L726243:steps+=3;
r0=LD(u32,4,(8u+r5),7496259u);
r4=r5;r5=LD(u32,4,r4,7496262u);r4+=4;
{pc=LD(u32,4,r4,7496263u);r4+=24;goto out;}
L72624a:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7496266u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7496269u);r4=p;}
{u32 x=LD(u32,4,(8u+r1),7496270u),p=r4-4;ST(u32,4,p,x,7496270u);r4=p;}
r1=LD(u32,4,(8u+r5),7496273u);
{u32 x=LD(u32,4,(4294967292u+r5),7496276u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496276u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7496285u,7496280u);r4=p;pc=t;goto out;}
L72625d:steps+=3;
r0=LD(u32,4,(8u+r5),7496285u);
r4=r5;r5=LD(u32,4,r4,7496288u);r4+=4;
{pc=LD(u32,4,r4,7496289u);r4+=8;goto out;}
L726264:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7496292u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7496295u);r4=p;}
{u32 x=LD(u32,4,(16u+r1),7496296u),p=r4-4;ST(u32,4,p,x,7496296u);r4=p;}
r1=LD(u32,4,(8u+r5),7496299u);
{u32 x=LD(u32,4,(4294967292u+r5),7496302u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496302u);}
{u32 t=7495474u,p=r4-4;ST(u32,4,p,7496311u,7496306u);r4=p;pc=t;goto out;}
L726277:steps+=3;
r0=LD(u32,4,(8u+r5),7496311u);
r4=r5;r5=LD(u32,4,r4,7496314u);r4+=4;
{pc=LD(u32,4,r4,7496315u);r4+=8;goto out;}
L72627e:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7496318u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7496321u);r4=p;}
{u32 x=LD(u32,4,(20u+r1),7496322u),p=r4-4;ST(u32,4,p,x,7496322u);r4=p;}
r1=LD(u32,4,(8u+r5),7496325u);
{u32 x=LD(u32,4,(4294967292u+r5),7496328u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496328u);}
{u32 t=7495474u,p=r4-4;ST(u32,4,p,7496337u,7496332u);r4=p;pc=t;goto out;}
L726291:steps+=3;
r0=LD(u32,4,(8u+r5),7496337u);
r4=r5;r5=LD(u32,4,r4,7496340u);r4+=4;
{pc=LD(u32,4,r4,7496341u);r4+=8;goto out;}
L726298:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7496344u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7496347u);r4=p;}
{u32 x=LD(u32,4,(24u+r1),7496348u),p=r4-4;ST(u32,4,p,x,7496348u);r4=p;}
r1=LD(u32,4,(8u+r5),7496351u);
{u32 x=LD(u32,4,(4294967292u+r5),7496354u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496354u);}
{u32 t=7495474u,p=r4-4;ST(u32,4,p,7496363u,7496358u);r4=p;pc=t;goto out;}
L7262ab:steps+=3;
r0=LD(u32,4,(8u+r5),7496363u);
r4=r5;r5=LD(u32,4,r4,7496366u);r4+=4;
{pc=LD(u32,4,r4,7496367u);r4+=8;goto out;}
L7262c2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7496386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7496387u);r4=p;}
r6=r1;
{u32 t=7593259u,p=r4-4;ST(u32,4,p,7496395u,7496390u);r4=p;pc=t;goto out;}
L7262cb:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7262e1;
L7262d1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7496401u);r4=p;}
r1=(4u+r6);
{u32 t=4201744u,p=r4-4;ST(u32,4,p,7496410u,7496405u);r4=p;pc=t;goto out;}
L7262da:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7496410u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7496416u,7496411u);r4=p;pc=t;goto out;}
L7262e0:steps+=1;
{u32 x=LD(u32,4,r4,7496416u);r4+=4;r1=x;}
L7262e1:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7496417u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7262f7;
L7262e7:steps+=2;
{u32 x=LD(u32,4,(28u+r6),7496423u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7262f2;
L7262ed:steps+=2;
r0=LD(u32,4,(8u+r6),7496429u);
goto L7262fc;
L7262f2:steps+=2;
r0=(8u+r6);
goto L7262fc;
L7262f7:steps+=1;
r0=7966104u;
L7262fc:steps+=3;
{u32 x=LD(u32,4,r4,7496444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7496445u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7496446u);r4+=4;goto out;}
L7262ff:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7496447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7496448u);r4=p;}
r6=r1;
{u32 t=7593522u,p=r4-4;ST(u32,4,p,7496456u,7496451u);r4=p;pc=t;goto out;}
L726308:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72631e;
L72630e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7496462u);r4=p;}
r1=(32u+r6);
{u32 t=4201744u,p=r4-4;ST(u32,4,p,7496471u,7496466u);r4=p;pc=t;goto out;}
L726317:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7496471u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7496477u,7496472u);r4=p;pc=t;goto out;}
L72631d:steps+=1;
{u32 x=LD(u32,4,r4,7496477u);r4+=4;r1=x;}
L72631e:steps+=2;
{u32 x=LD(u32,4,(52u+r6),7496478u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726334;
L726324:steps+=2;
{u32 x=LD(u32,4,(56u+r6),7496484u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72632f;
L72632a:steps+=2;
r0=LD(u32,4,(36u+r6),7496490u);
goto L726339;
L72632f:steps+=2;
r0=(36u+r6);
goto L726339;
L726334:steps+=1;
r0=7966192u;
L726339:steps+=3;
{u32 x=LD(u32,4,r4,7496505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7496506u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7496507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72633c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7496508u:goto L72633c;
case 7496520u:goto L726348;
case 7496560u:goto L726370;
case 7496565u:goto L726375;
case 7496582u:goto L726386;
case 7496589u:goto L72638d;
case 7496592u:goto L726390;
case 7496604u:goto L72639c;
case 7496611u:goto L7263a3;
case 7496616u:goto L7263a8;
case 7496623u:goto L7263af;
case 7496637u:goto L7263bd;
case 7496644u:goto L7263c4;
case 7496646u:goto L7263c6;
case 7496648u:goto L7263c8;
case 7496650u:goto L7263ca;
case 7496658u:goto L7263d2;
default:goto out_flags;}
L72633c:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7496508u);r4=p;}
r0=7779632u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7496520u,7496515u);r4=p;pc=t;goto out;}
L726348:steps+=9;
r0=LD(u32,4,(8u+r5),7496520u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7496525u);
ST(u32,4,(4u+r6),r0,7496531u);
{u32 x=LD(u32,4,(4294967292u+r5),7496534u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496534u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7496538u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965224u,7496549u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7496560u,7496555u);r4=p;pc=t;goto out;}
L726370:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7496565u,7496560u);r4=p;pc=t;goto out;}
L726375:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7496571u);
ST(u32,4,(12u+r6),r2,7496574u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7496582u,7496577u);r4=p;pc=t;goto out;}
L726386:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7496589u,7496584u);r4=p;pc=t;goto out;}
L72638d:steps+=1;
{pc=LD(u32,4,r4,7496589u);r4+=8;goto out;}
L726390:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7496592u);r4=p;}
r0=7779682u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7496604u,7496599u);r4=p;pc=t;goto out;}
L72639c:steps+=3;
r6=LD(u32,4,(8u+r5),7496604u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7263ca;
L7263a3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7496611u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7263ca;
L7263a8:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7496616u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7496623u,7496618u);r4=p;pc=t;goto out;}
L7263af:steps+=6;
{u32 x=LD(u32,4,r4,7496623u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7496626u);
{u32 x=LD(u32,4,(4294967292u+r5),7496629u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496629u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7263c6;
L7263bd:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7496637u);r4=p;}
{u32 t=7496508u,p=r4-4;ST(u32,4,p,7496644u,7496639u);r4=p;pc=t;goto out;}
L7263c4:steps+=1;
goto L7263c8;
L7263c6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7263c8:steps+=1;
ST(u32,4,(0u+r6),r0,7496648u);
L7263ca:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7496650u);r4=p;}
{u32 x=LD(u32,4,r4,7496652u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7496658u,7496653u);r4=p;pc=t;goto out;}
L7263d2:steps+=1;
{pc=LD(u32,4,r4,7496658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7263d3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7496659u:goto L7263d3;
case 7496671u:goto L7263df;
case 7496711u:goto L726407;
case 7496716u:goto L72640c;
case 7496733u:goto L72641d;
case 7496740u:goto L726424;
case 7496743u:goto L726427;
case 7496755u:goto L726433;
case 7496762u:goto L72643a;
case 7496767u:goto L72643f;
case 7496774u:goto L726446;
case 7496788u:goto L726454;
case 7496795u:goto L72645b;
case 7496797u:goto L72645d;
case 7496799u:goto L72645f;
case 7496801u:goto L726461;
case 7496809u:goto L726469;
case 7496810u:goto L72646a;
case 7496822u:goto L726476;
case 7496862u:goto L72649e;
case 7496876u:goto L7264ac;
case 7496887u:goto L7264b7;
case 7496894u:goto L7264be;
case 7496897u:goto L7264c1;
case 7496909u:goto L7264cd;
case 7496916u:goto L7264d4;
case 7496921u:goto L7264d9;
case 7496928u:goto L7264e0;
case 7496942u:goto L7264ee;
case 7496949u:goto L7264f5;
case 7496951u:goto L7264f7;
case 7496953u:goto L7264f9;
case 7496955u:goto L7264fb;
case 7496963u:goto L726503;
case 7496964u:goto L726504;
case 7496976u:goto L726510;
case 7497016u:goto L726538;
case 7497030u:goto L726546;
case 7497041u:goto L726551;
case 7497048u:goto L726558;
case 7497051u:goto L72655b;
case 7497052u:goto L72655c;
case 7497058u:goto L726562;
case 7497060u:goto L726564;
case 7497063u:goto L726567;
case 7497065u:goto L726569;
case 7497067u:goto L72656b;
case 7497069u:goto L72656d;
case 7497070u:goto L72656e;
case 7497075u:goto L726573;
case 7497076u:goto L726574;
case 7497080u:goto L726578;
case 7497082u:goto L72657a;
case 7497096u:goto L726588;
case 7497103u:goto L72658f;
case 7497105u:goto L726591;
case 7497107u:goto L726593;
case 7497109u:goto L726595;
case 7497117u:goto L72659d;
default:goto out_flags;}
L7263d3:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7496659u);r4=p;}
r0=7779720u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7496671u,7496666u);r4=p;pc=t;goto out;}
L7263df:steps+=9;
r0=LD(u32,4,(8u+r5),7496671u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7496676u);
ST(u32,4,(4u+r6),r0,7496682u);
{u32 x=LD(u32,4,(4294967292u+r5),7496685u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496685u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7496689u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965260u,7496700u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7496711u,7496706u);r4=p;pc=t;goto out;}
L726407:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7496716u,7496711u);r4=p;pc=t;goto out;}
L72640c:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7496722u);
ST(u32,4,(12u+r6),r2,7496725u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7496733u,7496728u);r4=p;pc=t;goto out;}
L72641d:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7496740u,7496735u);r4=p;pc=t;goto out;}
L726424:steps+=1;
{pc=LD(u32,4,r4,7496740u);r4+=8;goto out;}
L726427:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7496743u);r4=p;}
r0=7779770u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7496755u,7496750u);r4=p;pc=t;goto out;}
L726433:steps+=3;
r6=LD(u32,4,(8u+r5),7496755u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726461;
L72643a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7496762u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726461;
L72643f:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7496767u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7496774u,7496769u);r4=p;pc=t;goto out;}
L726446:steps+=6;
{u32 x=LD(u32,4,r4,7496774u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7496777u);
{u32 x=LD(u32,4,(4294967292u+r5),7496780u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496780u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72645d;
L726454:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7496788u);r4=p;}
{u32 t=7496659u,p=r4-4;ST(u32,4,p,7496795u,7496790u);r4=p;pc=t;goto out;}
L72645b:steps+=1;
goto L72645f;
L72645d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L72645f:steps+=1;
ST(u32,4,(0u+r6),r0,7496799u);
L726461:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7496801u);r4=p;}
{u32 x=LD(u32,4,r4,7496803u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7496809u,7496804u);r4=p;pc=t;goto out;}
L726469:steps+=1;
{pc=LD(u32,4,r4,7496809u);r4+=4;goto out;}
L72646a:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7496810u);r4=p;}
r0=7779808u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7496822u,7496817u);r4=p;pc=t;goto out;}
L726476:steps+=9;
r0=LD(u32,4,(8u+r5),7496822u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7496827u);
ST(u32,4,(4u+r6),r0,7496833u);
{u32 x=LD(u32,4,(4294967292u+r5),7496836u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496836u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7496840u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965300u,7496851u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7496862u,7496857u);r4=p;pc=t;goto out;}
L72649e:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7496868u);r4=p;}
r1=r6;
{u32 t=7481363u,p=r4-4;ST(u32,4,p,7496876u,7496871u);r4=p;pc=t;goto out;}
L7264ac:steps+=2;
r1=(4294967164u+r5);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7496887u,7496882u);r4=p;pc=t;goto out;}
L7264b7:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7496894u,7496889u);r4=p;pc=t;goto out;}
L7264be:steps+=1;
{pc=LD(u32,4,r4,7496894u);r4+=8;goto out;}
L7264c1:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7496897u);r4=p;}
r0=7779858u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7496909u,7496904u);r4=p;pc=t;goto out;}
L7264cd:steps+=3;
r6=LD(u32,4,(8u+r5),7496909u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7264fb;
L7264d4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7496916u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7264fb;
L7264d9:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7496921u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7496928u,7496923u);r4=p;pc=t;goto out;}
L7264e0:steps+=6;
{u32 x=LD(u32,4,r4,7496928u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7496931u);
{u32 x=LD(u32,4,(4294967292u+r5),7496934u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496934u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7264f7;
L7264ee:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7496942u);r4=p;}
{u32 t=7496810u,p=r4-4;ST(u32,4,p,7496949u,7496944u);r4=p;pc=t;goto out;}
L7264f5:steps+=1;
goto L7264f9;
L7264f7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7264f9:steps+=1;
ST(u32,4,(0u+r6),r0,7496953u);
L7264fb:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7496955u);r4=p;}
{u32 x=LD(u32,4,r4,7496957u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7496963u,7496958u);r4=p;pc=t;goto out;}
L726503:steps+=1;
{pc=LD(u32,4,r4,7496963u);r4+=4;goto out;}
L726504:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7496964u);r4=p;}
r0=7779896u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7496976u,7496971u);r4=p;pc=t;goto out;}
L726510:steps+=9;
r0=LD(u32,4,(8u+r5),7496976u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7496981u);
ST(u32,4,(4u+r6),r0,7496987u);
{u32 x=LD(u32,4,(4294967292u+r5),7496990u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7496990u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7496994u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965364u,7497005u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497016u,7497011u);r4=p;pc=t;goto out;}
L726538:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7497022u);r4=p;}
r1=r6;
{u32 t=7481413u,p=r4-4;ST(u32,4,p,7497030u,7497025u);r4=p;pc=t;goto out;}
L726546:steps+=2;
r1=(4294967164u+r5);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497041u,7497036u);r4=p;pc=t;goto out;}
L726551:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497048u,7497043u);r4=p;pc=t;goto out;}
L726558:steps+=1;
{pc=LD(u32,4,r4,7497048u);r4+=8;goto out;}
L72655b:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7497051u);r4=p;}
r0=7779946u;
goto L726562;
L72655c:steps+=1;
{u32 x=LD(u8,1,(7779946u+r0),7497052u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(7779946u+r0),z,7497052u);}
L726562:steps+=1;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7497063u,7497058u);r4=p;pc=t;goto out;}
L726564:steps+=1;
r0=LD(u32,4,(1972043777u),7497060u);
goto L726569;
L726567:steps+=3;
r6=LD(u32,4,(8u+r5),7497063u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726595;
goto L72656e;
L726569:steps+=2;
{u32 x=LD(u8,1,(2200401142u+r5),7497065u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2200401142u+r5),z,7497065u);}
{u32 x=LD(u8,1,(34u+r5),7497071u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(34u+r5),z,7497071u);}
goto L726573;
L72656b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7497067u;if(X->exec(X->cpu,1,67924907786115ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7497067u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(34u+r5),7497071u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(34u+r5),z,7497071u);}
goto L726573;
L72656d:steps+=1;
X->fpc=7497069u;X->fault=2;goto fault;
L72656e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7497070u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726595;
L726573:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7497075u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7497082u,7497077u);r4=p;pc=t;goto out;}
L726574:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=7497078u;X->fault=2;goto fault;
L726578:steps+=1;
{u32 x=LD(u8,1,(0u+r0),7497080u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7497080u);}
L72657a:steps+=6;
{u32 x=LD(u32,4,r4,7497082u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7497085u);
{u32 x=LD(u32,4,(4294967292u+r5),7497088u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497088u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726591;
L726588:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7497096u);r4=p;}
{u32 t=7496964u,p=r4-4;ST(u32,4,p,7497103u,7497098u);r4=p;pc=t;goto out;}
L72658f:steps+=1;
goto L726593;
L726591:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L726593:steps+=1;
ST(u32,4,(0u+r6),r0,7497107u);
L726595:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7497109u);r4=p;}
{u32 x=LD(u32,4,r4,7497111u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7497117u,7497112u);r4=p;pc=t;goto out;}
L72659d:steps+=1;
{pc=LD(u32,4,r4,7497117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72659e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497118u:goto L72659e;
case 7497130u:goto L7265aa;
case 7497178u:goto L7265da;
case 7497192u:goto L7265e8;
case 7497203u:goto L7265f3;
case 7497210u:goto L7265fa;
default:goto out_flags;}
L72659e:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7497118u);r4=p;}
r0=7779998u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497130u,7497125u);r4=p;pc=t;goto out;}
L7265aa:steps+=11;
r0=LD(u32,4,(8u+r5),7497130u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7497135u);
ST(u32,4,(4u+r6),r0,7497141u);
{u32 x=LD(u32,4,(4294967292u+r5),7497144u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497144u);}
ST(u32,4,(0u+r6),7965428u,7497148u);
{u32 x=LD(u32,4,(8u+r6),7497154u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7497154u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7497158u);r4=p;}
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),1u,7497169u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497178u,7497173u);r4=p;pc=t;goto out;}
L7265da:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7497184u);r4=p;}
r1=r6;
{u32 t=7481625u,p=r4-4;ST(u32,4,p,7497192u,7497187u);r4=p;pc=t;goto out;}
L7265e8:steps+=2;
r1=(4294967164u+r5);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497203u,7497198u);r4=p;pc=t;goto out;}
L7265f3:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497210u,7497205u);r4=p;pc=t;goto out;}
L7265fa:steps+=1;
{pc=LD(u32,4,r4,7497210u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7265fd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497213u:goto L7265fd;
case 7497225u:goto L726609;
case 7497265u:goto L726631;
case 7497270u:goto L726636;
case 7497287u:goto L726647;
case 7497294u:goto L72664e;
default:goto out_flags;}
L7265fd:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7497213u);r4=p;}
r0=7780049u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497225u,7497220u);r4=p;pc=t;goto out;}
L726609:steps+=9;
r0=LD(u32,4,(8u+r5),7497225u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7497230u);
ST(u32,4,(4u+r6),r0,7497236u);
{u32 x=LD(u32,4,(4294967292u+r5),7497239u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497239u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7497243u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965440u,7497254u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497265u,7497260u);r4=p;pc=t;goto out;}
L726631:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7497270u,7497265u);r4=p;pc=t;goto out;}
L726636:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7497276u);
ST(u32,4,(12u+r6),r2,7497279u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497287u,7497282u);r4=p;pc=t;goto out;}
L726647:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497294u,7497289u);r4=p;pc=t;goto out;}
L72664e:steps+=1;
{pc=LD(u32,4,r4,7497294u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726651(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497297u:goto L726651;
case 7497309u:goto L72665d;
case 7497349u:goto L726685;
case 7497354u:goto L72668a;
case 7497371u:goto L72669b;
case 7497378u:goto L7266a2;
case 7497381u:goto L7266a5;
case 7497396u:goto L7266b4;
case 7497436u:goto L7266dc;
case 7497454u:goto L7266ee;
case 7497461u:goto L7266f5;
case 7497466u:goto L7266fa;
case 7497494u:goto L726716;
case 7497501u:goto L72671d;
case 7497516u:goto L72672c;
case 7497523u:goto L726733;
default:goto out_flags;}
L726651:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7497297u);r4=p;}
r0=7780100u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497309u,7497304u);r4=p;pc=t;goto out;}
L72665d:steps+=9;
r0=LD(u32,4,(8u+r5),7497309u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7497314u);
ST(u32,4,(4u+r6),r0,7497320u);
{u32 x=LD(u32,4,(4294967292u+r5),7497323u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497323u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7497327u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965492u,7497338u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497349u,7497344u);r4=p;pc=t;goto out;}
L726685:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7497354u,7497349u);r4=p;pc=t;goto out;}
L72668a:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7497360u);
ST(u32,4,(12u+r6),r2,7497363u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497371u,7497366u);r4=p;pc=t;goto out;}
L72669b:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497378u,7497373u);r4=p;pc=t;goto out;}
L7266a2:steps+=1;
{pc=LD(u32,4,r4,7497378u);r4+=8;goto out;}
L7266a5:steps+=3;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,7497381u);r4=p;}
r0=7780162u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497396u,7497391u);r4=p;pc=t;goto out;}
L7266b4:steps+=9;
r0=LD(u32,4,(8u+r5),7497396u);
r6=r1;
ST(u32,4,(4294967152u+r5),r6,7497401u);
ST(u32,4,(4u+r6),r0,7497407u);
{u32 x=LD(u32,4,(4294967292u+r5),7497410u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497410u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7497414u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965868u,7497425u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497436u,7497431u);r4=p;pc=t;goto out;}
L7266dc:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7497442u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,7497445u);
{u32 t=7488533u,p=r4-4;ST(u32,4,p,7497454u,7497449u);r4=p;pc=t;goto out;}
L7266ee:steps+=2;
{u32 x=LD(u16,2,(14u+r6),7497454u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72671d;
L7266f5:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7497466u,7497461u);r4=p;pc=t;goto out;}
L7266fa:steps+=7;
ST(u32,4,(4294967156u+r5),r0,7497466u);
r0=(4294967156u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7497478u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7497479u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7497481u);r4=p;}
ST(u32,4,(4294967160u+r5),r2,7497483u);
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7497494u,7497489u);r4=p;pc=t;goto out;}
L726716:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(14u+r6),((r0>>0)&65535u),7497497u);
L72671d:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,7497507u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497516u,7497511u);r4=p;pc=t;goto out;}
L72672c:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497523u,7497518u);r4=p;pc=t;goto out;}
L726733:steps+=1;
{pc=LD(u32,4,r4,7497523u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726736(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497526u:goto L726736;
case 7497538u:goto L726742;
case 7497578u:goto L72676a;
case 7497583u:goto L72676f;
case 7497600u:goto L726780;
case 7497607u:goto L726787;
default:goto out_flags;}
L726736:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7497526u);r4=p;}
r0=7780213u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497538u,7497533u);r4=p;pc=t;goto out;}
L726742:steps+=9;
r0=LD(u32,4,(8u+r5),7497538u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7497543u);
ST(u32,4,(4u+r6),r0,7497549u);
{u32 x=LD(u32,4,(4294967292u+r5),7497552u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497552u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7497556u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965532u,7497567u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497578u,7497573u);r4=p;pc=t;goto out;}
L72676a:steps+=1;
{u32 t=7549491u,p=r4-4;ST(u32,4,p,7497583u,7497578u);r4=p;pc=t;goto out;}
L72676f:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7497589u);
ST(u32,4,(12u+r6),r2,7497592u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497600u,7497595u);r4=p;pc=t;goto out;}
L726780:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497607u,7497602u);r4=p;pc=t;goto out;}
L726787:steps+=1;
{pc=LD(u32,4,r4,7497607u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72678a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497610u:goto L72678a;
case 7497622u:goto L726796;
case 7497662u:goto L7267be;
case 7497673u:goto L7267c9;
case 7497680u:goto L7267d0;
default:goto out_flags;}
L72678a:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7497610u);r4=p;}
r0=7780264u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497622u,7497617u);r4=p;pc=t;goto out;}
L726796:steps+=9;
r0=LD(u32,4,(8u+r5),7497622u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7497627u);
ST(u32,4,(4u+r6),r0,7497633u);
{u32 x=LD(u32,4,(4294967292u+r5),7497636u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497636u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7497640u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965552u,7497651u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497662u,7497657u);r4=p;pc=t;goto out;}
L7267be:steps+=2;
r1=(4294967164u+r5);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497673u,7497668u);r4=p;pc=t;goto out;}
L7267c9:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497680u,7497675u);r4=p;pc=t;goto out;}
L7267d0:steps+=1;
{pc=LD(u32,4,r4,7497680u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7267d3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497683u:goto L7267d3;
case 7497695u:goto L7267df;
case 7497735u:goto L726807;
case 7497740u:goto L72680c;
case 7497757u:goto L72681d;
case 7497764u:goto L726824;
default:goto out_flags;}
L7267d3:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7497683u);r4=p;}
r0=7780315u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497695u,7497690u);r4=p;pc=t;goto out;}
L7267df:steps+=9;
r0=LD(u32,4,(8u+r5),7497695u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7497700u);
ST(u32,4,(4u+r6),r0,7497706u);
{u32 x=LD(u32,4,(4294967292u+r5),7497709u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497709u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7497713u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965572u,7497724u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497735u,7497730u);r4=p;pc=t;goto out;}
L726807:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7497740u,7497735u);r4=p;pc=t;goto out;}
L72680c:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7497746u);
ST(u32,4,(12u+r6),r2,7497749u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497757u,7497752u);r4=p;pc=t;goto out;}
L72681d:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497764u,7497759u);r4=p;pc=t;goto out;}
L726824:steps+=1;
{pc=LD(u32,4,r4,7497764u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726827(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497767u:goto L726827;
case 7497779u:goto L726833;
case 7497819u:goto L72685b;
case 7497824u:goto L726860;
case 7497841u:goto L726871;
case 7497848u:goto L726878;
default:goto out_flags;}
L726827:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7497767u);r4=p;}
r0=7780366u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497779u,7497774u);r4=p;pc=t;goto out;}
L726833:steps+=9;
r0=LD(u32,4,(8u+r5),7497779u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7497784u);
ST(u32,4,(4u+r6),r0,7497790u);
{u32 x=LD(u32,4,(4294967292u+r5),7497793u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497793u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7497797u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965588u,7497808u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7497819u,7497814u);r4=p;pc=t;goto out;}
L72685b:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7497824u,7497819u);r4=p;pc=t;goto out;}
L726860:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7497830u);
ST(u32,4,(12u+r6),r2,7497833u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7497841u,7497836u);r4=p;pc=t;goto out;}
L726871:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7497848u,7497843u);r4=p;pc=t;goto out;}
L726878:steps+=1;
{pc=LD(u32,4,r4,7497848u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72687b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497851u:goto L72687b;
case 7497863u:goto L726887;
case 7497873u:goto L726891;
case 7497900u:goto L7268ac;
case 7497908u:goto L7268b4;
case 7497922u:goto L7268c2;
case 7497930u:goto L7268ca;
case 7497941u:goto L7268d5;
case 7497949u:goto L7268dd;
case 7497952u:goto L7268e0;
case 7497960u:goto L7268e8;
case 7497969u:goto L7268f1;
default:goto out_flags;}
L72687b:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7497851u);r4=p;}
r0=7780406u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7497863u,7497858u);r4=p;pc=t;goto out;}
L726887:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,7497865u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7497873u,7497868u);r4=p;pc=t;goto out;}
L726891:steps+=9;
r1=LD(u32,4,(8u+r5),7497873u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(20u+r6);
ST(u32,4,(0u+r7),r0,7497881u);
ST(u32,4,(4u+r7),r2,7497883u);
ST(u32,4,(8u+r6),r3,7497886u);
ST(u32,4,(12u+r6),r3,7497889u);
ST(u32,4,(4294967292u+r5),r3,7497892u);
{u32 t=7496386u,p=r4-4;ST(u32,4,p,7497900u,7497895u);r4=p;pc=t;goto out;}
L7268ac:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7497900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7497901u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7497902u);r4=p;}
{u32 t=7481019u,p=r4-4;ST(u32,4,p,7497908u,7497903u);r4=p;pc=t;goto out;}
L7268b4:steps+=4;
r1=LD(u32,4,(8u+r5),7497908u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7497914u);
{u32 t=7496447u,p=r4-4;ST(u32,4,p,7497922u,7497917u);r4=p;pc=t;goto out;}
L7268c2:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7497922u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7497923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7497924u);r4=p;}
{u32 t=7481019u,p=r4-4;ST(u32,4,p,7497930u,7497925u);r4=p;pc=t;goto out;}
L7268ca:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,7497933u);
{u32 t=7549511u,p=r4-4;ST(u32,4,p,7497941u,7497936u);r4=p;pc=t;goto out;}
L7268d5:steps+=2;
ST(u32,4,(16u+r6),r0,7497941u);
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7497949u,7497944u);r4=p;pc=t;goto out;}
L7268dd:steps+=1;
{pc=LD(u32,4,r4,7497949u);r4+=8;goto out;}
L7268e0:steps+=2;
r1=LD(u32,4,(4294967276u+r5),7497952u);
{u32 t=7481841u,p=r4-4;ST(u32,4,p,7497960u,7497955u);r4=p;pc=t;goto out;}
L7268e8:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7497962u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7497963u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7497969u,7497964u);r4=p;pc=t;goto out;}
L7268f1:steps+=1;
X->fpc=7497969u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7268f2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7497970u:goto L7268f2;
case 7497982u:goto L7268fe;
case 7498022u:goto L726926;
case 7498027u:goto L72692b;
case 7498044u:goto L72693c;
case 7498051u:goto L726943;
default:goto out_flags;}
L7268f2:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7497970u);r4=p;}
r0=7780444u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7497982u,7497977u);r4=p;pc=t;goto out;}
L7268fe:steps+=9;
r0=LD(u32,4,(8u+r5),7497982u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7497987u);
ST(u32,4,(4u+r6),r0,7497993u);
{u32 x=LD(u32,4,(4294967292u+r5),7497996u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7497996u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498000u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965648u,7498011u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498022u,7498017u);r4=p;pc=t;goto out;}
L726926:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7498027u,7498022u);r4=p;pc=t;goto out;}
L72692b:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7498033u);
ST(u32,4,(12u+r6),r2,7498036u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498044u,7498039u);r4=p;pc=t;goto out;}
L72693c:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498051u,7498046u);r4=p;pc=t;goto out;}
L726943:steps+=1;
{pc=LD(u32,4,r4,7498051u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726946(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498054u:goto L726946;
case 7498066u:goto L726952;
case 7498106u:goto L72697a;
case 7498111u:goto L72697f;
case 7498128u:goto L726990;
case 7498135u:goto L726997;
case 7498138u:goto L72699a;
case 7498153u:goto L7269a9;
case 7498193u:goto L7269d1;
case 7498211u:goto L7269e3;
case 7498218u:goto L7269ea;
case 7498223u:goto L7269ef;
case 7498251u:goto L726a0b;
case 7498258u:goto L726a12;
case 7498273u:goto L726a21;
case 7498280u:goto L726a28;
default:goto out_flags;}
L726946:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7498054u);r4=p;}
r0=7780495u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498066u,7498061u);r4=p;pc=t;goto out;}
L726952:steps+=9;
r0=LD(u32,4,(8u+r5),7498066u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7498071u);
ST(u32,4,(4u+r6),r0,7498077u);
{u32 x=LD(u32,4,(4294967292u+r5),7498080u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498080u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498084u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965700u,7498095u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498106u,7498101u);r4=p;pc=t;goto out;}
L72697a:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7498111u,7498106u);r4=p;pc=t;goto out;}
L72697f:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7498117u);
ST(u32,4,(12u+r6),r2,7498120u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498128u,7498123u);r4=p;pc=t;goto out;}
L726990:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498135u,7498130u);r4=p;pc=t;goto out;}
L726997:steps+=1;
{pc=LD(u32,4,r4,7498135u);r4+=8;goto out;}
L72699a:steps+=3;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,7498138u);r4=p;}
r0=7780557u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498153u,7498148u);r4=p;pc=t;goto out;}
L7269a9:steps+=9;
r0=LD(u32,4,(8u+r5),7498153u);
r6=r1;
ST(u32,4,(4294967152u+r5),r6,7498158u);
ST(u32,4,(4u+r6),r0,7498164u);
{u32 x=LD(u32,4,(4294967292u+r5),7498167u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498167u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498171u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965896u,7498182u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498193u,7498188u);r4=p;pc=t;goto out;}
L7269d1:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7498199u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,7498202u);
{u32 t=7488845u,p=r4-4;ST(u32,4,p,7498211u,7498206u);r4=p;pc=t;goto out;}
L7269e3:steps+=2;
{u32 x=LD(u16,2,(14u+r6),7498211u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726a12;
L7269ea:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7498223u,7498218u);r4=p;pc=t;goto out;}
L7269ef:steps+=7;
ST(u32,4,(4294967156u+r5),r0,7498223u);
r0=(4294967156u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7498235u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7498236u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7498238u);r4=p;}
ST(u32,4,(4294967160u+r5),r2,7498240u);
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7498251u,7498246u);r4=p;pc=t;goto out;}
L726a0b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(14u+r6),((r0>>0)&65535u),7498254u);
L726a12:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,7498264u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498273u,7498268u);r4=p;pc=t;goto out;}
L726a21:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498280u,7498275u);r4=p;pc=t;goto out;}
L726a28:steps+=1;
{pc=LD(u32,4,r4,7498280u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726a2b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498283u:goto L726a2b;
case 7498295u:goto L726a37;
case 7498335u:goto L726a5f;
case 7498340u:goto L726a64;
case 7498357u:goto L726a75;
case 7498364u:goto L726a7c;
default:goto out_flags;}
L726a2b:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7498283u);r4=p;}
r0=7780608u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498295u,7498290u);r4=p;pc=t;goto out;}
L726a37:steps+=9;
r0=LD(u32,4,(8u+r5),7498295u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7498300u);
ST(u32,4,(4u+r6),r0,7498306u);
{u32 x=LD(u32,4,(4294967292u+r5),7498309u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498309u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498313u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965740u,7498324u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498335u,7498330u);r4=p;pc=t;goto out;}
L726a5f:steps+=1;
{u32 t=7549491u,p=r4-4;ST(u32,4,p,7498340u,7498335u);r4=p;pc=t;goto out;}
L726a64:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7498346u);
ST(u32,4,(12u+r6),r2,7498349u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498357u,7498352u);r4=p;pc=t;goto out;}
L726a75:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498364u,7498359u);r4=p;pc=t;goto out;}
L726a7c:steps+=1;
{pc=LD(u32,4,r4,7498364u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726a7f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498367u:goto L726a7f;
case 7498379u:goto L726a8b;
case 7498419u:goto L726ab3;
case 7498430u:goto L726abe;
case 7498437u:goto L726ac5;
default:goto out_flags;}
L726a7f:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7498367u);r4=p;}
r0=7780659u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498379u,7498374u);r4=p;pc=t;goto out;}
L726a8b:steps+=9;
r0=LD(u32,4,(8u+r5),7498379u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7498384u);
ST(u32,4,(4u+r6),r0,7498390u);
{u32 x=LD(u32,4,(4294967292u+r5),7498393u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498393u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498397u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965760u,7498408u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498419u,7498414u);r4=p;pc=t;goto out;}
L726ab3:steps+=2;
r1=(4294967164u+r5);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498430u,7498425u);r4=p;pc=t;goto out;}
L726abe:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498437u,7498432u);r4=p;pc=t;goto out;}
L726ac5:steps+=1;
{pc=LD(u32,4,r4,7498437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726ac8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498440u:goto L726ac8;
case 7498452u:goto L726ad4;
case 7498492u:goto L726afc;
case 7498497u:goto L726b01;
case 7498514u:goto L726b12;
case 7498521u:goto L726b19;
default:goto out_flags;}
L726ac8:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7498440u);r4=p;}
r0=7780710u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498452u,7498447u);r4=p;pc=t;goto out;}
L726ad4:steps+=9;
r0=LD(u32,4,(8u+r5),7498452u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7498457u);
ST(u32,4,(4u+r6),r0,7498463u);
{u32 x=LD(u32,4,(4294967292u+r5),7498466u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498466u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498470u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965780u,7498481u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498492u,7498487u);r4=p;pc=t;goto out;}
L726afc:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7498497u,7498492u);r4=p;pc=t;goto out;}
L726b01:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7498503u);
ST(u32,4,(12u+r6),r2,7498506u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498514u,7498509u);r4=p;pc=t;goto out;}
L726b12:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498521u,7498516u);r4=p;pc=t;goto out;}
L726b19:steps+=1;
{pc=LD(u32,4,r4,7498521u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726b1c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498524u:goto L726b1c;
case 7498536u:goto L726b28;
case 7498576u:goto L726b50;
case 7498581u:goto L726b55;
case 7498598u:goto L726b66;
case 7498605u:goto L726b6d;
default:goto out_flags;}
L726b1c:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7498524u);r4=p;}
r0=7780761u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498536u,7498531u);r4=p;pc=t;goto out;}
L726b28:steps+=9;
r0=LD(u32,4,(8u+r5),7498536u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7498541u);
ST(u32,4,(4u+r6),r0,7498547u);
{u32 x=LD(u32,4,(4294967292u+r5),7498550u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498550u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498554u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965796u,7498565u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498576u,7498571u);r4=p;pc=t;goto out;}
L726b50:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7498581u,7498576u);r4=p;pc=t;goto out;}
L726b55:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7498587u);
ST(u32,4,(12u+r6),r2,7498590u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498598u,7498593u);r4=p;pc=t;goto out;}
L726b66:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498605u,7498600u);r4=p;pc=t;goto out;}
L726b6d:steps+=1;
{pc=LD(u32,4,r4,7498605u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498608u:goto L726b70;
case 7498620u:goto L726b7c;
case 7498630u:goto L726b86;
case 7498657u:goto L726ba1;
case 7498665u:goto L726ba9;
case 7498679u:goto L726bb7;
case 7498687u:goto L726bbf;
case 7498698u:goto L726bca;
case 7498706u:goto L726bd2;
case 7498709u:goto L726bd5;
case 7498717u:goto L726bdd;
case 7498726u:goto L726be6;
default:goto out_flags;}
L726b70:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7498608u);r4=p;}
r0=7780801u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7498620u,7498615u);r4=p;pc=t;goto out;}
L726b7c:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,7498622u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7498630u,7498625u);r4=p;pc=t;goto out;}
L726b86:steps+=9;
r1=LD(u32,4,(8u+r5),7498630u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(20u+r6);
ST(u32,4,(0u+r7),r0,7498638u);
ST(u32,4,(4u+r7),r2,7498640u);
ST(u32,4,(8u+r6),r3,7498643u);
ST(u32,4,(12u+r6),r3,7498646u);
ST(u32,4,(4294967292u+r5),r3,7498649u);
{u32 t=7496386u,p=r4-4;ST(u32,4,p,7498657u,7498652u);r4=p;pc=t;goto out;}
L726ba1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7498657u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7498658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7498659u);r4=p;}
{u32 t=7481173u,p=r4-4;ST(u32,4,p,7498665u,7498660u);r4=p;pc=t;goto out;}
L726ba9:steps+=4;
r1=LD(u32,4,(8u+r5),7498665u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7498671u);
{u32 t=7496447u,p=r4-4;ST(u32,4,p,7498679u,7498674u);r4=p;pc=t;goto out;}
L726bb7:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7498679u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7498680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7498681u);r4=p;}
{u32 t=7481173u,p=r4-4;ST(u32,4,p,7498687u,7498682u);r4=p;pc=t;goto out;}
L726bbf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,7498690u);
{u32 t=7549511u,p=r4-4;ST(u32,4,p,7498698u,7498693u);r4=p;pc=t;goto out;}
L726bca:steps+=2;
ST(u32,4,(16u+r6),r0,7498698u);
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7498706u,7498701u);r4=p;pc=t;goto out;}
L726bd2:steps+=1;
{pc=LD(u32,4,r4,7498706u);r4+=8;goto out;}
L726bd5:steps+=2;
r1=LD(u32,4,(4294967276u+r5),7498709u);
{u32 t=7482029u,p=r4-4;ST(u32,4,p,7498717u,7498712u);r4=p;pc=t;goto out;}
L726bdd:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7498719u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7498720u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7498726u,7498721u);r4=p;pc=t;goto out;}
L726be6:steps+=1;
X->fpc=7498726u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726be7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498727u:goto L726be7;
case 7498739u:goto L726bf3;
case 7498787u:goto L726c23;
case 7498801u:goto L726c31;
case 7498812u:goto L726c3c;
case 7498819u:goto L726c43;
default:goto out_flags;}
L726be7:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7498727u);r4=p;}
r0=7780853u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498739u,7498734u);r4=p;pc=t;goto out;}
L726bf3:steps+=11;
r0=LD(u32,4,(8u+r5),7498739u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7498744u);
ST(u32,4,(4u+r6),r0,7498750u);
{u32 x=LD(u32,4,(4294967292u+r5),7498753u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498753u);}
ST(u32,4,(0u+r6),7965856u,7498757u);
{u32 x=LD(u32,4,(8u+r6),7498763u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7498763u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498767u);r4=p;}
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),1u,7498778u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498787u,7498782u);r4=p;pc=t;goto out;}
L726c23:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7498793u);r4=p;}
r1=r6;
{u32 t=7482052u,p=r4-4;ST(u32,4,p,7498801u,7498796u);r4=p;pc=t;goto out;}
L726c31:steps+=2;
r1=(4294967164u+r5);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498812u,7498807u);r4=p;pc=t;goto out;}
L726c3c:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498819u,7498814u);r4=p;pc=t;goto out;}
L726c43:steps+=1;
{pc=LD(u32,4,r4,7498819u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726c46(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498822u:goto L726c46;
case 7498834u:goto L726c52;
case 7498880u:goto L726c80;
case 7498898u:goto L726c92;
case 7498913u:goto L726ca1;
case 7498920u:goto L726ca8;
default:goto out_flags;}
L726c46:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7498822u);r4=p;}
r0=7780915u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498834u,7498829u);r4=p;pc=t;goto out;}
L726c52:steps+=11;
r0=LD(u32,4,(8u+r5),7498834u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7498839u);
ST(u32,4,(4u+r6),r0,7498845u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),7498848u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967292u+r5),7498851u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498851u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498855u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965604u,7498866u);
ST(u8,1,(40u+r6),((r0>>0)&255u),7498872u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498880u,7498875u);r4=p;pc=t;goto out;}
L726c80:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7498886u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,7498889u);
{u32 t=7489332u,p=r4-4;ST(u32,4,p,7498898u,7498893u);r4=p;pc=t;goto out;}
L726c92:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,7498904u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7498913u,7498908u);r4=p;pc=t;goto out;}
L726ca1:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7498920u,7498915u);r4=p;pc=t;goto out;}
L726ca8:steps+=1;
{pc=LD(u32,4,r4,7498920u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726cab(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7498923u:goto L726cab;
case 7498935u:goto L726cb7;
case 7498981u:goto L726ce5;
case 7498999u:goto L726cf7;
case 7499014u:goto L726d06;
case 7499021u:goto L726d0d;
default:goto out_flags;}
L726cab:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7498923u);r4=p;}
r0=7780977u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7498935u,7498930u);r4=p;pc=t;goto out;}
L726cb7:steps+=11;
r0=LD(u32,4,(8u+r5),7498935u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7498940u);
ST(u32,4,(4u+r6),r0,7498946u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),7498949u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967292u+r5),7498952u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7498952u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7498956u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7965812u,7498967u);
ST(u8,1,(40u+r6),((r0>>0)&255u),7498973u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7498981u,7498976u);r4=p;pc=t;goto out;}
L726ce5:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7498987u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,7498990u);
{u32 t=7490069u,p=r4-4;ST(u32,4,p,7498999u,7498994u);r4=p;pc=t;goto out;}
L726cf7:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,7499005u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7499014u,7499009u);r4=p;pc=t;goto out;}
L726d06:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7499021u,7499016u);r4=p;pc=t;goto out;}
L726d0d:steps+=1;
{pc=LD(u32,4,r4,7499021u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499024u:goto L726d10;
case 7499036u:goto L726d1c;
case 7499046u:goto L726d26;
case 7499069u:goto L726d3d;
case 7499078u:goto L726d46;
case 7499084u:goto L726d4c;
case 7499088u:goto L726d50;
case 7499092u:goto L726d54;
case 7499101u:goto L726d5d;
case 7499107u:goto L726d63;
case 7499120u:goto L726d70;
case 7499134u:goto L726d7e;
case 7499150u:goto L726d8e;
case 7499156u:goto L726d94;
case 7499157u:goto L726d95;
case 7499169u:goto L726da1;
case 7499176u:goto L726da8;
default:goto out_flags;}
L726d10:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7499024u);r4=p;}
r0=7781025u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499036u,7499031u);r4=p;pc=t;goto out;}
L726d1c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499036u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7499046u,7499041u);r4=p;pc=t;goto out;}
L726d26:steps+=5;
r6=LD(u32,4,(8535632u),7499046u);
{u32 x=LD(u32,4,(4294967292u+r5),7499052u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499052u);}
r1=8535144u;
ST(u32,4,(4294967280u+r5),r6,7499061u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7499069u,7499064u);r4=p;pc=t;goto out;}
L726d3d:steps+=3;
r1=LD(u32,4,(8u+r5),7499069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499072u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7499078u,7499073u);r4=p;pc=t;goto out;}
L726d46:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726d95;
L726d4c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726d54;
L726d50:steps+=2;
r7=r6;
goto L726d95;
L726d54:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499095u);r4=p;}
{u32 t=7496897u,p=r4-4;ST(u32,4,p,7499101u,7499096u);r4=p;pc=t;goto out;}
L726d5d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7499104u);r4+=4;r1=x;}
if(!zf)goto L726d7e;
L726d63:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7499107u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7499120u,7499115u);r4=p;pc=t;goto out;}
L726d70:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7499120u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499128u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7499134u,7499129u);r4=p;pc=t;goto out;}
L726d7e:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7499134u);
r1=r7;
ST(u32,4,(8535632u),r7,7499139u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7499150u,7499145u);r4=p;pc=t;goto out;}
L726d8e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7499150u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7499156u,7499151u);r4=p;pc=t;goto out;}
L726d94:steps+=1;
{u32 x=LD(u32,4,r4,7499156u);r4+=4;r1=x;}
L726d95:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7499157u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499157u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7499169u,7499164u);r4=p;pc=t;goto out;}
L726da1:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499176u,7499171u);r4=p;pc=t;goto out;}
L726da8:steps+=1;
{pc=LD(u32,4,r4,7499176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726da9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499177u:goto L726da9;
case 7499189u:goto L726db5;
case 7499199u:goto L726dbf;
case 7499222u:goto L726dd6;
case 7499231u:goto L726ddf;
case 7499237u:goto L726de5;
case 7499241u:goto L726de9;
case 7499245u:goto L726ded;
case 7499254u:goto L726df6;
case 7499260u:goto L726dfc;
case 7499273u:goto L726e09;
case 7499287u:goto L726e17;
case 7499303u:goto L726e27;
case 7499309u:goto L726e2d;
case 7499310u:goto L726e2e;
case 7499322u:goto L726e3a;
case 7499329u:goto L726e41;
default:goto out_flags;}
L726da9:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7499177u);r4=p;}
r0=7781060u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499189u,7499184u);r4=p;pc=t;goto out;}
L726db5:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499189u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7499199u,7499194u);r4=p;pc=t;goto out;}
L726dbf:steps+=5;
r6=LD(u32,4,(8535636u),7499199u);
{u32 x=LD(u32,4,(4294967292u+r5),7499205u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499205u);}
r1=8535156u;
ST(u32,4,(4294967280u+r5),r6,7499214u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7499222u,7499217u);r4=p;pc=t;goto out;}
L726dd6:steps+=3;
r1=LD(u32,4,(8u+r5),7499222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499225u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7499231u,7499226u);r4=p;pc=t;goto out;}
L726ddf:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726e2e;
L726de5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726ded;
L726de9:steps+=2;
r7=r6;
goto L726e2e;
L726ded:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499248u);r4=p;}
{u32 t=7497051u,p=r4-4;ST(u32,4,p,7499254u,7499249u);r4=p;pc=t;goto out;}
L726df6:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7499257u);r4+=4;r1=x;}
if(!zf)goto L726e17;
L726dfc:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7499260u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7499273u,7499268u);r4=p;pc=t;goto out;}
L726e09:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7499273u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499281u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7499287u,7499282u);r4=p;pc=t;goto out;}
L726e17:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7499287u);
r1=r7;
ST(u32,4,(8535636u),r7,7499292u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7499303u,7499298u);r4=p;pc=t;goto out;}
L726e27:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7499303u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7499309u,7499304u);r4=p;pc=t;goto out;}
L726e2d:steps+=1;
{u32 x=LD(u32,4,r4,7499309u);r4+=4;r1=x;}
L726e2e:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7499310u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499310u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7499322u,7499317u);r4=p;pc=t;goto out;}
L726e3a:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499329u,7499324u);r4=p;pc=t;goto out;}
L726e41:steps+=1;
{pc=LD(u32,4,r4,7499329u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726e42(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499330u:goto L726e42;
case 7499342u:goto L726e4e;
case 7499352u:goto L726e58;
case 7499375u:goto L726e6f;
case 7499384u:goto L726e78;
case 7499390u:goto L726e7e;
case 7499394u:goto L726e82;
case 7499398u:goto L726e86;
case 7499407u:goto L726e8f;
case 7499413u:goto L726e95;
case 7499426u:goto L726ea2;
case 7499440u:goto L726eb0;
case 7499456u:goto L726ec0;
case 7499462u:goto L726ec6;
case 7499463u:goto L726ec7;
case 7499475u:goto L726ed3;
case 7499482u:goto L726eda;
default:goto out_flags;}
L726e42:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7499330u);r4=p;}
r0=7781095u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499342u,7499337u);r4=p;pc=t;goto out;}
L726e4e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499342u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7499352u,7499347u);r4=p;pc=t;goto out;}
L726e58:steps+=5;
r6=LD(u32,4,(8535640u),7499352u);
{u32 x=LD(u32,4,(4294967292u+r5),7499358u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499358u);}
r1=8535148u;
ST(u32,4,(4294967280u+r5),r6,7499367u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7499375u,7499370u);r4=p;pc=t;goto out;}
L726e6f:steps+=3;
r1=LD(u32,4,(8u+r5),7499375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499378u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7499384u,7499379u);r4=p;pc=t;goto out;}
L726e78:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726ec7;
L726e7e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726e86;
L726e82:steps+=2;
r7=r6;
goto L726ec7;
L726e86:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499401u);r4=p;}
{u32 t=7496592u,p=r4-4;ST(u32,4,p,7499407u,7499402u);r4=p;pc=t;goto out;}
L726e8f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7499410u);r4+=4;r1=x;}
if(!zf)goto L726eb0;
L726e95:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7499413u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7499426u,7499421u);r4=p;pc=t;goto out;}
L726ea2:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7499426u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499434u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7499440u,7499435u);r4=p;pc=t;goto out;}
L726eb0:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7499440u);
r1=r7;
ST(u32,4,(8535640u),r7,7499445u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7499456u,7499451u);r4=p;pc=t;goto out;}
L726ec0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7499456u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7499462u,7499457u);r4=p;pc=t;goto out;}
L726ec6:steps+=1;
{u32 x=LD(u32,4,r4,7499462u);r4+=4;r1=x;}
L726ec7:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7499463u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499463u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7499475u,7499470u);r4=p;pc=t;goto out;}
L726ed3:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499482u,7499477u);r4=p;pc=t;goto out;}
L726eda:steps+=1;
{pc=LD(u32,4,r4,7499482u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726edb(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499483u:goto L726edb;
case 7499495u:goto L726ee7;
case 7499505u:goto L726ef1;
case 7499528u:goto L726f08;
case 7499537u:goto L726f11;
case 7499543u:goto L726f17;
case 7499547u:goto L726f1b;
case 7499551u:goto L726f1f;
case 7499560u:goto L726f28;
case 7499566u:goto L726f2e;
case 7499579u:goto L726f3b;
case 7499593u:goto L726f49;
case 7499609u:goto L726f59;
case 7499615u:goto L726f5f;
case 7499616u:goto L726f60;
case 7499618u:goto L726f62;
case 7499620u:goto L726f64;
case 7499622u:goto L726f66;
case 7499623u:goto L726f67;
case 7499628u:goto L726f6c;
case 7499635u:goto L726f73;
default:goto out_flags;}
L726edb:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7499483u);r4=p;}
r0=7781130u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499495u,7499490u);r4=p;pc=t;goto out;}
L726ee7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499495u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7499505u,7499500u);r4=p;pc=t;goto out;}
L726ef1:steps+=5;
r6=LD(u32,4,(8535644u),7499505u);
{u32 x=LD(u32,4,(4294967292u+r5),7499511u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499511u);}
r1=8535140u;
ST(u32,4,(4294967280u+r5),r6,7499520u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7499528u,7499523u);r4=p;pc=t;goto out;}
L726f08:steps+=3;
r1=LD(u32,4,(8u+r5),7499528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499531u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7499537u,7499532u);r4=p;pc=t;goto out;}
L726f11:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726f60;
L726f17:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726f1f;
L726f1b:steps+=2;
r7=r6;
goto L726f60;
L726f1f:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499554u);r4=p;}
{u32 t=7496743u,p=r4-4;ST(u32,4,p,7499560u,7499555u);r4=p;pc=t;goto out;}
L726f28:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7499563u);r4+=4;r1=x;}
if(!zf)goto L726f49;
L726f2e:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7499566u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7499579u,7499574u);r4=p;pc=t;goto out;}
L726f3b:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7499579u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7499587u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7499593u,7499588u);r4=p;pc=t;goto out;}
L726f49:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7499593u);
r1=r7;
ST(u32,4,(8535644u),r7,7499598u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7499609u,7499604u);r4=p;pc=t;goto out;}
L726f59:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7499609u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7499615u,7499610u);r4=p;pc=t;goto out;}
L726f5f:steps+=1;
{u32 x=LD(u32,4,r4,7499615u);r4+=4;r1=x;}
L726f60:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),7499616u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499616u);}
goto L726f64;
L726f62:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7499618u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7499618u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(820571213u+r5),7499619u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(820571213u+r5),z,7499619u);}
{u32 x=r4,y=r0;r0=x;r4=y;}
{pc=7499626u;goto out_flags;}
L726f64:steps+=1;
r1=(4294967276u+r5);
goto L726f67;
L726f66:steps+=1;
X->fpc=7499622u;X->fault=2;goto fault;
L726f67:steps+=1;
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7499628u,7499623u);r4=p;pc=t;goto out;}
L726f6c:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499635u,7499630u);r4=p;pc=t;goto out;}
L726f73:steps+=1;
{pc=LD(u32,4,r4,7499635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726f74(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499636u:goto L726f74;
case 7499648u:goto L726f80;
case 7499655u:goto L726f87;
case 7499660u:goto L726f8c;
case 7499667u:goto L726f93;
case 7499681u:goto L726fa1;
case 7499688u:goto L726fa8;
case 7499690u:goto L726faa;
case 7499692u:goto L726fac;
case 7499694u:goto L726fae;
case 7499702u:goto L726fb6;
default:goto out_flags;}
L726f74:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499636u);r4=p;}
r0=7781167u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499648u,7499643u);r4=p;pc=t;goto out;}
L726f80:steps+=3;
r6=LD(u32,4,(8u+r5),7499648u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726fae;
L726f87:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7499655u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726fae;
L726f8c:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7499660u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7499667u,7499662u);r4=p;pc=t;goto out;}
L726f93:steps+=6;
{u32 x=LD(u32,4,r4,7499667u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7499670u);
{u32 x=LD(u32,4,(4294967292u+r5),7499673u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499673u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726faa;
L726fa1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499681u);r4=p;}
{u32 t=7497118u,p=r4-4;ST(u32,4,p,7499688u,7499683u);r4=p;pc=t;goto out;}
L726fa8:steps+=1;
goto L726fac;
L726faa:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L726fac:steps+=1;
ST(u32,4,(0u+r6),r0,7499692u);
L726fae:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7499694u);r4=p;}
{u32 x=LD(u32,4,r4,7499696u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499702u,7499697u);r4=p;pc=t;goto out;}
L726fb6:steps+=1;
{pc=LD(u32,4,r4,7499702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726fb7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499703u:goto L726fb7;
case 7499715u:goto L726fc3;
case 7499722u:goto L726fca;
case 7499727u:goto L726fcf;
case 7499734u:goto L726fd6;
case 7499748u:goto L726fe4;
case 7499755u:goto L726feb;
case 7499757u:goto L726fed;
case 7499759u:goto L726fef;
case 7499761u:goto L726ff1;
case 7499769u:goto L726ff9;
default:goto out_flags;}
L726fb7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499703u);r4=p;}
r0=7781204u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499715u,7499710u);r4=p;pc=t;goto out;}
L726fc3:steps+=3;
r6=LD(u32,4,(8u+r5),7499715u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726ff1;
L726fca:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7499722u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L726ff1;
L726fcf:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7499727u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7499734u,7499729u);r4=p;pc=t;goto out;}
L726fd6:steps+=6;
{u32 x=LD(u32,4,r4,7499734u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7499737u);
{u32 x=LD(u32,4,(4294967292u+r5),7499740u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499740u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L726fed;
L726fe4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499748u);r4=p;}
{u32 t=7497213u,p=r4-4;ST(u32,4,p,7499755u,7499750u);r4=p;pc=t;goto out;}
L726feb:steps+=1;
goto L726fef;
L726fed:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L726fef:steps+=1;
ST(u32,4,(0u+r6),r0,7499759u);
L726ff1:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7499761u);r4=p;}
{u32 x=LD(u32,4,r4,7499763u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499769u,7499764u);r4=p;pc=t;goto out;}
L726ff9:steps+=1;
{pc=LD(u32,4,r4,7499769u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f726ffa(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499770u:goto L726ffa;
case 7499782u:goto L727006;
case 7499789u:goto L72700d;
case 7499794u:goto L727012;
case 7499801u:goto L727019;
case 7499815u:goto L727027;
case 7499822u:goto L72702e;
case 7499824u:goto L727030;
case 7499826u:goto L727032;
case 7499828u:goto L727034;
case 7499836u:goto L72703c;
case 7499837u:goto L72703d;
case 7499841u:goto L727041;
case 7499849u:goto L727049;
case 7499856u:goto L727050;
case 7499861u:goto L727055;
case 7499868u:goto L72705c;
case 7499882u:goto L72706a;
case 7499889u:goto L727071;
case 7499891u:goto L727073;
case 7499893u:goto L727075;
case 7499895u:goto L727077;
case 7499903u:goto L72707f;
default:goto out_flags;}
L726ffa:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499770u);r4=p;}
r0=7781241u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499782u,7499777u);r4=p;pc=t;goto out;}
L727006:steps+=3;
r6=LD(u32,4,(8u+r5),7499782u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727034;
L72700d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7499789u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727034;
L727012:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7499794u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7499801u,7499796u);r4=p;pc=t;goto out;}
L727019:steps+=6;
{u32 x=LD(u32,4,r4,7499801u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7499804u);
{u32 x=LD(u32,4,(4294967292u+r5),7499807u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499807u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727030;
L727027:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499815u);r4=p;}
{u32 t=7497297u,p=r4-4;ST(u32,4,p,7499822u,7499817u);r4=p;pc=t;goto out;}
L72702e:steps+=1;
goto L727032;
L727030:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727032:steps+=1;
ST(u32,4,(0u+r6),r0,7499826u);
L727034:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7499828u);r4=p;}
{u32 x=LD(u32,4,r4,7499830u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499836u,7499831u);r4=p;pc=t;goto out;}
L72703c:steps+=1;
{pc=LD(u32,4,r4,7499836u);r4+=4;goto out;}
L72703d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499837u);r4=p;}
r0=7781278u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499849u,7499844u);r4=p;pc=t;goto out;}
L727041:steps+=3;
r3=2548564086u;
{u32 x=r6,y=r0;r0=x;r6=y;}
{u32 x=LD(u32,4,(0u+r0),7499847u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7499847u);}
L727049:steps+=3;
r6=LD(u32,4,(8u+r5),7499849u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727077;
L727050:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7499856u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727077;
L727055:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7499861u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7499868u,7499863u);r4=p;pc=t;goto out;}
L72705c:steps+=6;
{u32 x=LD(u32,4,r4,7499868u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7499871u);
{u32 x=LD(u32,4,(4294967292u+r5),7499874u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499874u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727073;
L72706a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499882u);r4=p;}
{u32 t=7497381u,p=r4-4;ST(u32,4,p,7499889u,7499884u);r4=p;pc=t;goto out;}
L727071:steps+=1;
goto L727075;
L727073:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727075:steps+=1;
ST(u32,4,(0u+r6),r0,7499893u);
L727077:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7499895u);r4=p;}
{u32 x=LD(u32,4,r4,7499897u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499903u,7499898u);r4=p;pc=t;goto out;}
L72707f:steps+=1;
{pc=LD(u32,4,r4,7499903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499904u:goto L727080;
case 7499916u:goto L72708c;
case 7499923u:goto L727093;
case 7499928u:goto L727098;
case 7499935u:goto L72709f;
case 7499949u:goto L7270ad;
case 7499956u:goto L7270b4;
case 7499958u:goto L7270b6;
case 7499960u:goto L7270b8;
case 7499962u:goto L7270ba;
case 7499970u:goto L7270c2;
default:goto out_flags;}
L727080:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499904u);r4=p;}
r0=7781315u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499916u,7499911u);r4=p;pc=t;goto out;}
L72708c:steps+=3;
r6=LD(u32,4,(8u+r5),7499916u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7270ba;
L727093:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7499923u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7270ba;
L727098:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7499928u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7499935u,7499930u);r4=p;pc=t;goto out;}
L72709f:steps+=6;
{u32 x=LD(u32,4,r4,7499935u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7499938u);
{u32 x=LD(u32,4,(4294967292u+r5),7499941u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7499941u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7270b6;
L7270ad:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499949u);r4=p;}
{u32 t=7497526u,p=r4-4;ST(u32,4,p,7499956u,7499951u);r4=p;pc=t;goto out;}
L7270b4:steps+=1;
goto L7270b8;
L7270b6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7270b8:steps+=1;
ST(u32,4,(0u+r6),r0,7499960u);
L7270ba:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7499970u,7499965u);r4=p;pc=t;goto out;}
L7270c2:steps+=1;
{pc=LD(u32,4,r4,7499970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7270c3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7499971u:goto L7270c3;
case 7499983u:goto L7270cf;
case 7499990u:goto L7270d6;
case 7499995u:goto L7270db;
case 7500002u:goto L7270e2;
case 7500016u:goto L7270f0;
case 7500023u:goto L7270f7;
case 7500025u:goto L7270f9;
case 7500027u:goto L7270fb;
case 7500029u:goto L7270fd;
case 7500037u:goto L727105;
default:goto out_flags;}
L7270c3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7499971u);r4=p;}
r0=7781352u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7499983u,7499978u);r4=p;pc=t;goto out;}
L7270cf:steps+=3;
r6=LD(u32,4,(8u+r5),7499983u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7270fd;
L7270d6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7499990u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7270fd;
L7270db:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7499995u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7500002u,7499997u);r4=p;pc=t;goto out;}
L7270e2:steps+=6;
{u32 x=LD(u32,4,r4,7500002u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7500005u);
{u32 x=LD(u32,4,(4294967292u+r5),7500008u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7500008u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7270f9;
L7270f0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500016u);r4=p;}
{u32 t=7497610u,p=r4-4;ST(u32,4,p,7500023u,7500018u);r4=p;pc=t;goto out;}
L7270f7:steps+=1;
goto L7270fb;
L7270f9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7270fb:steps+=1;
ST(u32,4,(0u+r6),r0,7500027u);
L7270fd:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7500029u);r4=p;}
{u32 x=LD(u32,4,r4,7500031u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7500037u,7500032u);r4=p;pc=t;goto out;}
L727105:steps+=1;
{pc=LD(u32,4,r4,7500037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727106(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7500038u:goto L727106;
case 7500050u:goto L727112;
case 7500057u:goto L727119;
case 7500062u:goto L72711e;
case 7500069u:goto L727125;
case 7500083u:goto L727133;
case 7500090u:goto L72713a;
case 7500092u:goto L72713c;
case 7500094u:goto L72713e;
case 7500096u:goto L727140;
case 7500104u:goto L727148;
default:goto out_flags;}
L727106:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500038u);r4=p;}
r0=7781389u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7500050u,7500045u);r4=p;pc=t;goto out;}
L727112:steps+=3;
r6=LD(u32,4,(8u+r5),7500050u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727140;
L727119:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7500057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727140;
L72711e:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7500062u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7500069u,7500064u);r4=p;pc=t;goto out;}
L727125:steps+=6;
{u32 x=LD(u32,4,r4,7500069u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7500072u);
{u32 x=LD(u32,4,(4294967292u+r5),7500075u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7500075u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72713c;
L727133:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500083u);r4=p;}
{u32 t=7497683u,p=r4-4;ST(u32,4,p,7500090u,7500085u);r4=p;pc=t;goto out;}
L72713a:steps+=1;
goto L72713e;
L72713c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L72713e:steps+=1;
ST(u32,4,(0u+r6),r0,7500094u);
L727140:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7500096u);r4=p;}
{u32 x=LD(u32,4,r4,7500098u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7500104u,7500099u);r4=p;pc=t;goto out;}
L727148:steps+=1;
{pc=LD(u32,4,r4,7500104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727149(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7500105u:goto L727149;
case 7500117u:goto L727155;
case 7500124u:goto L72715c;
case 7500129u:goto L727161;
case 7500136u:goto L727168;
case 7500150u:goto L727176;
case 7500157u:goto L72717d;
case 7500159u:goto L72717f;
case 7500161u:goto L727181;
case 7500163u:goto L727183;
case 7500171u:goto L72718b;
default:goto out_flags;}
L727149:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500105u);r4=p;}
r0=7781426u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7500117u,7500112u);r4=p;pc=t;goto out;}
L727155:steps+=3;
r6=LD(u32,4,(8u+r5),7500117u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727183;
L72715c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7500124u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727183;
L727161:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7500129u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7500136u,7500131u);r4=p;pc=t;goto out;}
L727168:steps+=6;
{u32 x=LD(u32,4,r4,7500136u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7500139u);
{u32 x=LD(u32,4,(4294967292u+r5),7500142u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7500142u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72717f;
L727176:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500150u);r4=p;}
{u32 t=7497767u,p=r4-4;ST(u32,4,p,7500157u,7500152u);r4=p;pc=t;goto out;}
L72717d:steps+=1;
goto L727181;
L72717f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727181:steps+=1;
ST(u32,4,(0u+r6),r0,7500161u);
L727183:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7500163u);r4=p;}
{u32 x=LD(u32,4,r4,7500165u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7500171u,7500166u);r4=p;pc=t;goto out;}
L72718b:steps+=1;
{pc=LD(u32,4,r4,7500171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72718c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7500172u:goto L72718c;
case 7500184u:goto L727198;
case 7500213u:goto L7271b5;
case 7500220u:goto L7271bc;
default:goto out_flags;}
L72718c:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7500172u);r4=p;}
r0=7781461u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7500184u,7500179u);r4=p;pc=t;goto out;}
L727198:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7500186u);
r0=LD(u32,4,(12u+r5),7500189u);
ST(u32,4,(4u+r6),r0,7500192u);
{u32 x=LD(u32,4,(8u+r5),7500195u),p=r4-4;ST(u32,4,p,x,7500195u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7500198u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7500198u);}
ST(u32,4,(0u+r6),7966332u,7500202u);
{u32 t=7497851u,p=r4-4;ST(u32,4,p,7500213u,7500208u);r4=p;pc=t;goto out;}
L7271b5:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7500220u,7500215u);r4=p;pc=t;goto out;}
L7271bc:steps+=1;
{pc=LD(u32,4,r4,7500220u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7271bf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7500223u:goto L7271bf;
case 7500232u:goto L7271c8;
case 7500276u:goto L7271f4;
case 7500285u:goto L7271fd;
case 7500329u:goto L727229;
default:goto out_flags;}
L7271bf:steps+=2;
r0=LD(u32,4,(16u+r1),7500223u);
{pc=LD(u32,4,r4,7500226u);r4+=4;goto out;}
L7271c8:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7500232u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7500235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7500236u);r4=p;}
{u32 x=LD(u32,4,(44u+r5),7500237u),p=r4-4;ST(u32,4,p,x,7500237u);r4=p;}
r0=LD(u32,4,(0u+r1),7500240u);
{u32 x=LD(u32,4,(40u+r5),7500242u),p=r4-4;ST(u32,4,p,x,7500242u);r4=p;}
r6=(24u+r5);
{u32 x=LD(u32,4,(36u+r5),7500248u),p=r4-4;ST(u32,4,p,x,7500248u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500256u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500257u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500258u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500258u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7500264u),p=r4-4;ST(u32,4,p,x,7500264u);r4=p;}
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7500270u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500271u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500271u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500272u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500272u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(20u+r0),7500273u),p=r4-4;ST(u32,4,p,7500276u,7500273u);r4=p;pc=t;goto out;}
L7271f4:steps+=5;
r0=LD(u32,4,(8u+r5),7500276u);
{u32 x=LD(u32,4,r4,7500279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7500280u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7500281u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7500282u);r4+=44;goto out;}
L7271fd:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7500285u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7500288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7500289u);r4=p;}
{u32 x=LD(u32,4,(44u+r5),7500290u),p=r4-4;ST(u32,4,p,x,7500290u);r4=p;}
r0=LD(u32,4,(0u+r1),7500293u);
{u32 x=LD(u32,4,(40u+r5),7500295u),p=r4-4;ST(u32,4,p,x,7500295u);r4=p;}
r6=(24u+r5);
{u32 x=LD(u32,4,(36u+r5),7500301u),p=r4-4;ST(u32,4,p,x,7500301u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500309u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500310u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500311u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500311u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7500317u),p=r4-4;ST(u32,4,p,x,7500317u);r4=p;}
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7500323u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500324u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500325u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500325u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(24u+r0),7500326u),p=r4-4;ST(u32,4,p,7500329u,7500326u);r4=p;pc=t;goto out;}
L727229:steps+=5;
r0=LD(u32,4,(8u+r5),7500329u);
{u32 x=LD(u32,4,r4,7500332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7500333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7500334u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7500335u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727232(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7500338u:goto L727232;
case 7500352u:goto L727240;
default:goto out_flags;}
L727232:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7500338u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966332u,7500341u);
{u32 t=7481841u,p=r4-4;ST(u32,4,p,7500352u,7500347u);r4=p;pc=t;goto out;}
L727240:steps+=3;
ST(u32,4,(0u+r6),7964460u,7500352u);
{u32 x=LD(u32,4,r4,7500358u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7500359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727248(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7500360u:goto L727248;
case 7500368u:goto L727250;
case 7500375u:goto L727257;
case 7500381u:goto L72725d;
case 7500382u:goto L72725e;
case 7500388u:goto L727264;
case 7500441u:goto L727299;
case 7500463u:goto L7272af;
case 7500467u:goto L7272b3;
case 7500477u:goto L7272bd;
case 7500490u:goto L7272ca;
case 7500495u:goto L7272cf;
case 7500501u:goto L7272d5;
case 7500513u:goto L7272e1;
case 7500526u:goto L7272ee;
case 7500531u:goto L7272f3;
case 7500535u:goto L7272f7;
case 7500545u:goto L727301;
case 7500557u:goto L72730d;
case 7500561u:goto L727311;
case 7500568u:goto L727318;
case 7500574u:goto L72731e;
case 7500583u:goto L727327;
case 7500593u:goto L727331;
case 7500597u:goto L727335;
case 7500601u:goto L727339;
case 7500607u:goto L72733f;
case 7500614u:goto L727346;
case 7500620u:goto L72734c;
case 7500627u:goto L727353;
case 7500641u:goto L727361;
case 7500648u:goto L727368;
case 7500664u:goto L727378;
case 7500665u:goto L727379;
case 7500674u:goto L727382;
case 7500684u:goto L72738c;
case 7500688u:goto L727390;
case 7500692u:goto L727394;
case 7500695u:goto L727397;
case 7500722u:goto L7273b2;
case 7500737u:goto L7273c1;
case 7500741u:goto L7273c5;
case 7500742u:goto L7273c6;
case 7500750u:goto L7273ce;
case 7500756u:goto L7273d4;
case 7500761u:goto L7273d9;
case 7500766u:goto L7273de;
case 7500773u:goto L7273e5;
case 7500776u:goto L7273e8;
case 7500791u:goto L7273f7;
case 7500793u:goto L7273f9;
case 7500815u:goto L72740f;
case 7500846u:goto L72742e;
case 7500856u:goto L727438;
case 7500862u:goto L72743e;
case 7500870u:goto L727446;
case 7500880u:goto L727450;
case 7500888u:goto L727458;
case 7500910u:goto L72746e;
case 7500917u:goto L727475;
case 7500920u:goto L727478;
case 7500925u:goto L72747d;
case 7500931u:goto L727483;
case 7500939u:goto L72748b;
case 7500949u:goto L727495;
case 7500957u:goto L72749d;
case 7500976u:goto L7274b0;
case 7500983u:goto L7274b7;
case 7500986u:goto L7274ba;
case 7501004u:goto L7274cc;
case 7501031u:goto L7274e7;
case 7501047u:goto L7274f7;
case 7501063u:goto L727507;
case 7501079u:goto L727517;
case 7501095u:goto L727527;
case 7501111u:goto L727537;
case 7501118u:goto L72753e;
case 7501125u:goto L727545;
case 7501131u:goto L72754b;
case 7501139u:goto L727553;
case 7501149u:goto L72755d;
case 7501155u:goto L727563;
case 7501163u:goto L72756b;
case 7501181u:goto L72757d;
case 7501187u:goto L727583;
case 7501212u:goto L72759c;
case 7501227u:goto L7275ab;
case 7501233u:goto L7275b1;
case 7501258u:goto L7275ca;
case 7501268u:goto L7275d4;
case 7501312u:goto L727600;
case 7501314u:goto L727602;
case 7501358u:goto L72762e;
case 7501365u:goto L727635;
case 7501373u:goto L72763d;
case 7501382u:goto L727646;
case 7501385u:goto L727649;
case 7501391u:goto L72764f;
case 7501399u:goto L727657;
case 7501405u:goto L72765d;
case 7501413u:goto L727665;
case 7501415u:goto L727667;
case 7501421u:goto L72766d;
case 7501429u:goto L727675;
case 7501439u:goto L72767f;
case 7501445u:goto L727685;
case 7501453u:goto L72768d;
case 7501463u:goto L727697;
case 7501469u:goto L72769d;
case 7501477u:goto L7276a5;
case 7501487u:goto L7276af;
case 7501495u:goto L7276b7;
case 7501501u:goto L7276bd;
case 7501509u:goto L7276c5;
case 7501515u:goto L7276cb;
case 7501524u:goto L7276d4;
case 7501530u:goto L7276da;
case 7501538u:goto L7276e2;
case 7501547u:goto L7276eb;
case 7501553u:goto L7276f1;
case 7501561u:goto L7276f9;
case 7501575u:goto L727707;
case 7501581u:goto L72770d;
case 7501587u:goto L727713;
case 7501614u:goto L72772e;
case 7501621u:goto L727735;
case 7501648u:goto L727750;
case 7501657u:goto L727759;
case 7501663u:goto L72775f;
case 7501668u:goto L727764;
case 7501709u:goto L72778d;
case 7501723u:goto L72779b;
case 7501730u:goto L7277a2;
case 7501739u:goto L7277ab;
case 7501742u:goto L7277ae;
case 7501748u:goto L7277b4;
case 7501756u:goto L7277bc;
case 7501762u:goto L7277c2;
case 7501770u:goto L7277ca;
case 7501772u:goto L7277cc;
case 7501778u:goto L7277d2;
case 7501786u:goto L7277da;
case 7501796u:goto L7277e4;
case 7501802u:goto L7277ea;
case 7501810u:goto L7277f2;
case 7501820u:goto L7277fc;
case 7501826u:goto L727802;
case 7501834u:goto L72780a;
case 7501844u:goto L727814;
case 7501852u:goto L72781c;
case 7501858u:goto L727822;
case 7501866u:goto L72782a;
case 7501872u:goto L727830;
case 7501881u:goto L727839;
case 7501887u:goto L72783f;
case 7501895u:goto L727847;
case 7501908u:goto L727854;
case 7501914u:goto L72785a;
case 7501922u:goto L727862;
case 7501940u:goto L727874;
case 7501946u:goto L72787a;
case 7501973u:goto L727895;
case 7501985u:goto L7278a1;
case 7501991u:goto L7278a7;
case 7502018u:goto L7278c2;
case 7502025u:goto L7278c9;
case 7502066u:goto L7278f2;
case 7502068u:goto L7278f4;
case 7502074u:goto L7278fa;
case 7502079u:goto L7278ff;
case 7502120u:goto L727928;
case 7502128u:goto L727930;
case 7502140u:goto L72793c;
case 7502144u:goto L727940;
case 7502147u:goto L727943;
case 7502165u:goto L727955;
case 7502198u:goto L727976;
case 7502212u:goto L727984;
case 7502222u:goto L72798e;
case 7502227u:goto L727993;
case 7502236u:goto L72799c;
case 7502241u:goto L7279a1;
case 7502246u:goto L7279a6;
case 7502255u:goto L7279af;
case 7502274u:goto L7279c2;
case 7502295u:goto L7279d7;
case 7502302u:goto L7279de;
case 7502310u:goto L7279e6;
case 7502318u:goto L7279ee;
case 7502337u:goto L727a01;
case 7502358u:goto L727a16;
case 7502365u:goto L727a1d;
case 7502373u:goto L727a25;
case 7502381u:goto L727a2d;
default:goto out_flags;}
L727248:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7500360u);r4=p;}
r6=r1;
{u32 t=7500338u,p=r4-4;ST(u32,4,p,7500368u,7500363u);r4=p;pc=t;goto out;}
L727250:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7500368u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72725e;
L727257:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7500375u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7500381u,7500376u);r4=p;pc=t;goto out;}
L72725d:steps+=1;
{u32 x=LD(u32,4,r4,7500381u);r4+=4;r1=x;}
L72725e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7500384u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7500385u);r4+=8;goto out;}
L727264:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7500388u);r4=p;}
r5=r4;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7500394u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7500401u);
r0=LD(u32,4,(8u+r5),7500404u);
r1=LD(u32,4,(16u+r5),7500407u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7500410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7500411u);r4=p;}
r6=LD(u32,4,(12u+r5),7500412u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7500415u);r4=p;}
r3=(20u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7500419u);r4=p;}
ST(u32,4,(4294967256u+r5),r1,7500420u);
r1=LD(u32,4,(28u+r5),7500423u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500426u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7500428u);r4=p;}
ST(u32,4,(4294967240u+r5),r1,7500430u);
ST(u32,4,(4294967244u+r5),r3,7500433u);
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7500441u,7500436u);r4=p;pc=t;goto out;}
L727299:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967256u+r5),7500444u),p=r4-4;ST(u32,4,p,x,7500444u);r4=p;}
r0=((r0>>0)&65535u);
r1=r6;
ST(u32,4,(4294967252u+r5),r0,7500452u);
r7=(4294967260u+r5);
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7500463u,7500458u);r4=p;pc=t;goto out;}
L7272af:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727301;
L7272b3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7500467u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500468u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,7500470u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7500477u,7500472u);r4=p;pc=t;goto out;}
L7272bd:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=7491302u,p=r4-4;ST(u32,4,p,7500490u,7500485u);r4=p;pc=t;goto out;}
L7272ca:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7272d5;
L7272cf:steps+=2;
ST(u8,1,(4294967260u+r5),43u,7500495u);
goto L7272f7;
L7272d5:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),7500501u),p=r4-4;ST(u32,4,p,x,7500501u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500504u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7500506u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7500513u,7500508u);r4=p;pc=t;goto out;}
L7272e1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=7491302u,p=r4-4;ST(u32,4,p,7500526u,7500521u);r4=p;pc=t;goto out;}
L7272ee:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727301;
L7272f3:steps+=1;
ST(u8,1,(4294967260u+r5),45u,7500531u);
L7272f7:steps+=3;
r1=r6;
r7=(4294967261u+r5);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7500545u,7500540u);r4=p;pc=t;goto out;}
L727301:steps+=4;
{u32 x=LD(u32,4,(4294967256u+r5),7500545u),p=r4-4;ST(u32,4,p,x,7500545u);r4=p;}
r1=r6;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7500557u,7500552u);r4=p;pc=t;goto out;}
L72730d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727382;
L727311:steps+=2;
r1=r6;
{u32 t=7491302u,p=r4-4;ST(u32,4,p,7500568u,7500563u);r4=p;pc=t;goto out;}
L727318:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967252u+r5),7500568u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727335;
L72731e:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7500583u,7500578u);r4=p;pc=t;goto out;}
L727327:steps+=3;
{u32 x=LD(u32,4,(4294967256u+r5),7500583u),p=r4-4;ST(u32,4,p,x,7500583u);r4=p;}
r1=r6;
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7500593u,7500588u);r4=p;pc=t;goto out;}
L727331:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7500561u;goto out_flags;}goto L727311;}
L727335:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727382;
L727339:steps+=3;
ST(u8,1,(0u+r7),48u,7500601u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L727382;
L72733f:steps+=2;
r1=r6;
{u32 t=7491302u,p=r4-4;ST(u32,4,p,7500614u,7500609u);r4=p;pc=t;goto out;}
L727346:steps+=2;
{u32 x=LD(u16,2,(4294967252u+r5),7500614u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L727390;
L72734c:steps+=2;
r1=r6;
{u32 t=7491302u,p=r4-4;ST(u32,4,p,7500627u,7500622u);r4=p;pc=t;goto out;}
L727353:steps+=5;
r1=LD(u16,2,(4294967252u+r5),7500627u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L727390;
L727361:steps+=2;
r1=r6;
{u32 t=7491302u,p=r4-4;ST(u32,4,p,7500648u,7500643u);r4=p;pc=t;goto out;}
L727368:steps+=7;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967252u+r5),7500650u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r0>>0)&255u),7500655u);
r0=(4294967291u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L727379;
L727378:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L727379:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7500674u,7500669u);r4=p;pc=t;goto out;}
L727382:steps+=3;
{u32 x=LD(u32,4,(4294967256u+r5),7500674u),p=r4-4;ST(u32,4,p,x,7500674u);r4=p;}
r1=r6;
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7500684u,7500679u);r4=p;pc=t;goto out;}
L72738c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7500607u;goto out_flags;}goto L72733f;}
L727390:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727397;
L727394:steps+=1;
r7=(4294967260u+r5);
L727397:steps+=11;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500698u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7500699u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500704u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500710u);r4=p;}
ST(u8,1,(0u+r7),0u,7500711u);
ST(u32,4,(4294967248u+r5),r3,7500714u);
{u32 t=7548099u,p=r4-4;ST(u32,4,p,7500722u,7500717u);r4=p;pc=t;goto out;}
L7273b2:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967256u+r5),7500725u),p=r4-4;ST(u32,4,p,x,7500725u);r4=p;}
r1=r6;
r7=r0;
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7500737u,7500732u);r4=p;pc=t;goto out;}
L7273c1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7273c6;
L7273c5:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7273c6:steps+=3;
r0=(4294967260u+r5);
{u32 x=LD(u32,4,(4294967236u+r5),7500745u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7273e5;
L7273ce:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7500750u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7273e5;
L7273d4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r5),7500756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7273e5;
L7273d9:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7500761u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7273e5;
L7273de:steps+=3;
r0=LD(u32,4,(4294967240u+r5),7500766u);
ST(u32,4,(0u+r0),r7,7500769u);
goto L7273e8;
L7273e5:steps+=1;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7273e8:steps+=7;
r1=LD(u32,4,(4294967292u+r5),7500776u);
{u32 x=LD(u32,4,r4,7500779u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7500780u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7500785u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7500791u,7500786u);r4=p;pc=t;goto out;}
L7273f7:steps+=2;
r4=r5;r5=LD(u32,4,r4,7500791u);r4+=4;
{pc=LD(u32,4,r4,7500792u);r4+=4;goto out;}
L7273f9:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7500793u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7500796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7500797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7500798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7500799u);r4=p;}
r7=r1;
r0=(20u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500805u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500806u);r4=p;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7500808u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7500815u,7500810u);r4=p;pc=t;goto out;}
L72740f:steps+=13;
r3=LD(u32,4,(44u+r5),7500815u);
r0=((r0>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,7500821u);
r0=(8u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500827u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,7500828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500830u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500835u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7500840u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7500846u,7500841u);r4=p;pc=t;goto out;}
L72742e:steps+=4;
r6=LD(u32,4,(40u+r5),7500846u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7500852u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7500852u);}
if(!zf)goto L727475;
L727438:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7500856u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727446;
L72743e:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7500870u,7500865u);r4=p;pc=t;goto out;}
L727446:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(22u+r5),7500870u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967292u+r5),7500874u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727475;
L727450:steps+=2;
r1=(12u+r5);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7500888u,7500883u);r4=p;pc=t;goto out;}
L727458:steps+=10;
r0=(4u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500891u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,7500892u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500894u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500899u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500903u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7500904u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7500910u,7500905u);r4=p;pc=t;goto out;}
L72746e:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7500913u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7500913u);}
goto L727478;
L727475:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7500917u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7500917u);}
L727478:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7500920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7274b7;
L72747d:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7500925u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72748b;
L727483:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7500939u,7500934u);r4=p;pc=t;goto out;}
L72748b:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967292u+r5),7500939u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7500943u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7274b7;
L727495:steps+=2;
r1=(12u+r5);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7500957u,7500952u);r4=p;pc=t;goto out;}
L72749d:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7500957u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,7500958u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7500960u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500965u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7500969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7500970u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7500976u,7500971u);r4=p;pc=t;goto out;}
L7274b0:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7500979u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7500979u);}
goto L7274ba;
L7274b7:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7500983u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7500983u);}
L7274ba:steps+=11;
r0=LD(u32,4,(8u+r5),7500986u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500994u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500994u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500995u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7500996u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7500996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7500997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7500998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7500999u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7501000u);r4+=4;
{pc=LD(u32,4,r4,7501001u);r4+=44;goto out;}
L7274cc:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7501004u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7501010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7501012u);r4=p;}
r7=r1;
r6=(20u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501018u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7501019u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7501021u);r4=p;}
ST(u32,4,(4294967288u+r5),r7,7501023u);
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7501031u,7501026u);r4=p;pc=t;goto out;}
L7274e7:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501031u);r4=p;}
r3=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7501035u);r4=p;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7501037u);r4=p;}
ST(u32,4,(4294967268u+r5),r3,7501039u);
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7501047u,7501042u);r4=p;pc=t;goto out;}
L7274f7:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501047u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7501051u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7501053u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,7501055u);
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7501063u,7501058u);r4=p;pc=t;goto out;}
L727507:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501063u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7501067u);r4=p;}
{u32 x=47u,p=r4-4;ST(u32,4,p,x,7501069u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,7501071u);
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7501079u,7501074u);r4=p;pc=t;goto out;}
L727517:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501079u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7501083u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7501085u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,7501087u);
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7501095u,7501090u);r4=p;pc=t;goto out;}
L727527:steps+=6;
r0=((r0>>0)&65535u);
ST(u32,4,(4294967284u+r5),r0,7501098u);
r0=LD(u32,4,(0u+r7),7501101u);
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=LD(u32,4,(4u+r0),7501108u),p=r4-4;ST(u32,4,p,7501111u,7501108u);r4=p;pc=t;goto out;}
L727537:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7501113u);
if(!zf)goto L727545;
L72753e:steps+=1;
ST(u32,4,(4294967292u+r5),2u,7501118u);
L727545:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727553;
L72754b:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501139u,7501134u);r4=p;pc=t;goto out;}
L727553:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7501139u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L727602;
L72755d:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501149u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72756b;
L727563:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501163u,7501158u);r4=p;pc=t;goto out;}
L72756b:steps+=5;
r1=LD(u16,2,(22u+r5),7501163u);
r0=((r3>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L727602;
L72757d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7501181u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7275ab;
L727583:steps+=11;
r6=LD(u32,4,(44u+r5),7501187u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501193u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7501194u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7501196u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501201u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7501206u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7501212u,7501207u);r4=p;pc=t;goto out;}
L72759c:steps+=5;
r3=LD(u32,4,(40u+r5),7501212u);
{u32 x=LD(u32,4,(0u+r3),7501215u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7501215u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7501220u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7501220u);}
goto L72763d;
L7275ab:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7501227u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7275d4;
L7275b1:steps+=11;
r0=LD(u32,4,(44u+r5),7501233u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501239u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7501240u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7501242u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501247u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7501252u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7501258u,7501253u);r4=p;pc=t;goto out;}
L7275ca:steps+=4;
r3=LD(u32,4,(40u+r5),7501258u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7501264u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7501264u);}
goto L72763d;
L7275d4:steps+=20;
{u32 x=LD(u32,4,(44u+r5),7501268u),p=r4-4;ST(u32,4,p,x,7501268u);r4=p;}
r3=LD(u32,4,(40u+r5),7501271u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7501274u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7501275u),p=r4-4;ST(u32,4,p,x,7501275u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7501278u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7501289u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501290u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501290u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501291u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501291u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7501300u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501301u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501301u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501305u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7501306u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501306u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7500285u,p=r4-4;ST(u32,4,p,7501312u,7501307u);r4=p;pc=t;goto out;}
L727600:steps+=1;
goto L727635;
L727602:steps+=20;
{u32 x=LD(u32,4,(44u+r5),7501314u),p=r4-4;ST(u32,4,p,x,7501314u);r4=p;}
r3=LD(u32,4,(40u+r5),7501317u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7501320u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7501321u),p=r4-4;ST(u32,4,p,x,7501321u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7501324u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7501335u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501336u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501336u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501337u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501337u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7501346u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501347u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501347u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501351u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7501352u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501352u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7500232u,p=r4-4;ST(u32,4,p,7501358u,7501353u);r4=p;pc=t;goto out;}
L72762e:steps+=1;
ST(u32,4,(4294967292u+r5),2u,7501358u);
L727635:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501370u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501371u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501372u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501372u;}LOAD_REGS;LOAD_FLAGS;
L72763d:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7501373u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727930;
L727646:steps+=1;
r6=LD(u32,4,(4294967284u+r5),7501382u);
L727649:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727657;
L72764f:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501399u,7501394u);r4=p;pc=t;goto out;}
L727657:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7501399u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727667;
L72765d:steps+=2;
r1=(12u+r5);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7501413u,7501408u);r4=p;pc=t;goto out;}
L727665:steps+=1;
{if(steps>=X->end){pc=7501385u;goto out_flags;}goto L727649;}
L727667:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501415u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727675;
L72766d:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501429u,7501424u);r4=p;pc=t;goto out;}
L727675:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967280u+r5),7501429u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7501433u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7276af;
L72767f:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501439u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72768d;
L727685:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501453u,7501448u);r4=p;pc=t;goto out;}
L72768d:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967276u+r5),7501453u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7501457u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7276af;
L727697:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7276a5;
L72769d:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501477u,7501472u);r4=p;pc=t;goto out;}
L7276a5:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967272u+r5),7501477u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7501481u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7276b7;
L7276af:steps+=2;
r1=(12u+r5);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7501495u,7501490u);r4=p;pc=t;goto out;}
L7276b7:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7276c5;
L7276bd:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501509u,7501504u);r4=p;pc=t;goto out;}
L7276c5:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7501509u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7501487u;goto out_flags;}goto L7276af;}
L7276cb:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7501515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727930;
L7276d4:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7276e2;
L7276da:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501538u,7501533u);r4=p;pc=t;goto out;}
L7276e2:steps+=3;
r6=LD(u32,4,(4294967268u+r5),7501538u);
{u32 x=LD(u16,2,(22u+r5),7501541u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L727759;
L7276eb:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501547u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7276f9;
L7276f1:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501561u,7501556u);r4=p;pc=t;goto out;}
L7276f9:steps+=5;
r1=LD(u16,2,(22u+r5),7501561u);
r0=((r6>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L727759;
L727707:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7501575u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727735;
L72770d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7501581u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727735;
L727713:steps+=11;
r0=LD(u32,4,(44u+r5),7501587u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501593u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7501594u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7501596u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501601u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501605u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7501606u),p=r4-4;ST(u32,4,p,x,7501606u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7501614u,7501609u);r4=p;pc=t;goto out;}
L72772e:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7501617u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7501617u);}
goto L7277a2;
L727735:steps+=11;
r6=LD(u32,4,(44u+r5),7501621u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501627u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7501628u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7501630u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501635u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501639u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7501640u),p=r4-4;ST(u32,4,p,x,7501640u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7501648u,7501643u);r4=p;pc=t;goto out;}
L727750:steps+=4;
{u32 x=LD(u32,4,(0u+r3),7501648u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7501648u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7501653u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7501653u);}
goto L7277a2;
L727759:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7501657u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727764;
L72775f:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7501663u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7501663u);}
goto L7277a2;
L727764:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7501668u),p=r4-4;ST(u32,4,p,x,7501668u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7501671u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7501674u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7501675u),p=r4-4;ST(u32,4,p,x,7501675u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501686u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501687u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501688u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501688u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7501697u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501698u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501698u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501702u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7501703u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501703u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7500232u,p=r4-4;ST(u32,4,p,7501709u,7501704u);r4=p;pc=t;goto out;}
L72778d:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),7501709u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7501718u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501719u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7501720u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7501720u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L7277a2;
L72779b:steps+=1;
ST(u32,4,(4294967292u+r5),3u,7501723u);
L7277a2:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7501730u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727930;
L7277ab:steps+=1;
r6=LD(u32,4,(4294967284u+r5),7501739u);
L7277ae:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501742u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7277bc;
L7277b4:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501756u,7501751u);r4=p;pc=t;goto out;}
L7277bc:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7501756u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7277cc;
L7277c2:steps+=2;
r1=(12u+r5);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7501770u,7501765u);r4=p;pc=t;goto out;}
L7277ca:steps+=1;
{if(steps>=X->end){pc=7501742u;goto out_flags;}goto L7277ae;}
L7277cc:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7277da;
L7277d2:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501786u,7501781u);r4=p;pc=t;goto out;}
L7277da:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967280u+r5),7501786u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7501790u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727814;
L7277e4:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7277f2;
L7277ea:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501810u,7501805u);r4=p;pc=t;goto out;}
L7277f2:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967276u+r5),7501810u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7501814u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727814;
L7277fc:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72780a;
L727802:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501834u,7501829u);r4=p;pc=t;goto out;}
L72780a:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967272u+r5),7501834u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7501838u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72781c;
L727814:steps+=2;
r1=(12u+r5);
{u32 t=7490378u,p=r4-4;ST(u32,4,p,7501852u,7501847u);r4=p;pc=t;goto out;}
L72781c:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72782a;
L727822:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501866u,7501861u);r4=p;pc=t;goto out;}
L72782a:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7501866u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7501844u;goto out_flags;}goto L727814;}
L727830:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7501872u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727930;
L727839:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727847;
L72783f:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501895u,7501890u);r4=p;pc=t;goto out;}
L727847:steps+=3;
r6=LD(u32,4,(4294967268u+r5),7501895u);
{u32 x=LD(u16,2,(22u+r5),7501898u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7278f4;
L727854:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7501908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727862;
L72785a:steps+=2;
r1=(12u+r5);
{u32 t=7490415u,p=r4-4;ST(u32,4,p,7501922u,7501917u);r4=p;pc=t;goto out;}
L727862:steps+=5;
r1=LD(u16,2,(22u+r5),7501922u);
r0=((r6>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7278f4;
L727874:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7501940u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7278a1;
L72787a:steps+=11;
r6=LD(u32,4,(44u+r5),7501946u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7501952u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7501953u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7501955u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501960u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501964u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7501965u),p=r4-4;ST(u32,4,p,x,7501965u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7501973u,7501968u);r4=p;pc=t;goto out;}
L727895:steps+=4;
{u32 x=LD(u32,4,(0u+r3),7501973u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7501973u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7501978u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7501978u);}
goto L727930;
L7278a1:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7501985u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7278c9;
L7278a7:steps+=11;
r0=LD(u32,4,(44u+r5),7501991u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7501997u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7501998u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7502000u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502005u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502009u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7502010u),p=r4-4;ST(u32,4,p,x,7502010u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7502018u,7502013u);r4=p;pc=t;goto out;}
L7278c2:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7502021u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7502021u);}
goto L727930;
L7278c9:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7502025u),p=r4-4;ST(u32,4,p,x,7502025u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7502028u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7502031u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7502032u),p=r4-4;ST(u32,4,p,x,7502032u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502043u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502044u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502044u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502045u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7502054u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502054u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502055u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502055u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502059u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7502060u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502060u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7500285u,p=r4-4;ST(u32,4,p,7502066u,7502061u);r4=p;pc=t;goto out;}
L7278f2:steps+=1;
goto L727928;
L7278f4:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7502068u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7278ff;
L7278fa:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7502074u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7502074u);}
goto L727930;
L7278ff:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7502079u),p=r4-4;ST(u32,4,p,x,7502079u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7502082u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7502085u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7502086u),p=r4-4;ST(u32,4,p,x,7502086u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502097u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502098u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502098u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502099u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502099u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7502108u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502109u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502109u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502113u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7502114u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502114u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7500232u,p=r4-4;ST(u32,4,p,7502120u,7502115u);r4=p;pc=t;goto out;}
L727928:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502125u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502125u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502126u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502127u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502127u;}LOAD_REGS;LOAD_FLAGS;
L727930:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502131u);r4=p;}
r1=(12u+r5);
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7502140u,7502135u);r4=p;pc=t;goto out;}
L72793c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727943;
L727940:steps+=1;
{u32 x=LD(u32,4,(0u+r3),7502144u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7502144u);}
L727943:steps+=11;
r0=LD(u32,4,(8u+r5),7502147u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502155u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502156u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502157u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502157u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7502158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7502159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7502160u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7502161u);r4+=4;
{pc=LD(u32,4,r4,7502162u);r4+=44;goto out;}
L727955:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7502165u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7502168u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7502169u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502169u);}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502176u);r4=p;}
{u32 x=2035u,p=r4-4;ST(u32,4,p,x,7502177u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502182u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502187u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7502192u);r4=p;}
{u32 t=7500388u,p=r4-4;ST(u32,4,p,7502198u,7502193u);r4=p;pc=t;goto out;}
L727976:steps+=6;
r1=LD(u32,4,(40u+r5),7502198u);
{u32 x=LD(u32,4,(0u+r1),7502201u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7502201u);}
r0=LD(u32,4,(0u+r1),7502203u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7279a1;
L727984:steps+=3;
r2=1900u;
{u32 x=LD(u32,4,(4294967292u+r5),7502217u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L727993;
L72798e:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7502222u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502222u);}
goto L7279a1;
L727993:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7502227u),y=(135u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7279a1;
L72799c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,7502239u);
L7279a1:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7502241u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7279af;
L7279a6:steps+=3;
r0=LD(u32,4,(44u+r5),7502246u);
r1=LD(u32,4,(4294967292u+r5),7502249u);
ST(u32,4,(20u+r0),r1,7502252u);
L7279af:steps+=12;
r0=LD(u32,4,(8u+r5),7502255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7502258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7502259u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502265u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502266u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502267u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502267u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7502268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7502269u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7502270u);r4+=4;
{pc=LD(u32,4,r4,7502271u);r4+=44;goto out;}
L7279c2:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7502274u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8u+r1),7502277u),p=r4-4;ST(u32,4,p,x,7502277u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502285u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502289u);r4=p;}
{u32 t=7493948u,p=r4-4;ST(u32,4,p,7502295u,7502290u);r4=p;pc=t;goto out;}
L7279d7:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7279e6;
L7279de:steps+=3;
r0=LD(u32,4,(40u+r5),7502302u);
{u32 x=LD(u32,4,(0u+r0),7502305u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7502305u);}
goto L7279ee;
L7279e6:steps+=3;
r1=LD(u32,4,(44u+r5),7502310u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r1),r0,7502315u);
L7279ee:steps+=12;
r0=LD(u32,4,(8u+r5),7502318u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7502321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7502322u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502328u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502329u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502330u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502330u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7502331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7502332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7502333u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7502334u);r4+=44;goto out;}
L727a01:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7502337u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(12u+r1),7502340u),p=r4-4;ST(u32,4,p,x,7502340u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502348u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7502352u);r4=p;}
{u32 t=7493948u,p=r4-4;ST(u32,4,p,7502358u,7502353u);r4=p;pc=t;goto out;}
L727a16:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L727a25;
L727a1d:steps+=3;
r0=LD(u32,4,(40u+r5),7502365u);
{u32 x=LD(u32,4,(0u+r0),7502368u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7502368u);}
goto L727a2d;
L727a25:steps+=3;
r1=LD(u32,4,(44u+r5),7502373u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r1),r0,7502378u);
L727a2d:steps+=12;
r0=LD(u32,4,(8u+r5),7502381u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7502384u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7502385u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502391u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502392u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502393u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502393u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7502394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7502395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7502396u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7502397u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502400u:goto L727a40;
case 7502412u:goto L727a4c;
case 7502419u:goto L727a53;
case 7502424u:goto L727a58;
case 7502431u:goto L727a5f;
case 7502445u:goto L727a6d;
case 7502452u:goto L727a74;
case 7502454u:goto L727a76;
case 7502456u:goto L727a78;
case 7502458u:goto L727a7a;
case 7502466u:goto L727a82;
default:goto out_flags;}
L727a40:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502400u);r4=p;}
r0=7781498u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7502412u,7502407u);r4=p;pc=t;goto out;}
L727a4c:steps+=3;
r6=LD(u32,4,(8u+r5),7502412u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727a7a;
L727a53:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7502419u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727a7a;
L727a58:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7502424u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7502431u,7502426u);r4=p;pc=t;goto out;}
L727a5f:steps+=6;
{u32 x=LD(u32,4,r4,7502431u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7502434u);
{u32 x=LD(u32,4,(4294967292u+r5),7502437u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502437u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727a76;
L727a6d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502445u);r4=p;}
{u32 t=7497970u,p=r4-4;ST(u32,4,p,7502452u,7502447u);r4=p;pc=t;goto out;}
L727a74:steps+=1;
goto L727a78;
L727a76:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727a78:steps+=1;
ST(u32,4,(0u+r6),r0,7502456u);
L727a7a:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7502458u);r4=p;}
{u32 x=LD(u32,4,r4,7502460u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7502466u,7502461u);r4=p;pc=t;goto out;}
L727a82:steps+=1;
{pc=LD(u32,4,r4,7502466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727a83(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502467u:goto L727a83;
case 7502479u:goto L727a8f;
case 7502486u:goto L727a96;
case 7502491u:goto L727a9b;
case 7502498u:goto L727aa2;
case 7502512u:goto L727ab0;
case 7502519u:goto L727ab7;
case 7502521u:goto L727ab9;
case 7502523u:goto L727abb;
case 7502525u:goto L727abd;
case 7502533u:goto L727ac5;
default:goto out_flags;}
L727a83:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502467u);r4=p;}
r0=7781535u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7502479u,7502474u);r4=p;pc=t;goto out;}
L727a8f:steps+=3;
r6=LD(u32,4,(8u+r5),7502479u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727abd;
L727a96:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7502486u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727abd;
L727a9b:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7502491u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7502498u,7502493u);r4=p;pc=t;goto out;}
L727aa2:steps+=6;
{u32 x=LD(u32,4,r4,7502498u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7502501u);
{u32 x=LD(u32,4,(4294967292u+r5),7502504u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502504u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727ab9;
L727ab0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502512u);r4=p;}
{u32 t=7498054u,p=r4-4;ST(u32,4,p,7502519u,7502514u);r4=p;pc=t;goto out;}
L727ab7:steps+=1;
goto L727abb;
L727ab9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727abb:steps+=1;
ST(u32,4,(0u+r6),r0,7502523u);
L727abd:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7502525u);r4=p;}
{u32 x=LD(u32,4,r4,7502527u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7502533u,7502528u);r4=p;pc=t;goto out;}
L727ac5:steps+=1;
{pc=LD(u32,4,r4,7502533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727ac6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502534u:goto L727ac6;
case 7502546u:goto L727ad2;
case 7502553u:goto L727ad9;
case 7502558u:goto L727ade;
case 7502565u:goto L727ae5;
case 7502579u:goto L727af3;
case 7502586u:goto L727afa;
case 7502588u:goto L727afc;
case 7502590u:goto L727afe;
case 7502592u:goto L727b00;
case 7502600u:goto L727b08;
default:goto out_flags;}
L727ac6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502534u);r4=p;}
r0=7781572u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7502546u,7502541u);r4=p;pc=t;goto out;}
L727ad2:steps+=3;
r6=LD(u32,4,(8u+r5),7502546u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727b00;
L727ad9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7502553u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727b00;
L727ade:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7502558u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7502565u,7502560u);r4=p;pc=t;goto out;}
L727ae5:steps+=6;
{u32 x=LD(u32,4,r4,7502565u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7502568u);
{u32 x=LD(u32,4,(4294967292u+r5),7502571u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502571u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727afc;
L727af3:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502579u);r4=p;}
{u32 t=7498138u,p=r4-4;ST(u32,4,p,7502586u,7502581u);r4=p;pc=t;goto out;}
L727afa:steps+=1;
goto L727afe;
L727afc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727afe:steps+=1;
ST(u32,4,(0u+r6),r0,7502590u);
L727b00:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7502592u);r4=p;}
{u32 x=LD(u32,4,r4,7502594u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7502600u,7502595u);r4=p;pc=t;goto out;}
L727b08:steps+=1;
{pc=LD(u32,4,r4,7502600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727b09(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502601u:goto L727b09;
case 7502613u:goto L727b15;
case 7502620u:goto L727b1c;
case 7502625u:goto L727b21;
case 7502632u:goto L727b28;
case 7502646u:goto L727b36;
case 7502653u:goto L727b3d;
case 7502655u:goto L727b3f;
case 7502657u:goto L727b41;
case 7502659u:goto L727b43;
case 7502667u:goto L727b4b;
default:goto out_flags;}
L727b09:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502601u);r4=p;}
r0=7781609u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7502613u,7502608u);r4=p;pc=t;goto out;}
L727b15:steps+=3;
r6=LD(u32,4,(8u+r5),7502613u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727b43;
L727b1c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7502620u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727b43;
L727b21:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7502625u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7502632u,7502627u);r4=p;pc=t;goto out;}
L727b28:steps+=6;
{u32 x=LD(u32,4,r4,7502632u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7502635u);
{u32 x=LD(u32,4,(4294967292u+r5),7502638u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502638u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727b3f;
L727b36:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502646u);r4=p;}
{u32 t=7498283u,p=r4-4;ST(u32,4,p,7502653u,7502648u);r4=p;pc=t;goto out;}
L727b3d:steps+=1;
goto L727b41;
L727b3f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727b41:steps+=1;
ST(u32,4,(0u+r6),r0,7502657u);
L727b43:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7502667u,7502662u);r4=p;pc=t;goto out;}
L727b4b:steps+=1;
{pc=LD(u32,4,r4,7502667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727b4c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502668u:goto L727b4c;
case 7502680u:goto L727b58;
case 7502687u:goto L727b5f;
case 7502692u:goto L727b64;
case 7502699u:goto L727b6b;
case 7502713u:goto L727b79;
case 7502720u:goto L727b80;
case 7502722u:goto L727b82;
case 7502724u:goto L727b84;
case 7502726u:goto L727b86;
case 7502734u:goto L727b8e;
default:goto out_flags;}
L727b4c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502668u);r4=p;}
r0=7781646u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7502680u,7502675u);r4=p;pc=t;goto out;}
L727b58:steps+=3;
r6=LD(u32,4,(8u+r5),7502680u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727b86;
L727b5f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7502687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727b86;
L727b64:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7502692u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7502699u,7502694u);r4=p;pc=t;goto out;}
L727b6b:steps+=6;
{u32 x=LD(u32,4,r4,7502699u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7502702u);
{u32 x=LD(u32,4,(4294967292u+r5),7502705u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502705u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727b82;
L727b79:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502713u);r4=p;}
{u32 t=7498367u,p=r4-4;ST(u32,4,p,7502720u,7502715u);r4=p;pc=t;goto out;}
L727b80:steps+=1;
goto L727b84;
L727b82:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727b84:steps+=1;
ST(u32,4,(0u+r6),r0,7502724u);
L727b86:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7502726u);r4=p;}
{u32 x=LD(u32,4,r4,7502728u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7502734u,7502729u);r4=p;pc=t;goto out;}
L727b8e:steps+=1;
{pc=LD(u32,4,r4,7502734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727b8f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502735u:goto L727b8f;
case 7502747u:goto L727b9b;
case 7502754u:goto L727ba2;
case 7502759u:goto L727ba7;
case 7502766u:goto L727bae;
case 7502780u:goto L727bbc;
case 7502787u:goto L727bc3;
case 7502789u:goto L727bc5;
case 7502791u:goto L727bc7;
case 7502793u:goto L727bc9;
case 7502801u:goto L727bd1;
default:goto out_flags;}
L727b8f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502735u);r4=p;}
r0=7781683u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7502747u,7502742u);r4=p;pc=t;goto out;}
L727b9b:steps+=3;
r6=LD(u32,4,(8u+r5),7502747u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727bc9;
L727ba2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7502754u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727bc9;
L727ba7:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7502759u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7502766u,7502761u);r4=p;pc=t;goto out;}
L727bae:steps+=6;
{u32 x=LD(u32,4,r4,7502766u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7502769u);
{u32 x=LD(u32,4,(4294967292u+r5),7502772u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502772u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727bc5;
L727bbc:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502780u);r4=p;}
{u32 t=7498440u,p=r4-4;ST(u32,4,p,7502787u,7502782u);r4=p;pc=t;goto out;}
L727bc3:steps+=1;
goto L727bc7;
L727bc5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727bc7:steps+=1;
ST(u32,4,(0u+r6),r0,7502791u);
L727bc9:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7502793u);r4=p;}
{u32 x=LD(u32,4,r4,7502795u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7502801u,7502796u);r4=p;pc=t;goto out;}
L727bd1:steps+=1;
{pc=LD(u32,4,r4,7502801u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727bd2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502802u:goto L727bd2;
case 7502814u:goto L727bde;
case 7502821u:goto L727be5;
case 7502826u:goto L727bea;
case 7502833u:goto L727bf1;
case 7502847u:goto L727bff;
case 7502854u:goto L727c06;
case 7502856u:goto L727c08;
case 7502858u:goto L727c0a;
case 7502860u:goto L727c0c;
case 7502868u:goto L727c14;
default:goto out_flags;}
L727bd2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502802u);r4=p;}
r0=7781720u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7502814u,7502809u);r4=p;pc=t;goto out;}
L727bde:steps+=3;
r6=LD(u32,4,(8u+r5),7502814u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727c0c;
L727be5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7502821u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727c0c;
L727bea:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7502826u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7502833u,7502828u);r4=p;pc=t;goto out;}
L727bf1:steps+=6;
{u32 x=LD(u32,4,r4,7502833u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7502836u);
{u32 x=LD(u32,4,(4294967292u+r5),7502839u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502839u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727c08;
L727bff:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7502847u);r4=p;}
{u32 t=7498524u,p=r4-4;ST(u32,4,p,7502854u,7502849u);r4=p;pc=t;goto out;}
L727c06:steps+=1;
goto L727c0a;
L727c08:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L727c0a:steps+=1;
ST(u32,4,(0u+r6),r0,7502858u);
L727c0c:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7502860u);r4=p;}
{u32 x=LD(u32,4,r4,7502862u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7502868u,7502863u);r4=p;pc=t;goto out;}
L727c14:steps+=1;
{pc=LD(u32,4,r4,7502868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727c15(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502869u:goto L727c15;
case 7502881u:goto L727c21;
case 7502910u:goto L727c3e;
case 7502917u:goto L727c45;
default:goto out_flags;}
L727c15:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7502869u);r4=p;}
r0=7781755u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7502881u,7502876u);r4=p;pc=t;goto out;}
L727c21:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7502883u);
r0=LD(u32,4,(12u+r5),7502886u);
ST(u32,4,(4u+r6),r0,7502889u);
{u32 x=LD(u32,4,(8u+r5),7502892u),p=r4-4;ST(u32,4,p,x,7502892u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7502895u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7502895u);}
ST(u32,4,(0u+r6),7966364u,7502899u);
{u32 t=7498608u,p=r4-4;ST(u32,4,p,7502910u,7502905u);r4=p;pc=t;goto out;}
L727c3e:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7502917u,7502912u);r4=p;pc=t;goto out;}
L727c45:steps+=1;
{pc=LD(u32,4,r4,7502917u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727c48(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7502920u:goto L727c48;
case 7502929u:goto L727c51;
case 7502973u:goto L727c7d;
case 7502982u:goto L727c86;
case 7503026u:goto L727cb2;
default:goto out_flags;}
L727c48:steps+=2;
r0=LD(u32,4,(16u+r1),7502920u);
{pc=LD(u32,4,r4,7502923u);r4+=4;goto out;}
L727c51:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7502929u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7502932u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7502933u);r4=p;}
{u32 x=LD(u32,4,(44u+r5),7502934u),p=r4-4;ST(u32,4,p,x,7502934u);r4=p;}
r0=LD(u32,4,(0u+r1),7502937u);
{u32 x=LD(u32,4,(40u+r5),7502939u),p=r4-4;ST(u32,4,p,x,7502939u);r4=p;}
r6=(24u+r5);
{u32 x=LD(u32,4,(36u+r5),7502945u),p=r4-4;ST(u32,4,p,x,7502945u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502953u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502954u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502955u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502955u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7502961u),p=r4-4;ST(u32,4,p,x,7502961u);r4=p;}
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7502967u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502968u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7502969u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7502969u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(20u+r0),7502970u),p=r4-4;ST(u32,4,p,7502973u,7502970u);r4=p;pc=t;goto out;}
L727c7d:steps+=5;
r0=LD(u32,4,(8u+r5),7502973u);
{u32 x=LD(u32,4,r4,7502976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7502977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7502978u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7502979u);r4+=44;goto out;}
L727c86:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7502982u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7502985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7502986u);r4=p;}
{u32 x=LD(u32,4,(44u+r5),7502987u),p=r4-4;ST(u32,4,p,x,7502987u);r4=p;}
r0=LD(u32,4,(0u+r1),7502990u);
{u32 x=LD(u32,4,(40u+r5),7502992u),p=r4-4;ST(u32,4,p,x,7502992u);r4=p;}
r6=(24u+r5);
{u32 x=LD(u32,4,(36u+r5),7502998u),p=r4-4;ST(u32,4,p,x,7502998u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503006u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503007u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503007u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503008u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503008u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7503014u),p=r4-4;ST(u32,4,p,x,7503014u);r4=p;}
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7503020u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503021u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503022u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503022u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(24u+r0),7503023u),p=r4-4;ST(u32,4,p,7503026u,7503023u);r4=p;pc=t;goto out;}
L727cb2:steps+=5;
r0=LD(u32,4,(8u+r5),7503026u);
{u32 x=LD(u32,4,r4,7503029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7503030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7503031u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7503032u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727cbb(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7503035u:goto L727cbb;
case 7503049u:goto L727cc9;
default:goto out_flags;}
L727cbb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503035u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966364u,7503038u);
{u32 t=7482029u,p=r4-4;ST(u32,4,p,7503049u,7503044u);r4=p;pc=t;goto out;}
L727cc9:steps+=3;
ST(u32,4,(0u+r6),7964460u,7503049u);
{u32 x=LD(u32,4,r4,7503055u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7503056u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f727cd1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7503057u:goto L727cd1;
case 7503065u:goto L727cd9;
case 7503072u:goto L727ce0;
case 7503078u:goto L727ce6;
case 7503079u:goto L727ce7;
case 7503085u:goto L727ced;
case 7503138u:goto L727d22;
case 7503160u:goto L727d38;
case 7503164u:goto L727d3c;
case 7503174u:goto L727d46;
case 7503187u:goto L727d53;
case 7503192u:goto L727d58;
case 7503198u:goto L727d5e;
case 7503210u:goto L727d6a;
case 7503223u:goto L727d77;
case 7503228u:goto L727d7c;
case 7503232u:goto L727d80;
case 7503242u:goto L727d8a;
case 7503254u:goto L727d96;
case 7503258u:goto L727d9a;
case 7503265u:goto L727da1;
case 7503271u:goto L727da7;
case 7503280u:goto L727db0;
case 7503290u:goto L727dba;
case 7503294u:goto L727dbe;
case 7503298u:goto L727dc2;
case 7503304u:goto L727dc8;
case 7503311u:goto L727dcf;
case 7503317u:goto L727dd5;
case 7503324u:goto L727ddc;
case 7503338u:goto L727dea;
case 7503345u:goto L727df1;
case 7503361u:goto L727e01;
case 7503362u:goto L727e02;
case 7503371u:goto L727e0b;
case 7503381u:goto L727e15;
case 7503385u:goto L727e19;
case 7503389u:goto L727e1d;
case 7503392u:goto L727e20;
case 7503419u:goto L727e3b;
case 7503434u:goto L727e4a;
case 7503438u:goto L727e4e;
case 7503439u:goto L727e4f;
case 7503447u:goto L727e57;
case 7503453u:goto L727e5d;
case 7503458u:goto L727e62;
case 7503463u:goto L727e67;
case 7503470u:goto L727e6e;
case 7503473u:goto L727e71;
case 7503488u:goto L727e80;
case 7503490u:goto L727e82;
case 7503512u:goto L727e98;
case 7503543u:goto L727eb7;
case 7503553u:goto L727ec1;
case 7503559u:goto L727ec7;
case 7503567u:goto L727ecf;
case 7503577u:goto L727ed9;
case 7503585u:goto L727ee1;
case 7503607u:goto L727ef7;
case 7503614u:goto L727efe;
case 7503617u:goto L727f01;
case 7503622u:goto L727f06;
case 7503628u:goto L727f0c;
case 7503636u:goto L727f14;
case 7503646u:goto L727f1e;
case 7503654u:goto L727f26;
case 7503673u:goto L727f39;
case 7503680u:goto L727f40;
case 7503683u:goto L727f43;
case 7503701u:goto L727f55;
case 7503728u:goto L727f70;
case 7503744u:goto L727f80;
case 7503760u:goto L727f90;
case 7503776u:goto L727fa0;
case 7503792u:goto L727fb0;
case 7503808u:goto L727fc0;
case 7503815u:goto L727fc7;
case 7503822u:goto L727fce;
case 7503828u:goto L727fd4;
case 7503836u:goto L727fdc;
case 7503846u:goto L727fe6;
case 7503852u:goto L727fec;
case 7503860u:goto L727ff4;
case 7503878u:goto L728006;
case 7503884u:goto L72800c;
case 7503909u:goto L728025;
case 7503924u:goto L728034;
case 7503930u:goto L72803a;
case 7503955u:goto L728053;
case 7503965u:goto L72805d;
case 7504009u:goto L728089;
case 7504011u:goto L72808b;
case 7504055u:goto L7280b7;
case 7504062u:goto L7280be;
case 7504070u:goto L7280c6;
case 7504079u:goto L7280cf;
case 7504082u:goto L7280d2;
case 7504088u:goto L7280d8;
case 7504096u:goto L7280e0;
case 7504102u:goto L7280e6;
case 7504110u:goto L7280ee;
case 7504112u:goto L7280f0;
case 7504118u:goto L7280f6;
case 7504126u:goto L7280fe;
case 7504136u:goto L728108;
case 7504142u:goto L72810e;
case 7504150u:goto L728116;
case 7504160u:goto L728120;
case 7504166u:goto L728126;
case 7504174u:goto L72812e;
case 7504184u:goto L728138;
case 7504192u:goto L728140;
case 7504198u:goto L728146;
case 7504206u:goto L72814e;
case 7504212u:goto L728154;
case 7504221u:goto L72815d;
case 7504227u:goto L728163;
case 7504235u:goto L72816b;
case 7504244u:goto L728174;
case 7504250u:goto L72817a;
case 7504258u:goto L728182;
case 7504272u:goto L728190;
case 7504278u:goto L728196;
case 7504284u:goto L72819c;
case 7504311u:goto L7281b7;
case 7504318u:goto L7281be;
case 7504345u:goto L7281d9;
case 7504354u:goto L7281e2;
case 7504360u:goto L7281e8;
case 7504365u:goto L7281ed;
case 7504406u:goto L728216;
case 7504420u:goto L728224;
case 7504427u:goto L72822b;
case 7504436u:goto L728234;
case 7504439u:goto L728237;
case 7504445u:goto L72823d;
case 7504453u:goto L728245;
case 7504459u:goto L72824b;
case 7504467u:goto L728253;
case 7504469u:goto L728255;
case 7504475u:goto L72825b;
case 7504483u:goto L728263;
case 7504493u:goto L72826d;
case 7504499u:goto L728273;
case 7504507u:goto L72827b;
case 7504517u:goto L728285;
case 7504523u:goto L72828b;
case 7504531u:goto L728293;
case 7504541u:goto L72829d;
case 7504549u:goto L7282a5;
case 7504555u:goto L7282ab;
case 7504563u:goto L7282b3;
case 7504569u:goto L7282b9;
case 7504578u:goto L7282c2;
case 7504584u:goto L7282c8;
case 7504592u:goto L7282d0;
case 7504605u:goto L7282dd;
case 7504611u:goto L7282e3;
case 7504619u:goto L7282eb;
case 7504637u:goto L7282fd;
case 7504643u:goto L728303;
case 7504670u:goto L72831e;
case 7504682u:goto L72832a;
case 7504688u:goto L728330;
case 7504715u:goto L72834b;
case 7504722u:goto L728352;
case 7504763u:goto L72837b;
case 7504765u:goto L72837d;
case 7504771u:goto L728383;
case 7504776u:goto L728388;
case 7504817u:goto L7283b1;
case 7504825u:goto L7283b9;
case 7504837u:goto L7283c5;
case 7504841u:goto L7283c9;
case 7504844u:goto L7283cc;
default:goto out_flags;}
L727cd1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503057u);r4=p;}
r6=r1;
{u32 t=7503035u,p=r4-4;ST(u32,4,p,7503065u,7503060u);r4=p;pc=t;goto out;}
L727cd9:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7503065u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727ce7;
L727ce0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503072u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7503078u,7503073u);r4=p;pc=t;goto out;}
L727ce6:steps+=1;
{u32 x=LD(u32,4,r4,7503078u);r4+=4;r1=x;}
L727ce7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7503081u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7503082u);r4+=8;goto out;}
L727ced:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7503085u);r4=p;}
r5=r4;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7503091u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7503098u);
r0=LD(u32,4,(8u+r5),7503101u);
r1=LD(u32,4,(16u+r5),7503104u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7503107u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503108u);r4=p;}
r6=LD(u32,4,(12u+r5),7503109u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7503112u);r4=p;}
r3=(20u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7503116u);r4=p;}
ST(u32,4,(4294967256u+r5),r1,7503117u);
r1=LD(u32,4,(28u+r5),7503120u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503123u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7503125u);r4=p;}
ST(u32,4,(4294967240u+r5),r1,7503127u);
ST(u32,4,(4294967244u+r5),r3,7503130u);
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503138u,7503133u);r4=p;pc=t;goto out;}
L727d22:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967256u+r5),7503141u),p=r4-4;ST(u32,4,p,x,7503141u);r4=p;}
r0=((r0>>0)&65535u);
r1=r6;
ST(u32,4,(4294967252u+r5),r0,7503149u);
r7=(4294967260u+r5);
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7503160u,7503155u);r4=p;pc=t;goto out;}
L727d38:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727d8a;
L727d3c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7503164u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503165u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,7503167u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503174u,7503169u);r4=p;pc=t;goto out;}
L727d46:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=7491334u,p=r4-4;ST(u32,4,p,7503187u,7503182u);r4=p;pc=t;goto out;}
L727d53:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727d5e;
L727d58:steps+=2;
ST(u8,1,(4294967260u+r5),43u,7503192u);
goto L727d80;
L727d5e:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),7503198u),p=r4-4;ST(u32,4,p,x,7503198u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503201u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7503203u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503210u,7503205u);r4=p;pc=t;goto out;}
L727d6a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 t=7491334u,p=r4-4;ST(u32,4,p,7503223u,7503218u);r4=p;pc=t;goto out;}
L727d77:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727d8a;
L727d7c:steps+=1;
ST(u8,1,(4294967260u+r5),45u,7503228u);
L727d80:steps+=3;
r1=r6;
r7=(4294967261u+r5);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7503242u,7503237u);r4=p;pc=t;goto out;}
L727d8a:steps+=4;
{u32 x=LD(u32,4,(4294967256u+r5),7503242u),p=r4-4;ST(u32,4,p,x,7503242u);r4=p;}
r1=r6;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7503254u,7503249u);r4=p;pc=t;goto out;}
L727d96:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727e0b;
L727d9a:steps+=2;
r1=r6;
{u32 t=7491334u,p=r4-4;ST(u32,4,p,7503265u,7503260u);r4=p;pc=t;goto out;}
L727da1:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967252u+r5),7503265u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727dbe;
L727da7:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7503280u,7503275u);r4=p;pc=t;goto out;}
L727db0:steps+=3;
{u32 x=LD(u32,4,(4294967256u+r5),7503280u),p=r4-4;ST(u32,4,p,x,7503280u);r4=p;}
r1=r6;
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7503290u,7503285u);r4=p;pc=t;goto out;}
L727dba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7503258u;goto out_flags;}goto L727d9a;}
L727dbe:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727e0b;
L727dc2:steps+=3;
ST(u8,1,(0u+r7),48u,7503298u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L727e0b;
L727dc8:steps+=2;
r1=r6;
{u32 t=7491334u,p=r4-4;ST(u32,4,p,7503311u,7503306u);r4=p;pc=t;goto out;}
L727dcf:steps+=2;
{u32 x=LD(u16,2,(4294967252u+r5),7503311u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L727e19;
L727dd5:steps+=2;
r1=r6;
{u32 t=7491334u,p=r4-4;ST(u32,4,p,7503324u,7503319u);r4=p;pc=t;goto out;}
L727ddc:steps+=5;
r1=LD(u16,2,(4294967252u+r5),7503324u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L727e19;
L727dea:steps+=2;
r1=r6;
{u32 t=7491334u,p=r4-4;ST(u32,4,p,7503345u,7503340u);r4=p;pc=t;goto out;}
L727df1:steps+=7;
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967252u+r5),7503347u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r0>>0)&255u),7503352u);
r0=(4294967291u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L727e02;
L727e01:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L727e02:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7503371u,7503366u);r4=p;pc=t;goto out;}
L727e0b:steps+=3;
{u32 x=LD(u32,4,(4294967256u+r5),7503371u),p=r4-4;ST(u32,4,p,x,7503371u);r4=p;}
r1=r6;
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7503381u,7503376u);r4=p;pc=t;goto out;}
L727e15:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7503304u;goto out_flags;}goto L727dc8;}
L727e19:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727e20;
L727e1d:steps+=1;
r7=(4294967260u+r5);
L727e20:steps+=11;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503395u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7503396u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503401u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503407u);r4=p;}
ST(u8,1,(0u+r7),0u,7503408u);
ST(u32,4,(4294967248u+r5),r3,7503411u);
{u32 t=7548099u,p=r4-4;ST(u32,4,p,7503419u,7503414u);r4=p;pc=t;goto out;}
L727e3b:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967256u+r5),7503422u),p=r4-4;ST(u32,4,p,x,7503422u);r4=p;}
r1=r6;
r7=r0;
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7503434u,7503429u);r4=p;pc=t;goto out;}
L727e4a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727e4f;
L727e4e:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L727e4f:steps+=3;
r0=(4294967260u+r5);
{u32 x=LD(u32,4,(4294967236u+r5),7503442u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L727e6e;
L727e57:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7503447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727e6e;
L727e5d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r5),7503453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L727e6e;
L727e62:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7503458u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L727e6e;
L727e67:steps+=3;
r0=LD(u32,4,(4294967240u+r5),7503463u);
ST(u32,4,(0u+r0),r7,7503466u);
goto L727e71;
L727e6e:steps+=1;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L727e71:steps+=7;
r1=LD(u32,4,(4294967292u+r5),7503473u);
{u32 x=LD(u32,4,r4,7503476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7503477u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7503482u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7503488u,7503483u);r4=p;pc=t;goto out;}
L727e80:steps+=2;
r4=r5;r5=LD(u32,4,r4,7503488u);r4+=4;
{pc=LD(u32,4,r4,7503489u);r4+=4;goto out;}
L727e82:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7503490u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7503493u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7503494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503495u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7503496u);r4=p;}
r7=r1;
r0=(20u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503502u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503503u);r4=p;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7503505u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503512u,7503507u);r4=p;pc=t;goto out;}
L727e98:steps+=13;
r3=LD(u32,4,(44u+r5),7503512u);
r0=((r0>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,7503518u);
r0=(8u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503524u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,7503525u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503527u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503532u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7503537u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7503543u,7503538u);r4=p;pc=t;goto out;}
L727eb7:steps+=4;
r6=LD(u32,4,(40u+r5),7503543u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7503549u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7503549u);}
if(!zf)goto L727efe;
L727ec1:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7503553u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727ecf;
L727ec7:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7503567u,7503562u);r4=p;pc=t;goto out;}
L727ecf:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(22u+r5),7503567u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967292u+r5),7503571u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727efe;
L727ed9:steps+=2;
r1=(12u+r5);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7503585u,7503580u);r4=p;pc=t;goto out;}
L727ee1:steps+=10;
r0=(4u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503588u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,7503589u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503591u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503596u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7503601u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7503607u,7503602u);r4=p;pc=t;goto out;}
L727ef7:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7503610u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7503610u);}
goto L727f01;
L727efe:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7503614u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7503614u);}
L727f01:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7503617u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727f40;
L727f06:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7503622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727f14;
L727f0c:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7503636u,7503631u);r4=p;pc=t;goto out;}
L727f14:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967292u+r5),7503636u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7503640u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727f40;
L727f1e:steps+=2;
r1=(12u+r5);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7503654u,7503649u);r4=p;pc=t;goto out;}
L727f26:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7503654u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,7503655u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503657u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503662u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7503667u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7503673u,7503668u);r4=p;pc=t;goto out;}
L727f39:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7503676u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7503676u);}
goto L727f43;
L727f40:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7503680u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7503680u);}
L727f43:steps+=11;
r0=LD(u32,4,(8u+r5),7503683u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503691u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503692u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503692u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503693u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503693u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7503694u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7503695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7503696u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7503697u);r4+=4;
{pc=LD(u32,4,r4,7503698u);r4+=44;goto out;}
L727f55:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7503701u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7503707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7503709u);r4=p;}
r7=r1;
r6=(20u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503715u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503716u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7503718u);r4=p;}
ST(u32,4,(4294967288u+r5),r7,7503720u);
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503728u,7503723u);r4=p;pc=t;goto out;}
L727f70:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503728u);r4=p;}
r3=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503732u);r4=p;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7503734u);r4=p;}
ST(u32,4,(4294967268u+r5),r3,7503736u);
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503744u,7503739u);r4=p;pc=t;goto out;}
L727f80:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503744u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503748u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7503750u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,7503752u);
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503760u,7503755u);r4=p;pc=t;goto out;}
L727f90:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503760u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503764u);r4=p;}
{u32 x=47u,p=r4-4;ST(u32,4,p,x,7503766u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,7503768u);
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503776u,7503771u);r4=p;pc=t;goto out;}
L727fa0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503776u);r4=p;}
r0=((r0>>0)&65535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7503780u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7503782u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,7503784u);
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7503792u,7503787u);r4=p;pc=t;goto out;}
L727fb0:steps+=6;
r0=((r0>>0)&65535u);
ST(u32,4,(4294967284u+r5),r0,7503795u);
r0=LD(u32,4,(0u+r7),7503798u);
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=LD(u32,4,(4u+r0),7503805u),p=r4-4;ST(u32,4,p,7503808u,7503805u);r4=p;pc=t;goto out;}
L727fc0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7503810u);
if(!zf)goto L727fce;
L727fc7:steps+=1;
ST(u32,4,(4294967292u+r5),2u,7503815u);
L727fce:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7503822u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727fdc;
L727fd4:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7503836u,7503831u);r4=p;pc=t;goto out;}
L727fdc:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7503836u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72808b;
L727fe6:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7503846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L727ff4;
L727fec:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7503860u,7503855u);r4=p;pc=t;goto out;}
L727ff4:steps+=5;
r1=LD(u16,2,(22u+r5),7503860u);
r0=((r3>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L72808b;
L728006:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7503878u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728034;
L72800c:steps+=11;
r6=LD(u32,4,(44u+r5),7503884u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7503890u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7503891u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7503893u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503898u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503902u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7503903u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7503909u,7503904u);r4=p;pc=t;goto out;}
L728025:steps+=5;
r3=LD(u32,4,(40u+r5),7503909u);
{u32 x=LD(u32,4,(0u+r3),7503912u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7503912u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7503917u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7503917u);}
goto L7280c6;
L728034:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7503924u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72805d;
L72803a:steps+=11;
r0=LD(u32,4,(44u+r5),7503930u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503936u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7503937u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7503939u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503944u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7503948u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7503949u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7503955u,7503950u);r4=p;pc=t;goto out;}
L728053:steps+=4;
r3=LD(u32,4,(40u+r5),7503955u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7503961u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7503961u);}
goto L7280c6;
L72805d:steps+=20;
{u32 x=LD(u32,4,(44u+r5),7503965u),p=r4-4;ST(u32,4,p,x,7503965u);r4=p;}
r3=LD(u32,4,(40u+r5),7503968u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7503971u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7503972u),p=r4-4;ST(u32,4,p,x,7503972u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7503975u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7503986u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503987u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503988u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503988u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7503997u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7503998u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7503998u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504002u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7504003u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504003u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7502982u,p=r4-4;ST(u32,4,p,7504009u,7504004u);r4=p;pc=t;goto out;}
L728089:steps+=1;
goto L7280be;
L72808b:steps+=20;
{u32 x=LD(u32,4,(44u+r5),7504011u),p=r4-4;ST(u32,4,p,x,7504011u);r4=p;}
r3=LD(u32,4,(40u+r5),7504014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7504017u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7504018u),p=r4-4;ST(u32,4,p,x,7504018u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7504021u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7504032u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504033u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504034u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504034u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7504043u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504044u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504044u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504048u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7504049u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504049u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7502929u,p=r4-4;ST(u32,4,p,7504055u,7504050u);r4=p;pc=t;goto out;}
L7280b7:steps+=1;
ST(u32,4,(4294967292u+r5),2u,7504055u);
L7280be:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504067u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504068u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504069u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504069u;}LOAD_REGS;LOAD_FLAGS;
L7280c6:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7504070u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7283b9;
L7280cf:steps+=1;
r6=LD(u32,4,(4294967284u+r5),7504079u);
L7280d2:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7280e0;
L7280d8:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504096u,7504091u);r4=p;pc=t;goto out;}
L7280e0:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7504096u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7280f0;
L7280e6:steps+=2;
r1=(12u+r5);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7504110u,7504105u);r4=p;pc=t;goto out;}
L7280ee:steps+=1;
{if(steps>=X->end){pc=7504082u;goto out_flags;}goto L7280d2;}
L7280f0:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504112u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7280fe;
L7280f6:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504126u,7504121u);r4=p;pc=t;goto out;}
L7280fe:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967280u+r5),7504126u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7504130u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L728138;
L728108:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728116;
L72810e:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504150u,7504145u);r4=p;pc=t;goto out;}
L728116:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967276u+r5),7504150u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7504154u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L728138;
L728120:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72812e;
L728126:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504174u,7504169u);r4=p;pc=t;goto out;}
L72812e:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967272u+r5),7504174u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7504178u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728140;
L728138:steps+=2;
r1=(12u+r5);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7504192u,7504187u);r4=p;pc=t;goto out;}
L728140:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72814e;
L728146:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504206u,7504201u);r4=p;pc=t;goto out;}
L72814e:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7504206u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7504184u;goto out_flags;}goto L728138;}
L728154:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7504212u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7283b9;
L72815d:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72816b;
L728163:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504235u,7504230u);r4=p;pc=t;goto out;}
L72816b:steps+=3;
r6=LD(u32,4,(4294967268u+r5),7504235u);
{u32 x=LD(u16,2,(22u+r5),7504238u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7281e2;
L728174:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728182;
L72817a:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504258u,7504253u);r4=p;pc=t;goto out;}
L728182:steps+=5;
r1=LD(u16,2,(22u+r5),7504258u);
r0=((r6>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7281e2;
L728190:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7504272u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7281be;
L728196:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7504278u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7281be;
L72819c:steps+=11;
r0=LD(u32,4,(44u+r5),7504284u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504290u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7504291u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7504293u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504298u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504302u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7504303u),p=r4-4;ST(u32,4,p,x,7504303u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7504311u,7504306u);r4=p;pc=t;goto out;}
L7281b7:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7504314u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7504314u);}
goto L72822b;
L7281be:steps+=11;
r6=LD(u32,4,(44u+r5),7504318u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7504324u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7504325u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7504327u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504332u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504336u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7504337u),p=r4-4;ST(u32,4,p,x,7504337u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7504345u,7504340u);r4=p;pc=t;goto out;}
L7281d9:steps+=4;
{u32 x=LD(u32,4,(0u+r3),7504345u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7504345u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7504350u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7504350u);}
goto L72822b;
L7281e2:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7504354u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7281ed;
L7281e8:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7504360u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7504360u);}
goto L72822b;
L7281ed:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7504365u),p=r4-4;ST(u32,4,p,x,7504365u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7504368u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7504371u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7504372u),p=r4-4;ST(u32,4,p,x,7504372u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504383u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504384u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504384u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504385u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504385u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7504394u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504395u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504395u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504399u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7504400u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504400u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7502929u,p=r4-4;ST(u32,4,p,7504406u,7504401u);r4=p;pc=t;goto out;}
L728216:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),7504406u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7504415u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504416u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504417u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504417u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L72822b;
L728224:steps+=1;
ST(u32,4,(4294967292u+r5),3u,7504420u);
L72822b:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7504427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7283b9;
L728234:steps+=1;
r6=LD(u32,4,(4294967284u+r5),7504436u);
L728237:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504439u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728245;
L72823d:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504453u,7504448u);r4=p;pc=t;goto out;}
L728245:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7504453u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728255;
L72824b:steps+=2;
r1=(12u+r5);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7504467u,7504462u);r4=p;pc=t;goto out;}
L728253:steps+=1;
{if(steps>=X->end){pc=7504439u;goto out_flags;}goto L728237;}
L728255:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504469u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728263;
L72825b:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504483u,7504478u);r4=p;pc=t;goto out;}
L728263:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967280u+r5),7504483u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7504487u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72829d;
L72826d:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72827b;
L728273:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504507u,7504502u);r4=p;pc=t;goto out;}
L72827b:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967276u+r5),7504507u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7504511u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72829d;
L728285:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728293;
L72828b:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504531u,7504526u);r4=p;pc=t;goto out;}
L728293:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967272u+r5),7504531u)))<<0)&65535u);
{u32 x=LD(u16,2,(22u+r5),7504535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7282a5;
L72829d:steps+=2;
r1=(12u+r5);
{u32 t=7490486u,p=r4-4;ST(u32,4,p,7504549u,7504544u);r4=p;pc=t;goto out;}
L7282a5:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7282b3;
L7282ab:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504563u,7504558u);r4=p;pc=t;goto out;}
L7282b3:steps+=2;
{u32 x=LD(u16,2,(22u+r5),7504563u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7504541u;goto out_flags;}goto L72829d;}
L7282b9:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7504569u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7283b9;
L7282c2:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7282d0;
L7282c8:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504592u,7504587u);r4=p;pc=t;goto out;}
L7282d0:steps+=3;
r6=LD(u32,4,(4294967268u+r5),7504592u);
{u32 x=LD(u16,2,(22u+r5),7504595u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72837d;
L7282dd:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7504605u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7282eb;
L7282e3:steps+=2;
r1=(12u+r5);
{u32 t=7490523u,p=r4-4;ST(u32,4,p,7504619u,7504614u);r4=p;pc=t;goto out;}
L7282eb:steps+=5;
r1=LD(u16,2,(22u+r5),7504619u);
r0=((r6>>0)&65535u);
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L72837d;
L7282fd:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7504637u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72832a;
L728303:steps+=11;
r6=LD(u32,4,(44u+r5),7504643u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7504649u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7504650u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7504652u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504657u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504661u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7504662u),p=r4-4;ST(u32,4,p,x,7504662u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7504670u,7504665u);r4=p;pc=t;goto out;}
L72831e:steps+=4;
{u32 x=LD(u32,4,(0u+r3),7504670u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7504670u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7504675u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7504675u);}
goto L7283b9;
L72832a:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7504682u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L728352;
L728330:steps+=11;
r0=LD(u32,4,(44u+r5),7504688u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504694u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7504695u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7504697u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504702u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504706u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7504707u),p=r4-4;ST(u32,4,p,x,7504707u);r4=p;}
{u32 t=7503085u,p=r4-4;ST(u32,4,p,7504715u,7504710u);r4=p;pc=t;goto out;}
L72834b:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7504718u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7504718u);}
goto L7283b9;
L728352:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7504722u),p=r4-4;ST(u32,4,p,x,7504722u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7504725u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7504728u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7504729u),p=r4-4;ST(u32,4,p,x,7504729u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504740u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504741u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504742u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504742u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7504751u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504752u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504752u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504756u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7504757u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504757u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7502982u,p=r4-4;ST(u32,4,p,7504763u,7504758u);r4=p;pc=t;goto out;}
L72837b:steps+=1;
goto L7283b1;
L72837d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7504765u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L728388;
L728383:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7504771u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7504771u);}
goto L7283b9;
L728388:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7504776u),p=r4-4;ST(u32,4,p,x,7504776u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7504779u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7504782u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7504783u),p=r4-4;ST(u32,4,p,x,7504783u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504794u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504795u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504795u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504796u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7504805u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504805u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504806u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504806u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504810u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7504811u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504811u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7502929u,p=r4-4;ST(u32,4,p,7504817u,7504812u);r4=p;pc=t;goto out;}
L7283b1:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504822u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504823u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504824u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504824u;}LOAD_REGS;LOAD_FLAGS;
L7283b9:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7504828u);r4=p;}
r1=(12u+r5);
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7504837u,7504832u);r4=p;pc=t;goto out;}
L7283c5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7283cc;
L7283c9:steps+=1;
{u32 x=LD(u32,4,(0u+r3),7504841u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7504841u);}
L7283cc:steps+=11;
r0=LD(u32,4,(8u+r5),7504844u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504852u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504853u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7504854u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7504854u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7504855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7504856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7504857u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7504858u);r4+=4;
{pc=LD(u32,4,r4,7504859u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
