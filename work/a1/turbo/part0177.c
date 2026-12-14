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
u32 a1_f721bfd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7478269u:goto L721bfd;
case 7478281u:goto L721c09;
case 7478314u:goto L721c2a;
case 7478343u:goto L721c47;
case 7478360u:goto L721c58;
case 7478369u:goto L721c61;
case 7478372u:goto L721c64;
case 7478392u:goto L721c78;
case 7478409u:goto L721c89;
case 7478413u:goto L721c8d;
case 7478416u:goto L721c90;
case 7478424u:goto L721c98;
case 7478430u:goto L721c9e;
case 7478438u:goto L721ca6;
case 7478444u:goto L721cac;
case 7478446u:goto L721cae;
case 7478451u:goto L721cb3;
case 7478454u:goto L721cb6;
case 7478470u:goto L721cc6;
default:goto out_flags;}
L721bfd:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7478269u);r4=p;}
r0=7778620u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7478281u,7478276u);r4=p;pc=t;goto out;}
L721c09:steps+=11;
r0=LD(u32,4,(8u+r5),7478281u);
r6=LD(u32,4,(36u+r5),7478284u);
r7=LD(u32,4,(40u+r5),7478287u);
r3=LD(u32,4,(44u+r5),7478290u);
{u32 x=LD(u32,4,(4294967240u+r5),7478293u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,7478293u);}
ST(u32,4,(4294967232u+r5),r0,7478297u);
r0=(4294967236u+r5);
ST(u32,4,(4294967244u+r5),r1,7478303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478306u);r4=p;}
r1=r6;
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7478314u,7478309u);r4=p;pc=t;goto out;}
L721c2a:steps+=12;
r6=LD(u32,4,(16u+r6),7478314u);
{u32 x=LD(u32,4,(4294967292u+r5),7478317u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478317u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478321u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7478322u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478326u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478330u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478334u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7478335u),p=r4-4;ST(u32,4,p,x,7478335u);r4=p;}
{u32 t=7476061u,p=r4-4;ST(u32,4,p,7478343u,7478338u);r4=p;pc=t;goto out;}
L721c47:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7478343u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478343u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967236u+r5);
r6=r0;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7478360u,7478355u);r4=p;pc=t;goto out;}
L721c58:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),7478360u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967249u+r5);
if(zf)goto L721c64;
L721c61:steps+=1;
r0=(4294967248u+r5);
L721c64:steps+=8;
ST(u32,4,(4294967244u+r5),r0,7478372u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7478379u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478383u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7478384u),p=r4-4;ST(u32,4,p,x,7478384u);r4=p;}
{u32 t=7547670u,p=r4-4;ST(u32,4,p,7478392u,7478387u);r4=p;pc=t;goto out;}
L721c78:steps+=6;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478400u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7478409u,7478404u);r4=p;pc=t;goto out;}
L721c89:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721c90;
L721c8d:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7478413u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7478413u);}
L721c90:steps+=3;
r0=LD(u32,4,(4294967244u+r5),7478416u);
{u32 x=LD(u32,4,(4294967228u+r5),7478419u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721cb3;
L721c98:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),7478424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721cb3;
L721c9e:steps+=2;
{u32 x=r6,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L721cb3;
L721ca6:steps+=2;
{u32 x=LD(u8,1,(4294967248u+r5),7478438u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721cae;
L721cac:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L721cae:steps+=2;
ST(u16,2,(0u+r3),((r6>>0)&65535u),7478446u);
goto L721cb6;
L721cb3:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7478451u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7478451u);}
L721cb6:steps+=7;
r0=LD(u32,4,(4294967232u+r5),7478454u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478462u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478463u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478464u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478464u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7478470u,7478465u);r4=p;pc=t;goto out;}
L721cc6:steps+=1;
{pc=LD(u32,4,r4,7478470u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f721cc9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7478473u:goto L721cc9;
case 7478485u:goto L721cd5;
case 7478518u:goto L721cf6;
case 7478547u:goto L721d13;
case 7478564u:goto L721d24;
case 7478573u:goto L721d2d;
case 7478576u:goto L721d30;
case 7478596u:goto L721d44;
case 7478613u:goto L721d55;
case 7478617u:goto L721d59;
case 7478620u:goto L721d5c;
case 7478628u:goto L721d64;
case 7478634u:goto L721d6a;
case 7478639u:goto L721d6f;
case 7478645u:goto L721d75;
case 7478647u:goto L721d77;
case 7478651u:goto L721d7b;
case 7478654u:goto L721d7e;
case 7478670u:goto L721d8e;
case 7478673u:goto L721d91;
case 7478685u:goto L721d9d;
case 7478718u:goto L721dbe;
case 7478751u:goto L721ddf;
case 7478768u:goto L721df0;
case 7478785u:goto L721e01;
case 7478797u:goto L721e0d;
case 7478801u:goto L721e11;
case 7478804u:goto L721e14;
case 7478812u:goto L721e1c;
case 7478818u:goto L721e22;
case 7478822u:goto L721e26;
case 7478825u:goto L721e29;
case 7478841u:goto L721e39;
case 7478844u:goto L721e3c;
case 7478856u:goto L721e48;
case 7478889u:goto L721e69;
case 7478922u:goto L721e8a;
case 7478939u:goto L721e9b;
case 7478956u:goto L721eac;
case 7478968u:goto L721eb8;
case 7478972u:goto L721ebc;
case 7478975u:goto L721ebf;
case 7478983u:goto L721ec7;
case 7478989u:goto L721ecd;
case 7478993u:goto L721ed1;
case 7478996u:goto L721ed4;
case 7479012u:goto L721ee4;
case 7479015u:goto L721ee7;
case 7479027u:goto L721ef3;
case 7479056u:goto L721f10;
case 7479085u:goto L721f2d;
case 7479099u:goto L721f3b;
case 7479119u:goto L721f4f;
case 7479131u:goto L721f5b;
case 7479135u:goto L721f5f;
case 7479138u:goto L721f62;
case 7479146u:goto L721f6a;
case 7479156u:goto L721f74;
case 7479159u:goto L721f77;
case 7479175u:goto L721f87;
case 7479178u:goto L721f8a;
case 7479190u:goto L721f96;
case 7479219u:goto L721fb3;
case 7479248u:goto L721fd0;
case 7479262u:goto L721fde;
case 7479282u:goto L721ff2;
case 7479294u:goto L721ffe;
case 7479298u:goto L722002;
case 7479301u:goto L722005;
case 7479309u:goto L72200d;
case 7479319u:goto L722017;
case 7479322u:goto L72201a;
case 7479338u:goto L72202a;
default:goto out_flags;}
L721cc9:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7478473u);r4=p;}
r0=7778665u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7478485u,7478480u);r4=p;pc=t;goto out;}
L721cd5:steps+=11;
r0=LD(u32,4,(8u+r5),7478485u);
r6=LD(u32,4,(36u+r5),7478488u);
r7=LD(u32,4,(40u+r5),7478491u);
r3=LD(u32,4,(44u+r5),7478494u);
{u32 x=LD(u32,4,(4294967240u+r5),7478497u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,7478497u);}
ST(u32,4,(4294967232u+r5),r0,7478501u);
r0=(4294967236u+r5);
ST(u32,4,(4294967244u+r5),r1,7478507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478510u);r4=p;}
r1=r6;
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7478518u,7478513u);r4=p;pc=t;goto out;}
L721cf6:steps+=12;
r6=LD(u32,4,(16u+r6),7478518u);
{u32 x=LD(u32,4,(4294967292u+r5),7478521u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478521u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478525u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7478526u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478530u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478534u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478538u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7478539u),p=r4-4;ST(u32,4,p,x,7478539u);r4=p;}
{u32 t=7476061u,p=r4-4;ST(u32,4,p,7478547u,7478542u);r4=p;pc=t;goto out;}
L721d13:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7478547u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478547u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967236u+r5);
r6=r0;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7478564u,7478559u);r4=p;pc=t;goto out;}
L721d24:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),7478564u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967249u+r5);
if(zf)goto L721d30;
L721d2d:steps+=1;
r0=(4294967248u+r5);
L721d30:steps+=8;
ST(u32,4,(4294967244u+r5),r0,7478576u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7478583u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478587u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7478588u),p=r4-4;ST(u32,4,p,x,7478588u);r4=p;}
{u32 t=7547670u,p=r4-4;ST(u32,4,p,7478596u,7478591u);r4=p;pc=t;goto out;}
L721d44:steps+=6;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478604u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7478613u,7478608u);r4=p;pc=t;goto out;}
L721d55:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721d5c;
L721d59:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7478617u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7478617u);}
L721d5c:steps+=3;
r0=LD(u32,4,(4294967244u+r5),7478620u);
{u32 x=LD(u32,4,(4294967228u+r5),7478623u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721d7b;
L721d64:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),7478628u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721d7b;
L721d6a:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L721d7b;
L721d6f:steps+=2;
{u32 x=LD(u8,1,(4294967248u+r5),7478639u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721d77;
L721d75:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L721d77:steps+=2;
ST(u32,4,(0u+r3),r6,7478647u);
goto L721d7e;
L721d7b:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7478651u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7478651u);}
L721d7e:steps+=7;
r0=LD(u32,4,(4294967232u+r5),7478654u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478662u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478662u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478663u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478663u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478664u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478664u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7478670u,7478665u);r4=p;pc=t;goto out;}
L721d8e:steps+=1;
{pc=LD(u32,4,r4,7478670u);r4+=44;goto out;}
L721d91:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7478673u);r4=p;}
r0=7778710u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7478685u,7478680u);r4=p;pc=t;goto out;}
L721d9d:steps+=11;
r0=LD(u32,4,(8u+r5),7478685u);
r6=LD(u32,4,(36u+r5),7478688u);
r7=LD(u32,4,(40u+r5),7478691u);
r3=LD(u32,4,(44u+r5),7478694u);
{u32 x=LD(u32,4,(4294967244u+r5),7478697u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7478697u);}
ST(u32,4,(4294967236u+r5),r0,7478701u);
r0=(4294967240u+r5);
ST(u32,4,(4294967228u+r5),r1,7478707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478710u);r4=p;}
r1=r6;
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7478718u,7478713u);r4=p;pc=t;goto out;}
L721dbe:steps+=14;
r6=LD(u32,4,(16u+r6),7478718u);
{u32 x=LD(u32,4,(4294967292u+r5),7478721u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478721u);}
r1=(4294967244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7478728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7478730u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478734u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478738u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478742u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),7478743u),p=r4-4;ST(u32,4,p,x,7478743u);r4=p;}
{u32 t=7476061u,p=r4-4;ST(u32,4,p,7478751u,7478746u);r4=p;pc=t;goto out;}
L721ddf:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478754u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478758u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478762u);r4=p;}
{u32 t=7548099u,p=r4-4;ST(u32,4,p,7478768u,7478763u);r4=p;pc=t;goto out;}
L721df0:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7478768u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478768u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967240u+r5);
r6=r0;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7478785u,7478780u);r4=p;pc=t;goto out;}
L721e01:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478788u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7478797u,7478792u);r4=p;pc=t;goto out;}
L721e0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721e14;
L721e11:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7478801u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7478801u);}
L721e14:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967232u+r5),7478807u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721e26;
L721e1c:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7478812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721e26;
L721e22:steps+=2;
ST(u32,4,(0u+r3),r6,7478818u);
goto L721e29;
L721e26:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7478822u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7478822u);}
L721e29:steps+=7;
r0=LD(u32,4,(4294967236u+r5),7478825u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478833u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478833u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478834u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7478835u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7478835u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7478841u,7478836u);r4=p;pc=t;goto out;}
L721e39:steps+=1;
{pc=LD(u32,4,r4,7478841u);r4+=44;goto out;}
L721e3c:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7478844u);r4=p;}
r0=7778755u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7478856u,7478851u);r4=p;pc=t;goto out;}
L721e48:steps+=11;
r0=LD(u32,4,(8u+r5),7478856u);
r6=LD(u32,4,(36u+r5),7478859u);
r7=LD(u32,4,(40u+r5),7478862u);
r3=LD(u32,4,(44u+r5),7478865u);
{u32 x=LD(u32,4,(4294967244u+r5),7478868u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7478868u);}
ST(u32,4,(4294967236u+r5),r0,7478872u);
r0=(4294967240u+r5);
ST(u32,4,(4294967228u+r5),r1,7478878u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478881u);r4=p;}
r1=r6;
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7478889u,7478884u);r4=p;pc=t;goto out;}
L721e69:steps+=14;
r6=LD(u32,4,(16u+r6),7478889u);
{u32 x=LD(u32,4,(4294967292u+r5),7478892u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478892u);}
r1=(4294967244u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7478899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7478901u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478905u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478909u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478913u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),7478914u),p=r4-4;ST(u32,4,p,x,7478914u);r4=p;}
{u32 t=7476061u,p=r4-4;ST(u32,4,p,7478922u,7478917u);r4=p;pc=t;goto out;}
L721e8a:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478925u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478929u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478933u);r4=p;}
{u32 t=7547670u,p=r4-4;ST(u32,4,p,7478939u,7478934u);r4=p;pc=t;goto out;}
L721e9b:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7478939u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7478939u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967240u+r5);
r6=r0;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7478956u,7478951u);r4=p;pc=t;goto out;}
L721eac:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7478959u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7478968u,7478963u);r4=p;pc=t;goto out;}
L721eb8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721ebf;
L721ebc:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7478972u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7478972u);}
L721ebf:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967232u+r5),7478978u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721ed1;
L721ec7:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7478983u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L721ed1;
L721ecd:steps+=2;
ST(u32,4,(0u+r3),r6,7478989u);
goto L721ed4;
L721ed1:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7478993u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7478993u);}
L721ed4:steps+=7;
r0=LD(u32,4,(4294967236u+r5),7478996u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479004u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479005u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479006u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479006u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7479012u,7479007u);r4=p;pc=t;goto out;}
L721ee4:steps+=1;
{pc=LD(u32,4,r4,7479012u);r4+=44;goto out;}
L721ee7:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7479015u);r4=p;}
r0=7778800u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7479027u,7479022u);r4=p;pc=t;goto out;}
L721ef3:steps+=10;
r0=LD(u32,4,(8u+r5),7479027u);
r6=LD(u32,4,(36u+r5),7479030u);
r3=LD(u32,4,(40u+r5),7479033u);
r7=LD(u32,4,(44u+r5),7479036u);
ST(u32,4,(4294967240u+r5),r0,7479039u);
r0=(4294967228u+r5);
ST(u32,4,(4294967236u+r5),r1,7479045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479048u);r4=p;}
r1=r6;
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7479056u,7479051u);r4=p;pc=t;goto out;}
L721f10:steps+=12;
r6=LD(u32,4,(16u+r6),7479056u);
{u32 x=LD(u32,4,(4294967292u+r5),7479059u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479059u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7479064u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479068u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479072u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479076u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),7479077u),p=r4-4;ST(u32,4,p,x,7479077u);r4=p;}
{u32 t=7476061u,p=r4-4;ST(u32,4,p,7479085u,7479080u);r4=p;pc=t;goto out;}
L721f2d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479085u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479089u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479093u);r4=p;}
{u32 t=7624187u,p=r4-4;ST(u32,4,p,7479099u,7479094u);r4=p;pc=t;goto out;}
L721f3b:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),7479099u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479099u);}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967228u+r5);
r6=r0;
ST(u32,4,(4294967236u+r5),r2,7479111u);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7479119u,7479114u);r4=p;pc=t;goto out;}
L721f4f:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479122u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7479131u,7479126u);r4=p;pc=t;goto out;}
L721f5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721f62;
L721f5f:steps+=1;
{u32 x=LD(u32,4,(0u+r3),7479135u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7479135u);}
L721f62:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),7479141u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L721f74;
L721f6a:steps+=4;
r0=LD(u32,4,(4294967236u+r5),7479146u);
ST(u32,4,(0u+r7),r6,7479149u);
ST(u32,4,(4u+r7),r0,7479151u);
goto L721f77;
L721f74:steps+=1;
{u32 x=LD(u32,4,(0u+r3),7479156u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7479156u);}
L721f77:steps+=7;
r0=LD(u32,4,(4294967240u+r5),7479159u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479167u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479168u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479169u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479169u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7479175u,7479170u);r4=p;pc=t;goto out;}
L721f87:steps+=1;
{pc=LD(u32,4,r4,7479175u);r4+=44;goto out;}
L721f8a:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7479178u);r4=p;}
r0=7778845u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7479190u,7479185u);r4=p;pc=t;goto out;}
L721f96:steps+=10;
r0=LD(u32,4,(8u+r5),7479190u);
r6=LD(u32,4,(36u+r5),7479193u);
r3=LD(u32,4,(40u+r5),7479196u);
r7=LD(u32,4,(44u+r5),7479199u);
ST(u32,4,(4294967240u+r5),r0,7479202u);
r0=(4294967228u+r5);
ST(u32,4,(4294967236u+r5),r1,7479208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479211u);r4=p;}
r1=r6;
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7479219u,7479214u);r4=p;pc=t;goto out;}
L721fb3:steps+=12;
r6=LD(u32,4,(16u+r6),7479219u);
{u32 x=LD(u32,4,(4294967292u+r5),7479222u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479222u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7479227u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479231u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479235u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479239u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),7479240u),p=r4-4;ST(u32,4,p,x,7479240u);r4=p;}
{u32 t=7476061u,p=r4-4;ST(u32,4,p,7479248u,7479243u);r4=p;pc=t;goto out;}
L721fd0:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479248u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479252u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479256u);r4=p;}
{u32 t=7624255u,p=r4-4;ST(u32,4,p,7479262u,7479257u);r4=p;pc=t;goto out;}
L721fde:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),7479262u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479262u);}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967228u+r5);
r6=r0;
ST(u32,4,(4294967236u+r5),r2,7479274u);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7479282u,7479277u);r4=p;pc=t;goto out;}
L721ff2:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479285u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7479294u,7479289u);r4=p;pc=t;goto out;}
L721ffe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722005;
L722002:steps+=1;
{u32 x=LD(u32,4,(0u+r3),7479298u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7479298u);}
L722005:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967244u+r5),7479304u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722017;
L72200d:steps+=4;
r0=LD(u32,4,(4294967236u+r5),7479309u);
ST(u32,4,(0u+r7),r6,7479312u);
ST(u32,4,(4u+r7),r0,7479314u);
goto L72201a;
L722017:steps+=1;
{u32 x=LD(u32,4,(0u+r3),7479319u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7479319u);}
L72201a:steps+=7;
r0=LD(u32,4,(4294967240u+r5),7479322u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479330u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479330u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479331u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479332u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479332u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7479338u,7479333u);r4=p;pc=t;goto out;}
L72202a:steps+=1;
{pc=LD(u32,4,r4,7479338u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72202d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7479341u:goto L72202d;
case 7479353u:goto L722039;
case 7479381u:goto L722055;
case 7479410u:goto L722072;
case 7479427u:goto L722083;
case 7479445u:goto L722095;
case 7479457u:goto L7220a1;
case 7479461u:goto L7220a5;
case 7479464u:goto L7220a8;
case 7479472u:goto L7220b0;
case 7479478u:goto L7220b6;
case 7479485u:goto L7220bd;
case 7479488u:goto L7220c0;
case 7479503u:goto L7220cf;
case 7479506u:goto L7220d2;
case 7479518u:goto L7220de;
case 7479546u:goto L7220fa;
case 7479575u:goto L722117;
case 7479592u:goto L722128;
case 7479610u:goto L72213a;
case 7479622u:goto L722146;
case 7479626u:goto L72214a;
case 7479629u:goto L72214d;
case 7479637u:goto L722155;
case 7479643u:goto L72215b;
case 7479650u:goto L722162;
case 7479653u:goto L722165;
case 7479668u:goto L722174;
case 7479671u:goto L722177;
case 7479683u:goto L722183;
case 7479711u:goto L72219f;
case 7479740u:goto L7221bc;
case 7479757u:goto L7221cd;
case 7479775u:goto L7221df;
case 7479787u:goto L7221eb;
case 7479791u:goto L7221ef;
case 7479794u:goto L7221f2;
case 7479802u:goto L7221fa;
case 7479808u:goto L722200;
case 7479815u:goto L722207;
case 7479818u:goto L72220a;
case 7479833u:goto L722219;
default:goto out_flags;}
L72202d:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7479341u);r4=p;}
r0=7778890u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7479353u,7479348u);r4=p;pc=t;goto out;}
L722039:steps+=9;
r3=LD(u32,4,(8u+r5),7479353u);
r6=LD(u32,4,(40u+r5),7479356u);
r7=LD(u32,4,(44u+r5),7479359u);
{u32 x=LD(u32,4,(4294967212u+r5),7479362u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7479362u);}
r0=(4294967208u+r5);
ST(u32,4,(4294967216u+r5),r1,7479369u);
r1=LD(u32,4,(36u+r5),7479372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479375u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7479381u,7479376u);r4=p;pc=t;goto out;}
L722055:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),7479381u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479381u);}
r1=(4294967212u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7479388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479389u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479393u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479397u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479401u);r4=p;}
{u32 x=LD(u32,4,(4294967216u+r5),7479402u),p=r4-4;ST(u32,4,p,x,7479402u);r4=p;}
{u32 t=7476756u,p=r4-4;ST(u32,4,p,7479410u,7479405u);r4=p;pc=t;goto out;}
L722072:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479413u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479417u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479421u);r4=p;}
{u32 t=7548561u,p=r4-4;ST(u32,4,p,7479427u,7479422u);r4=p;pc=t;goto out;}
L722083:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479427u;if(X->exec(X->cpu,5,67426691579824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479427u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),7479430u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479430u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967208u+r5);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7479445u,7479440u);r4=p;pc=t;goto out;}
L722095:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479448u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7479457u,7479452u);r4=p;pc=t;goto out;}
L7220a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7220a8;
L7220a5:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7479461u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7479461u);}
L7220a8:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967204u+r5),7479467u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7220bd;
L7220b0:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7479472u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7220bd;
L7220b6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479478u;if(X->exec(X->cpu,4,67426691579824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479478u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479481u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479481u;}LOAD_REGS;LOAD_FLAGS;
goto L7220c0;
L7220bd:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7479485u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7479485u);}
L7220c0:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479493u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479494u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479495u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479495u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7479503u,7479498u);r4=p;pc=t;goto out;}
L7220cf:steps+=1;
{pc=LD(u32,4,r4,7479503u);r4+=44;goto out;}
L7220d2:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,7479506u);r4=p;}
r0=7778935u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7479518u,7479513u);r4=p;pc=t;goto out;}
L7220de:steps+=9;
r3=LD(u32,4,(8u+r5),7479518u);
r6=LD(u32,4,(40u+r5),7479521u);
r7=LD(u32,4,(44u+r5),7479524u);
{u32 x=LD(u32,4,(4294967216u+r5),7479527u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7479527u);}
r0=(4294967212u+r5);
ST(u32,4,(4294967204u+r5),r1,7479534u);
r1=LD(u32,4,(36u+r5),7479537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479540u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7479546u,7479541u);r4=p;pc=t;goto out;}
L7220fa:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),7479546u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479546u);}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7479553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479554u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479558u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479562u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479566u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),7479567u),p=r4-4;ST(u32,4,p,x,7479567u);r4=p;}
{u32 t=7476756u,p=r4-4;ST(u32,4,p,7479575u,7479570u);r4=p;pc=t;goto out;}
L722117:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479578u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479582u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479586u);r4=p;}
{u32 t=7548906u,p=r4-4;ST(u32,4,p,7479592u,7479587u);r4=p;pc=t;goto out;}
L722128:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479592u;if(X->exec(X->cpu,5,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),7479595u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479595u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7479610u,7479605u);r4=p;pc=t;goto out;}
L72213a:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479613u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7479622u,7479617u);r4=p;pc=t;goto out;}
L722146:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72214d;
L72214a:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7479626u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7479626u);}
L72214d:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967208u+r5),7479632u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722162;
L722155:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7479637u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722162;
L72215b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479643u;if(X->exec(X->cpu,4,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479646u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479646u;}LOAD_REGS;LOAD_FLAGS;
goto L722165;
L722162:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7479650u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7479650u);}
L722165:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479658u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479659u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479660u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479660u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7479668u,7479663u);r4=p;pc=t;goto out;}
L722174:steps+=1;
{pc=LD(u32,4,r4,7479668u);r4+=44;goto out;}
L722177:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,7479671u);r4=p;}
r0=7778980u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7479683u,7479678u);r4=p;pc=t;goto out;}
L722183:steps+=9;
r3=LD(u32,4,(8u+r5),7479683u);
r6=LD(u32,4,(40u+r5),7479686u);
r7=LD(u32,4,(44u+r5),7479689u);
{u32 x=LD(u32,4,(4294967216u+r5),7479692u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7479692u);}
r0=(4294967212u+r5);
ST(u32,4,(4294967204u+r5),r1,7479699u);
r1=LD(u32,4,(36u+r5),7479702u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479705u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7479711u,7479706u);r4=p;pc=t;goto out;}
L72219f:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),7479711u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479711u);}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7479718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479719u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479723u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479727u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479731u);r4=p;}
{u32 x=LD(u32,4,(4294967204u+r5),7479732u),p=r4-4;ST(u32,4,p,x,7479732u);r4=p;}
{u32 t=7476756u,p=r4-4;ST(u32,4,p,7479740u,7479735u);r4=p;pc=t;goto out;}
L7221bc:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479743u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479747u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479751u);r4=p;}
{u32 t=7549320u,p=r4-4;ST(u32,4,p,7479757u,7479752u);r4=p;pc=t;goto out;}
L7221cd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479757u;if(X->exec(X->cpu,5,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479757u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967292u+r5),7479760u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479760u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7479775u,7479770u);r4=p;pc=t;goto out;}
L7221df:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479778u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7479787u,7479782u);r4=p;pc=t;goto out;}
L7221eb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7221f2;
L7221ef:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7479791u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7479791u);}
L7221f2:steps+=3;
r0=(4294967220u+r5);
{u32 x=LD(u32,4,(4294967208u+r5),7479797u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722207;
L7221fa:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7479802u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722207;
L722200:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479808u;if(X->exec(X->cpu,4,67495411056544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479811u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7479811u;}LOAD_REGS;LOAD_FLAGS;
goto L72220a;
L722207:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7479815u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7479815u);}
L72220a:steps+=7;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479823u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479824u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7479825u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7479825u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7479833u,7479828u);r4=p;pc=t;goto out;}
L722219:steps+=1;
{pc=LD(u32,4,r4,7479833u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72221c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7479836u:goto L72221c;
case 7479848u:goto L722228;
case 7479879u:goto L722247;
case 7479909u:goto L722265;
case 7479927u:goto L722277;
case 7479947u:goto L72228b;
case 7479969u:goto L7222a1;
case 7479973u:goto L7222a5;
case 7479976u:goto L7222a8;
case 7479984u:goto L7222b0;
case 7479990u:goto L7222b6;
case 7479997u:goto L7222bd;
case 7480000u:goto L7222c0;
case 7480016u:goto L7222d0;
default:goto out_flags;}
L72221c:steps+=3;
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7479836u);r4=p;}
r0=7779025u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7479848u,7479843u);r4=p;pc=t;goto out;}
L722228:steps+=10;
r0=LD(u32,4,(8u+r5),7479848u);
r6=LD(u32,4,(40u+r5),7479851u);
r7=LD(u32,4,(44u+r5),7479854u);
{u32 x=LD(u32,4,(4294967236u+r5),7479857u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,7479857u);}
ST(u32,4,(4294967228u+r5),r0,7479861u);
r0=(4294967232u+r5);
ST(u32,4,(4294967244u+r5),r1,7479867u);
r1=LD(u32,4,(36u+r5),7479870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479873u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7479879u,7479874u);r4=p;pc=t;goto out;}
L722247:steps+=11;
{u32 x=LD(u32,4,(4294967292u+r5),7479879u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479879u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479883u);r4=p;}
{u32 x=2048u,p=r4-4;ST(u32,4,p,x,7479884u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479892u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479896u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479900u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7479901u),p=r4-4;ST(u32,4,p,x,7479901u);r4=p;}
{u32 t=7476061u,p=r4-4;ST(u32,4,p,7479909u,7479904u);r4=p;pc=t;goto out;}
L722265:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7479909u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7479909u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967232u+r5);
ST(u32,4,(4294967244u+r5),r0,7479919u);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7479927u,7479922u);r4=p;pc=t;goto out;}
L722277:steps+=8;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479930u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7479931u),p=r4-4;ST(u32,4,p,x,7479931u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479937u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479941u);r4=p;}
{u32 t=7547670u,p=r4-4;ST(u32,4,p,7479947u,7479942u);r4=p;pc=t;goto out;}
L72228b:steps+=7;
{u32 x=LD(u32,4,(4294967244u+r5),7479947u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7479947u);}
ST(u32,4,(4294967240u+r5),r0,7479951u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7479960u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7479969u,7479964u);r4=p;pc=t;goto out;}
L7222a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7222a8;
L7222a5:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7479973u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7479973u);}
L7222a8:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967224u+r5),7479979u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7222bd;
L7222b0:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),7479984u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7222bd;
L7222b6:steps+=3;
r0=LD(u32,4,(4294967240u+r5),7479990u);
ST(u32,4,(0u+r7),r0,7479993u);
goto L7222c0;
L7222bd:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7479997u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7479997u);}
L7222c0:steps+=7;
r0=LD(u32,4,(4294967228u+r5),7480000u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7480008u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7480008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7480009u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7480009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7480010u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7480010u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7480016u,7480011u);r4=p;pc=t;goto out;}
L7222d0:steps+=1;
{pc=LD(u32,4,r4,7480016u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7222d3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7480019u:goto L7222d3;
case 7480028u:goto L7222dc;
case 7480033u:goto L7222e1;
case 7480051u:goto L7222f3;
case 7480053u:goto L7222f5;
case 7480070u:goto L722306;
case 7480077u:goto L72230d;
case 7480082u:goto L722312;
case 7480087u:goto L722317;
case 7480143u:goto L72234f;
case 7480153u:goto L722359;
default:goto out_flags;}
L7222d3:steps+=3;
r0=LD(u32,4,(8470756u),7480019u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7222e1;
L7222dc:steps+=1;
{pc=7624467u;goto out_flags;}
L7222e1:steps+=5;
r1=LD(u32,4,(4u+r4),7480033u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8470756u),r0,7480038u);
ST(u32,4,(8535340u+(r0<<2)),r1,7480043u);
{pc=LD(u32,4,r4,7480050u);r4+=4;goto out;}
L7222f3:steps+=1;
goto L72230d;
L7222f5:steps+=5;
r1=LD(u32,4,(8535340u+(r0<<2)),7480053u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8470756u),r0,7480063u);
if(zf)goto L722312;
L722306:steps+=1;
{u32 t=LD(u32,4,(8535336u+(r0<<2)),7480070u),p=r4-4;ST(u32,4,p,7480077u,7480070u);r4=p;pc=t;goto out;}
L72230d:steps+=1;
r0=LD(u32,4,(8470756u),7480077u);
L722312:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7480053u;goto out_flags;}goto L7222f5;}
L722317:steps+=1;
{pc=LD(u32,4,r4,7480087u);r4+=4;goto out;}
L72234f:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7480143u),p=r4-4;ST(u32,4,p,x,7480143u);r4=p;}
{u32 t=LD(u32,4,(7962800u),7480147u),p=r4-4;ST(u32,4,p,7480153u,7480147u);r4=p;pc=t;goto out;}
L722359:steps+=1;
{pc=LD(u32,4,r4,7480153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72235a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7480154u:goto L72235a;
case 7480164u:goto L722364;
default:goto out_flags;}
L72235a:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7480154u),p=r4-4;ST(u32,4,p,x,7480154u);r4=p;}
{u32 t=LD(u32,4,(7962780u),7480158u),p=r4-4;ST(u32,4,p,7480164u,7480158u);r4=p;pc=t;goto out;}
L722364:steps+=1;
{pc=LD(u32,4,r4,7480164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722365(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7480165u:goto L722365;
case 7480175u:goto L72236f;
default:goto out_flags;}
L722365:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7480165u),p=r4-4;ST(u32,4,p,x,7480165u);r4=p;}
{u32 t=LD(u32,4,(7962788u),7480169u),p=r4-4;ST(u32,4,p,7480175u,7480169u);r4=p;pc=t;goto out;}
L72236f:steps+=1;
{pc=LD(u32,4,r4,7480175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7480176u:goto L722370;
case 7480186u:goto L72237a;
case 7480187u:goto L72237b;
case 7480225u:goto L7223a1;
case 7480236u:goto L7223ac;
case 7480249u:goto L7223b9;
case 7480251u:goto L7223bb;
case 7480275u:goto L7223d3;
case 7480284u:goto L7223dc;
case 7480293u:goto L7223e5;
case 7480299u:goto L7223eb;
case 7480303u:goto L7223ef;
case 7480310u:goto L7223f6;
case 7480317u:goto L7223fd;
case 7480327u:goto L722407;
case 7480335u:goto L72240f;
case 7480338u:goto L722412;
case 7480349u:goto L72241d;
case 7480353u:goto L722421;
case 7480356u:goto L722424;
case 7480361u:goto L722429;
case 7480365u:goto L72242d;
case 7480373u:goto L722435;
case 7480379u:goto L72243b;
case 7480381u:goto L72243d;
case 7480386u:goto L722442;
case 7480392u:goto L722448;
case 7480393u:goto L722449;
case 7480397u:goto L72244d;
case 7480405u:goto L722455;
case 7480414u:goto L72245e;
case 7480420u:goto L722464;
case 7480430u:goto L72246e;
case 7480436u:goto L722474;
case 7480444u:goto L72247c;
case 7480455u:goto L722487;
case 7480459u:goto L72248b;
case 7480469u:goto L722495;
case 7480478u:goto L72249e;
case 7480491u:goto L7224ab;
case 7480497u:goto L7224b1;
case 7480502u:goto L7224b6;
case 7480509u:goto L7224bd;
case 7480513u:goto L7224c1;
case 7480515u:goto L7224c3;
case 7480520u:goto L7224c8;
case 7480527u:goto L7224cf;
case 7480532u:goto L7224d4;
case 7480540u:goto L7224dc;
case 7480542u:goto L7224de;
case 7480547u:goto L7224e3;
case 7480554u:goto L7224ea;
case 7480561u:goto L7224f1;
case 7480568u:goto L7224f8;
case 7480573u:goto L7224fd;
case 7480581u:goto L722505;
case 7480592u:goto L722510;
case 7480603u:goto L72251b;
case 7480609u:goto L722521;
case 7480635u:goto L72253b;
case 7480639u:goto L72253f;
case 7480642u:goto L722542;
case 7480648u:goto L722548;
case 7480654u:goto L72254e;
case 7480657u:goto L722551;
case 7480662u:goto L722556;
case 7480676u:goto L722564;
case 7480680u:goto L722568;
case 7480685u:goto L72256d;
case 7480699u:goto L72257b;
case 7480713u:goto L722589;
case 7480717u:goto L72258d;
case 7480723u:goto L722593;
case 7480729u:goto L722599;
case 7480741u:goto L7225a5;
case 7480747u:goto L7225ab;
case 7480753u:goto L7225b1;
case 7480771u:goto L7225c3;
case 7480785u:goto L7225d1;
case 7480793u:goto L7225d9;
case 7480803u:goto L7225e3;
case 7480808u:goto L7225e8;
case 7480834u:goto L722602;
case 7480842u:goto L72260a;
case 7480858u:goto L72261a;
case 7480865u:goto L722621;
case 7480902u:goto L722646;
case 7480915u:goto L722653;
case 7480931u:goto L722663;
case 7480966u:goto L722686;
case 7480975u:goto L72268f;
case 7481010u:goto L7226b2;
case 7481019u:goto L7226bb;
case 7481041u:goto L7226d1;
case 7481055u:goto L7226df;
case 7481075u:goto L7226f3;
case 7481082u:goto L7226fa;
case 7481092u:goto L722704;
case 7481115u:goto L72271b;
case 7481127u:goto L722727;
case 7481144u:goto L722738;
case 7481151u:goto L72273f;
case 7481157u:goto L722745;
case 7481161u:goto L722749;
case 7481173u:goto L722755;
case 7481195u:goto L72276b;
case 7481209u:goto L722779;
case 7481229u:goto L72278d;
case 7481236u:goto L722794;
case 7481246u:goto L72279e;
case 7481269u:goto L7227b5;
case 7481281u:goto L7227c1;
case 7481298u:goto L7227d2;
case 7481305u:goto L7227d9;
case 7481311u:goto L7227df;
case 7481315u:goto L7227e3;
case 7481363u:goto L722813;
case 7481386u:goto L72282a;
case 7481400u:goto L722838;
case 7481413u:goto L722845;
case 7481436u:goto L72285c;
case 7481450u:goto L72286a;
default:goto out_flags;}
L722370:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7480176u),p=r4-4;ST(u32,4,p,x,7480176u);r4=p;}
{u32 t=LD(u32,4,(7962792u),7480180u),p=r4-4;ST(u32,4,p,7480186u,7480180u);r4=p;pc=t;goto out;}
L72237a:steps+=1;
{pc=LD(u32,4,r4,7480186u);r4+=4;goto out;}
L72237b:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7480187u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7480193u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7480200u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7480203u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7480205u);r4=p;}
r0=(4294967261u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480210u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7480211u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7480213u),p=r4-4;ST(u32,4,p,x,7480213u);r4=p;}
ST(u8,1,(4294967260u+r5),46u,7480216u);
{u32 t=7625357u,p=r4-4;ST(u32,4,p,7480225u,7480220u);r4=p;pc=t;goto out;}
L7223a1:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480228u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7480229u);r4=p;}
{u32 t=7601245u,p=r4-4;ST(u32,4,p,7480236u,7480231u);r4=p;pc=t;goto out;}
L7223ac:steps+=4;
r1=LD(u32,4,(4294967292u+r5),7480236u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7480249u,7480244u);r4=p;pc=t;goto out;}
L7223b9:steps+=2;
r4=r5;r5=LD(u32,4,r4,7480249u);r4+=4;
{pc=LD(u32,4,r4,7480250u);r4+=4;goto out;}
L7223bb:steps+=11;
r0=LD(u32,4,(4u+r4),7480251u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480255u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7480256u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7480257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7480258u);r4=p;}
{u32 x=62u,p=r4-4;ST(u32,4,p,x,7480259u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7480263u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7480264u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7480264u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(8535384u+(r2<<2));
L7223d3:steps+=4;
r7=LD(u32,4,(0u+r5),7480275u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r7;
if(zf)goto L7223eb;
L7223dc:steps+=3;
r0=LD(u32,4,(4u+r3),7480284u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),7480287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722429;
L7223e5:steps+=3;
r3=LD(u32,4,(0u+r3),7480293u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7480284u;goto out_flags;}goto L7223dc;}
L7223eb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722412;
L7223ef:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7480303u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7480310u,7480305u);r4=p;pc=t;goto out;}
L7223f6:steps+=4;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7480314u);r4+=4;r1=x;}
if(zf)goto L722449;
L7223fd:steps+=3;
r3=LD(u32,4,(20u+r4),7480317u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480321u);r4=p;}
{u32 t=7480187u,p=r4-4;ST(u32,4,p,7480327u,7480322u);r4=p;pc=t;goto out;}
L722407:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7480329u);r4+=4;r1=x;}
ST(u32,4,(8u+r6),r0,7480330u);
if(zf)goto L722442;
L72240f:steps+=1;
ST(u32,4,(4u+r6),r3,7480335u);
L722412:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7480338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7480339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7480340u);r4=p;}
ST(u32,4,(0u+r6),r7,7480341u);
{u32 t=LD(u32,4,(7963140u),7480343u),p=r4-4;ST(u32,4,p,7480349u,7480343u);r4=p;pc=t;goto out;}
L72241d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7480275u;goto out_flags;}goto L7223d3;}
L722421:steps+=1;
r0=LD(u32,4,(8u+r6),7480353u);
L722424:steps+=5;
{u32 x=LD(u32,4,r4,7480356u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7480357u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7480358u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7480359u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7480360u);r4+=4;goto out;}
L722429:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72243d;
L72242d:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7480365u),p=r4-4;ST(u32,4,p,x,7480365u);r4=p;}
{u32 t=7598423u,p=r4-4;ST(u32,4,p,7480373u,7480368u);r4=p;pc=t;goto out;}
L722435:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7480373u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7480379u,7480374u);r4=p;pc=t;goto out;}
L72243b:steps+=2;
{u32 x=LD(u32,4,r4,7480379u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7480380u);r4+=4;r1=x;}
L72243d:steps+=2;
r0=LD(u32,4,(8u+r3),7480381u);
{if(steps>=X->end){pc=7480356u;goto out_flags;}goto L722424;}
L722442:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7480386u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7480392u,7480387u);r4=p;pc=t;goto out;}
L722448:steps+=1;
{u32 x=LD(u32,4,r4,7480392u);r4+=4;r1=x;}
L722449:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7480356u;goto out_flags;}goto L722424;}
L72244d:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7480398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7480399u);r4=p;}
r3=8535384u;
L722455:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7480405u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480407u);r4=p;}
{u32 t=LD(u32,4,(7963136u),7480408u),p=r4-4;ST(u32,4,p,7480414u,7480408u);r4=p;pc=t;goto out;}
L72245e:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72247c;
L722464:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7480420u),p=r4-4;ST(u32,4,p,x,7480420u);r4=p;}
r7=LD(u32,4,(0u+r6),7480423u);
{u32 t=7598423u,p=r4-4;ST(u32,4,p,7480430u,7480425u);r4=p;pc=t;goto out;}
L72246e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7480430u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7480436u,7480431u);r4=p;pc=t;goto out;}
L722474:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7480438u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7480439u);r4+=4;r1=x;}
r6=r7;
if(!zf){if(steps>=X->end){pc=7480420u;goto out_flags;}goto L722464;}
L72247c:steps+=3;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(8535632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7480405u;goto out_flags;}goto L722455;}
L722487:steps+=4;
{u32 x=LD(u32,4,r4,7480455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7480456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7480457u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7480458u);r4+=4;goto out;}
L72248b:steps+=2;
{u32 x=7480397u,p=r4-4;ST(u32,4,p,x,7480459u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7480469u,7480464u);r4=p;pc=t;goto out;}
L722495:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7480473u);r4+=4;r1=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7480477u);r4+=4;goto out;}
L72249e:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7480478u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7480482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7480483u);r4=p;}
r7=LD(u32,4,(12u+r5),7480484u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7224c1;
L7224ab:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7480491u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7224c1;
L7224b1:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7480497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7224c8;
L7224b6:steps+=3;
r0=LD(u32,4,(8u+r5),7480502u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7224c1;
L7224bd:steps+=1;
{u32 x=LD(u16,2,(0u+r0),7480509u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,7480509u);}
L7224c1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7224c3:steps+=5;
{u32 x=LD(u32,4,r4,7480515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7480516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7480517u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7480518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7480519u);r4+=4;goto out;}
L7224c8:steps+=3;
r0=LD(u32,4,(24u+r5),7480520u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7224de;
L7224cf:steps+=1;
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7480532u,7480527u);r4=p;pc=t;goto out;}
L7224d4:steps+=2;
r6=LD(u32,4,(8u+r0),7480532u);
{u32 t=7610919u,p=r4-4;ST(u32,4,p,7480540u,7480535u);r4=p;pc=t;goto out;}
L7224dc:steps+=1;
goto L7224e3;
L7224de:steps+=2;
r6=LD(u32,4,(0u+r0),7480542u);
r0=LD(u32,4,(4u+r0),7480544u);
L7224e3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,7480549u);
if(!zf)goto L7224fd;
L7224ea:steps+=3;
r0=LD(u32,4,(8u+r5),7480554u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7224f8;
L7224f1:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r7),7480561u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),7480565u);
L7224f8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7480515u;goto out_flags;}goto L7224c3;}
L7224fd:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7480573u),p=r4-4;ST(u32,4,p,x,7480573u);r4=p;}
{u32 t=7480251u,p=r4-4;ST(u32,4,p,7480581u,7480576u);r4=p;pc=t;goto out;}
L722505:steps+=5;
r6=LD(u32,4,(20u+r5),7480581u);
{u32 x=LD(u32,4,(0u+r6),7480584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7480587u);r4+=4;r1=x;}
r3=r0;
if(zf)goto L722564;
L722510:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7480592u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480594u);r4=p;}
ST(u8,1,(1u+r6),((r0>>0)&255u),7480595u);
{u32 t=7610897u,p=r4-4;ST(u32,4,p,7480603u,7480598u);r4=p;pc=t;goto out;}
L72251b:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7480606u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L72254e;
L722521:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7480611u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480617u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7480618u),p=r4-4;ST(u32,4,p,x,7480618u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7480621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7480623u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7480624u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7480626u),p=r4-4;ST(u32,4,p,x,7480626u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7480629u),p=r4-4;ST(u32,4,p,7480635u,7480629u);r4=p;pc=t;goto out;}
L72253b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72254e;
L72253f:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7480639u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7480639u);}
L722542:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480642u);r4=p;}
{u32 t=7610897u,p=r4-4;ST(u32,4,p,7480648u,7480643u);r4=p;pc=t;goto out;}
L722548:steps+=2;
{u32 x=LD(u32,4,r4,7480648u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7480515u;goto out_flags;}goto L7224c3;}
L72254e:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7480654u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7480654u);}
L722551:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7480662u,7480657u);r4=p;pc=t;goto out;}
L722556:steps+=3;
ST(u32,4,(0u+r0),42u,7480662u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7480515u;goto out_flags;}goto L7224c3;}
L722564:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72257b;
L722568:steps+=1;
{u32 t=7609898u,p=r4-4;ST(u32,4,p,7480685u,7480680u);r4=p;pc=t;goto out;}
L72256d:steps+=4;
r1=LD(u8,1,(0u+r7),7480685u);
r0=LD(u16,2,(0u+r0+(r1<<1)),7480688u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L722589;
L72257b:steps+=4;
r0=LD(u8,1,(0u+r7),7480699u);
r1=LD(u32,4,(4u+r3),7480702u);
r0=LD(u8,1,(29u+r1+(r0<<0)),7480705u);
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L722589:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7225e8;
L72258d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480717u);r4=p;}
{u32 t=7610897u,p=r4-4;ST(u32,4,p,7480723u,7480718u);r4=p;pc=t;goto out;}
L722593:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7480723u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7480726u);r4+=4;r1=x;}
if(!cf)goto L7225a5;
L722599:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7480729u)))<<0)&255u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7480731u);r4=p;}
ST(u8,1,(0u+r6),((r0>>0)&255u),7480733u);
{u32 x=LD(u32,4,r4,7480735u);r4+=4;r0=x;}
{if(steps>=X->end){pc=7480515u;goto out_flags;}goto L7224c3;}
L7225a5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480741u);r4=p;}
{u32 t=7610897u,p=r4-4;ST(u32,4,p,7480747u,7480742u);r4=p;pc=t;goto out;}
L7225ab:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7480750u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L7225d9;
L7225b1:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7480755u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480761u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7480762u),p=r4-4;ST(u32,4,p,x,7480762u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7480765u);r4=p;}
{u32 t=7610897u,p=r4-4;ST(u32,4,p,7480771u,7480766u);r4=p;pc=t;goto out;}
L7225c3:steps+=6;
{u32 x=LD(u32,4,r4,7480771u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480772u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7480773u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7480774u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7480776u),p=r4-4;ST(u32,4,p,x,7480776u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7480779u),p=r4-4;ST(u32,4,p,7480785u,7480779u);r4=p;pc=t;goto out;}
L7225d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7480642u;goto out_flags;}goto L722542;}
L7225d9:steps+=2;
{u32 x=LD(u8,1,(1u+r7),7480793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7480642u;goto out_flags;}goto L722542;}
L7225e3:steps+=1;
{if(steps>=X->end){pc=7480654u;goto out_flags;}goto L72254e;}
L7225e8:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7480810u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480816u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7480817u),p=r4-4;ST(u32,4,p,x,7480817u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7480820u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7480822u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7480823u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7480825u),p=r4-4;ST(u32,4,p,x,7480825u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7480828u),p=r4-4;ST(u32,4,p,7480834u,7480828u);r4=p;pc=t;goto out;}
L722602:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7480568u;goto out_flags;}goto L7224f8;}
L72260a:steps+=1;
{if(steps>=X->end){pc=7480657u;goto out_flags;}goto L722551;}
L72261a:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7480858u),p=r4-4;ST(u32,4,p,x,7480858u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7480865u,7480860u);r4=p;pc=t;goto out;}
L722621:steps+=2;
{u32 x=LD(u32,4,r4,7480865u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7480866u);r4+=4;goto out;}
L722646:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7480902u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7480905u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7480906u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7480906u);}
{u32 t=7594384u,p=r4-4;ST(u32,4,p,7480915u,7480910u);r4=p;pc=t;goto out;}
L722653:steps+=5;
r1=LD(u32,4,(8u+r5),7480915u);
ST(u32,4,(0u+r1),r0,7480918u);
r0=r1;
r4=r5;r5=LD(u32,4,r4,7480922u);r4+=4;
{pc=LD(u32,4,r4,7480923u);r4+=8;goto out;}
L722663:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7480931u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7480934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7480935u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7480936u),p=r4-4;ST(u32,4,p,x,7480936u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7480939u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7480939u);}
{u32 x=LD(u32,4,(4294967288u+r5),7480943u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7480943u);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480950u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7480951u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480956u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480960u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7480966u,7480961u);r4=p;pc=t;goto out;}
L722686:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967292u+r5),7480966u)))<<0)&65535u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7480973u);r4+=4;
{pc=LD(u32,4,r4,7480974u);r4+=4;goto out;}
L72268f:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7480975u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7480978u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7480979u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7480980u),p=r4-4;ST(u32,4,p,x,7480980u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7480983u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7480983u);}
{u32 x=LD(u32,4,(4294967288u+r5),7480987u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7480987u);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7480994u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7480995u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481000u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481004u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7481010u,7481005u);r4=p;pc=t;goto out;}
L7226b2:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967292u+r5),7481010u)))<<0)&65535u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7481017u);r4+=4;
{pc=LD(u32,4,r4,7481018u);r4+=4;goto out;}
L7226bb:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7481019u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7481025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7481027u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7481028u),p=r4-4;ST(u32,4,p,x,7481028u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967284u+r5),r7,7481033u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7481041u,7481036u);r4=p;pc=t;goto out;}
L7226d1:steps+=7;
r6=r0;
r0=LD(u32,4,(8u+r5),7481043u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,7481047u);r4+=4;r1=x;}
r3=r6;
ST(u32,4,(4294967288u+r5),r0,7481050u);
if(zf)goto L722704;
L7226df:steps+=8;
{u32 x=LD(u32,4,(16u+r5),7481055u),p=r4-4;ST(u32,4,p,x,7481055u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481061u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7481062u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7481063u),p=r4-4;ST(u32,4,p,x,7481063u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481069u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7481075u,7481070u);r4=p;pc=t;goto out;}
L7226f3:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L722704;
L7226fa:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),7481082u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7481082u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7481055u;goto out_flags;}goto L7226df;}
L722704:steps+=11;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7481095u);r4=p;}
{u32 x=LD(u32,4,r4,7481097u);r4+=4;r2=x;}
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7481100u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7481100u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7481109u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,7481115u,7481110u);r4=p;pc=t;goto out;}
L72271b:steps+=5;
{u32 x=LD(u32,4,(4294967280u+r5),7481115u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7481115u);}
r3=r0;
{u32 x=LD(u32,4,r4,7481121u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r3,7481122u);
goto L722745;
L722727:steps+=7;
{u32 x=LD(u32,4,(16u+r5),7481127u),p=r4-4;ST(u32,4,p,x,7481127u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481133u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481134u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7481135u),p=r4-4;ST(u32,4,p,x,7481135u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7481138u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7481144u,7481139u);r4=p;pc=t;goto out;}
L722738:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L722749;
L72273f:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7481151u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7481151u);}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L722745:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7481127u;goto out_flags;}goto L722727;}
L722749:steps+=7;
{u32 x=LD(u16,2,(0u+r3),7481161u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r3),z,7481161u);}
r0=LD(u32,4,(4294967288u+r5),7481165u);
{u32 x=LD(u32,4,r4,7481168u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7481169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7481170u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7481171u);r4+=4;
{pc=LD(u32,4,r4,7481172u);r4+=4;goto out;}
L722755:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7481173u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7481179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7481181u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7481182u),p=r4-4;ST(u32,4,p,x,7481182u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967284u+r5),r7,7481187u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7481195u,7481190u);r4=p;pc=t;goto out;}
L72276b:steps+=7;
r6=r0;
r0=LD(u32,4,(8u+r5),7481197u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,7481201u);r4+=4;r1=x;}
r3=r6;
ST(u32,4,(4294967288u+r5),r0,7481204u);
if(zf)goto L72279e;
L722779:steps+=8;
{u32 x=LD(u32,4,(16u+r5),7481209u),p=r4-4;ST(u32,4,p,x,7481209u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481215u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7481216u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7481217u),p=r4-4;ST(u32,4,p,x,7481217u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481223u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7481229u,7481224u);r4=p;pc=t;goto out;}
L72278d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L72279e;
L722794:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),7481236u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7481236u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7481209u;goto out_flags;}goto L722779;}
L72279e:steps+=11;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7481249u);r4=p;}
{u32 x=LD(u32,4,r4,7481251u);r4+=4;r2=x;}
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7481254u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7481254u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7481263u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,7481269u,7481264u);r4=p;pc=t;goto out;}
L7227b5:steps+=5;
{u32 x=LD(u32,4,(4294967280u+r5),7481269u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7481269u);}
r3=r0;
{u32 x=LD(u32,4,r4,7481275u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r3,7481276u);
goto L7227df;
L7227c1:steps+=7;
{u32 x=LD(u32,4,(16u+r5),7481281u),p=r4-4;ST(u32,4,p,x,7481281u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481288u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7481289u),p=r4-4;ST(u32,4,p,x,7481289u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7481292u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7481298u,7481293u);r4=p;pc=t;goto out;}
L7227d2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7227e3;
L7227d9:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7481305u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7481305u);}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7227df:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7481281u;goto out_flags;}goto L7227c1;}
L7227e3:steps+=7;
{u32 x=LD(u16,2,(0u+r3),7481315u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r3),z,7481315u);}
r0=LD(u32,4,(4294967288u+r5),7481319u);
{u32 x=LD(u32,4,r4,7481322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7481323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7481324u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7481325u);r4+=4;
{pc=LD(u32,4,r4,7481326u);r4+=4;goto out;}
L722813:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7481363u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7481369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7481371u);r4=p;}
r0=(4294967280u+r5);
r3=r1;
r1=LD(u32,4,(8u+r5),7481377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481380u);r4=p;}
{u32 t=5311312u,p=r4-4;ST(u32,4,p,7481386u,7481381u);r4=p;pc=t;goto out;}
L72282a:steps+=7;
r6=r0;
r7=(8u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=7481391u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7481391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7481392u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7481392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7481393u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7481393u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7481394u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7481394u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7481400u,7481395u);r4=p;pc=t;goto out;}
L722838:steps+=7;
{u32 x=LD(u32,4,r4,7481400u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7481401u);r4+=4;r6=x;}
ST(u32,4,(24u+r3),r0,7481402u);
ST(u32,4,(28u+r3),r2,7481405u);
{u32 x=LD(u32,4,r4,7481408u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7481409u);r4+=4;
{pc=LD(u32,4,r4,7481410u);r4+=8;goto out;}
L722845:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7481413u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7481419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481420u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7481421u);r4=p;}
r0=(4294967280u+r5);
r3=r1;
r1=LD(u32,4,(8u+r5),7481427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481430u);r4=p;}
{u32 t=5311312u,p=r4-4;ST(u32,4,p,7481436u,7481431u);r4=p;pc=t;goto out;}
L72285c:steps+=7;
r6=r0;
r7=(8u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=7481441u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7481441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7481442u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7481442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7481443u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7481443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7481444u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7481444u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7481450u,7481445u);r4=p;pc=t;goto out;}
L72286a:steps+=7;
{u32 x=LD(u32,4,r4,7481450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7481451u);r4+=4;r6=x;}
ST(u32,4,(24u+r3),r0,7481452u);
ST(u32,4,(28u+r3),r2,7481455u);
{u32 x=LD(u32,4,r4,7481458u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7481459u);r4+=4;
{pc=LD(u32,4,r4,7481460u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722877(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7481463u:goto L722877;
default:goto out_flags;}
L722877:steps+=5;
r0=r1;
r1=LD(u32,4,(4u+r4),7481465u);
ST(u32,4,(4u+r0),r1,7481469u);
ST(u32,4,(0u+r0),7965068u,7481472u);
{pc=LD(u32,4,r4,7481478u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722889(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7481481u:goto L722889;
case 7481488u:goto L722890;
case 7481504u:goto L7228a0;
case 7481510u:goto L7228a6;
case 7481511u:goto L7228a7;
default:goto out_flags;}
L722889:steps+=2;
ST(u32,4,(0u+r1),7964460u,7481481u);
{pc=LD(u32,4,r4,7481487u);r4+=4;goto out;}
L722890:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7481488u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481493u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7481496u);
if(zf)goto L7228a7;
L7228a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7481510u,7481505u);r4=p;pc=t;goto out;}
L7228a6:steps+=1;
{u32 x=LD(u32,4,r4,7481510u);r4+=4;r1=x;}
L7228a7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7481513u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7481514u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7228ad(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7481517u:goto L7228ad;
default:goto out_flags;}
L7228ad:steps+=5;
r0=r1;
r1=LD(u32,4,(4u+r4),7481519u);
ST(u32,4,(4u+r0),r1,7481523u);
ST(u32,4,(0u+r0),7965076u,7481526u);
{pc=LD(u32,4,r4,7481532u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7228bf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7481535u:goto L7228bf;
case 7481542u:goto L7228c6;
case 7481558u:goto L7228d6;
case 7481564u:goto L7228dc;
case 7481565u:goto L7228dd;
default:goto out_flags;}
L7228bf:steps+=2;
ST(u32,4,(0u+r1),7964460u,7481535u);
{pc=LD(u32,4,r4,7481541u);r4+=4;goto out;}
L7228c6:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7481542u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481547u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7481550u);
if(zf)goto L7228dd;
L7228d6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481558u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7481564u,7481559u);r4=p;pc=t;goto out;}
L7228dc:steps+=1;
{u32 x=LD(u32,4,r4,7481564u);r4+=4;r1=x;}
L7228dd:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7481567u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7481568u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7228e3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7481571u:goto L7228e3;
default:goto out_flags;}
L7228e3:steps+=5;
r0=r1;
r1=LD(u32,4,(4u+r4),7481573u);
ST(u32,4,(4u+r0),r1,7481577u);
ST(u32,4,(0u+r0),7965084u,7481580u);
{pc=LD(u32,4,r4,7481586u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7228f5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7481589u:goto L7228f5;
case 7481596u:goto L7228fc;
case 7481612u:goto L72290c;
case 7481618u:goto L722912;
case 7481619u:goto L722913;
case 7481625u:goto L722919;
case 7481636u:goto L722924;
case 7481654u:goto L722936;
case 7481670u:goto L722946;
case 7481712u:goto L722970;
case 7481723u:goto L72297b;
case 7481731u:goto L722983;
case 7481739u:goto L72298b;
case 7481801u:goto L7229c9;
case 7481812u:goto L7229d4;
case 7481820u:goto L7229dc;
case 7481828u:goto L7229e4;
case 7481836u:goto L7229ec;
case 7481841u:goto L7229f1;
case 7481852u:goto L7229fc;
case 7481860u:goto L722a04;
case 7481900u:goto L722a2c;
case 7481911u:goto L722a37;
case 7481919u:goto L722a3f;
case 7481927u:goto L722a47;
case 7481989u:goto L722a85;
case 7482000u:goto L722a90;
case 7482008u:goto L722a98;
case 7482016u:goto L722aa0;
case 7482024u:goto L722aa8;
case 7482029u:goto L722aad;
case 7482040u:goto L722ab8;
case 7482048u:goto L722ac0;
case 7482052u:goto L722ac4;
case 7482063u:goto L722acf;
case 7482081u:goto L722ae1;
case 7482097u:goto L722af1;
case 7482103u:goto L722af7;
case 7482112u:goto L722b00;
case 7482120u:goto L722b08;
case 7482128u:goto L722b10;
case 7482134u:goto L722b16;
case 7482152u:goto L722b28;
case 7482157u:goto L722b2d;
case 7482170u:goto L722b3a;
case 7482177u:goto L722b41;
case 7482186u:goto L722b4a;
case 7482194u:goto L722b52;
case 7482202u:goto L722b5a;
case 7482208u:goto L722b60;
case 7482226u:goto L722b72;
case 7482231u:goto L722b77;
case 7482244u:goto L722b84;
default:goto out_flags;}
L7228f5:steps+=2;
ST(u32,4,(0u+r1),7964460u,7481589u);
{pc=LD(u32,4,r4,7481595u);r4+=4;goto out;}
L7228fc:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7481596u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481601u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7481604u);
if(zf)goto L722913;
L72290c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481612u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7481618u,7481613u);r4=p;pc=t;goto out;}
L722912:steps+=1;
{u32 x=LD(u32,4,r4,7481618u);r4+=4;r1=x;}
L722913:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7481621u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7481622u);r4+=8;goto out;}
L722919:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7481625u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481628u);r4=p;}
r6=r1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7481636u,7481631u);r4=p;pc=t;goto out;}
L722924:steps+=6;
r1=LD(u32,4,(8u+r5),7481636u);
ST(u32,4,(12u+r6),r0,7481639u);
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7481645u);r4=p;}
ST(u32,4,(16u+r6),r2,7481646u);
{u32 t=7480902u,p=r4-4;ST(u32,4,p,7481654u,7481649u);r4=p;pc=t;goto out;}
L722936:steps+=5;
r1=LD(u32,4,(0u+r0),7481654u);
ST(u32,4,(8u+r6),r1,7481656u);
{u32 x=LD(u32,4,(0u+r0),7481659u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7481659u);}
{u32 x=LD(u32,4,(8u+r5),7481662u),p=r4-4;ST(u32,4,p,x,7481662u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7481670u,7481665u);r4=p;pc=t;goto out;}
L722946:steps+=4;
{u32 x=LD(u32,4,r4,7481670u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7481671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7481672u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7481673u);r4+=8;goto out;}
L722970:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481712u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7481715u),p=r4-4;ST(u32,4,p,x,7481715u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481723u,7481718u);r4=p;pc=t;goto out;}
L72297b:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7481723u),p=r4-4;ST(u32,4,p,x,7481723u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481731u,7481726u);r4=p;pc=t;goto out;}
L722983:steps+=2;
{u32 x=LD(u32,4,(20u+r6),7481731u),p=r4-4;ST(u32,4,p,x,7481731u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481739u,7481734u);r4=p;pc=t;goto out;}
L72298b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7481742u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7481743u);r4+=4;goto out;}
L7229c9:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481801u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7481804u),p=r4-4;ST(u32,4,p,x,7481804u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481812u,7481807u);r4=p;pc=t;goto out;}
L7229d4:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7481812u),p=r4-4;ST(u32,4,p,x,7481812u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481820u,7481815u);r4=p;pc=t;goto out;}
L7229dc:steps+=2;
{u32 x=LD(u32,4,(20u+r6),7481820u),p=r4-4;ST(u32,4,p,x,7481820u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481828u,7481823u);r4=p;pc=t;goto out;}
L7229e4:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7481828u),p=r4-4;ST(u32,4,p,x,7481828u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481836u,7481831u);r4=p;pc=t;goto out;}
L7229ec:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7481839u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7481840u);r4+=4;goto out;}
L7229f1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481841u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7481844u),p=r4-4;ST(u32,4,p,x,7481844u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481852u,7481847u);r4=p;pc=t;goto out;}
L7229fc:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7481852u),p=r4-4;ST(u32,4,p,x,7481852u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481860u,7481855u);r4=p;pc=t;goto out;}
L722a04:steps+=4;
{u32 x=LD(u32,4,r4,7481860u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7481861u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7481862u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7481863u);r4+=4;goto out;}
L722a2c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481900u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7481903u),p=r4-4;ST(u32,4,p,x,7481903u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481911u,7481906u);r4=p;pc=t;goto out;}
L722a37:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7481911u),p=r4-4;ST(u32,4,p,x,7481911u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481919u,7481914u);r4=p;pc=t;goto out;}
L722a3f:steps+=2;
{u32 x=LD(u32,4,(20u+r6),7481919u),p=r4-4;ST(u32,4,p,x,7481919u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7481927u,7481922u);r4=p;pc=t;goto out;}
L722a47:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7481930u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7481931u);r4+=4;goto out;}
L722a85:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7481989u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7481992u),p=r4-4;ST(u32,4,p,x,7481992u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7482000u,7481995u);r4=p;pc=t;goto out;}
L722a90:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7482000u),p=r4-4;ST(u32,4,p,x,7482000u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7482008u,7482003u);r4=p;pc=t;goto out;}
L722a98:steps+=2;
{u32 x=LD(u32,4,(20u+r6),7482008u),p=r4-4;ST(u32,4,p,x,7482008u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7482016u,7482011u);r4=p;pc=t;goto out;}
L722aa0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7482016u),p=r4-4;ST(u32,4,p,x,7482016u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7482024u,7482019u);r4=p;pc=t;goto out;}
L722aa8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7482027u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7482028u);r4+=4;goto out;}
L722aad:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482029u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7482032u),p=r4-4;ST(u32,4,p,x,7482032u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7482040u,7482035u);r4=p;pc=t;goto out;}
L722ab8:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7482040u),p=r4-4;ST(u32,4,p,x,7482040u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7482048u,7482043u);r4=p;pc=t;goto out;}
L722ac0:steps+=4;
{u32 x=LD(u32,4,r4,7482048u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7482049u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7482050u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7482051u);r4+=4;goto out;}
L722ac4:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7482052u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482055u);r4=p;}
r6=r1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7482063u,7482058u);r4=p;pc=t;goto out;}
L722acf:steps+=6;
r1=LD(u32,4,(8u+r5),7482063u);
ST(u32,4,(12u+r6),r0,7482066u);
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482072u);r4=p;}
ST(u32,4,(16u+r6),r2,7482073u);
{u32 t=7480902u,p=r4-4;ST(u32,4,p,7482081u,7482076u);r4=p;pc=t;goto out;}
L722ae1:steps+=5;
r1=LD(u32,4,(0u+r0),7482081u);
ST(u32,4,(8u+r6),r1,7482083u);
{u32 x=LD(u32,4,(0u+r0),7482086u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7482086u);}
{u32 x=LD(u32,4,(8u+r5),7482089u),p=r4-4;ST(u32,4,p,x,7482089u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7482097u,7482092u);r4=p;pc=t;goto out;}
L722af1:steps+=4;
{u32 x=LD(u32,4,r4,7482097u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7482098u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7482099u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7482100u);r4+=8;goto out;}
L722af7:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7482103u);r4=p;}
r5=r4;
{u32 x=LD(u8,1,(40u+r1),7482106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722b28;
L722b00:steps+=3;
r1=LD(u32,4,(12u+r5),7482112u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L722b28;
L722b08:steps+=3;
r0=LD(u32,4,(16u+r5),7482120u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L722b28;
L722b10:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7482128u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L722b28;
L722b16:steps+=5;
r0=(0u+r0+(r1<<1));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(5u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),7482140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(7965096u+(r0<<2));
goto L722b2d;
L722b28:steps+=1;
r0=7965088u;
L722b2d:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7482157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482159u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7482160u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7482162u),p=r4-4;ST(u32,4,p,x,7482162u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7482170u,7482165u);r4=p;pc=t;goto out;}
L722b3a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7482173u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7482174u);r4+=20;goto out;}
L722b41:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7482177u);r4=p;}
r5=r4;
{u32 x=LD(u8,1,(40u+r1),7482180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722b72;
L722b4a:steps+=3;
r1=LD(u32,4,(12u+r5),7482186u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L722b72;
L722b52:steps+=3;
r0=LD(u32,4,(16u+r5),7482194u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L722b72;
L722b5a:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7482202u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L722b72;
L722b60:steps+=5;
r0=(0u+r0+(r1<<1));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(5u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),7482214u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(7965096u+(r0<<2));
goto L722b77;
L722b72:steps+=1;
r0=7965088u;
L722b77:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7482231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482233u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7482234u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7482236u),p=r4-4;ST(u32,4,p,x,7482236u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7482244u,7482239u);r4=p;pc=t;goto out;}
L722b84:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7482247u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7482248u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722b8b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7482251u:goto L722b8b;
case 7482272u:goto L722ba0;
default:goto out_flags;}
L722b8b:steps+=6;
r0=LD(u32,4,(8u+r4),7482251u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482255u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7482258u);
ST(u32,4,(0u+r6),7965224u,7482261u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7482272u,7482267u);r4=p;pc=t;goto out;}
L722ba0:steps+=5;
ST(u32,4,(8u+r6),r0,7482272u);
ST(u32,4,(12u+r6),r2,7482275u);
r0=r6;
{u32 x=LD(u32,4,r4,7482280u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7482281u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722bac(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7482284u:goto L722bac;
case 7482291u:goto L722bb3;
case 7482336u:goto L722be0;
case 7482343u:goto L722be7;
case 7482367u:goto L722bff;
case 7482375u:goto L722c07;
case 7482380u:goto L722c0c;
case 7482384u:goto L722c10;
case 7482391u:goto L722c17;
case 7482398u:goto L722c1e;
case 7482400u:goto L722c20;
case 7482405u:goto L722c25;
case 7482407u:goto L722c27;
case 7482420u:goto L722c34;
case 7482422u:goto L722c36;
case 7482427u:goto L722c3b;
case 7482429u:goto L722c3d;
case 7482432u:goto L722c40;
case 7482439u:goto L722c47;
case 7482511u:goto L722c8f;
case 7482513u:goto L722c91;
case 7482516u:goto L722c94;
case 7482527u:goto L722c9f;
case 7482542u:goto L722cae;
case 7482554u:goto L722cba;
case 7482561u:goto L722cc1;
case 7482568u:goto L722cc8;
case 7482588u:goto L722cdc;
case 7482597u:goto L722ce5;
case 7482608u:goto L722cf0;
case 7482620u:goto L722cfc;
case 7482631u:goto L722d07;
case 7482646u:goto L722d16;
case 7482648u:goto L722d18;
case 7482653u:goto L722d1d;
case 7482661u:goto L722d25;
case 7482664u:goto L722d28;
case 7482677u:goto L722d35;
case 7482681u:goto L722d39;
case 7482744u:goto L722d78;
case 7482753u:goto L722d81;
case 7482762u:goto L722d8a;
case 7482774u:goto L722d96;
case 7482788u:goto L722da4;
case 7482792u:goto L722da8;
case 7482804u:goto L722db4;
case 7482809u:goto L722db9;
case 7482825u:goto L722dc9;
case 7482829u:goto L722dcd;
case 7482856u:goto L722de8;
case 7482861u:goto L722ded;
case 7482885u:goto L722e05;
case 7482893u:goto L722e0d;
case 7482898u:goto L722e12;
case 7482902u:goto L722e16;
case 7482908u:goto L722e1c;
case 7482914u:goto L722e22;
case 7482916u:goto L722e24;
case 7482921u:goto L722e29;
case 7482923u:goto L722e2b;
case 7482931u:goto L722e33;
default:goto out_flags;}
L722bac:steps+=2;
ST(u32,4,(0u+r1),7964460u,7482284u);
{pc=LD(u32,4,r4,7482290u);r4+=4;goto out;}
L722bb3:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7482291u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7482294u);r4=p;}
r0=LD(u32,4,(12u+r5),7482295u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7482298u);r4=p;}
r3=LD(u32,4,(16u+r5),7482299u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482302u);r4=p;}
r6=LD(u32,4,(20u+r5),7482303u);
ST(u32,4,(0u+r6),r0,7482306u);
r0=LD(u32,4,(24u+r5),7482308u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7482311u);r4=p;}
r7=LD(u32,4,(32u+r5),7482312u);
ST(u32,4,(4294967292u+r5),r1,7482315u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r0,7482320u);
r0=LD(u32,4,(0u+r6),7482322u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r5),r1,7482331u);
if(zf)goto L722c3d;
L722be0:steps+=3;
r1=LD(u32,4,(0u+r7),7482336u);
{u32 x=r1,y=(LD(u32,4,(28u+r5),7482338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722c3d;
L722be7:steps+=11;
r2=LD(u32,4,(4294967292u+r5),7482343u);
r0=LD(u32,4,(0u+r6),7482346u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7482351u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7482352u),p=r4-4;ST(u32,4,p,x,7482352u);r4=p;}
r2=r3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7482359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482360u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7482361u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7482367u,7482362u);r4=p;pc=t;goto out;}
L722bff:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722c3b;
L722c07:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722c36;
L722c0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722c20;
L722c10:steps+=3;
r1=LD(u32,4,(0u+r7),7482384u);
{u32 x=LD(u16,2,(0u+r1),7482386u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722c27;
L722c17:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7482391u),p=r4-4;ST(u32,4,p,x,7482391u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7482398u,7482393u);r4=p;pc=t;goto out;}
L722c1e:steps+=2;
{u32 x=LD(u32,4,r4,7482398u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L722c20:steps+=2;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722c27;
L722c25:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L722c27:steps+=5;
{u32 x=LD(u32,4,(0u+r6),7482407u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7482407u);}
{u32 x=LD(u32,4,(0u+r7),7482409u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7482409u);}
{u32 x=LD(u32,4,(20u+r5),7482412u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7482412u);}
{u32 x=LD(u32,4,(0u+r6),7482416u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7482336u;goto out_flags;}goto L722be0;}
L722c34:steps+=1;
goto L722c3d;
L722c36:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7482422u);r4=p;}
{u32 x=LD(u32,4,r4,7482424u);r4+=4;r0=x;}
goto L722c40;
L722c3b:steps+=1;
ST(u32,4,(0u+r6),r3,7482427u);
L722c3d:steps+=1;
r0=LD(u32,4,(20u+r5),7482429u);
L722c40:steps+=5;
{u32 x=LD(u32,4,r4,7482432u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7482433u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7482434u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7482435u);r4+=4;
{pc=LD(u32,4,r4,7482436u);r4+=32;goto out;}
L722c47:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7482439u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7482445u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7482452u);
r0=LD(u32,4,(28u+r5),7482455u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7482458u);r4=p;}
r3=LD(u32,4,(8u+r5),7482459u);
ST(u32,4,(4294967276u+r5),r0,7482462u);
r0=LD(u32,4,(12u+r5),7482465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482468u);r4=p;}
r6=LD(u32,4,(20u+r5),7482469u);
ST(u32,4,(0u+r6),r0,7482472u);
r0=LD(u32,4,(24u+r5),7482474u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7482477u);r4=p;}
r7=LD(u32,4,(32u+r5),7482478u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r0,7482483u);
r0=LD(u32,4,(0u+r6),7482485u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7482487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r1,7482490u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7482496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r3,7482499u);
ST(u32,4,(4294967280u+r5),r2,7482502u);
if(zf)goto L722d25;
L722c8f:steps+=1;
goto L722c94;
L722c91:steps+=1;
r1=LD(u32,4,(4294967264u+r5),7482513u);
L722c94:steps+=3;
r0=LD(u32,4,(0u+r7),7482516u);
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),7482518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722d25;
L722c9f:steps+=7;
r2=LD(u32,4,(4294967276u+r5),7482527u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7482538u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7482539u);r4=p;}
if((sf^of))goto L722cc8;
L722cae:steps+=5;
r1=LD(u32,4,(0u+r6),7482542u);
r1=LD(u16,2,(0u+r1),7482544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7482547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482548u);r4=p;}
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7482554u,7482549u);r4=p;pc=t;goto out;}
L722cba:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L722d18;
L722cc1:steps+=3;
{u32 x=LD(u32,4,(0u+r6),7482561u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7482561u);}
{u32 x=LD(u32,4,(0u+r7),7482564u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7482564u);}
goto L722d07;
L722cc8:steps+=8;
r0=LD(u32,4,(0u+r3),7482568u);
ST(u32,4,(4294967268u+r5),r0,7482570u);
r0=LD(u32,4,(0u+r6),7482573u);
r0=LD(u16,2,(0u+r0),7482575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482578u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482582u);r4=p;}
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7482588u,7482583u);r4=p;pc=t;goto out;}
L722cdc:steps+=4;
r3=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L722d18;
L722ce5:steps+=5;
r0=LD(u32,4,(0u+r7),7482597u);
r1=LD(u32,4,(4294967276u+r5),7482599u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L722d1d;
L722cf0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7482608u);r4=p;}
r2=(4294967284u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7482612u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7482613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482614u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7482620u,7482615u);r4=p;pc=t;goto out;}
L722cfc:steps+=4;
{u32 x=LD(u32,4,(0u+r6),7482620u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7482620u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),7482626u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7482626u);}
r3=LD(u32,4,(4294967272u+r5),7482628u);
L722d07:steps+=4;
r0=LD(u32,4,(16u+r5),7482631u);
{u32 x=LD(u32,4,(4294967280u+r5),7482634u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7482634u);}
{u32 x=LD(u32,4,(0u+r6),7482638u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7482513u;goto out_flags;}goto L722c91;}
L722d16:steps+=1;
goto L722d25;
L722d18:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7482648u);r4=p;}
{u32 x=LD(u32,4,r4,7482650u);r4+=4;r0=x;}
goto L722d28;
L722d1d:steps+=3;
r0=LD(u32,4,(4294967268u+r5),7482653u);
r1=LD(u32,4,(4294967272u+r5),7482656u);
ST(u32,4,(0u+r1),r0,7482659u);
L722d25:steps+=1;
r0=LD(u32,4,(4294967280u+r5),7482661u);
L722d28:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7482664u);
{u32 x=LD(u32,4,r4,7482667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7482668u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7482671u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7482677u,7482672u);r4=p;pc=t;goto out;}
L722d35:steps+=2;
r4=r5;r5=LD(u32,4,r4,7482677u);r4+=4;
{pc=LD(u32,4,r4,7482678u);r4+=32;goto out;}
L722d39:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7482681u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7482687u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7482694u);
{u32 x=LD(u32,4,(4294967280u+r5),7482697u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7482697u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7482701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482702u);r4=p;}
r6=LD(u32,4,(20u+r5),7482703u);
r0=r1;
r1=LD(u32,4,(16u+r5),7482708u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7482711u);r4=p;}
r7=LD(u32,4,(8u+r5),7482712u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482718u);r4=p;}
ST(u32,4,(4294967276u+r5),r1,7482719u);
r1=LD(u32,4,(12u+r5),7482722u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7482725u);r4=p;}
ST(u32,4,(0u+r6),r1,7482726u);
r1=LD(u32,4,(0u+r7),7482728u);
r0=(4294967284u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7482733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482735u);r4=p;}
ST(u32,4,(4294967272u+r5),r1,7482736u);
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7482744u,7482739u);r4=p;pc=t;goto out;}
L722d78:steps+=4;
r3=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L722d8a;
L722d81:steps+=2;
ST(u32,4,(4294967280u+r5),2u,7482753u);
goto L722db9;
L722d8a:steps+=6;
r0=LD(u32,4,(0u+r6),7482762u);
r1=LD(u32,4,(4294967276u+r5),7482764u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L722da4;
L722d96:steps+=4;
r0=LD(u32,4,(4294967272u+r5),7482774u);
ST(u32,4,(0u+r7),r0,7482777u);
ST(u32,4,(4294967280u+r5),1u,7482779u);
goto L722db9;
L722da4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L722db9;
L722da8:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7482792u);r4=p;}
r2=(4294967284u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7482796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7482797u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482798u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7482804u,7482799u);r4=p;pc=t;goto out;}
L722db4:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7482807u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7482807u);}
L722db9:steps+=7;
r1=LD(u32,4,(4294967292u+r5),7482809u);
r0=LD(u32,4,(4294967280u+r5),7482812u);
{u32 x=LD(u32,4,r4,7482815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7482816u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7482819u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7482825u,7482820u);r4=p;pc=t;goto out;}
L722dc9:steps+=2;
r4=r5;r5=LD(u32,4,r4,7482825u);r4+=4;
{pc=LD(u32,4,r4,7482826u);r4+=20;goto out;}
L722dcd:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7482829u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7482832u);r4=p;}
r0=LD(u32,4,(8u+r5),7482833u);
r0=LD(u32,4,(0u+r0),7482836u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7482838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482839u);r4=p;}
r6=LD(u32,4,(12u+r5),7482840u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r5),7482845u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7482848u);r4=p;}
r7=r1;
ST(u32,4,(4294967292u+r5),r0,7482851u);
if((cf|zf))goto L722e33;
L722de8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r5),7482856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722e33;
L722ded:steps+=11;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482864u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482868u);r4=p;}
r0=LD(u32,4,(16u+r5),7482869u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482874u);r4=p;}
r0=(8u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7482879u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7482885u,7482880u);r4=p;pc=t;goto out;}
L722e05:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722e33;
L722e0d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722e33;
L722e12:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722e24;
L722e16:steps+=2;
{u32 x=LD(u16,2,(8u+r5),7482902u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722e2b;
L722e1c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482908u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7482914u,7482909u);r4=p;pc=t;goto out;}
L722e22:steps+=2;
{u32 x=LD(u32,4,r4,7482914u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L722e24:steps+=2;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722e2b;
L722e29:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L722e2b:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r5),7482926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7482856u;goto out_flags;}goto L722de8;}
L722e33:steps+=6;
{u32 x=LD(u32,4,r4,7482931u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7482932u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7482935u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7482936u);r4+=4;
{pc=LD(u32,4,r4,7482937u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722e3c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7482940u:goto L722e3c;
default:goto out_flags;}
L722e3c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,7482942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722e3f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7482943u:goto L722e3f;
default:goto out_flags;}
L722e3f:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7482943u);r4=p;}
{u32 x=LD(u32,4,r4,7482945u);r4+=4;r0=x;}
{pc=LD(u32,4,r4,7482946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722e43(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7482947u:goto L722e43;
case 7482950u:goto L722e46;
case 7482966u:goto L722e56;
case 7482972u:goto L722e5c;
case 7482973u:goto L722e5d;
default:goto out_flags;}
L722e43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7482949u);r4+=4;goto out;}
L722e46:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7482950u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482955u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7482958u);
if(zf)goto L722e5d;
L722e56:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482966u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7482972u,7482967u);r4=p;pc=t;goto out;}
L722e5c:steps+=1;
{u32 x=LD(u32,4,r4,7482972u);r4+=4;r1=x;}
L722e5d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7482975u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7482976u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722e63(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7482979u:goto L722e63;
case 7483000u:goto L722e78;
default:goto out_flags;}
L722e63:steps+=6;
r0=LD(u32,4,(8u+r4),7482979u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7482983u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7482986u);
ST(u32,4,(0u+r6),7965260u,7482989u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7483000u,7482995u);r4=p;pc=t;goto out;}
L722e78:steps+=5;
ST(u32,4,(8u+r6),r0,7483000u);
ST(u32,4,(12u+r6),r2,7483003u);
r0=r6;
{u32 x=LD(u32,4,r4,7483008u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7483009u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f722e84(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7483012u:goto L722e84;
case 7483019u:goto L722e8b;
case 7483064u:goto L722eb8;
case 7483071u:goto L722ebf;
case 7483095u:goto L722ed7;
case 7483103u:goto L722edf;
case 7483108u:goto L722ee4;
case 7483112u:goto L722ee8;
case 7483119u:goto L722eef;
case 7483126u:goto L722ef6;
case 7483128u:goto L722ef8;
case 7483133u:goto L722efd;
case 7483135u:goto L722eff;
case 7483148u:goto L722f0c;
case 7483150u:goto L722f0e;
case 7483155u:goto L722f13;
case 7483157u:goto L722f15;
case 7483160u:goto L722f18;
case 7483167u:goto L722f1f;
case 7483239u:goto L722f67;
case 7483241u:goto L722f69;
case 7483244u:goto L722f6c;
case 7483255u:goto L722f77;
case 7483270u:goto L722f86;
case 7483282u:goto L722f92;
case 7483289u:goto L722f99;
case 7483296u:goto L722fa0;
case 7483316u:goto L722fb4;
case 7483325u:goto L722fbd;
case 7483336u:goto L722fc8;
case 7483348u:goto L722fd4;
case 7483359u:goto L722fdf;
case 7483374u:goto L722fee;
case 7483376u:goto L722ff0;
case 7483381u:goto L722ff5;
case 7483389u:goto L722ffd;
case 7483392u:goto L723000;
case 7483405u:goto L72300d;
case 7483409u:goto L723011;
case 7483472u:goto L723050;
case 7483481u:goto L723059;
case 7483490u:goto L723062;
case 7483502u:goto L72306e;
case 7483516u:goto L72307c;
case 7483520u:goto L723080;
case 7483532u:goto L72308c;
case 7483537u:goto L723091;
case 7483553u:goto L7230a1;
case 7483557u:goto L7230a5;
case 7483584u:goto L7230c0;
case 7483589u:goto L7230c5;
case 7483613u:goto L7230dd;
case 7483621u:goto L7230e5;
case 7483626u:goto L7230ea;
case 7483630u:goto L7230ee;
case 7483636u:goto L7230f4;
case 7483642u:goto L7230fa;
case 7483644u:goto L7230fc;
case 7483649u:goto L723101;
case 7483651u:goto L723103;
case 7483659u:goto L72310b;
default:goto out_flags;}
L722e84:steps+=2;
ST(u32,4,(0u+r1),7964460u,7483012u);
{pc=LD(u32,4,r4,7483018u);r4+=4;goto out;}
L722e8b:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7483019u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483022u);r4=p;}
r0=LD(u32,4,(12u+r5),7483023u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7483026u);r4=p;}
r3=LD(u32,4,(16u+r5),7483027u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483030u);r4=p;}
r6=LD(u32,4,(20u+r5),7483031u);
ST(u32,4,(0u+r6),r0,7483034u);
r0=LD(u32,4,(24u+r5),7483036u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483039u);r4=p;}
r7=LD(u32,4,(32u+r5),7483040u);
ST(u32,4,(4294967292u+r5),r1,7483043u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r0,7483048u);
r0=LD(u32,4,(0u+r6),7483050u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r5),r1,7483059u);
if(zf)goto L722f15;
L722eb8:steps+=3;
r1=LD(u32,4,(0u+r7),7483064u);
{u32 x=r1,y=(LD(u32,4,(28u+r5),7483066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722f15;
L722ebf:steps+=11;
r2=LD(u32,4,(4294967292u+r5),7483071u);
r0=LD(u32,4,(0u+r6),7483074u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7483079u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7483080u),p=r4-4;ST(u32,4,p,x,7483080u);r4=p;}
r2=r3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7483087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483089u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7483095u,7483090u);r4=p;pc=t;goto out;}
L722ed7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722f13;
L722edf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722f0e;
L722ee4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722ef8;
L722ee8:steps+=3;
r1=LD(u32,4,(0u+r7),7483112u);
{u32 x=LD(u16,2,(0u+r1),7483114u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722eff;
L722eef:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7483119u),p=r4-4;ST(u32,4,p,x,7483119u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7483126u,7483121u);r4=p;pc=t;goto out;}
L722ef6:steps+=2;
{u32 x=LD(u32,4,r4,7483126u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L722ef8:steps+=2;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L722eff;
L722efd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L722eff:steps+=5;
{u32 x=LD(u32,4,(0u+r6),7483135u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7483135u);}
{u32 x=LD(u32,4,(0u+r7),7483137u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7483137u);}
{u32 x=LD(u32,4,(20u+r5),7483140u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7483140u);}
{u32 x=LD(u32,4,(0u+r6),7483144u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7483064u;goto out_flags;}goto L722eb8;}
L722f0c:steps+=1;
goto L722f15;
L722f0e:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7483150u);r4=p;}
{u32 x=LD(u32,4,r4,7483152u);r4+=4;r0=x;}
goto L722f18;
L722f13:steps+=1;
ST(u32,4,(0u+r6),r3,7483155u);
L722f15:steps+=1;
r0=LD(u32,4,(20u+r5),7483157u);
L722f18:steps+=5;
{u32 x=LD(u32,4,r4,7483160u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7483161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7483162u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7483163u);r4+=4;
{pc=LD(u32,4,r4,7483164u);r4+=32;goto out;}
L722f1f:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7483167u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7483173u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7483180u);
r0=LD(u32,4,(28u+r5),7483183u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7483186u);r4=p;}
r3=LD(u32,4,(8u+r5),7483187u);
ST(u32,4,(4294967276u+r5),r0,7483190u);
r0=LD(u32,4,(12u+r5),7483193u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483196u);r4=p;}
r6=LD(u32,4,(20u+r5),7483197u);
ST(u32,4,(0u+r6),r0,7483200u);
r0=LD(u32,4,(24u+r5),7483202u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483205u);r4=p;}
r7=LD(u32,4,(32u+r5),7483206u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r0,7483211u);
r0=LD(u32,4,(0u+r6),7483213u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7483215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r1,7483218u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7483224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r3,7483227u);
ST(u32,4,(4294967280u+r5),r2,7483230u);
if(zf)goto L722ffd;
L722f67:steps+=1;
goto L722f6c;
L722f69:steps+=1;
r1=LD(u32,4,(4294967264u+r5),7483241u);
L722f6c:steps+=3;
r0=LD(u32,4,(0u+r7),7483244u);
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),7483246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L722ffd;
L722f77:steps+=7;
r2=LD(u32,4,(4294967276u+r5),7483255u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7483267u);r4=p;}
if((sf^of))goto L722fa0;
L722f86:steps+=5;
r1=LD(u32,4,(0u+r6),7483270u);
r1=LD(u16,2,(0u+r1),7483272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483276u);r4=p;}
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7483282u,7483277u);r4=p;pc=t;goto out;}
L722f92:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L722ff0;
L722f99:steps+=3;
{u32 x=LD(u32,4,(0u+r6),7483289u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7483289u);}
{u32 x=LD(u32,4,(0u+r7),7483292u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7483292u);}
goto L722fdf;
L722fa0:steps+=8;
r0=LD(u32,4,(0u+r3),7483296u);
ST(u32,4,(4294967268u+r5),r0,7483298u);
r0=LD(u32,4,(0u+r6),7483301u);
r0=LD(u16,2,(0u+r0),7483303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483306u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483310u);r4=p;}
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7483316u,7483311u);r4=p;pc=t;goto out;}
L722fb4:steps+=4;
r3=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L722ff0;
L722fbd:steps+=5;
r0=LD(u32,4,(0u+r7),7483325u);
r1=LD(u32,4,(4294967276u+r5),7483327u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L722ff5;
L722fc8:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7483336u);r4=p;}
r2=(4294967284u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7483340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483342u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7483348u,7483343u);r4=p;pc=t;goto out;}
L722fd4:steps+=4;
{u32 x=LD(u32,4,(0u+r6),7483348u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7483348u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),7483354u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7483354u);}
r3=LD(u32,4,(4294967272u+r5),7483356u);
L722fdf:steps+=4;
r0=LD(u32,4,(16u+r5),7483359u);
{u32 x=LD(u32,4,(4294967280u+r5),7483362u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7483362u);}
{u32 x=LD(u32,4,(0u+r6),7483366u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7483241u;goto out_flags;}goto L722f69;}
L722fee:steps+=1;
goto L722ffd;
L722ff0:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7483376u);r4=p;}
{u32 x=LD(u32,4,r4,7483378u);r4+=4;r0=x;}
goto L723000;
L722ff5:steps+=3;
r0=LD(u32,4,(4294967268u+r5),7483381u);
r1=LD(u32,4,(4294967272u+r5),7483384u);
ST(u32,4,(0u+r1),r0,7483387u);
L722ffd:steps+=1;
r0=LD(u32,4,(4294967280u+r5),7483389u);
L723000:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7483392u);
{u32 x=LD(u32,4,r4,7483395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7483396u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7483399u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7483405u,7483400u);r4=p;pc=t;goto out;}
L72300d:steps+=2;
r4=r5;r5=LD(u32,4,r4,7483405u);r4+=4;
{pc=LD(u32,4,r4,7483406u);r4+=32;goto out;}
L723011:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7483409u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7483415u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7483422u);
{u32 x=LD(u32,4,(4294967280u+r5),7483425u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7483425u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7483429u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483430u);r4=p;}
r6=LD(u32,4,(20u+r5),7483431u);
r0=r1;
r1=LD(u32,4,(16u+r5),7483436u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483439u);r4=p;}
r7=LD(u32,4,(8u+r5),7483440u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483446u);r4=p;}
ST(u32,4,(4294967276u+r5),r1,7483447u);
r1=LD(u32,4,(12u+r5),7483450u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483453u);r4=p;}
ST(u32,4,(0u+r6),r1,7483454u);
r1=LD(u32,4,(0u+r7),7483456u);
r0=(4294967284u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7483461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483463u);r4=p;}
ST(u32,4,(4294967272u+r5),r1,7483464u);
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7483472u,7483467u);r4=p;pc=t;goto out;}
L723050:steps+=4;
r3=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L723062;
L723059:steps+=2;
ST(u32,4,(4294967280u+r5),2u,7483481u);
goto L723091;
L723062:steps+=6;
r0=LD(u32,4,(0u+r6),7483490u);
r1=LD(u32,4,(4294967276u+r5),7483492u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L72307c;
L72306e:steps+=4;
r0=LD(u32,4,(4294967272u+r5),7483502u);
ST(u32,4,(0u+r7),r0,7483505u);
ST(u32,4,(4294967280u+r5),1u,7483507u);
goto L723091;
L72307c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L723091;
L723080:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7483520u);r4=p;}
r2=(4294967284u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7483524u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483526u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7483532u,7483527u);r4=p;pc=t;goto out;}
L72308c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7483535u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7483535u);}
L723091:steps+=7;
r1=LD(u32,4,(4294967292u+r5),7483537u);
r0=LD(u32,4,(4294967280u+r5),7483540u);
{u32 x=LD(u32,4,r4,7483543u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7483544u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7483547u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7483553u,7483548u);r4=p;pc=t;goto out;}
L7230a1:steps+=2;
r4=r5;r5=LD(u32,4,r4,7483553u);r4+=4;
{pc=LD(u32,4,r4,7483554u);r4+=20;goto out;}
L7230a5:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7483557u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483560u);r4=p;}
r0=LD(u32,4,(8u+r5),7483561u);
r0=LD(u32,4,(0u+r0),7483564u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7483566u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483567u);r4=p;}
r6=LD(u32,4,(12u+r5),7483568u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r5),7483573u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483576u);r4=p;}
r7=r1;
ST(u32,4,(4294967292u+r5),r0,7483579u);
if((cf|zf))goto L72310b;
L7230c0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r5),7483584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72310b;
L7230c5:steps+=11;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483592u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483596u);r4=p;}
r0=LD(u32,4,(16u+r5),7483597u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483602u);r4=p;}
r0=(8u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483607u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7483613u,7483608u);r4=p;pc=t;goto out;}
L7230dd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72310b;
L7230e5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72310b;
L7230ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7230fc;
L7230ee:steps+=2;
{u32 x=LD(u16,2,(8u+r5),7483630u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L723103;
L7230f4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483636u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7483642u,7483637u);r4=p;pc=t;goto out;}
L7230fa:steps+=2;
{u32 x=LD(u32,4,r4,7483642u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7230fc:steps+=2;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L723103;
L723101:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L723103:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r5),7483654u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7483584u;goto out_flags;}goto L7230c0;}
L72310b:steps+=6;
{u32 x=LD(u32,4,r4,7483659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7483660u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7483663u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7483664u);r4+=4;
{pc=LD(u32,4,r4,7483665u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723114(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7483668u:goto L723114;
default:goto out_flags;}
L723114:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,7483670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723117(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7483671u:goto L723117;
default:goto out_flags;}
L723117:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7483671u);r4=p;}
{u32 x=LD(u32,4,r4,7483673u);r4+=4;r0=x;}
{pc=LD(u32,4,r4,7483674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72311b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7483675u:goto L72311b;
case 7483678u:goto L72311e;
case 7483694u:goto L72312e;
case 7483700u:goto L723134;
case 7483701u:goto L723135;
default:goto out_flags;}
L72311b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7483677u);r4+=4;goto out;}
L72311e:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7483678u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483683u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7483686u);
if(zf)goto L723135;
L72312e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483694u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7483700u,7483695u);r4=p;pc=t;goto out;}
L723134:steps+=1;
{u32 x=LD(u32,4,r4,7483700u);r4+=4;r1=x;}
L723135:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7483703u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7483704u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72313b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7483707u:goto L72313b;
case 7483732u:goto L723154;
default:goto out_flags;}
L72313b:steps+=7;
r0=LD(u32,4,(8u+r4),7483707u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483711u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7483712u),p=r4-4;ST(u32,4,p,x,7483712u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7483718u);
ST(u32,4,(0u+r6),7965300u,7483721u);
{u32 t=7481363u,p=r4-4;ST(u32,4,p,7483732u,7483727u);r4=p;pc=t;goto out;}
L723154:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7483734u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7483735u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72315f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7483743u:goto L72315f;
case 7483758u:goto L72316e;
case 7483766u:goto L723176;
case 7483767u:goto L723177;
case 7483775u:goto L72317f;
case 7483788u:goto L72318c;
case 7483805u:goto L72319d;
case 7483826u:goto L7231b2;
case 7483832u:goto L7231b8;
case 7483842u:goto L7231c2;
case 7483857u:goto L7231d1;
case 7483861u:goto L7231d5;
case 7483863u:goto L7231d7;
case 7483869u:goto L7231dd;
case 7483876u:goto L7231e4;
case 7483886u:goto L7231ee;
case 7483901u:goto L7231fd;
case 7483905u:goto L723201;
case 7483907u:goto L723203;
case 7483913u:goto L723209;
case 7483920u:goto L723210;
case 7483933u:goto L72321d;
case 7483938u:goto L723222;
case 7483949u:goto L72322d;
case 7483953u:goto L723231;
case 7483963u:goto L72323b;
case 7483976u:goto L723248;
case 7483977u:goto L723249;
case 7483983u:goto L72324f;
case 7483996u:goto L72325c;
case 7484001u:goto L723261;
case 7484012u:goto L72326c;
case 7484016u:goto L723270;
case 7484026u:goto L72327a;
case 7484039u:goto L723287;
case 7484040u:goto L723288;
case 7484046u:goto L72328e;
case 7484078u:goto L7232ae;
case 7484090u:goto L7232ba;
case 7484094u:goto L7232be;
case 7484098u:goto L7232c2;
case 7484103u:goto L7232c7;
case 7484127u:goto L7232df;
case 7484131u:goto L7232e3;
case 7484151u:goto L7232f7;
case 7484156u:goto L7232fc;
case 7484161u:goto L723301;
case 7484165u:goto L723305;
case 7484176u:goto L723310;
case 7484187u:goto L72331b;
case 7484188u:goto L72331c;
case 7484196u:goto L723324;
case 7484238u:goto L72334e;
case 7484249u:goto L723359;
case 7484252u:goto L72335c;
case 7484262u:goto L723366;
case 7484266u:goto L72336a;
case 7484271u:goto L72336f;
case 7484300u:goto L72338c;
case 7484304u:goto L723390;
case 7484326u:goto L7233a6;
case 7484331u:goto L7233ab;
case 7484336u:goto L7233b0;
case 7484340u:goto L7233b4;
case 7484354u:goto L7233c2;
case 7484364u:goto L7233cc;
case 7484365u:goto L7233cd;
default:goto out_flags;}
L72315f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483743u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),7483746u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7965300u,7483750u);
if(zf)goto L723177;
L72316e:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7483758u),p=r4-4;ST(u32,4,p,x,7483758u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7483766u,7483761u);r4=p;pc=t;goto out;}
L723176:steps+=1;
{u32 x=LD(u32,4,r4,7483766u);r4+=4;r1=x;}
L723177:steps+=3;
ST(u32,4,(0u+r6),7964460u,7483767u);
{u32 x=LD(u32,4,r4,7483773u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7483774u);r4+=4;goto out;}
L72317f:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483778u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7483779u),p=r4-4;ST(u32,4,p,x,7483779u);r4=p;}
{u32 t=7549584u,p=r4-4;ST(u32,4,p,7483788u,7483783u);r4=p;pc=t;goto out;}
L72318c:steps+=7;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(12u+r4),7483788u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,r4,7483793u);r4+=4;r1=x;}
{u32 y=((r0>>0)&65535u),z=(0u-y)&65535u;cf=y!=0;of=((y&z)>>15)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,r4,7483797u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7483802u);r4+=12;goto out;}
L72319d:steps+=6;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483808u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7483809u),p=r4-4;ST(u32,4,p,x,7483809u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7483813u),p=r4-4;ST(u32,4,p,x,7483813u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7483817u),p=r4-4;ST(u32,4,p,x,7483817u);r4=p;}
{u32 t=7549629u,p=r4-4;ST(u32,4,p,7483826u,7483821u);r4=p;pc=t;goto out;}
L7231b2:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7483829u);r4+=16;goto out;}
L7231b8:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483832u);r4=p;}
r6=LD(u32,4,(12u+r4),7483833u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483837u);r4=p;}
r7=r1;
goto L7231d7;
L7231c2:steps+=6;
r0=LD(u16,2,(0u+r6),7483842u);
r2=LD(u32,4,(0u+r7),7483845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483847u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7483848u),p=r4-4;ST(u32,4,p,x,7483848u);r4=p;}
r1=r7;
{u32 t=LD(u32,4,(8u+r2),7483854u),p=r4-4;ST(u32,4,p,7483857u,7483854u);r4=p;pc=t;goto out;}
L7231d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7231dd;
L7231d5:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7231d7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),7483863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7483842u;goto out_flags;}goto L7231c2;}
L7231dd:steps+=4;
{u32 x=LD(u32,4,r4,7483869u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7483872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7483873u);r4+=16;goto out;}
L7231e4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483876u);r4=p;}
r6=LD(u32,4,(12u+r4),7483877u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483881u);r4=p;}
r7=r1;
goto L723203;
L7231ee:steps+=6;
r0=LD(u16,2,(0u+r6),7483886u);
r2=LD(u32,4,(0u+r7),7483889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483891u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7483892u),p=r4-4;ST(u32,4,p,x,7483892u);r4=p;}
r1=r7;
{u32 t=LD(u32,4,(8u+r2),7483898u),p=r4-4;ST(u32,4,p,7483901u,7483898u);r4=p;pc=t;goto out;}
L7231fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723209;
L723201:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L723203:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),7483907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7483886u;goto out_flags;}goto L7231ee;}
L723209:steps+=4;
{u32 x=LD(u32,4,r4,7483913u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7483916u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7483917u);r4+=16;goto out;}
L723210:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483923u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7483924u),p=r4-4;ST(u32,4,p,x,7483924u);r4=p;}
{u32 t=7549672u,p=r4-4;ST(u32,4,p,7483933u,7483928u);r4=p;pc=t;goto out;}
L72321d:steps+=3;
{u32 x=LD(u32,4,r4,7483933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7483934u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7483935u);r4+=8;goto out;}
L723222:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7483938u);r4=p;}
r6=LD(u32,4,(8u+r4),7483939u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),7483943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723249;
L72322d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483949u);r4=p;}
r7=(8u+r1);
L723231:steps+=4;
r0=LD(u16,2,(0u+r6),7483953u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7483956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7483957u);r4=p;}
{u32 t=7549672u,p=r4-4;ST(u32,4,p,7483963u,7483958u);r4=p;pc=t;goto out;}
L72323b:steps+=7;
ST(u16,2,(0u+r6),((r0>>0)&65535u),7483963u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),7483968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7483972u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7483973u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7483953u;goto out_flags;}goto L723231;}
L723248:steps+=1;
{u32 x=LD(u32,4,r4,7483976u);r4+=4;r7=x;}
L723249:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7483979u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7483980u);r4+=12;goto out;}
L72324f:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7483986u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7483987u),p=r4-4;ST(u32,4,p,x,7483987u);r4=p;}
{u32 t=7549772u,p=r4-4;ST(u32,4,p,7483996u,7483991u);r4=p;pc=t;goto out;}
L72325c:steps+=3;
{u32 x=LD(u32,4,r4,7483996u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7483997u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7483998u);r4+=8;goto out;}
L723261:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484001u);r4=p;}
r6=LD(u32,4,(8u+r4),7484002u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),7484006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723288;
L72326c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484012u);r4=p;}
r7=(8u+r1);
L723270:steps+=4;
r0=LD(u16,2,(0u+r6),7484016u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484020u);r4=p;}
{u32 t=7549772u,p=r4-4;ST(u32,4,p,7484026u,7484021u);r4=p;pc=t;goto out;}
L72327a:steps+=7;
ST(u16,2,(0u+r6),((r0>>0)&65535u),7484026u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),7484031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7484035u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7484036u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7484016u;goto out_flags;}goto L723270;}
L723287:steps+=1;
{u32 x=LD(u32,4,r4,7484039u);r4+=4;r7=x;}
L723288:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7484042u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7484043u);r4+=12;goto out;}
L72328e:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484046u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484050u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7484051u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7484051u);}
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484058u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484062u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7484063u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484068u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484072u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7484078u,7484073u);r4=p;pc=t;goto out;}
L7232ae:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=65535u;
if((sf^of))goto L7232be;
L7232ba:steps+=1;
r0=LD(u16,2,(4294967292u+r5),7484090u);
L7232be:steps+=2;
r4=r5;r5=LD(u32,4,r4,7484094u);r4+=4;
{pc=LD(u32,4,r4,7484095u);r4+=8;goto out;}
L7232c2:steps+=1;
{if(steps>=X->end){pc=7484046u;goto out_flags;}goto L72328e;}
L7232c7:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484103u);r4=p;}
r5=r4;
r2=LD(u32,4,(12u+r5),7484106u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),7484109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7484112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7484114u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7484115u),p=r4-4;ST(u32,4,p,x,7484115u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7484118u),p=r4-4;ST(u32,4,p,x,7484118u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7484121u),p=r4-4;ST(u32,4,p,x,7484121u);r4=p;}
{u32 t=LD(u32,4,(44u+r0),7484124u),p=r4-4;ST(u32,4,p,7484127u,7484124u);r4=p;pc=t;goto out;}
L7232df:steps+=2;
{u32 x=LD(u32,4,r4,7484127u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7484128u);r4+=16;goto out;}
L7232e3:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484131u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),7484134u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7484137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484138u);r4=p;}
r6=LD(u32,4,(8u+r5),7484139u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r5),7484144u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!cf)goto L7232fc;
L7232f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7484156u,7484151u);r4=p;pc=t;goto out;}
L7232fc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),7484156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72331c;
L723301:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484161u);r4=p;}
r7=LD(u32,4,(16u+r5),7484162u);
L723305:steps+=4;
r0=LD(u8,1,(0u+r6),7484165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484168u);r4=p;}
r1=r3;
{u32 t=7484046u,p=r4-4;ST(u32,4,p,7484176u,7484171u);r4=p;pc=t;goto out;}
L723310:steps+=6;
ST(u16,2,(0u+r7),((r0>>0)&65535u),7484176u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r5),7484182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7484165u;goto out_flags;}goto L723305;}
L72331b:steps+=1;
{u32 x=LD(u32,4,r4,7484187u);r4+=4;r7=x;}
L72331c:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7484190u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7484191u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7484192u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7484193u);r4+=20;goto out;}
L723324:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484196u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7484202u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7484209u);
{u32 x=LD(u32,4,(4294967280u+r5),7484212u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7484212u);}
r0=r1;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484221u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484225u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7484226u),p=r4-4;ST(u32,4,p,x,7484226u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484232u);r4=p;}
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7484238u,7484233u);r4=p;pc=t;goto out;}
L72334e:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),7484244u)))<<0)&255u);
if(!zf)goto L72335c;
L723359:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967284u+r5),7484249u)))<<0)&255u);
L72335c:steps+=3;
r1=LD(u32,4,(4294967292u+r5),7484252u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7484262u,7484257u);r4=p;pc=t;goto out;}
L723366:steps+=2;
r4=r5;r5=LD(u32,4,r4,7484262u);r4+=4;
{pc=LD(u32,4,r4,7484263u);r4+=12;goto out;}
L72336a:steps+=1;
{if(steps>=X->end){pc=7484196u;goto out_flags;}goto L723324;}
L72336f:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484271u);r4=p;}
r5=r4;
r2=LD(u32,4,(12u+r5),7484274u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),7484277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7484280u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7484284u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7484285u),p=r4-4;ST(u32,4,p,x,7484285u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7484288u),p=r4-4;ST(u32,4,p,x,7484288u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7484291u),p=r4-4;ST(u32,4,p,x,7484291u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7484294u),p=r4-4;ST(u32,4,p,x,7484294u);r4=p;}
{u32 t=LD(u32,4,(56u+r0),7484297u),p=r4-4;ST(u32,4,p,7484300u,7484297u);r4=p;pc=t;goto out;}
L72338c:steps+=2;
{u32 x=LD(u32,4,r4,7484300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7484301u);r4+=20;goto out;}
L723390:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484304u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),7484307u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7484310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484311u);r4=p;}
r6=LD(u32,4,(8u+r5),7484312u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r5),7484319u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!cf)goto L7233ab;
L7233a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7484331u,7484326u);r4=p;pc=t;goto out;}
L7233ab:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),7484331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7233cd;
L7233b0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484336u);r4=p;}
r7=LD(u32,4,(20u+r5),7484337u);
L7233b4:steps+=5;
r0=LD(u16,2,(0u+r6),7484340u);
{u32 x=LD(u32,4,(16u+r5),7484343u),p=r4-4;ST(u32,4,p,x,7484343u);r4=p;}
r1=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484348u);r4=p;}
{u32 t=7484196u,p=r4-4;ST(u32,4,p,7484354u,7484349u);r4=p;pc=t;goto out;}
L7233c2:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),7484356u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r5),7484359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7484340u;goto out_flags;}goto L7233b4;}
L7233cc:steps+=1;
{u32 x=LD(u32,4,r4,7484364u);r4+=4;r7=x;}
L7233cd:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7484367u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7484368u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7484369u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7484370u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7233d5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7484373u:goto L7233d5;
case 7484381u:goto L7233dd;
case 7484388u:goto L7233e4;
case 7484394u:goto L7233ea;
case 7484395u:goto L7233eb;
default:goto out_flags;}
L7233d5:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484373u);r4=p;}
r6=r1;
{u32 t=7483743u,p=r4-4;ST(u32,4,p,7484381u,7484376u);r4=p;pc=t;goto out;}
L7233dd:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7484381u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7233eb;
L7233e4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484388u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7484394u,7484389u);r4=p;pc=t;goto out;}
L7233ea:steps+=1;
{u32 x=LD(u32,4,r4,7484394u);r4+=4;r1=x;}
L7233eb:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7484397u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7484398u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7233f1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7484401u:goto L7233f1;
case 7484426u:goto L72340a;
default:goto out_flags;}
L7233f1:steps+=7;
r0=LD(u32,4,(8u+r4),7484401u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484405u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7484406u),p=r4-4;ST(u32,4,p,x,7484406u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7484412u);
ST(u32,4,(0u+r6),7965364u,7484415u);
{u32 t=7481413u,p=r4-4;ST(u32,4,p,7484426u,7484421u);r4=p;pc=t;goto out;}
L72340a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7484428u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7484429u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723415(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7484437u:goto L723415;
case 7484452u:goto L723424;
case 7484460u:goto L72342c;
case 7484461u:goto L72342d;
case 7484469u:goto L723435;
case 7484482u:goto L723442;
case 7484499u:goto L723453;
case 7484520u:goto L723468;
case 7484526u:goto L72346e;
case 7484536u:goto L723478;
case 7484551u:goto L723487;
case 7484555u:goto L72348b;
case 7484557u:goto L72348d;
case 7484563u:goto L723493;
case 7484570u:goto L72349a;
case 7484580u:goto L7234a4;
case 7484595u:goto L7234b3;
case 7484599u:goto L7234b7;
case 7484601u:goto L7234b9;
case 7484607u:goto L7234bf;
case 7484614u:goto L7234c6;
case 7484627u:goto L7234d3;
case 7484632u:goto L7234d8;
case 7484643u:goto L7234e3;
case 7484647u:goto L7234e7;
case 7484657u:goto L7234f1;
case 7484670u:goto L7234fe;
case 7484671u:goto L7234ff;
case 7484677u:goto L723505;
case 7484690u:goto L723512;
case 7484695u:goto L723517;
case 7484706u:goto L723522;
case 7484710u:goto L723526;
case 7484720u:goto L723530;
case 7484733u:goto L72353d;
case 7484734u:goto L72353e;
case 7484740u:goto L723544;
case 7484772u:goto L723564;
case 7484784u:goto L723570;
case 7484788u:goto L723574;
case 7484792u:goto L723578;
case 7484797u:goto L72357d;
case 7484821u:goto L723595;
case 7484825u:goto L723599;
case 7484845u:goto L7235ad;
case 7484850u:goto L7235b2;
case 7484855u:goto L7235b7;
case 7484859u:goto L7235bb;
case 7484870u:goto L7235c6;
case 7484881u:goto L7235d1;
case 7484882u:goto L7235d2;
case 7484890u:goto L7235da;
case 7484932u:goto L723604;
case 7484943u:goto L72360f;
case 7484946u:goto L723612;
case 7484956u:goto L72361c;
case 7484960u:goto L723620;
case 7484965u:goto L723625;
case 7484994u:goto L723642;
case 7484998u:goto L723646;
case 7485020u:goto L72365c;
case 7485025u:goto L723661;
case 7485030u:goto L723666;
case 7485034u:goto L72366a;
case 7485048u:goto L723678;
case 7485058u:goto L723682;
case 7485059u:goto L723683;
default:goto out_flags;}
L723415:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484437u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),7484440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7965364u,7484444u);
if(zf)goto L72342d;
L723424:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7484452u),p=r4-4;ST(u32,4,p,x,7484452u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7484460u,7484455u);r4=p;pc=t;goto out;}
L72342c:steps+=1;
{u32 x=LD(u32,4,r4,7484460u);r4+=4;r1=x;}
L72342d:steps+=3;
ST(u32,4,(0u+r6),7964460u,7484461u);
{u32 x=LD(u32,4,r4,7484467u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7484468u);r4+=4;goto out;}
L723435:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484472u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7484473u),p=r4-4;ST(u32,4,p,x,7484473u);r4=p;}
{u32 t=7549584u,p=r4-4;ST(u32,4,p,7484482u,7484477u);r4=p;pc=t;goto out;}
L723442:steps+=7;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(12u+r4),7484482u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,r4,7484487u);r4+=4;r1=x;}
{u32 y=((r0>>0)&65535u),z=(0u-y)&65535u;cf=y!=0;of=((y&z)>>15)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u32,4,r4,7484491u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7484496u);r4+=12;goto out;}
L723453:steps+=6;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484502u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7484503u),p=r4-4;ST(u32,4,p,x,7484503u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7484507u),p=r4-4;ST(u32,4,p,x,7484507u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7484511u),p=r4-4;ST(u32,4,p,x,7484511u);r4=p;}
{u32 t=7549629u,p=r4-4;ST(u32,4,p,7484520u,7484515u);r4=p;pc=t;goto out;}
L723468:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7484523u);r4+=16;goto out;}
L72346e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484526u);r4=p;}
r6=LD(u32,4,(12u+r4),7484527u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484531u);r4=p;}
r7=r1;
goto L72348d;
L723478:steps+=6;
r0=LD(u16,2,(0u+r6),7484536u);
r2=LD(u32,4,(0u+r7),7484539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484541u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7484542u),p=r4-4;ST(u32,4,p,x,7484542u);r4=p;}
r1=r7;
{u32 t=LD(u32,4,(8u+r2),7484548u),p=r4-4;ST(u32,4,p,7484551u,7484548u);r4=p;pc=t;goto out;}
L723487:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L723493;
L72348b:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L72348d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),7484557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7484536u;goto out_flags;}goto L723478;}
L723493:steps+=4;
{u32 x=LD(u32,4,r4,7484563u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7484566u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7484567u);r4+=16;goto out;}
L72349a:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484570u);r4=p;}
r6=LD(u32,4,(12u+r4),7484571u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484575u);r4=p;}
r7=r1;
goto L7234b9;
L7234a4:steps+=6;
r0=LD(u16,2,(0u+r6),7484580u);
r2=LD(u32,4,(0u+r7),7484583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484585u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7484586u),p=r4-4;ST(u32,4,p,x,7484586u);r4=p;}
r1=r7;
{u32 t=LD(u32,4,(8u+r2),7484592u),p=r4-4;ST(u32,4,p,7484595u,7484592u);r4=p;pc=t;goto out;}
L7234b3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7234bf;
L7234b7:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7234b9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),7484601u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7484580u;goto out_flags;}goto L7234a4;}
L7234bf:steps+=4;
{u32 x=LD(u32,4,r4,7484607u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7484610u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7484611u);r4+=16;goto out;}
L7234c6:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484617u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7484618u),p=r4-4;ST(u32,4,p,x,7484618u);r4=p;}
{u32 t=7549672u,p=r4-4;ST(u32,4,p,7484627u,7484622u);r4=p;pc=t;goto out;}
L7234d3:steps+=3;
{u32 x=LD(u32,4,r4,7484627u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7484628u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7484629u);r4+=8;goto out;}
L7234d8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484632u);r4=p;}
r6=LD(u32,4,(8u+r4),7484633u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),7484637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7234ff;
L7234e3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484643u);r4=p;}
r7=(8u+r1);
L7234e7:steps+=4;
r0=LD(u16,2,(0u+r6),7484647u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484651u);r4=p;}
{u32 t=7549672u,p=r4-4;ST(u32,4,p,7484657u,7484652u);r4=p;pc=t;goto out;}
L7234f1:steps+=7;
ST(u16,2,(0u+r6),((r0>>0)&65535u),7484657u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),7484662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7484666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7484667u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7484647u;goto out_flags;}goto L7234e7;}
L7234fe:steps+=1;
{u32 x=LD(u32,4,r4,7484670u);r4+=4;r7=x;}
L7234ff:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7484673u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7484674u);r4+=12;goto out;}
L723505:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484680u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7484681u),p=r4-4;ST(u32,4,p,x,7484681u);r4=p;}
{u32 t=7549772u,p=r4-4;ST(u32,4,p,7484690u,7484685u);r4=p;pc=t;goto out;}
L723512:steps+=3;
{u32 x=LD(u32,4,r4,7484690u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7484691u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7484692u);r4+=8;goto out;}
L723517:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484695u);r4=p;}
r6=LD(u32,4,(8u+r4),7484696u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),7484700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72353e;
L723522:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484706u);r4=p;}
r7=(8u+r1);
L723526:steps+=4;
r0=LD(u16,2,(0u+r6),7484710u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484714u);r4=p;}
{u32 t=7549772u,p=r4-4;ST(u32,4,p,7484720u,7484715u);r4=p;pc=t;goto out;}
L723530:steps+=7;
ST(u16,2,(0u+r6),((r0>>0)&65535u),7484720u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),7484725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7484729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7484730u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7484710u;goto out_flags;}goto L723526;}
L72353d:steps+=1;
{u32 x=LD(u32,4,r4,7484733u);r4+=4;r7=x;}
L72353e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7484736u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7484737u);r4+=12;goto out;}
L723544:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484740u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484743u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484744u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7484745u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7484745u);}
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7484752u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484756u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7484757u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484762u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484766u);r4=p;}
{u32 t=7480478u,p=r4-4;ST(u32,4,p,7484772u,7484767u);r4=p;pc=t;goto out;}
L723564:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=65535u;
if((sf^of))goto L723574;
L723570:steps+=1;
r0=LD(u16,2,(4294967292u+r5),7484784u);
L723574:steps+=2;
r4=r5;r5=LD(u32,4,r4,7484788u);r4+=4;
{pc=LD(u32,4,r4,7484789u);r4+=8;goto out;}
L723578:steps+=1;
{if(steps>=X->end){pc=7484740u;goto out_flags;}goto L723544;}
L72357d:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484797u);r4=p;}
r5=r4;
r2=LD(u32,4,(12u+r5),7484800u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),7484803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7484806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7484808u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7484809u),p=r4-4;ST(u32,4,p,x,7484809u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7484812u),p=r4-4;ST(u32,4,p,x,7484812u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7484815u),p=r4-4;ST(u32,4,p,x,7484815u);r4=p;}
{u32 t=LD(u32,4,(44u+r0),7484818u),p=r4-4;ST(u32,4,p,7484821u,7484818u);r4=p;pc=t;goto out;}
L723595:steps+=2;
{u32 x=LD(u32,4,r4,7484821u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7484822u);r4+=16;goto out;}
L723599:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484825u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),7484828u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7484831u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7484832u);r4=p;}
r6=LD(u32,4,(8u+r5),7484833u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r5),7484838u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!cf)goto L7235b2;
L7235ad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7484850u,7484845u);r4=p;pc=t;goto out;}
L7235b2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),7484850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7235d2;
L7235b7:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7484855u);r4=p;}
r7=LD(u32,4,(16u+r5),7484856u);
L7235bb:steps+=4;
r0=LD(u8,1,(0u+r6),7484859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484862u);r4=p;}
r1=r3;
{u32 t=7484740u,p=r4-4;ST(u32,4,p,7484870u,7484865u);r4=p;pc=t;goto out;}
L7235c6:steps+=6;
ST(u16,2,(0u+r7),((r0>>0)&65535u),7484870u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r5),7484876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7484859u;goto out_flags;}goto L7235bb;}
L7235d1:steps+=1;
{u32 x=LD(u32,4,r4,7484881u);r4+=4;r7=x;}
L7235d2:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7484884u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7484885u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7484886u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7484887u);r4+=20;goto out;}
L7235da:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484890u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7484896u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7484903u);
{u32 x=LD(u32,4,(4294967280u+r5),7484906u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7484906u);}
r0=r1;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484915u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484919u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7484920u),p=r4-4;ST(u32,4,p,x,7484920u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7484926u);r4=p;}
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7484932u,7484927u);r4=p;pc=t;goto out;}
L723604:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),7484938u)))<<0)&255u);
if(!zf)goto L723612;
L72360f:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967284u+r5),7484943u)))<<0)&255u);
L723612:steps+=3;
r1=LD(u32,4,(4294967292u+r5),7484946u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7484956u,7484951u);r4=p;pc=t;goto out;}
L72361c:steps+=2;
r4=r5;r5=LD(u32,4,r4,7484956u);r4+=4;
{pc=LD(u32,4,r4,7484957u);r4+=12;goto out;}
L723620:steps+=1;
{if(steps>=X->end){pc=7484890u;goto out_flags;}goto L7235da;}
L723625:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484965u);r4=p;}
r5=r4;
r2=LD(u32,4,(12u+r5),7484968u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),7484971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7484974u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7484978u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7484979u),p=r4-4;ST(u32,4,p,x,7484979u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7484982u),p=r4-4;ST(u32,4,p,x,7484982u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7484985u),p=r4-4;ST(u32,4,p,x,7484985u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7484988u),p=r4-4;ST(u32,4,p,x,7484988u);r4=p;}
{u32 t=LD(u32,4,(56u+r0),7484991u),p=r4-4;ST(u32,4,p,7484994u,7484991u);r4=p;pc=t;goto out;}
L723642:steps+=2;
{u32 x=LD(u32,4,r4,7484994u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7484995u);r4+=20;goto out;}
L723646:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7484998u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),7485001u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7485004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485005u);r4=p;}
r6=LD(u32,4,(8u+r5),7485006u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r5),7485013u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!cf)goto L723661;
L72365c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7485025u,7485020u);r4=p;pc=t;goto out;}
L723661:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),7485025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723683;
L723666:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7485030u);r4=p;}
r7=LD(u32,4,(20u+r5),7485031u);
L72366a:steps+=5;
r0=LD(u16,2,(0u+r6),7485034u);
{u32 x=LD(u32,4,(16u+r5),7485037u),p=r4-4;ST(u32,4,p,x,7485037u);r4=p;}
r1=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7485042u);r4=p;}
{u32 t=7484890u,p=r4-4;ST(u32,4,p,7485048u,7485043u);r4=p;pc=t;goto out;}
L723678:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),7485050u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r5),7485053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7485034u;goto out_flags;}goto L72366a;}
L723682:steps+=1;
{u32 x=LD(u32,4,r4,7485058u);r4+=4;r7=x;}
L723683:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7485061u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7485062u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7485063u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7485064u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72368b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485067u:goto L72368b;
case 7485075u:goto L723693;
case 7485082u:goto L72369a;
case 7485088u:goto L7236a0;
case 7485089u:goto L7236a1;
default:goto out_flags;}
L72368b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485067u);r4=p;}
r6=r1;
{u32 t=7484437u,p=r4-4;ST(u32,4,p,7485075u,7485070u);r4=p;pc=t;goto out;}
L723693:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7485075u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7236a1;
L72369a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7485088u,7485083u);r4=p;pc=t;goto out;}
L7236a0:steps+=1;
{u32 x=LD(u32,4,r4,7485088u);r4+=4;r1=x;}
L7236a1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7485091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485092u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7236a7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485095u:goto L7236a7;
case 7485124u:goto L7236c4;
default:goto out_flags;}
L7236a7:steps+=8;
r0=LD(u32,4,(8u+r4),7485095u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485099u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7485100u),p=r4-4;ST(u32,4,p,x,7485100u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7485106u);
ST(u32,4,(0u+r6),7965428u,7485109u);
{u32 x=LD(u32,4,(8u+r6),7485115u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7485115u);}
{u32 t=7481625u,p=r4-4;ST(u32,4,p,7485124u,7485119u);r4=p;pc=t;goto out;}
L7236c4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7485126u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485127u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7236e7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485159u:goto L7236e7;
default:goto out_flags;}
L7236e7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{pc=LD(u32,4,r4,7485163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7236ec(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485164u:goto L7236ec;
case 7485167u:goto L7236ef;
case 7485184u:goto L723700;
default:goto out_flags;}
L7236ec:steps+=2;
r0=LD(u32,4,(0u+r1),7485164u);
{pc=LD(u32,4,r4,7485166u);r4+=4;goto out;}
L7236ef:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485167u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7485170u),p=r4-4;ST(u32,4,p,x,7485170u);r4=p;}
ST(u32,4,(0u+r6),7965428u,7485173u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7485184u,7485179u);r4=p;pc=t;goto out;}
L723700:steps+=4;
{u32 x=LD(u32,4,r4,7485184u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),7964460u,7485185u);
{u32 x=LD(u32,4,r4,7485191u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723709(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485193u:goto L723709;
case 7485201u:goto L723711;
case 7485208u:goto L723718;
case 7485214u:goto L72371e;
case 7485215u:goto L72371f;
case 7485235u:goto L723733;
default:goto out_flags;}
L723709:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485193u);r4=p;}
r6=r1;
{u32 t=7485167u,p=r4-4;ST(u32,4,p,7485201u,7485196u);r4=p;pc=t;goto out;}
L723711:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7485201u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72371f;
L723718:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485208u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7485214u,7485209u);r4=p;pc=t;goto out;}
L72371e:steps+=1;
{u32 x=LD(u32,4,r4,7485214u);r4+=4;r1=x;}
L72371f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7485217u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485218u);r4+=8;goto out;}
L723733:steps+=1;
{pc=LD(u32,4,r4,7485235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723734(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485236u:goto L723734;
default:goto out_flags;}
L723734:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7485238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723737(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485239u:goto L723737;
default:goto out_flags;}
L723737:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7485241u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72374c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485260u:goto L72374c;
case 7485281u:goto L723761;
case 7485301u:goto L723775;
case 7485333u:goto L723795;
default:goto out_flags;}
L72374c:steps+=6;
r0=LD(u32,4,(8u+r4),7485260u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485264u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7485267u);
ST(u32,4,(0u+r6),7965440u,7485270u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7485281u,7485276u);r4=p;pc=t;goto out;}
L723761:steps+=5;
ST(u32,4,(8u+r6),r0,7485281u);
ST(u32,4,(12u+r6),r2,7485284u);
r0=r6;
{u32 x=LD(u32,4,r4,7485289u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485290u);r4+=12;goto out;}
L723775:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7485301u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7485304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7485305u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7485306u),p=r4-4;ST(u32,4,p,x,7485306u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7485309u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7485309u);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7485316u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7485317u),p=r4-4;ST(u32,4,p,x,7485317u);r4=p;}
r0=(4294967295u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7485323u);r4=p;}
ST(u8,1,(4294967295u+r5),0u,7485324u);
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7485333u,7485328u);r4=p;pc=t;goto out;}
L723795:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),7485333u)))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7485339u);r4+=4;
{pc=LD(u32,4,r4,7485340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72379d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485341u:goto L72379d;
case 7485348u:goto L7237a4;
case 7485364u:goto L7237b4;
case 7485370u:goto L7237ba;
case 7485371u:goto L7237bb;
default:goto out_flags;}
L72379d:steps+=2;
ST(u32,4,(0u+r1),7964460u,7485341u);
{pc=LD(u32,4,r4,7485347u);r4+=4;goto out;}
L7237a4:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7485348u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485353u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7485356u);
if(zf)goto L7237bb;
L7237b4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485364u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7485370u,7485365u);r4=p;pc=t;goto out;}
L7237ba:steps+=1;
{u32 x=LD(u32,4,r4,7485370u);r4+=4;r1=x;}
L7237bb:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7485373u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485374u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7237c1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485377u:goto L7237c1;
case 7485413u:goto L7237e5;
case 7485424u:goto L7237f0;
case 7485432u:goto L7237f8;
case 7485439u:goto L7237ff;
case 7485441u:goto L723801;
case 7485445u:goto L723805;
case 7485451u:goto L72380b;
case 7485456u:goto L723810;
default:goto out_flags;}
L7237c1:steps+=3;
r0=LD(u32,4,(32u+r1),7485377u);
r0=LD(u32,4,(0u+r0),7485380u);
{pc=LD(u32,4,r4,7485382u);r4+=4;goto out;}
L7237e5:steps+=1;
{pc=LD(u32,4,r4,7485413u);r4+=4;goto out;}
L7237f0:steps+=3;
r0=LD(u32,4,(32u+r1),7485424u);
{u32 x=LD(u32,4,(0u+r0),7485427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7237ff;
L7237f8:steps+=3;
r2=LD(u32,4,(48u+r1),7485432u);
r2=LD(u32,4,(0u+r2),7485435u);
goto L723801;
L7237ff:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L723801:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L72380b;
L723805:steps+=3;
r0=LD(u32,4,(0u+r0),7485445u);
r0=LD(u16,2,(0u+r0),7485447u);
{pc=LD(u32,4,r4,7485450u);r4+=4;goto out;}
L72380b:steps+=2;
r0=LD(u32,4,(0u+r1),7485451u);
{u32 t=LD(u32,4,(16u+r0),7485453u),p=r4-4;ST(u32,4,p,7485456u,7485453u);r4=p;pc=t;goto out;}
L723810:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,7485459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723814(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485460u:goto L723814;
case 7485481u:goto L723829;
default:goto out_flags;}
L723814:steps+=6;
r0=LD(u32,4,(8u+r4),7485460u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485464u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7485467u);
ST(u32,4,(0u+r6),7965492u,7485470u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7485481u,7485476u);r4=p;pc=t;goto out;}
L723829:steps+=5;
ST(u32,4,(8u+r6),r0,7485481u);
ST(u32,4,(12u+r6),r2,7485484u);
r0=r6;
{u32 x=LD(u32,4,r4,7485489u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485490u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723835(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485493u:goto L723835;
case 7485500u:goto L72383c;
case 7485516u:goto L72384c;
case 7485522u:goto L723852;
case 7485523u:goto L723853;
case 7485529u:goto L723859;
case 7485548u:goto L72386c;
case 7485552u:goto L723870;
case 7485557u:goto L723875;
case 7485561u:goto L723879;
case 7485578u:goto L72388a;
case 7485581u:goto L72388d;
case 7485596u:goto L72389c;
case 7485600u:goto L7238a0;
case 7485613u:goto L7238ad;
case 7485620u:goto L7238b4;
case 7485639u:goto L7238c7;
case 7485643u:goto L7238cb;
case 7485648u:goto L7238d0;
case 7485652u:goto L7238d4;
case 7485666u:goto L7238e2;
case 7485670u:goto L7238e6;
case 7485681u:goto L7238f1;
case 7485698u:goto L723902;
case 7485702u:goto L723906;
case 7485710u:goto L72390e;
case 7485715u:goto L723913;
case 7485726u:goto L72391e;
default:goto out_flags;}
L723835:steps+=2;
ST(u32,4,(0u+r1),7964460u,7485493u);
{pc=LD(u32,4,r4,7485499u);r4+=4;goto out;}
L72383c:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7485500u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485505u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7485508u);
if(zf)goto L723853;
L72384c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7485522u,7485517u);r4=p;pc=t;goto out;}
L723852:steps+=1;
{u32 x=LD(u32,4,r4,7485522u);r4+=4;r1=x;}
L723853:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7485525u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485526u);r4+=8;goto out;}
L723859:steps+=6;
r0=LD(u32,4,(8u+r4),7485529u);
r2=LD(u32,4,(16u+r4),7485533u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),37u,7485540u);
r1=(1u+r0);
if(zf)goto L723870;
L72386c:steps+=2;
ST(u8,1,(0u+r1),43u,7485548u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723870:steps+=2;
{u32 x=((r2>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723879;
L723875:steps+=2;
ST(u8,1,(0u+r1),35u,7485557u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723879:steps+=8;
ST(u8,1,(0u+r1),46u,7485561u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7485565u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7485566u)))<<0)&255u);
ST(u8,1,(0u+r1),42u,7485570u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72388d;
L72388a:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),7485578u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L72388d:steps+=4;
{u32 x=r2,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7485593u);r4+=4;r3=x;}
if(!zf)goto L7238a0;
L72389c:steps+=2;
r2=(r2&4294967040u)|((((u32)(102u))<<0)&255u);
goto L7238ad;
L7238a0:steps+=3;
{u32 x=r2,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r2=(101u+r2+(r2<<0));
L7238ad:steps+=3;
ST(u8,1,(0u+r1),((r2>>0)&255u),7485613u);
ST(u8,1,(1u+r1),0u,7485615u);
{pc=LD(u32,4,r4,7485619u);r4+=4;goto out;}
L7238b4:steps+=6;
r0=LD(u32,4,(8u+r4),7485620u);
r2=LD(u32,4,(16u+r4),7485624u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),37u,7485631u);
r1=(1u+r0);
if(zf)goto L7238cb;
L7238c7:steps+=2;
ST(u8,1,(0u+r1),43u,7485639u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7238cb:steps+=2;
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7238d4;
L7238d0:steps+=2;
ST(u8,1,(0u+r1),35u,7485648u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7238d4:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7485652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7485654u);r4=p;}
r7=LD(u32,4,(24u+r4),7485655u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7485659u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7238e6;
L7238e2:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),7485666u);
goto L7238f1;
L7238e6:steps+=5;
ST(u8,1,(0u+r1),73u,7485670u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),54u,7485674u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),52u,7485678u);
L7238f1:steps+=5;
r6=r2;
{u32 x=r6,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L723906;
L723902:steps+=2;
r2=(r2&4294967040u)|((((u32)(111u))<<0)&255u);
goto L72391e;
L723906:steps+=2;
{u32 x=r6,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723913;
L72390e:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7485710u)))<<0)&255u);
goto L72391e;
L723913:steps+=4;
{u32 k=(3u)&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(88u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L72391e:steps+=6;
{u32 x=LD(u32,4,r4,7485726u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7485727u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),7485728u);
ST(u8,1,(1u+r1),0u,7485730u);
{u32 x=LD(u32,4,r4,7485734u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7485735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723928(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485736u:goto L723928;
default:goto out_flags;}
L723928:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7485738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72392b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485739u:goto L72392b;
case 7485760u:goto L723940;
default:goto out_flags;}
L72392b:steps+=6;
r0=LD(u32,4,(8u+r4),7485739u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485743u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7485746u);
ST(u32,4,(0u+r6),7965532u,7485749u);
{u32 t=7549491u,p=r4-4;ST(u32,4,p,7485760u,7485755u);r4=p;pc=t;goto out;}
L723940:steps+=5;
ST(u32,4,(8u+r6),r0,7485760u);
ST(u32,4,(12u+r6),r2,7485763u);
r0=r6;
{u32 x=LD(u32,4,r4,7485768u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485769u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72395e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485790u:goto L72395e;
default:goto out_flags;}
L72395e:steps+=2;
ST(u32,4,(0u+r1),7964460u,7485790u);
{pc=LD(u32,4,r4,7485796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723965(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485797u:goto L723965;
case 7485822u:goto L72397e;
case 7485828u:goto L723984;
case 7485836u:goto L72398c;
case 7485846u:goto L723996;
case 7485852u:goto L72399c;
case 7485855u:goto L72399f;
case 7485871u:goto L7239af;
case 7485877u:goto L7239b5;
case 7485878u:goto L7239b6;
case 7485884u:goto L7239bc;
case 7485894u:goto L7239c6;
case 7485898u:goto L7239ca;
case 7485903u:goto L7239cf;
case 7485911u:goto L7239d7;
case 7485916u:goto L7239dc;
case 7485919u:goto L7239df;
case 7485930u:goto L7239ea;
case 7485935u:goto L7239ef;
default:goto out_flags;}
L723965:steps+=7;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7485800u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7485801u),p=r4-4;ST(u32,4,p,x,7485801u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7485805u),p=r4-4;ST(u32,4,p,x,7485805u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7485809u),p=r4-4;ST(u32,4,p,x,7485809u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7485813u),p=r4-4;ST(u32,4,p,x,7485813u);r4=p;}
{u32 t=7549912u,p=r4-4;ST(u32,4,p,7485822u,7485817u);r4=p;pc=t;goto out;}
L72397e:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7485825u);r4+=20;goto out;}
L723984:steps+=3;
r1=LD(u32,4,(4u+r4),7485828u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L723996;
L72398c:steps+=5;
r2=LD(u16,2,(0u+r1),7485836u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7485839u;if(X->exec(X->cpu,3,73014444032ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 7485839u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723996:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r4),7485846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7485836u;goto out_flags;}goto L72398c;}
L72399c:steps+=1;
{pc=LD(u32,4,r4,7485852u);r4+=12;goto out;}
L72399f:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7485855u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485860u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7485863u);
if(zf)goto L7239b6;
L7239af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485871u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7485877u,7485872u);r4=p;pc=t;goto out;}
L7239b5:steps+=1;
{u32 x=LD(u32,4,r4,7485877u);r4+=4;r1=x;}
L7239b6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7485880u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485881u);r4+=8;goto out;}
L7239bc:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485884u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7485887u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7239ef;
L7239c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7239cf;
L7239ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7485903u,7485898u);r4=p;pc=t;goto out;}
L7239cf:steps+=3;
r0=LD(u32,4,(0u+r6),7485903u);
{u32 x=LD(u32,4,(24u+r0),7485905u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7239dc;
L7239d7:steps+=2;
r1=LD(u32,4,(4u+r0),7485911u);
goto L7239df;
L7239dc:steps+=1;
r1=(4u+r0);
L7239df:steps+=4;
r0=LD(u32,4,(20u+r0),7485919u);
r0=(0u+r1+(r0<<1));
{u32 x=LD(u32,4,(4u+r6),7485925u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7239ef;
L7239ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7485935u,7485930u);r4=p;pc=t;goto out;}
L7239ef:steps+=3;
r0=LD(u32,4,(4u+r6),7485935u);
{u32 x=LD(u32,4,r4,7485938u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7485939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7239f4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485940u:goto L7239f4;
default:goto out_flags;}
L7239f4:steps+=5;
r0=r1;
r1=LD(u32,4,(8u+r4),7485942u);
ST(u32,4,(4u+r0),r1,7485946u);
ST(u32,4,(0u+r0),7965552u,7485949u);
{pc=LD(u32,4,r4,7485955u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723a06(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485958u:goto L723a06;
default:goto out_flags;}
L723a06:steps+=2;
ST(u32,4,(0u+r1),7964460u,7485958u);
{pc=LD(u32,4,r4,7485964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723a0d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7485965u:goto L723a0d;
case 7485971u:goto L723a13;
case 7485974u:goto L723a16;
case 7485990u:goto L723a26;
case 7485996u:goto L723a2c;
case 7485997u:goto L723a2d;
default:goto out_flags;}
L723a0d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7485968u);r4+=12;goto out;}
L723a13:steps+=1;
{pc=LD(u32,4,r4,7485971u);r4+=8;goto out;}
L723a16:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7485974u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485979u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7485982u);
if(zf)goto L723a2d;
L723a26:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7485990u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7485996u,7485991u);r4=p;pc=t;goto out;}
L723a2c:steps+=1;
{u32 x=LD(u32,4,r4,7485996u);r4+=4;r1=x;}
L723a2d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7485999u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486000u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723a33(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486003u:goto L723a33;
case 7486024u:goto L723a48;
default:goto out_flags;}
L723a33:steps+=6;
r0=LD(u32,4,(8u+r4),7486003u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486007u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7486010u);
ST(u32,4,(0u+r6),7965572u,7486013u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7486024u,7486019u);r4=p;pc=t;goto out;}
L723a48:steps+=5;
ST(u32,4,(8u+r6),r0,7486024u);
ST(u32,4,(12u+r6),r2,7486027u);
r0=r6;
{u32 x=LD(u32,4,r4,7486032u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486033u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723a54(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486036u:goto L723a54;
case 7486043u:goto L723a5b;
case 7486059u:goto L723a6b;
case 7486065u:goto L723a71;
case 7486066u:goto L723a72;
case 7486103u:goto L723a97;
case 7486113u:goto L723aa1;
case 7486117u:goto L723aa5;
case 7486122u:goto L723aaa;
case 7486130u:goto L723ab2;
case 7486135u:goto L723ab7;
case 7486138u:goto L723aba;
case 7486149u:goto L723ac5;
case 7486154u:goto L723aca;
case 7486162u:goto L723ad2;
case 7486177u:goto L723ae1;
case 7486181u:goto L723ae5;
case 7486185u:goto L723ae9;
case 7486190u:goto L723aee;
default:goto out_flags;}
L723a54:steps+=2;
ST(u32,4,(0u+r1),7964460u,7486036u);
{pc=LD(u32,4,r4,7486042u);r4+=4;goto out;}
L723a5b:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7486043u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486048u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7486051u);
if(zf)goto L723a72;
L723a6b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486059u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7486065u,7486060u);r4=p;pc=t;goto out;}
L723a71:steps+=1;
{u32 x=LD(u32,4,r4,7486065u);r4+=4;r1=x;}
L723a72:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7486068u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486069u);r4+=8;goto out;}
L723a97:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486103u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7486106u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723aca;
L723aa1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L723aaa;
L723aa5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7486122u,7486117u);r4=p;pc=t;goto out;}
L723aaa:steps+=3;
r0=LD(u32,4,(0u+r6),7486122u);
{u32 x=LD(u32,4,(24u+r0),7486124u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L723ab7;
L723ab2:steps+=2;
r1=LD(u32,4,(4u+r0),7486130u);
goto L723aba;
L723ab7:steps+=1;
r1=(4u+r0);
L723aba:steps+=4;
r0=LD(u32,4,(20u+r0),7486138u);
r0=(0u+r1+(r0<<1));
{u32 x=LD(u32,4,(4u+r6),7486144u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L723aca;
L723ac5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7486154u,7486149u);r4=p;pc=t;goto out;}
L723aca:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7486154u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7486154u);}
r0=r6;
{u32 x=LD(u32,4,r4,7486160u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486161u);r4+=4;goto out;}
L723ad2:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486162u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7486165u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7486170u);r4=p;}
r7=LD(u32,4,(12u+r4),7486171u);
if(zf)goto L723aee;
L723ae1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723ae9;
L723ae5:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r7),7486181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723aee;
L723ae9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7486190u,7486185u);r4=p;pc=t;goto out;}
L723aee:steps+=8;
r0=LD(u32,4,(4u+r6),7486190u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),7486193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7486196u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7486202u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486203u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723afe(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486206u:goto L723afe;
case 7486227u:goto L723b13;
default:goto out_flags;}
L723afe:steps+=6;
r0=LD(u32,4,(8u+r4),7486206u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486210u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7486213u);
ST(u32,4,(0u+r6),7965588u,7486216u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7486227u,7486222u);r4=p;pc=t;goto out;}
L723b13:steps+=5;
ST(u32,4,(8u+r6),r0,7486227u);
ST(u32,4,(12u+r6),r2,7486230u);
r0=r6;
{u32 x=LD(u32,4,r4,7486235u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486236u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723b1f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486239u:goto L723b1f;
case 7486246u:goto L723b26;
case 7486262u:goto L723b36;
case 7486268u:goto L723b3c;
case 7486269u:goto L723b3d;
default:goto out_flags;}
L723b1f:steps+=2;
ST(u32,4,(0u+r1),7964460u,7486239u);
{pc=LD(u32,4,r4,7486245u);r4+=4;goto out;}
L723b26:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7486246u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486251u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7486254u);
if(zf)goto L723b3d;
L723b36:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486262u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7486268u,7486263u);r4=p;pc=t;goto out;}
L723b3c:steps+=1;
{u32 x=LD(u32,4,r4,7486268u);r4+=4;r1=x;}
L723b3d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7486271u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486272u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723b53(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486291u:goto L723b53;
case 7486305u:goto L723b61;
case 7486313u:goto L723b69;
case 7486318u:goto L723b6e;
default:goto out_flags;}
L723b53:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486291u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7965604u,7486294u);
{u32 t=7481801u,p=r4-4;ST(u32,4,p,7486305u,7486300u);r4=p;pc=t;goto out;}
L723b61:steps+=3;
ST(u32,4,(0u+r6),7964460u,7486305u);
{u32 x=LD(u32,4,r4,7486311u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486312u);r4+=4;goto out;}
L723b69:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(12u+r1),7486313u)))<<0)&65535u);
{pc=LD(u32,4,r4,7486317u);r4+=4;goto out;}
L723b6e:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(14u+r1),7486318u)))<<0)&65535u);
{pc=LD(u32,4,r4,7486322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723b73(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486323u:goto L723b73;
case 7486327u:goto L723b77;
case 7486339u:goto L723b83;
default:goto out_flags;}
L723b73:steps+=2;
r0=LD(u32,4,(28u+r1),7486323u);
{pc=LD(u32,4,r4,7486326u);r4+=4;goto out;}
L723b77:steps+=4;
r1=LD(u32,4,(32u+r1),7486327u);
r0=LD(u32,4,(4u+r4),7486330u);
ST(u32,4,(0u+r0),r1,7486334u);
{pc=LD(u32,4,r4,7486336u);r4+=8;goto out;}
L723b83:steps+=4;
r1=LD(u32,4,(36u+r1),7486339u);
r0=LD(u32,4,(4u+r4),7486342u);
ST(u32,4,(0u+r0),r1,7486346u);
{pc=LD(u32,4,r4,7486348u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723b8f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486351u:goto L723b8f;
case 7486372u:goto L723ba4;
default:goto out_flags;}
L723b8f:steps+=6;
r0=LD(u32,4,(8u+r4),7486351u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486355u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7486358u);
ST(u32,4,(0u+r6),7965648u,7486361u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7486372u,7486367u);r4=p;pc=t;goto out;}
L723ba4:steps+=5;
ST(u32,4,(8u+r6),r0,7486372u);
ST(u32,4,(12u+r6),r2,7486375u);
r0=r6;
{u32 x=LD(u32,4,r4,7486380u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486381u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723bbf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486399u:goto L723bbf;
case 7486419u:goto L723bd3;
default:goto out_flags;}
L723bbf:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7486399u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(20u+r5),7486402u),p=r4-4;ST(u32,4,p,x,7486402u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7486405u),p=r4-4;ST(u32,4,p,x,7486405u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7486408u),p=r4-4;ST(u32,4,p,x,7486408u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7486411u),p=r4-4;ST(u32,4,p,x,7486411u);r4=p;}
{u32 t=5310656u,p=r4-4;ST(u32,4,p,7486419u,7486414u);r4=p;pc=t;goto out;}
L723bd3:steps+=4;
r0=LD(u32,4,(8u+r5),7486419u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7486425u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7486426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723c15(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486485u:goto L723c15;
case 7486490u:goto L723c1a;
case 7486522u:goto L723c3a;
default:goto out_flags;}
L723c15:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{pc=LD(u32,4,r4,7486489u);r4+=4;goto out;}
L723c1a:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7486490u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7486493u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7486494u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7486495u),p=r4-4;ST(u32,4,p,x,7486495u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7486498u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7486498u);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7486505u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7486506u),p=r4-4;ST(u32,4,p,x,7486506u);r4=p;}
r0=(4294967295u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7486512u);r4=p;}
ST(u8,1,(4294967295u+r5),0u,7486513u);
{u32 t=7473285u,p=r4-4;ST(u32,4,p,7486522u,7486517u);r4=p;pc=t;goto out;}
L723c3a:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),7486522u)))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7486528u);r4+=4;
{pc=LD(u32,4,r4,7486529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723c42(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486530u:goto L723c42;
case 7486537u:goto L723c49;
case 7486553u:goto L723c59;
case 7486559u:goto L723c5f;
case 7486560u:goto L723c60;
default:goto out_flags;}
L723c42:steps+=2;
ST(u32,4,(0u+r1),7964460u,7486530u);
{pc=LD(u32,4,r4,7486536u);r4+=4;goto out;}
L723c49:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7486537u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486542u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7486545u);
if(zf)goto L723c60;
L723c59:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7486559u,7486554u);r4=p;pc=t;goto out;}
L723c5f:steps+=1;
{u32 x=LD(u32,4,r4,7486559u);r4+=4;r1=x;}
L723c60:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7486562u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486563u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723c66(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486566u:goto L723c66;
case 7486602u:goto L723c8a;
default:goto out_flags;}
L723c66:steps+=3;
r0=LD(u32,4,(32u+r1),7486566u);
r0=LD(u32,4,(0u+r0),7486569u);
{pc=LD(u32,4,r4,7486571u);r4+=4;goto out;}
L723c8a:steps+=1;
{pc=LD(u32,4,r4,7486602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723c8b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486603u:goto L723c8b;
case 7486627u:goto L723ca3;
case 7486641u:goto L723cb1;
default:goto out_flags;}
L723c8b:steps+=2;
r0=LD(u32,4,(20u+r1),7486603u);
{pc=LD(u32,4,r4,7486606u);r4+=4;goto out;}
L723ca3:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,7486630u);r4+=4;goto out;}
L723cb1:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,7486644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723cb5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486645u:goto L723cb5;
default:goto out_flags;}
L723cb5:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7486647u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723cb8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486648u:goto L723cb8;
default:goto out_flags;}
L723cb8:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7486650u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723cca(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486666u:goto L723cca;
case 7486672u:goto L723cd0;
case 7486685u:goto L723cdd;
case 7486687u:goto L723cdf;
case 7486696u:goto L723ce8;
case 7486699u:goto L723ceb;
case 7486711u:goto L723cf7;
case 7486727u:goto L723d07;
case 7486748u:goto L723d1c;
default:goto out_flags;}
L723cca:steps+=2;
r0=2147483647u;
{pc=LD(u32,4,r4,7486671u);r4+=4;goto out;}
L723cd0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7486672u);r4=p;}
r5=r4;
r1=LD(u32,4,(8u+r5),7486675u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L723ceb;
L723cdd:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723cdf:steps+=3;
r0=(0u+r1+(r1<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7486690u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7486696u,7486691u);r4=p;pc=t;goto out;}
L723ce8:steps+=3;
{u32 x=LD(u32,4,r4,7486696u);r4+=4;r1=x;}
r4=r5;r5=LD(u32,4,r4,7486697u);r4+=4;
{pc=LD(u32,4,r4,7486698u);r4+=4;goto out;}
L723ceb:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7486704u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7486704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7486687u;goto out_flags;}goto L723cdf;}
L723cf7:steps+=5;
{u32 x=LD(u32,4,(8u+r5),7486711u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7486711u);}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7486718u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7486727u,7486722u);r4=p;pc=t;goto out;}
L723d07:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7486727u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7486735u);r4=p;}
ST(u32,4,(4294967284u+r5),7964336u,7486736u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7486748u,7486743u);r4=p;pc=t;goto out;}
L723d1c:steps+=1;
X->fpc=7486748u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723d1d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486749u:goto L723d1d;
case 7486781u:goto L723d3d;
case 7486789u:goto L723d45;
case 7486796u:goto L723d4c;
case 7486798u:goto L723d4e;
case 7486802u:goto L723d52;
case 7486808u:goto L723d58;
case 7486813u:goto L723d5d;
default:goto out_flags;}
L723d1d:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7486749u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7486750u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7486754u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7486755u);r4+=4;goto out;}
L723d3d:steps+=3;
r0=LD(u32,4,(32u+r1),7486781u);
{u32 x=LD(u32,4,(0u+r0),7486784u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723d4c;
L723d45:steps+=3;
r2=LD(u32,4,(48u+r1),7486789u);
r2=LD(u32,4,(0u+r2),7486792u);
goto L723d4e;
L723d4c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L723d4e:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L723d58;
L723d52:steps+=3;
r0=LD(u32,4,(0u+r0),7486802u);
r0=LD(u16,2,(0u+r0),7486804u);
{pc=LD(u32,4,r4,7486807u);r4+=4;goto out;}
L723d58:steps+=2;
r0=LD(u32,4,(0u+r1),7486808u);
{u32 t=LD(u32,4,(16u+r0),7486810u),p=r4-4;ST(u32,4,p,7486813u,7486810u);r4=p;pc=t;goto out;}
L723d5d:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,7486816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723d61(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486817u:goto L723d61;
case 7486838u:goto L723d76;
default:goto out_flags;}
L723d61:steps+=6;
r0=LD(u32,4,(8u+r4),7486817u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486821u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7486824u);
ST(u32,4,(0u+r6),7965700u,7486827u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7486838u,7486833u);r4=p;pc=t;goto out;}
L723d76:steps+=5;
ST(u32,4,(8u+r6),r0,7486838u);
ST(u32,4,(12u+r6),r2,7486841u);
r0=r6;
{u32 x=LD(u32,4,r4,7486846u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486847u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723d82(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486850u:goto L723d82;
case 7486870u:goto L723d96;
default:goto out_flags;}
L723d82:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7486850u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(20u+r5),7486853u),p=r4-4;ST(u32,4,p,x,7486853u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7486856u),p=r4-4;ST(u32,4,p,x,7486856u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7486859u),p=r4-4;ST(u32,4,p,x,7486859u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7486862u),p=r4-4;ST(u32,4,p,x,7486862u);r4=p;}
{u32 t=5310688u,p=r4-4;ST(u32,4,p,7486870u,7486865u);r4=p;pc=t;goto out;}
L723d96:steps+=4;
r0=LD(u32,4,(8u+r5),7486870u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7486876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7486877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723d9e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486878u:goto L723d9e;
case 7486885u:goto L723da5;
case 7486901u:goto L723db5;
case 7486907u:goto L723dbb;
case 7486908u:goto L723dbc;
case 7486928u:goto L723dd0;
default:goto out_flags;}
L723d9e:steps+=2;
ST(u32,4,(0u+r1),7964460u,7486878u);
{pc=LD(u32,4,r4,7486884u);r4+=4;goto out;}
L723da5:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7486885u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486890u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7486893u);
if(zf)goto L723dbc;
L723db5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7486901u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7486907u,7486902u);r4=p;pc=t;goto out;}
L723dbb:steps+=1;
{u32 x=LD(u32,4,r4,7486907u);r4+=4;r1=x;}
L723dbc:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7486910u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7486911u);r4+=8;goto out;}
L723dd0:steps+=1;
{pc=LD(u32,4,r4,7486928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723dd1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7486929u:goto L723dd1;
case 7486932u:goto L723dd4;
case 7486951u:goto L723de7;
case 7486955u:goto L723deb;
case 7486960u:goto L723df0;
case 7486964u:goto L723df4;
case 7486981u:goto L723e05;
case 7486984u:goto L723e08;
case 7486999u:goto L723e17;
case 7487003u:goto L723e1b;
case 7487016u:goto L723e28;
case 7487023u:goto L723e2f;
case 7487042u:goto L723e42;
case 7487046u:goto L723e46;
case 7487051u:goto L723e4b;
case 7487055u:goto L723e4f;
case 7487069u:goto L723e5d;
case 7487073u:goto L723e61;
case 7487084u:goto L723e6c;
case 7487101u:goto L723e7d;
case 7487105u:goto L723e81;
case 7487113u:goto L723e89;
case 7487118u:goto L723e8e;
case 7487129u:goto L723e99;
default:goto out_flags;}
L723dd1:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7486931u);r4+=4;goto out;}
L723dd4:steps+=6;
r0=LD(u32,4,(8u+r4),7486932u);
r2=LD(u32,4,(16u+r4),7486936u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),37u,7486943u);
r1=(1u+r0);
if(zf)goto L723deb;
L723de7:steps+=2;
ST(u8,1,(0u+r1),43u,7486951u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723deb:steps+=2;
{u32 x=((r2>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723df4;
L723df0:steps+=2;
ST(u8,1,(0u+r1),35u,7486960u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723df4:steps+=8;
ST(u8,1,(0u+r1),46u,7486964u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7486968u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7486969u)))<<0)&255u);
ST(u8,1,(0u+r1),42u,7486973u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723e08;
L723e05:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),7486981u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723e08:steps+=4;
{u32 x=r2,y=(12288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7486996u);r4+=4;r3=x;}
if(!zf)goto L723e1b;
L723e17:steps+=2;
r2=(r2&4294967040u)|((((u32)(102u))<<0)&255u);
goto L723e28;
L723e1b:steps+=3;
{u32 x=r2,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r2=(101u+r2+(r2<<0));
L723e28:steps+=3;
ST(u8,1,(0u+r1),((r2>>0)&255u),7487016u);
ST(u8,1,(1u+r1),0u,7487018u);
{pc=LD(u32,4,r4,7487022u);r4+=4;goto out;}
L723e2f:steps+=6;
r0=LD(u32,4,(8u+r4),7487023u);
r2=LD(u32,4,(16u+r4),7487027u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),37u,7487034u);
r1=(1u+r0);
if(zf)goto L723e46;
L723e42:steps+=2;
ST(u8,1,(0u+r1),43u,7487042u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723e46:steps+=2;
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723e4f;
L723e4b:steps+=2;
ST(u8,1,(0u+r1),35u,7487051u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723e4f:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7487055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7487057u);r4=p;}
r7=LD(u32,4,(24u+r4),7487058u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7487062u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723e61;
L723e5d:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),7487069u);
goto L723e6c;
L723e61:steps+=5;
ST(u8,1,(0u+r1),73u,7487073u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),54u,7487077u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),52u,7487081u);
L723e6c:steps+=5;
r6=r2;
{u32 x=r6,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L723e81;
L723e7d:steps+=2;
r2=(r2&4294967040u)|((((u32)(111u))<<0)&255u);
goto L723e99;
L723e81:steps+=2;
{u32 x=r6,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723e8e;
L723e89:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7487113u)))<<0)&255u);
goto L723e99;
L723e8e:steps+=4;
{u32 k=(3u)&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(88u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L723e99:steps+=6;
{u32 x=LD(u32,4,r4,7487129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7487130u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),7487131u);
ST(u8,1,(1u+r1),0u,7487133u);
{u32 x=LD(u32,4,r4,7487137u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7487138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723eb3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487155u:goto L723eb3;
default:goto out_flags;}
L723eb3:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7487157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723ecf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487183u:goto L723ecf;
case 7487204u:goto L723ee4;
default:goto out_flags;}
L723ecf:steps+=6;
r0=LD(u32,4,(8u+r4),7487183u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487187u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7487190u);
ST(u32,4,(0u+r6),7965740u,7487193u);
{u32 t=7549491u,p=r4-4;ST(u32,4,p,7487204u,7487199u);r4=p;pc=t;goto out;}
L723ee4:steps+=5;
ST(u32,4,(8u+r6),r0,7487204u);
ST(u32,4,(12u+r6),r2,7487207u);
r0=r6;
{u32 x=LD(u32,4,r4,7487212u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487213u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487216u:goto L723ef0;
case 7487223u:goto L723ef7;
case 7487231u:goto L723eff;
case 7487241u:goto L723f09;
case 7487247u:goto L723f0f;
case 7487250u:goto L723f12;
case 7487266u:goto L723f22;
case 7487272u:goto L723f28;
case 7487273u:goto L723f29;
case 7487279u:goto L723f2f;
case 7487289u:goto L723f39;
case 7487293u:goto L723f3d;
case 7487298u:goto L723f42;
case 7487306u:goto L723f4a;
case 7487311u:goto L723f4f;
case 7487314u:goto L723f52;
case 7487325u:goto L723f5d;
case 7487330u:goto L723f62;
default:goto out_flags;}
L723ef0:steps+=2;
ST(u32,4,(0u+r1),7964460u,7487216u);
{pc=LD(u32,4,r4,7487222u);r4+=4;goto out;}
L723ef7:steps+=3;
r1=LD(u32,4,(4u+r4),7487223u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L723f09;
L723eff:steps+=5;
r2=LD(u16,2,(0u+r1),7487231u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7487234u;if(X->exec(X->cpu,3,73014444032ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 7487234u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L723f09:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r4),7487241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7487231u;goto out_flags;}goto L723eff;}
L723f0f:steps+=1;
{pc=LD(u32,4,r4,7487247u);r4+=12;goto out;}
L723f12:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7487250u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487255u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7487258u);
if(zf)goto L723f29;
L723f22:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487266u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7487272u,7487267u);r4=p;pc=t;goto out;}
L723f28:steps+=1;
{u32 x=LD(u32,4,r4,7487272u);r4+=4;r1=x;}
L723f29:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7487275u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487276u);r4+=8;goto out;}
L723f2f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487279u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7487282u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723f62;
L723f39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L723f42;
L723f3d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7487298u,7487293u);r4=p;pc=t;goto out;}
L723f42:steps+=3;
r0=LD(u32,4,(0u+r6),7487298u);
{u32 x=LD(u32,4,(24u+r0),7487300u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L723f4f;
L723f4a:steps+=2;
r1=LD(u32,4,(4u+r0),7487306u);
goto L723f52;
L723f4f:steps+=1;
r1=(4u+r0);
L723f52:steps+=4;
r0=LD(u32,4,(20u+r0),7487314u);
r0=(0u+r1+(r0<<1));
{u32 x=LD(u32,4,(4u+r6),7487320u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L723f62;
L723f5d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7487330u,7487325u);r4=p;pc=t;goto out;}
L723f62:steps+=3;
r0=LD(u32,4,(4u+r6),7487330u);
{u32 x=LD(u32,4,r4,7487333u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f723f67(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487335u:goto L723f67;
case 7487341u:goto L723f6d;
case 7487361u:goto L723f81;
case 7487365u:goto L723f85;
case 7487376u:goto L723f90;
case 7487380u:goto L723f94;
case 7487382u:goto L723f96;
case 7487386u:goto L723f9a;
case 7487391u:goto L723f9f;
case 7487393u:goto L723fa1;
case 7487403u:goto L723fab;
case 7487408u:goto L723fb0;
case 7487421u:goto L723fbd;
case 7487433u:goto L723fc9;
case 7487438u:goto L723fce;
case 7487449u:goto L723fd9;
case 7487451u:goto L723fdb;
case 7487455u:goto L723fdf;
case 7487460u:goto L723fe4;
case 7487465u:goto L723fe9;
case 7487473u:goto L723ff1;
case 7487476u:goto L723ff4;
case 7487481u:goto L723ff9;
case 7487486u:goto L723ffe;
case 7487510u:goto L724016;
case 7487528u:goto L724028;
case 7487531u:goto L72402b;
default:goto out_flags;}
L723f67:steps+=3;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),7487337u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7487337u);}
{pc=LD(u32,4,r4,7487340u);r4+=4;goto out;}
L723f6d:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7487341u);r4=p;}
r3=LD(u32,4,(8u+r4),7487342u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487346u);r4=p;}
r6=LD(u32,4,(16u+r4),7487347u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7487351u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(0u+r7),7487354u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7487354u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723fab;
L723f81:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723fab;
L723f85:steps+=4;
r2=LD(u32,4,(24u+r6),7487365u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L723f94;
L723f90:steps+=2;
r1=LD(u32,4,(0u+r0),7487376u);
goto L723f96;
L723f94:steps+=1;
r1=r0;
L723f96:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L723fab;
L723f9a:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L723fa1;
L723f9f:steps+=1;
r0=LD(u32,4,(0u+r0),7487391u);
L723fa1:steps+=4;
r1=LD(u32,4,(20u+r6),7487393u);
r0=(0u+r0+(r1<<1));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L723fb0;
L723fab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7487408u,7487403u);r4=p;pc=t;goto out;}
L723fb0:steps+=7;
ST(u32,4,(0u+r7),r6,7487408u);
ST(u32,4,(4u+r7),r3,7487410u);
r0=r7;
{u32 x=LD(u32,4,r4,7487415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7487416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7487417u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7487418u);r4+=12;goto out;}
L723fbd:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7487421u);r4=p;}
r5=r4;
r2=LD(u32,4,(8u+r5),7487424u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487427u);r4=p;}
r6=LD(u32,4,(16u+r5),7487428u);
goto L723fdf;
L723fc9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),7487433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L723fe9;
L723fce:steps+=4;
r0=LD(u16,2,(0u+r2),7487438u);
r1=LD(u16,2,(0u+r6),7487441u);
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L723ff4;
L723fd9:steps+=1;
if(cf)goto L723ff9;
L723fdb:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L723fdf:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r5),7487455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7487433u;goto out_flags;}goto L723fc9;}
L723fe4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),7487460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L723ff4;
L723fe9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r5),7487467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L723ff1:steps+=3;
{u32 x=LD(u32,4,r4,7487473u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7487474u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7487475u);r4+=4;goto out;}
L723ff4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7487473u;goto out_flags;}goto L723ff1;}
L723ff9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7487473u;goto out_flags;}goto L723ff1;}
L723ffe:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7487486u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),7487489u);
{u32 x=r0,y=(LD(u32,4,(8u+r5),7487492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487495u);r4=p;}
r6=LD(u32,4,(20u+r5),7487496u);
{u32 x=r6,y=(LD(u32,4,(16u+r5),7487499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72402b;
L724016:steps+=7;
r1=(0u+r6+(r6<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7487513u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7487514u),p=r4-4;ST(u32,4,p,x,7487514u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7487519u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7487520u),p=r4-4;ST(u32,4,p,x,7487520u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7487528u,7487523u);r4=p;pc=t;goto out;}
L724028:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L72402b:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,7487533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7487534u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7487535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487536u:goto L724030;
case 7487561u:goto L724049;
default:goto out_flags;}
L724030:steps+=7;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7487539u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7487540u),p=r4-4;ST(u32,4,p,x,7487540u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7487544u),p=r4-4;ST(u32,4,p,x,7487544u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7487548u),p=r4-4;ST(u32,4,p,x,7487548u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7487552u),p=r4-4;ST(u32,4,p,x,7487552u);r4=p;}
{u32 t=7487421u,p=r4-4;ST(u32,4,p,7487561u,7487556u);r4=p;pc=t;goto out;}
L724049:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7487564u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72404f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487567u:goto L72404f;
default:goto out_flags;}
L72404f:steps+=5;
r0=r1;
r1=LD(u32,4,(8u+r4),7487569u);
ST(u32,4,(4u+r0),r1,7487573u);
ST(u32,4,(0u+r0),7965760u,7487576u);
{pc=LD(u32,4,r4,7487582u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724061(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487585u:goto L724061;
default:goto out_flags;}
L724061:steps+=2;
ST(u32,4,(0u+r1),7964460u,7487585u);
{pc=LD(u32,4,r4,7487591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724068(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487592u:goto L724068;
case 7487598u:goto L72406e;
case 7487601u:goto L724071;
case 7487617u:goto L724081;
case 7487623u:goto L724087;
case 7487624u:goto L724088;
default:goto out_flags;}
L724068:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7487595u);r4+=12;goto out;}
L72406e:steps+=1;
{pc=LD(u32,4,r4,7487598u);r4+=8;goto out;}
L724071:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7487601u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487606u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7487609u);
if(zf)goto L724088;
L724081:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7487623u,7487618u);r4=p;pc=t;goto out;}
L724087:steps+=1;
{u32 x=LD(u32,4,r4,7487623u);r4+=4;r1=x;}
L724088:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7487626u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487627u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72408e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487630u:goto L72408e;
case 7487651u:goto L7240a3;
default:goto out_flags;}
L72408e:steps+=6;
r0=LD(u32,4,(8u+r4),7487630u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487634u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7487637u);
ST(u32,4,(0u+r6),7965780u,7487640u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7487651u,7487646u);r4=p;pc=t;goto out;}
L7240a3:steps+=5;
ST(u32,4,(8u+r6),r0,7487651u);
ST(u32,4,(12u+r6),r2,7487654u);
r0=r6;
{u32 x=LD(u32,4,r4,7487659u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487660u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7240af(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487663u:goto L7240af;
case 7487670u:goto L7240b6;
case 7487686u:goto L7240c6;
case 7487692u:goto L7240cc;
case 7487693u:goto L7240cd;
case 7487730u:goto L7240f2;
case 7487740u:goto L7240fc;
case 7487744u:goto L724100;
case 7487749u:goto L724105;
case 7487757u:goto L72410d;
case 7487762u:goto L724112;
case 7487765u:goto L724115;
case 7487776u:goto L724120;
case 7487781u:goto L724125;
case 7487789u:goto L72412d;
case 7487804u:goto L72413c;
case 7487808u:goto L724140;
case 7487812u:goto L724144;
case 7487817u:goto L724149;
default:goto out_flags;}
L7240af:steps+=2;
ST(u32,4,(0u+r1),7964460u,7487663u);
{pc=LD(u32,4,r4,7487669u);r4+=4;goto out;}
L7240b6:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7487670u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487675u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7487678u);
if(zf)goto L7240cd;
L7240c6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487686u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7487692u,7487687u);r4=p;pc=t;goto out;}
L7240cc:steps+=1;
{u32 x=LD(u32,4,r4,7487692u);r4+=4;r1=x;}
L7240cd:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7487695u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487696u);r4+=8;goto out;}
L7240f2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487730u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7487733u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724125;
L7240fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L724105;
L724100:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7487749u,7487744u);r4=p;pc=t;goto out;}
L724105:steps+=3;
r0=LD(u32,4,(0u+r6),7487749u);
{u32 x=LD(u32,4,(24u+r0),7487751u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L724112;
L72410d:steps+=2;
r1=LD(u32,4,(4u+r0),7487757u);
goto L724115;
L724112:steps+=1;
r1=(4u+r0);
L724115:steps+=4;
r0=LD(u32,4,(20u+r0),7487765u);
r0=(0u+r1+(r0<<1));
{u32 x=LD(u32,4,(4u+r6),7487771u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L724125;
L724120:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7487781u,7487776u);r4=p;pc=t;goto out;}
L724125:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7487781u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7487781u);}
r0=r6;
{u32 x=LD(u32,4,r4,7487787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487788u);r4+=4;goto out;}
L72412d:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487789u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7487792u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7487797u);r4=p;}
r7=LD(u32,4,(12u+r4),7487798u);
if(zf)goto L724149;
L72413c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724144;
L724140:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r7),7487808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724149;
L724144:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7487817u,7487812u);r4=p;pc=t;goto out;}
L724149:steps+=8;
r0=LD(u32,4,(4u+r6),7487817u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),7487820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7487823u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7487829u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487830u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724159(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487833u:goto L724159;
case 7487854u:goto L72416e;
default:goto out_flags;}
L724159:steps+=6;
r0=LD(u32,4,(8u+r4),7487833u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487837u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7487840u);
ST(u32,4,(0u+r6),7965796u,7487843u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7487854u,7487849u);r4=p;pc=t;goto out;}
L72416e:steps+=5;
ST(u32,4,(8u+r6),r0,7487854u);
ST(u32,4,(12u+r6),r2,7487857u);
r0=r6;
{u32 x=LD(u32,4,r4,7487862u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487863u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72417a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487866u:goto L72417a;
case 7487873u:goto L724181;
case 7487889u:goto L724191;
case 7487895u:goto L724197;
case 7487896u:goto L724198;
default:goto out_flags;}
L72417a:steps+=2;
ST(u32,4,(0u+r1),7964460u,7487866u);
{pc=LD(u32,4,r4,7487872u);r4+=4;goto out;}
L724181:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7487873u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487878u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7487881u);
if(zf)goto L724198;
L724191:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7487895u,7487890u);r4=p;pc=t;goto out;}
L724197:steps+=1;
{u32 x=LD(u32,4,r4,7487895u);r4+=4;r1=x;}
L724198:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7487898u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487899u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72419e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7487902u:goto L72419e;
case 7487923u:goto L7241b3;
case 7487935u:goto L7241bf;
case 7487939u:goto L7241c3;
case 7487941u:goto L7241c5;
case 7487947u:goto L7241cb;
case 7487952u:goto L7241d0;
case 7487954u:goto L7241d2;
case 7487966u:goto L7241de;
case 7487970u:goto L7241e2;
case 7487972u:goto L7241e4;
case 7487976u:goto L7241e8;
case 7487991u:goto L7241f7;
case 7487995u:goto L7241fb;
case 7488000u:goto L724200;
case 7488008u:goto L724208;
case 7488013u:goto L72420d;
case 7488016u:goto L724210;
case 7488034u:goto L724222;
case 7488040u:goto L724228;
case 7488045u:goto L72422d;
case 7488048u:goto L724230;
case 7488052u:goto L724234;
case 7488057u:goto L724239;
default:goto out_flags;}
L72419e:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7487904u);r4+=8;goto out;}
L7241b3:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487923u);r4=p;}
r6=LD(u32,4,(24u+r1),7487924u);
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r1);
if(cf)goto L7241c3;
L7241bf:steps+=2;
r2=LD(u32,4,(0u+r0),7487935u);
goto L7241c5;
L7241c3:steps+=1;
r2=r0;
L7241c5:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7487941u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7241e2;
L7241cb:steps+=2;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7241d2;
L7241d0:steps+=1;
r0=LD(u32,4,(0u+r0),7487952u);
L7241d2:steps+=4;
r1=LD(u32,4,(20u+r1),7487954u);
r0=(0u+r0+(r1<<1));
{u32 x=r0,y=(LD(u32,4,(8u+r4),7487960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7241e2;
L7241de:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L7241e4;
L7241e2:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L7241e4:steps+=2;
{u32 x=LD(u32,4,r4,7487972u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7487973u);r4+=8;goto out;}
L7241e8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7487976u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7487979u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7487984u);r4=p;}
r7=LD(u32,4,(12u+r4),7487985u);
if(zf)goto L724239;
L7241f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L724200;
L7241fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7488000u,7487995u);r4=p;pc=t;goto out;}
L724200:steps+=3;
r0=LD(u32,4,(0u+r6),7488000u);
{u32 x=LD(u32,4,(24u+r0),7488002u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72420d;
L724208:steps+=2;
r1=LD(u32,4,(4u+r0),7488008u);
goto L724210;
L72420d:steps+=1;
r1=(4u+r0);
L724210:steps+=8;
r2=LD(u32,4,(4u+r6),7488016u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488019u);r4=p;}
r3=LD(u32,4,(20u+r0),7488020u);
r1=(0u+r1+(r3<<1));
r2=(0u+r2+(r7<<1));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7488031u);r4+=4;r3=x;}
if(!(cf|zf))goto L724234;
L724222:steps+=2;
{u32 x=LD(u32,4,(24u+r0),7488034u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72422d;
L724228:steps+=2;
r0=LD(u32,4,(4u+r0),7488040u);
goto L724230;
L72422d:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L724230:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L724239;
L724234:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7488057u,7488052u);r4=p;pc=t;goto out;}
L724239:steps+=6;
r0=(0u+r7+(r7<<0));
{u32 x=LD(u32,4,(4u+r6),7488060u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7488060u);}
{u32 x=LD(u32,4,r4,7488063u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7488066u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7488067u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724246(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7488070u:goto L724246;
case 7488084u:goto L724254;
case 7488097u:goto L724261;
case 7488102u:goto L724266;
default:goto out_flags;}
L724246:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488070u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7965812u,7488073u);
{u32 t=7481989u,p=r4-4;ST(u32,4,p,7488084u,7488079u);r4=p;pc=t;goto out;}
L724254:steps+=3;
ST(u32,4,(0u+r6),7964460u,7488084u);
{u32 x=LD(u32,4,r4,7488090u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7488091u);r4+=4;goto out;}
L724261:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(12u+r1),7488097u)))<<0)&65535u);
{pc=LD(u32,4,r4,7488101u);r4+=4;goto out;}
L724266:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(14u+r1),7488102u)))<<0)&65535u);
{pc=LD(u32,4,r4,7488106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72426b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7488107u:goto L72426b;
case 7488111u:goto L72426f;
case 7488123u:goto L72427b;
default:goto out_flags;}
L72426b:steps+=2;
r0=LD(u32,4,(28u+r1),7488107u);
{pc=LD(u32,4,r4,7488110u);r4+=4;goto out;}
L72426f:steps+=4;
r1=LD(u32,4,(32u+r1),7488111u);
r0=LD(u32,4,(4u+r4),7488114u);
ST(u32,4,(0u+r0),r1,7488118u);
{pc=LD(u32,4,r4,7488120u);r4+=8;goto out;}
L72427b:steps+=4;
r1=LD(u32,4,(36u+r1),7488123u);
r0=LD(u32,4,(4u+r4),7488126u);
ST(u32,4,(0u+r0),r1,7488130u);
{pc=LD(u32,4,r4,7488132u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724287(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7488135u:goto L724287;
case 7488164u:goto L7242a4;
case 7488170u:goto L7242aa;
case 7488187u:goto L7242bb;
default:goto out_flags;}
L724287:steps+=8;
r0=LD(u32,4,(8u+r4),7488135u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488139u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7488140u),p=r4-4;ST(u32,4,p,x,7488140u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7488146u);
ST(u32,4,(0u+r6),7965856u,7488149u);
{u32 x=LD(u32,4,(8u+r6),7488155u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7488155u);}
{u32 t=7482052u,p=r4-4;ST(u32,4,p,7488164u,7488159u);r4=p;pc=t;goto out;}
L7242a4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7488166u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7488167u);r4+=12;goto out;}
L7242aa:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488170u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7488173u),p=r4-4;ST(u32,4,p,x,7488173u);r4=p;}
ST(u32,4,(0u+r6),7965856u,7488176u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7488187u,7488182u);r4=p;pc=t;goto out;}
L7242bb:steps+=4;
{u32 x=LD(u32,4,r4,7488187u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),7964460u,7488188u);
{u32 x=LD(u32,4,r4,7488194u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7488195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7242c4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7488196u:goto L7242c4;
case 7488204u:goto L7242cc;
case 7488211u:goto L7242d3;
case 7488217u:goto L7242d9;
case 7488218u:goto L7242da;
default:goto out_flags;}
L7242c4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488196u);r4=p;}
r6=r1;
{u32 t=7488170u,p=r4-4;ST(u32,4,p,7488204u,7488199u);r4=p;pc=t;goto out;}
L7242cc:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7488204u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7242da;
L7242d3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488211u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7488217u,7488212u);r4=p;pc=t;goto out;}
L7242d9:steps+=1;
{u32 x=LD(u32,4,r4,7488217u);r4+=4;r1=x;}
L7242da:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7488220u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7488221u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7242e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7488224u:goto L7242e0;
case 7488232u:goto L7242e8;
case 7488239u:goto L7242ef;
case 7488245u:goto L7242f5;
case 7488246u:goto L7242f6;
default:goto out_flags;}
L7242e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488224u);r4=p;}
r6=r1;
{u32 t=7486291u,p=r4-4;ST(u32,4,p,7488232u,7488227u);r4=p;pc=t;goto out;}
L7242e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7488232u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7242f6;
L7242ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7488245u,7488240u);r4=p;pc=t;goto out;}
L7242f5:steps+=1;
{u32 x=LD(u32,4,r4,7488245u);r4+=4;r1=x;}
L7242f6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7488248u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7488249u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7242fc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7488252u:goto L7242fc;
case 7488260u:goto L724304;
case 7488267u:goto L72430b;
case 7488273u:goto L724311;
case 7488274u:goto L724312;
case 7488280u:goto L724318;
case 7488288u:goto L724320;
case 7488295u:goto L724327;
case 7488297u:goto L724329;
case 7488301u:goto L72432d;
case 7488320u:goto L724340;
case 7488325u:goto L724345;
case 7488329u:goto L724349;
case 7488337u:goto L724351;
case 7488344u:goto L724358;
case 7488346u:goto L72435a;
case 7488350u:goto L72435e;
case 7488354u:goto L724362;
case 7488374u:goto L724376;
case 7488383u:goto L72437f;
case 7488389u:goto L724385;
case 7488397u:goto L72438d;
case 7488404u:goto L724394;
case 7488406u:goto L724396;
case 7488410u:goto L72439a;
case 7488429u:goto L7243ad;
case 7488434u:goto L7243b2;
case 7488438u:goto L7243b6;
case 7488446u:goto L7243be;
case 7488453u:goto L7243c5;
case 7488455u:goto L7243c7;
case 7488459u:goto L7243cb;
case 7488483u:goto L7243e3;
case 7488492u:goto L7243ec;
case 7488498u:goto L7243f2;
case 7488508u:goto L7243fc;
case 7488517u:goto L724405;
case 7488523u:goto L72440b;
case 7488527u:goto L72440f;
case 7488533u:goto L724415;
case 7488545u:goto L724421;
case 7488555u:goto L72442b;
case 7488576u:goto L724440;
case 7488589u:goto L72444d;
case 7488600u:goto L724458;
case 7488621u:goto L72446d;
case 7488632u:goto L724478;
case 7488653u:goto L72448d;
case 7488664u:goto L724498;
case 7488686u:goto L7244ae;
case 7488695u:goto L7244b7;
case 7488718u:goto L7244ce;
case 7488730u:goto L7244da;
case 7488733u:goto L7244dd;
case 7488741u:goto L7244e5;
case 7488750u:goto L7244ee;
case 7488751u:goto L7244ef;
case 7488762u:goto L7244fa;
case 7488765u:goto L7244fd;
case 7488777u:goto L724509;
case 7488788u:goto L724514;
case 7488803u:goto L724523;
case 7488812u:goto L72452c;
case 7488823u:goto L724537;
case 7488828u:goto L72453c;
case 7488845u:goto L72454d;
case 7488857u:goto L724559;
case 7488867u:goto L724563;
case 7488888u:goto L724578;
case 7488901u:goto L724585;
case 7488912u:goto L724590;
case 7488933u:goto L7245a5;
case 7488944u:goto L7245b0;
case 7488965u:goto L7245c5;
case 7488976u:goto L7245d0;
case 7488998u:goto L7245e6;
case 7489007u:goto L7245ef;
case 7489030u:goto L724606;
case 7489042u:goto L724612;
case 7489045u:goto L724615;
case 7489053u:goto L72461d;
case 7489062u:goto L724626;
case 7489063u:goto L724627;
case 7489076u:goto L724634;
case 7489081u:goto L724639;
case 7489087u:goto L72463f;
case 7489092u:goto L724644;
case 7489095u:goto L724647;
case 7489113u:goto L724659;
case 7489117u:goto L72465d;
case 7489127u:goto L724667;
case 7489136u:goto L724670;
case 7489142u:goto L724676;
case 7489146u:goto L72467a;
case 7489162u:goto L72468a;
case 7489173u:goto L724695;
case 7489182u:goto L72469e;
case 7489194u:goto L7246aa;
case 7489206u:goto L7246b6;
case 7489216u:goto L7246c0;
case 7489231u:goto L7246cf;
case 7489236u:goto L7246d4;
case 7489244u:goto L7246dc;
case 7489256u:goto L7246e8;
case 7489267u:goto L7246f3;
case 7489273u:goto L7246f9;
default:goto out_flags;}
L7242fc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488252u);r4=p;}
r6=r1;
{u32 t=7488070u,p=r4-4;ST(u32,4,p,7488260u,7488255u);r4=p;pc=t;goto out;}
L724304:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7488260u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724312;
L72430b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488267u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7488273u,7488268u);r4=p;pc=t;goto out;}
L724311:steps+=1;
{u32 x=LD(u32,4,r4,7488273u);r4+=4;r1=x;}
L724312:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7488276u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7488277u);r4+=8;goto out;}
L724318:steps+=3;
r0=LD(u32,4,(32u+r1),7488280u);
{u32 x=LD(u32,4,(0u+r0),7488283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724327;
L724320:steps+=3;
r0=LD(u32,4,(48u+r1),7488288u);
r0=LD(u32,4,(0u+r0),7488291u);
goto L724329;
L724327:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L724329:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L724340;
L72432d:steps+=8;
r0=LD(u32,4,(48u+r1),7488301u);
{u32 x=LD(u32,4,(0u+r0),7488304u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7488304u);}
r1=LD(u32,4,(32u+r1),7488306u);
r0=LD(u32,4,(0u+r1),7488309u);
r2=(2u+r0);
ST(u32,4,(0u+r1),r2,7488314u);
r0=LD(u16,2,(0u+r0),7488316u);
{pc=LD(u32,4,r4,7488319u);r4+=4;goto out;}
L724340:steps+=2;
r0=LD(u32,4,(0u+r1),7488320u);
{u32 t=LD(u32,4,(20u+r0),7488322u),p=r4-4;ST(u32,4,p,7488325u,7488322u);r4=p;pc=t;goto out;}
L724345:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,7488328u);r4+=4;goto out;}
L724349:steps+=3;
r0=LD(u32,4,(36u+r1),7488329u);
{u32 x=LD(u32,4,(0u+r0),7488332u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724358;
L724351:steps+=3;
r0=LD(u32,4,(52u+r1),7488337u);
r0=LD(u32,4,(0u+r0),7488340u);
goto L72435a;
L724358:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L72435a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L724376;
L72435e:steps+=9;
r0=LD(u32,4,(52u+r1),7488350u);
{u32 x=LD(u32,4,(0u+r0),7488353u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7488353u);}
r0=LD(u32,4,(36u+r1),7488355u);
r1=LD(u32,4,(0u+r0),7488358u);
r2=(2u+r1);
ST(u32,4,(0u+r0),r2,7488363u);
r0=LD(u32,4,(4u+r4),7488365u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),7488369u);
goto L72437f;
L724362:steps+=6;
{u32 x=LD(u8,1,(143336513u+r3),7488354u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(143336513u+r3),z,7488354u);}
r2=(2u+r1);
ST(u32,4,(0u+r0),r2,7488363u);
r0=LD(u32,4,(4u+r4),7488365u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),7488369u);
goto L72437f;
L724376:steps+=3;
{u32 x=LD(u32,4,(4u+r4),7488374u),p=r4-4;ST(u32,4,p,x,7488374u);r4=p;}
r0=LD(u32,4,(0u+r1),7488378u);
{u32 t=LD(u32,4,(4u+r0),7488380u),p=r4-4;ST(u32,4,p,7488383u,7488380u);r4=p;pc=t;goto out;}
L72437f:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,7488386u);r4+=8;goto out;}
L724385:steps+=3;
r0=LD(u32,4,(32u+r1),7488389u);
{u32 x=LD(u32,4,(0u+r0),7488392u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724394;
L72438d:steps+=3;
r0=LD(u32,4,(48u+r1),7488397u);
r0=LD(u32,4,(0u+r0),7488400u);
goto L724396;
L724394:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L724396:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7243ad;
L72439a:steps+=8;
r0=LD(u32,4,(48u+r1),7488410u);
{u32 x=LD(u32,4,(0u+r0),7488413u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7488413u);}
r1=LD(u32,4,(32u+r1),7488415u);
r0=LD(u32,4,(0u+r1),7488418u);
r2=(2u+r0);
ST(u32,4,(0u+r1),r2,7488423u);
r0=LD(u16,2,(0u+r0),7488425u);
{pc=LD(u32,4,r4,7488428u);r4+=4;goto out;}
L7243ad:steps+=2;
r0=LD(u32,4,(0u+r1),7488429u);
{u32 t=LD(u32,4,(20u+r0),7488431u),p=r4-4;ST(u32,4,p,7488434u,7488431u);r4=p;pc=t;goto out;}
L7243b2:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,7488437u);r4+=4;goto out;}
L7243b6:steps+=3;
r0=LD(u32,4,(36u+r1),7488438u);
{u32 x=LD(u32,4,(0u+r0),7488441u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7243c5;
L7243be:steps+=3;
r0=LD(u32,4,(52u+r1),7488446u);
r0=LD(u32,4,(0u+r0),7488449u);
goto L7243c7;
L7243c5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7243c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7243e3;
L7243cb:steps+=9;
r0=LD(u32,4,(52u+r1),7488459u);
{u32 x=LD(u32,4,(0u+r0),7488462u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7488462u);}
r0=LD(u32,4,(36u+r1),7488464u);
r1=LD(u32,4,(0u+r0),7488467u);
r2=(2u+r1);
ST(u32,4,(0u+r0),r2,7488472u);
r0=LD(u32,4,(4u+r4),7488474u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),7488478u);
goto L7243ec;
L7243e3:steps+=3;
{u32 x=LD(u32,4,(4u+r4),7488483u),p=r4-4;ST(u32,4,p,x,7488483u);r4=p;}
r0=LD(u32,4,(0u+r1),7488487u);
{u32 t=LD(u32,4,(4u+r0),7488489u),p=r4-4;ST(u32,4,p,7488492u,7488489u);r4=p;pc=t;goto out;}
L7243ec:steps+=2;
r0=((r0>>0)&65535u);
{pc=LD(u32,4,r4,7488495u);r4+=8;goto out;}
L7243f2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488498u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r6),7488501u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72440b;
L7243fc:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7488508u),p=r4-4;ST(u32,4,p,x,7488508u);r4=p;}
{u32 t=7488438u,p=r4-4;ST(u32,4,p,7488517u,7488512u);r4=p;pc=t;goto out;}
L724405:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72440f;
L72440b:steps+=1;
ST(u8,1,(4u+r6),1u,7488523u);
L72440f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7488529u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7488530u);r4+=8;goto out;}
L724415:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7488533u);r4=p;}
r0=7779062u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7488545u,7488540u);r4=p;pc=t;goto out;}
L724421:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,7488547u);
{u32 t=7573838u,p=r4-4;ST(u32,4,p,7488555u,7488550u);r4=p;pc=t;goto out;}
L72442b:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
ST(u32,4,(8u+r6),r3,7488559u);
ST(u32,4,(16u+r6),r3,7488562u);
ST(u32,4,(20u+r6),r3,7488565u);
ST(u32,4,(4294967292u+r5),r3,7488568u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488576u,7488571u);r4=p;pc=t;goto out;}
L724440:steps+=5;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488579u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488580u);r4=p;}
{u32 x=LD(u32,4,(8u+r7),7488581u),p=r4-4;ST(u32,4,p,x,7488581u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7488589u,7488584u);r4=p;pc=t;goto out;}
L72444d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7488592u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488600u,7488595u);r4=p;pc=t;goto out;}
L724458:steps+=7;
ST(u32,4,(4294967264u+r5),r0,7488600u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488607u);r4=p;}
{u32 x=8102420u,p=r4-4;ST(u32,4,p,x,7488608u);r4=p;}
ST(u32,4,(4294967268u+r5),r2,7488613u);
{u32 t=7481019u,p=r4-4;ST(u32,4,p,7488621u,7488616u);r4=p;pc=t;goto out;}
L72446d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7488624u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488632u,7488627u);r4=p;pc=t;goto out;}
L724478:steps+=7;
ST(u32,4,(4294967264u+r5),r0,7488632u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488639u);r4=p;}
{u32 x=8102428u,p=r4-4;ST(u32,4,p,x,7488640u);r4=p;}
ST(u32,4,(4294967268u+r5),r2,7488645u);
{u32 t=7481019u,p=r4-4;ST(u32,4,p,7488653u,7488648u);r4=p;pc=t;goto out;}
L72448d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,7488656u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488664u,7488659u);r4=p;pc=t;goto out;}
L724498:steps+=9;
ST(u32,4,(4294967264u+r5),r0,7488664u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488670u);r4=p;}
r0=LD(u32,4,(0u+r7),7488671u);
ST(u32,4,(4294967268u+r5),r2,7488673u);
r0=LD(u8,1,(0u+r0),7488676u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488680u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7488686u,7488681u);r4=p;pc=t;goto out;}
L7244ae:steps+=2;
ST(u16,2,(12u+r6),((r0>>0)&65535u),7488686u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488695u,7488690u);r4=p;pc=t;goto out;}
L7244b7:steps+=9;
ST(u32,4,(4294967272u+r5),r0,7488695u);
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488701u);r4=p;}
r0=LD(u32,4,(4u+r7),7488702u);
ST(u32,4,(4294967276u+r5),r2,7488705u);
r0=LD(u8,1,(0u+r0),7488708u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488712u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7488718u,7488713u);r4=p;pc=t;goto out;}
L7244ce:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(14u+r6),((r0>>0)&65535u),7488721u);
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7488730u,7488725u);r4=p;pc=t;goto out;}
L7244da:steps+=1;
{pc=LD(u32,4,r4,7488730u);r4+=8;goto out;}
L7244dd:steps+=2;
r1=LD(u32,4,(4294967276u+r5),7488733u);
{u32 t=7481712u,p=r4-4;ST(u32,4,p,7488741u,7488736u);r4=p;pc=t;goto out;}
L7244e5:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488744u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7488750u,7488745u);r4=p;pc=t;goto out;}
L7244ee:steps+=1;
X->fpc=7488750u;X->fault=2;goto fault;
L7244ef:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7488751u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),7488754u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488758u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7488759u);r4=p;}
if((cf|zf))goto L724514;
L7244fa:steps+=1;
r6=LD(u32,4,(28u+r5),7488762u);
L7244fd:steps+=4;
r0=LD(u16,2,(0u+r6),7488765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488768u);r4=p;}
r1=(16u+r5);
{u32 t=7488498u,p=r4-4;ST(u32,4,p,7488777u,7488772u);r4=p;pc=t;goto out;}
L724509:steps+=5;
{u32 x=LD(u32,4,(32u+r5),7488777u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7488777u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r5),7488782u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7488765u;goto out_flags;}goto L7244fd;}
L724514:steps+=10;
r0=LD(u32,4,(12u+r5),7488788u);
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7488796u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7488796u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7488797u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7488797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7488798u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7488798u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7488799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7488800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7488801u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7488802u);r4+=4;goto out;}
L724523:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7488803u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),7488806u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L72453c;
L72452c:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7488812u),p=r4-4;ST(u32,4,p,x,7488812u);r4=p;}
r1=(16u+r5);
{u32 t=7488498u,p=r4-4;ST(u32,4,p,7488823u,7488818u);r4=p;pc=t;goto out;}
L724537:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7488823u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7488823u);}
if(!zf){if(steps>=X->end){pc=7488812u;goto out_flags;}goto L72452c;}
L72453c:steps+=12;
r0=LD(u32,4,(12u+r5),7488828u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7488831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7488832u);r4=p;}
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7488838u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7488838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7488839u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7488839u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7488840u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7488840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7488841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7488842u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7488843u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7488844u);r4+=4;goto out;}
L72454d:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7488845u);r4=p;}
r0=7779089u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7488857u,7488852u);r4=p;pc=t;goto out;}
L724559:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,7488859u);
{u32 t=7573838u,p=r4-4;ST(u32,4,p,7488867u,7488862u);r4=p;pc=t;goto out;}
L724563:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
ST(u32,4,(8u+r6),r3,7488871u);
ST(u32,4,(16u+r6),r3,7488874u);
ST(u32,4,(20u+r6),r3,7488877u);
ST(u32,4,(4294967292u+r5),r3,7488880u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488888u,7488883u);r4=p;pc=t;goto out;}
L724578:steps+=5;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488892u);r4=p;}
{u32 x=LD(u32,4,(8u+r7),7488893u),p=r4-4;ST(u32,4,p,x,7488893u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7488901u,7488896u);r4=p;pc=t;goto out;}
L724585:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7488904u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488912u,7488907u);r4=p;pc=t;goto out;}
L724590:steps+=7;
ST(u32,4,(4294967264u+r5),r0,7488912u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488918u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488919u);r4=p;}
{u32 x=8102420u,p=r4-4;ST(u32,4,p,x,7488920u);r4=p;}
ST(u32,4,(4294967268u+r5),r2,7488925u);
{u32 t=7481173u,p=r4-4;ST(u32,4,p,7488933u,7488928u);r4=p;pc=t;goto out;}
L7245a5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7488936u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488944u,7488939u);r4=p;pc=t;goto out;}
L7245b0:steps+=7;
ST(u32,4,(4294967264u+r5),r0,7488944u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488951u);r4=p;}
{u32 x=8102428u,p=r4-4;ST(u32,4,p,x,7488952u);r4=p;}
ST(u32,4,(4294967268u+r5),r2,7488957u);
{u32 t=7481173u,p=r4-4;ST(u32,4,p,7488965u,7488960u);r4=p;pc=t;goto out;}
L7245c5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,7488968u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7488976u,7488971u);r4=p;pc=t;goto out;}
L7245d0:steps+=9;
ST(u32,4,(4294967264u+r5),r0,7488976u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488982u);r4=p;}
r0=LD(u32,4,(0u+r7),7488983u);
ST(u32,4,(4294967268u+r5),r2,7488985u);
r0=LD(u8,1,(0u+r0),7488988u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7488991u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7488992u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7488998u,7488993u);r4=p;pc=t;goto out;}
L7245e6:steps+=2;
ST(u16,2,(12u+r6),((r0>>0)&65535u),7488998u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7489007u,7489002u);r4=p;pc=t;goto out;}
L7245ef:steps+=9;
ST(u32,4,(4294967272u+r5),r0,7489007u);
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489013u);r4=p;}
r0=LD(u32,4,(4u+r7),7489014u);
ST(u32,4,(4294967276u+r5),r2,7489017u);
r0=LD(u8,1,(0u+r0),7489020u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489024u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7489030u,7489025u);r4=p;pc=t;goto out;}
L724606:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(14u+r6),((r0>>0)&65535u),7489033u);
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7489042u,7489037u);r4=p;pc=t;goto out;}
L724612:steps+=1;
{pc=LD(u32,4,r4,7489042u);r4+=8;goto out;}
L724615:steps+=2;
r1=LD(u32,4,(4294967276u+r5),7489045u);
{u32 t=7481900u,p=r4-4;ST(u32,4,p,7489053u,7489048u);r4=p;pc=t;goto out;}
L72461d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489055u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489056u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7489062u,7489057u);r4=p;pc=t;goto out;}
L724626:steps+=1;
X->fpc=7489062u;X->fault=2;goto fault;
L724627:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489063u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489064u);r4=p;}
r7=LD(u32,4,(12u+r4),7489065u);
r6=r1;
{u32 x=r7,y=(LD(u32,4,(20u+r6),7489071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L724639;
L724634:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7489081u,7489076u);r4=p;pc=t;goto out;}
L724639:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7489081u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L724644;
L72463f:steps+=2;
r6=LD(u32,4,(4u+r6),7489087u);
goto L724647;
L724644:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L724647:steps+=4;
r0=(0u+r6+(r7<<1));
{u32 x=LD(u32,4,r4,7489098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7489099u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7489100u);r4+=8;goto out;}
L724659:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,7489116u);r4+=4;goto out;}
L72465d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489117u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r6),7489120u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724676;
L724667:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7489127u),p=r4-4;ST(u32,4,p,x,7489127u);r4=p;}
{u32 t=7488329u,p=r4-4;ST(u32,4,p,7489136u,7489131u);r4=p;pc=t;goto out;}
L724670:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72467a;
L724676:steps+=1;
ST(u8,1,(4u+r6),1u,7489142u);
L72467a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7489148u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7489149u);r4+=8;goto out;}
L72468a:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7489162u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),7489165u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489170u);r4=p;}
if((cf|zf))goto L7246c0;
L724695:steps+=3;
r7=LD(u32,4,(8u+r5),7489173u);
r6=LD(u32,4,(28u+r5),7489176u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L72469e:steps+=5;
r0=LD(u8,1,(0u+r6),7489182u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489185u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489188u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7489194u,7489189u);r4=p;pc=t;goto out;}
L7246aa:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489200u);r4=p;}
{u32 t=7489117u,p=r4-4;ST(u32,4,p,7489206u,7489201u);r4=p;pc=t;goto out;}
L7246b6:steps+=4;
{u32 x=LD(u32,4,(32u+r5),7489206u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7489206u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r5),7489210u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7489182u;goto out_flags;}goto L72469e;}
L7246c0:steps+=10;
r0=LD(u32,4,(12u+r5),7489216u);
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489224u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489225u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489225u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489226u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489226u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7489227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7489228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7489229u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7489230u);r4+=4;goto out;}
L7246cf:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7489231u);r4=p;}
r5=r4;
goto L7246f3;
L7246d4:steps+=2;
r1=(24u+r5);
{u32 t=7485884u,p=r4-4;ST(u32,4,p,7489244u,7489239u);r4=p;pc=t;goto out;}
L7246dc:steps+=4;
r0=LD(u16,2,(0u+r0),7489244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489247u);r4=p;}
r1=(12u+r5);
{u32 t=7489117u,p=r4-4;ST(u32,4,p,7489256u,7489251u);r4=p;pc=t;goto out;}
L7246e8:steps+=3;
{u32 x=LD(u32,4,(32u+r5),7489256u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7489256u);}
r1=(24u+r5);
{u32 t=7486103u,p=r4-4;ST(u32,4,p,7489267u,7489262u);r4=p;pc=t;goto out;}
L7246f3:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7489267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7489236u;goto out_flags;}goto L7246d4;}
L7246f9:steps+=12;
r0=LD(u32,4,(8u+r5),7489273u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489277u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489283u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489284u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489285u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489285u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7489286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7489287u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7489288u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7489289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72470a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7489290u:goto L72470a;
case 7489299u:goto L724713;
case 7489310u:goto L72471e;
case 7489315u:goto L724723;
case 7489332u:goto L724734;
case 7489344u:goto L724740;
case 7489354u:goto L72474a;
case 7489367u:goto L724757;
case 7489396u:goto L724774;
case 7489408u:goto L724780;
case 7489413u:goto L724785;
case 7489416u:goto L724788;
case 7489425u:goto L724791;
case 7489442u:goto L7247a2;
case 7489445u:goto L7247a5;
case 7489454u:goto L7247ae;
case 7489471u:goto L7247bf;
case 7489474u:goto L7247c2;
case 7489483u:goto L7247cb;
case 7489504u:goto L7247e0;
case 7489523u:goto L7247f3;
case 7489536u:goto L724800;
case 7489541u:goto L724805;
case 7489544u:goto L724808;
case 7489554u:goto L724812;
case 7489559u:goto L724817;
case 7489563u:goto L72481b;
case 7489589u:goto L724835;
case 7489615u:goto L72484f;
case 7489620u:goto L724854;
case 7489623u:goto L724857;
case 7489631u:goto L72485f;
case 7489640u:goto L724868;
case 7489641u:goto L724869;
case 7489652u:goto L724874;
case 7489661u:goto L72487d;
case 7489673u:goto L724889;
case 7489685u:goto L724895;
case 7489695u:goto L72489f;
case 7489710u:goto L7248ae;
case 7489719u:goto L7248b7;
case 7489733u:goto L7248c5;
case 7489740u:goto L7248cc;
case 7489745u:goto L7248d1;
case 7489772u:goto L7248ec;
case 7489791u:goto L7248ff;
case 7489798u:goto L724906;
case 7489825u:goto L724921;
case 7489836u:goto L72492c;
case 7489844u:goto L724934;
case 7489859u:goto L724943;
case 7489864u:goto L724948;
case 7489872u:goto L724950;
case 7489884u:goto L72495c;
case 7489895u:goto L724967;
case 7489901u:goto L72496d;
case 7489918u:goto L72497e;
case 7489927u:goto L724987;
case 7489938u:goto L724992;
case 7489943u:goto L724997;
case 7489960u:goto L7249a8;
case 7489969u:goto L7249b1;
case 7489975u:goto L7249b7;
case 7489980u:goto L7249bc;
case 7489983u:goto L7249bf;
case 7489996u:goto L7249cc;
case 7490002u:goto L7249d2;
case 7490007u:goto L7249d7;
case 7490010u:goto L7249da;
case 7490028u:goto L7249ec;
case 7490031u:goto L7249ef;
case 7490035u:goto L7249f3;
case 7490048u:goto L724a00;
case 7490053u:goto L724a05;
case 7490056u:goto L724a08;
default:goto out_flags;}
L72470a:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7489290u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(28u+r5),7489293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L724723;
L724713:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7489299u),p=r4-4;ST(u32,4,p,x,7489299u);r4=p;}
r1=(12u+r5);
{u32 t=7489117u,p=r4-4;ST(u32,4,p,7489310u,7489305u);r4=p;pc=t;goto out;}
L72471e:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7489310u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,7489310u);}
if(!zf){if(steps>=X->end){pc=7489299u;goto out_flags;}goto L724713;}
L724723:steps+=12;
r0=LD(u32,4,(8u+r5),7489315u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489319u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489325u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489326u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489326u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489327u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489327u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7489328u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7489329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7489330u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7489331u);r4+=4;goto out;}
L724734:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7489332u);r4=p;}
r0=7779116u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7489344u,7489339u);r4=p;pc=t;goto out;}
L724740:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,7489346u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7489354u,7489349u);r4=p;pc=t;goto out;}
L72474a:steps+=4;
r3=(44u+r6);
ST(u32,4,(0u+r3),r0,7489357u);
ST(u32,4,(4u+r3),r2,7489359u);
{u32 t=7573838u,p=r4-4;ST(u32,4,p,7489367u,7489362u);r4=p;pc=t;goto out;}
L724757:steps+=11;
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489372u);r4=p;}
ST(u32,4,(8u+r6),r0,7489373u);
ST(u32,4,(16u+r6),r0,7489376u);
ST(u32,4,(20u+r6),r0,7489379u);
ST(u32,4,(24u+r6),r0,7489382u);
{u32 x=LD(u32,4,(28u+r7),7489385u),p=r4-4;ST(u32,4,p,x,7489385u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,7489388u);
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7489396u,7489391u);r4=p;pc=t;goto out;}
L724774:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),7489399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7489403u);
if(zf)goto L724785;
L724780:steps+=2;
r0=LD(u32,4,(12u+r7),7489408u);
goto L724788;
L724785:steps+=1;
r0=LD(u32,4,(16u+r7),7489413u);
L724788:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489416u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489419u);r4=p;}
{u32 t=7481019u,p=r4-4;ST(u32,4,p,7489425u,7489420u);r4=p;pc=t;goto out;}
L724791:steps+=5;
ST(u32,4,(16u+r6),r0,7489425u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(46u+r7),7489431u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8037897u;
if(!(cf|zf))goto L7247a5;
L7247a2:steps+=1;
r0=LD(u32,4,(32u+r7),7489442u);
L7247a5:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489445u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489448u);r4=p;}
{u32 t=7481019u,p=r4-4;ST(u32,4,p,7489454u,7489449u);r4=p;pc=t;goto out;}
L7247ae:steps+=5;
ST(u32,4,(20u+r6),r0,7489454u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(47u+r7),7489460u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8095968u;
if(!(cf|zf))goto L7247c2;
L7247bf:steps+=1;
r0=LD(u32,4,(36u+r7),7489471u);
L7247c2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489474u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489477u);r4=p;}
{u32 t=7481019u,p=r4-4;ST(u32,4,p,7489483u,7489478u);r4=p;pc=t;goto out;}
L7247cb:steps+=8;
ST(u32,4,(24u+r6),r0,7489483u);
r0=LD(u32,4,(20u+r7),7489486u);
r0=LD(u8,1,(0u+r0),7489489u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489495u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489498u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7489504u,7489499u);r4=p;pc=t;goto out;}
L7247e0:steps+=7;
ST(u16,2,(12u+r6),((r0>>0)&65535u),7489504u);
r0=LD(u32,4,(24u+r7),7489508u);
r0=LD(u8,1,(0u+r0),7489511u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489514u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489517u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7489523u,7489518u);r4=p;pc=t;goto out;}
L7247f3:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),7489526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(14u+r6),((r0>>0)&65535u),7489530u);
if(zf)goto L724805;
L724800:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),7489536u)))<<0)&255u);
goto L724808;
L724805:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(41u+r7),7489541u)))<<0)&255u);
L724808:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r0,7489549u);
if((sf^of))goto L724817;
L724812:steps+=2;
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L72481b;
L724817:steps+=1;
{u32 x=LD(u32,4,(28u+r6),7489559u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,7489559u);}
L72481b:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(46u+r7),7489563u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489567u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(42u+r7),7489568u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489572u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(43u+r7),7489573u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489577u);r4=p;}
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489581u);r4=p;}
r1=r6;
{u32 t=7482103u,p=r4-4;ST(u32,4,p,7489589u,7489584u);r4=p;pc=t;goto out;}
L724835:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(47u+r7),7489589u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489593u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(44u+r7),7489594u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489598u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(45u+r7),7489599u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489603u);r4=p;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489607u);r4=p;}
r1=r6;
{u32 t=7482103u,p=r4-4;ST(u32,4,p,7489615u,7489610u);r4=p;pc=t;goto out;}
L72484f:steps+=1;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7489620u,7489615u);r4=p;pc=t;goto out;}
L724854:steps+=1;
{pc=LD(u32,4,r4,7489620u);r4+=8;goto out;}
L724857:steps+=2;
r1=LD(u32,4,(4294967276u+r5),7489623u);
{u32 t=7481801u,p=r4-4;ST(u32,4,p,7489631u,7489626u);r4=p;pc=t;goto out;}
L72485f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489631u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489633u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7489640u,7489635u);r4=p;pc=t;goto out;}
L724868:steps+=1;
X->fpc=7489640u;X->fault=2;goto fault;
L724869:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7489641u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(32u+r5),7489644u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489649u);r4=p;}
if((cf|zf))goto L72489f;
L724874:steps+=3;
r7=LD(u32,4,(8u+r5),7489652u);
r6=LD(u32,4,(28u+r5),7489655u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L72487d:steps+=5;
r0=LD(u8,1,(0u+r6),7489661u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489665u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489667u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7489673u,7489668u);r4=p;pc=t;goto out;}
L724889:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489679u);r4=p;}
{u32 t=7488498u,p=r4-4;ST(u32,4,p,7489685u,7489680u);r4=p;pc=t;goto out;}
L724895:steps+=4;
{u32 x=LD(u32,4,(32u+r5),7489685u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7489685u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r5),7489689u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7489661u;goto out_flags;}goto L72487d;}
L72489f:steps+=10;
r0=LD(u32,4,(12u+r5),7489695u);
r6=(16u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489703u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489704u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489705u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489705u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7489706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7489707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7489708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7489709u);r4+=4;goto out;}
L7248ae:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7489710u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489718u);r4=p;}
L7248b7:steps+=5;
r3=LD(u32,4,(32u+r5),7489719u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489722u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7489723u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7489725u),p=r4-4;ST(u32,4,p,x,7489725u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,7489733u,7489728u);r4=p;pc=t;goto out;}
L7248c5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7248d1;
L7248cc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r5),7489740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
L7248d1:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7489745u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7489746u),p=r4-4;ST(u32,4,p,x,7489746u);r4=p;}
r6=(16u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489757u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489757u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967284u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7489761u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489761u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489762u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7489763u),p=r4-4;ST(u32,4,p,x,7489763u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7489766u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489766u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7489641u,p=r4-4;ST(u32,4,p,7489772u,7489767u);r4=p;pc=t;goto out;}
L7248ec:steps+=9;
{u32 x=LD(u32,4,(28u+r5),7489772u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,7489772u);}
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7489780u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489781u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r5),7489785u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7489785u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7489788u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489788u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L724934;
L7248ff:steps+=2;
{u32 x=LD(u16,2,(36u+r5),7489791u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72492c;
L724906:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7489798u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7489800u),p=r4-4;ST(u32,4,p,x,7489800u);r4=p;}
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489810u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489810u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7489814u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489814u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489815u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7489816u),p=r4-4;ST(u32,4,p,x,7489816u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7489819u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489819u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7488803u,p=r4-4;ST(u32,4,p,7489825u,7489820u);r4=p;pc=t;goto out;}
L724921:steps+=6;
r6=r0;
r7=(16u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7489830u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489831u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489831u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7489835u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489835u;}LOAD_REGS;LOAD_FLAGS;
L72492c:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7489836u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,7489836u);}
{u32 x=LD(u32,4,(32u+r5),7489839u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7489839u);}
{if(steps>=X->end){pc=7489719u;goto out_flags;}goto L7248b7;}
L724934:steps+=11;
r6=r0;
r0=LD(u32,4,(12u+r5),7489846u);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489851u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489852u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489853u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489853u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7489854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7489855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7489856u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7489857u);r4+=4;
{pc=LD(u32,4,r4,7489858u);r4+=4;goto out;}
L724943:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7489859u);r4=p;}
r5=r4;
goto L724967;
L724948:steps+=2;
r1=(24u+r5);
{u32 t=7487279u,p=r4-4;ST(u32,4,p,7489872u,7489867u);r4=p;pc=t;goto out;}
L724950:steps+=4;
r0=LD(u16,2,(0u+r0),7489872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7489875u);r4=p;}
r1=(12u+r5);
{u32 t=7488498u,p=r4-4;ST(u32,4,p,7489884u,7489879u);r4=p;pc=t;goto out;}
L72495c:steps+=3;
{u32 x=LD(u32,4,(32u+r5),7489884u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7489884u);}
r1=(24u+r5);
{u32 t=7487730u,p=r4-4;ST(u32,4,p,7489895u,7489890u);r4=p;pc=t;goto out;}
L724967:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7489895u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7489864u;goto out_flags;}goto L724948;}
L72496d:steps+=12;
r0=LD(u32,4,(8u+r5),7489901u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489905u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489911u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489912u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489912u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489913u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7489914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7489915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7489916u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7489917u);r4+=4;goto out;}
L72497e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7489918u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(28u+r5),7489921u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L724997;
L724987:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7489927u),p=r4-4;ST(u32,4,p,x,7489927u);r4=p;}
r1=(12u+r5);
{u32 t=7488498u,p=r4-4;ST(u32,4,p,7489938u,7489933u);r4=p;pc=t;goto out;}
L724992:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7489938u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,7489938u);}
if(!zf){if(steps>=X->end){pc=7489927u;goto out_flags;}goto L724987;}
L724997:steps+=12;
r0=LD(u32,4,(8u+r5),7489943u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7489946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7489947u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489953u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489954u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7489955u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7489955u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7489956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7489957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7489958u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7489959u);r4+=4;goto out;}
L7249a8:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7489960u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(12u+r5),7489963u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7249cc;
L7249b1:steps+=2;
{u32 x=LD(u32,4,(24u+r1),7489969u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7249bc;
L7249b7:steps+=2;
r1=LD(u32,4,(4u+r1),7489975u);
goto L7249bf;
L7249bc:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7249bf:steps+=4;
r0=LD(u32,4,(8u+r5),7489983u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(16u+r5),7489986u)))<<0)&65535u);
ST(u16,2,(0u+r1+(r0<<1)),((r2>>0)&65535u),7489990u);
goto L7249ef;
L7249cc:steps+=2;
{u32 x=LD(u32,4,(24u+r1),7489996u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7249d7;
L7249d2:steps+=2;
r1=LD(u32,4,(4u+r1),7490002u);
goto L7249da;
L7249d7:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7249da:steps+=6;
{u32 x=LD(u32,4,(12u+r5),7490010u),p=r4-4;ST(u32,4,p,x,7490010u);r4=p;}
r0=LD(u32,4,(8u+r5),7490013u);
{u32 x=LD(u32,4,(16u+r5),7490016u),p=r4-4;ST(u32,4,p,x,7490016u);r4=p;}
r0=(0u+r1+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490022u);r4=p;}
{u32 t=5625856u,p=r4-4;ST(u32,4,p,7490028u,7490023u);r4=p;pc=t;goto out;}
L7249ec:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7249ef:steps+=2;
{u32 x=LD(u32,4,r4,7490031u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7490032u);r4+=16;goto out;}
L7249f3:steps+=4;
{u32 x=LD(u32,4,(24u+r1),7490035u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),7490039u);
ST(u32,4,(20u+r1),r0,7490043u);
if(cf)goto L724a05;
L724a00:steps+=2;
r1=LD(u32,4,(4u+r1),7490048u);
goto L724a08;
L724a05:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L724a08:steps+=2;
{u32 x=LD(u16,2,(0u+r1+(r0<<1)),7490056u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r1+(r0<<1)),z,7490056u);}
{pc=LD(u32,4,r4,7490061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f724a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7490064u:goto L724a10;
case 7490069u:goto L724a15;
case 7490081u:goto L724a21;
case 7490091u:goto L724a2b;
case 7490104u:goto L724a38;
case 7490133u:goto L724a55;
case 7490145u:goto L724a61;
case 7490150u:goto L724a66;
case 7490153u:goto L724a69;
case 7490162u:goto L724a72;
case 7490179u:goto L724a83;
case 7490182u:goto L724a86;
case 7490191u:goto L724a8f;
case 7490208u:goto L724aa0;
case 7490211u:goto L724aa3;
case 7490220u:goto L724aac;
case 7490241u:goto L724ac1;
case 7490260u:goto L724ad4;
case 7490273u:goto L724ae1;
case 7490278u:goto L724ae6;
case 7490281u:goto L724ae9;
case 7490291u:goto L724af3;
case 7490296u:goto L724af8;
case 7490300u:goto L724afc;
case 7490326u:goto L724b16;
case 7490352u:goto L724b30;
case 7490357u:goto L724b35;
case 7490360u:goto L724b38;
case 7490368u:goto L724b40;
case 7490377u:goto L724b49;
case 7490378u:goto L724b4a;
case 7490388u:goto L724b54;
case 7490393u:goto L724b59;
case 7490399u:goto L724b5f;
case 7490405u:goto L724b65;
case 7490415u:goto L724b6f;
case 7490425u:goto L724b79;
case 7490430u:goto L724b7e;
case 7490439u:goto L724b87;
case 7490445u:goto L724b8d;
case 7490449u:goto L724b91;
case 7490486u:goto L724bb6;
case 7490496u:goto L724bc0;
case 7490501u:goto L724bc5;
case 7490507u:goto L724bcb;
case 7490513u:goto L724bd1;
case 7490523u:goto L724bdb;
case 7490533u:goto L724be5;
case 7490538u:goto L724bea;
case 7490547u:goto L724bf3;
case 7490553u:goto L724bf9;
case 7490557u:goto L724bfd;
default:goto out_flags;}
L724a10:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7490066u);r4+=8;goto out;}
L724a15:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7490069u);r4=p;}
r0=7779143u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7490081u,7490076u);r4=p;pc=t;goto out;}
L724a21:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,7490083u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7490091u,7490086u);r4=p;pc=t;goto out;}
L724a2b:steps+=4;
r3=(44u+r6);
ST(u32,4,(0u+r3),r0,7490094u);
ST(u32,4,(4u+r3),r2,7490096u);
{u32 t=7573838u,p=r4-4;ST(u32,4,p,7490104u,7490099u);r4=p;pc=t;goto out;}
L724a38:steps+=11;
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7490108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490109u);r4=p;}
ST(u32,4,(8u+r6),r0,7490110u);
ST(u32,4,(16u+r6),r0,7490113u);
ST(u32,4,(20u+r6),r0,7490116u);
ST(u32,4,(24u+r6),r0,7490119u);
{u32 x=LD(u32,4,(28u+r7),7490122u),p=r4-4;ST(u32,4,p,x,7490122u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,7490125u);
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7490133u,7490128u);r4=p;pc=t;goto out;}
L724a55:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),7490136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7490140u);
if(zf)goto L724a66;
L724a61:steps+=2;
r0=LD(u32,4,(12u+r7),7490145u);
goto L724a69;
L724a66:steps+=1;
r0=LD(u32,4,(16u+r7),7490150u);
L724a69:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7490153u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7490154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490156u);r4=p;}
{u32 t=7481173u,p=r4-4;ST(u32,4,p,7490162u,7490157u);r4=p;pc=t;goto out;}
L724a72:steps+=5;
ST(u32,4,(16u+r6),r0,7490162u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(46u+r7),7490168u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8037897u;
if(!(cf|zf))goto L724a86;
L724a83:steps+=1;
r0=LD(u32,4,(32u+r7),7490179u);
L724a86:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7490182u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7490183u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490185u);r4=p;}
{u32 t=7481173u,p=r4-4;ST(u32,4,p,7490191u,7490186u);r4=p;pc=t;goto out;}
L724a8f:steps+=5;
ST(u32,4,(20u+r6),r0,7490191u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(47u+r7),7490197u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8095968u;
if(!(cf|zf))goto L724aa3;
L724aa0:steps+=1;
r0=LD(u32,4,(36u+r7),7490208u);
L724aa3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7490211u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7490212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490214u);r4=p;}
{u32 t=7481173u,p=r4-4;ST(u32,4,p,7490220u,7490215u);r4=p;pc=t;goto out;}
L724aac:steps+=8;
ST(u32,4,(24u+r6),r0,7490220u);
r0=LD(u32,4,(20u+r7),7490223u);
r0=LD(u8,1,(0u+r0),7490226u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7490232u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7490233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490235u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7490241u,7490236u);r4=p;pc=t;goto out;}
L724ac1:steps+=7;
ST(u16,2,(12u+r6),((r0>>0)&65535u),7490241u);
r0=LD(u32,4,(24u+r7),7490245u);
r0=LD(u8,1,(0u+r0),7490248u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7490251u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7490252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490254u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7490260u,7490255u);r4=p;pc=t;goto out;}
L724ad4:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),7490263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(14u+r6),((r0>>0)&65535u),7490267u);
if(zf)goto L724ae6;
L724ae1:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),7490273u)))<<0)&255u);
goto L724ae9;
L724ae6:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(41u+r7),7490278u)))<<0)&255u);
L724ae9:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r0,7490286u);
if((sf^of))goto L724af8;
L724af3:steps+=2;
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L724afc;
L724af8:steps+=1;
{u32 x=LD(u32,4,(28u+r6),7490296u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,7490296u);}
L724afc:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(46u+r7),7490300u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490304u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(42u+r7),7490305u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490309u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(43u+r7),7490310u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490314u);r4=p;}
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490318u);r4=p;}
r1=r6;
{u32 t=7482177u,p=r4-4;ST(u32,4,p,7490326u,7490321u);r4=p;pc=t;goto out;}
L724b16:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(47u+r7),7490326u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490330u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(44u+r7),7490331u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490335u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(45u+r7),7490336u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490340u);r4=p;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7490344u);r4=p;}
r1=r6;
{u32 t=7482177u,p=r4-4;ST(u32,4,p,7490352u,7490347u);r4=p;pc=t;goto out;}
L724b30:steps+=1;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7490357u,7490352u);r4=p;pc=t;goto out;}
L724b35:steps+=1;
{pc=LD(u32,4,r4,7490357u);r4+=8;goto out;}
L724b38:steps+=2;
r1=LD(u32,4,(4294967276u+r5),7490360u);
{u32 t=7481989u,p=r4-4;ST(u32,4,p,7490368u,7490363u);r4=p;pc=t;goto out;}
L724b40:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7490368u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7490370u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7490377u,7490372u);r4=p;pc=t;goto out;}
L724b49:steps+=1;
X->fpc=7490377u;X->fault=2;goto fault;
L724b4a:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490378u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),7490381u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724b65;
L724b54:steps+=1;
{u32 t=7488280u,p=r4-4;ST(u32,4,p,7490393u,7490388u);r4=p;pc=t;goto out;}
L724b59:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724b65;
L724b5f:steps+=3;
ST(u8,1,(8u+r6),0u,7490399u);
{u32 x=LD(u32,4,r4,7490403u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490404u);r4+=4;goto out;}
L724b65:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7490405u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7490405u);}
ST(u8,1,(8u+r6),1u,7490409u);
{u32 x=LD(u32,4,r4,7490413u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490414u);r4+=4;goto out;}
L724b6f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490415u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),7490418u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724b8d;
L724b79:steps+=1;
{u32 t=7485424u,p=r4-4;ST(u32,4,p,7490430u,7490425u);r4=p;pc=t;goto out;}
L724b7e:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724b8d;
L724b87:steps+=2;
ST(u16,2,(10u+r6),((r0>>0)&65535u),7490439u);
goto L724b91;
L724b8d:steps+=1;
{u32 x=LD(u32,4,(4u+r6),7490445u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7490445u);}
L724b91:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(10u+r6),7490449u)))<<0)&65535u);
ST(u8,1,(8u+r6),1u,7490453u);
{u32 x=LD(u32,4,r4,7490457u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490458u);r4+=4;goto out;}
L724bb6:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490486u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),7490489u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724bd1;
L724bc0:steps+=1;
{u32 t=7488389u,p=r4-4;ST(u32,4,p,7490501u,7490496u);r4=p;pc=t;goto out;}
L724bc5:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724bd1;
L724bcb:steps+=3;
ST(u8,1,(8u+r6),0u,7490507u);
{u32 x=LD(u32,4,r4,7490511u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490512u);r4+=4;goto out;}
L724bd1:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7490513u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7490513u);}
ST(u8,1,(8u+r6),1u,7490517u);
{u32 x=LD(u32,4,r4,7490521u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490522u);r4+=4;goto out;}
L724bdb:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7490523u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),7490526u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724bf9;
L724be5:steps+=1;
{u32 t=7486781u,p=r4-4;ST(u32,4,p,7490538u,7490533u);r4=p;pc=t;goto out;}
L724bea:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L724bf9;
L724bf3:steps+=2;
ST(u16,2,(10u+r6),((r0>>0)&65535u),7490547u);
goto L724bfd;
L724bf9:steps+=1;
{u32 x=LD(u32,4,(4u+r6),7490553u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7490553u);}
L724bfd:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(10u+r6),7490557u)))<<0)&65535u);
ST(u8,1,(8u+r6),1u,7490561u);
{u32 x=LD(u32,4,r4,7490565u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7490566u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
