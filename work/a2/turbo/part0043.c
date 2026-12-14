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
u32 a2_f4bacf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959472u:goto L4bacf0;
case 4959516u:goto L4bad1c;
case 4959520u:goto L4bad20;
case 4959546u:goto L4bad3a;
case 4959550u:goto L4bad3e;
default:goto out_flags;}
L4bacf0:steps+=15;
r0=LD(u32,4,(12u+r4),4959472u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959476u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959476u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959480u);r4=p;}
r6=r1;
r1=LD(u32,4,(20u+r4),4959483u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959487u;if(X->exec(X->cpu,5,67697274519628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959487u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),4959490u);
r2=LD(u32,4,(64u+r2),4959492u);
ST(u32,4,(64u+r6),r0,4959495u);
r0=LD(u32,4,(48u+r6),4959498u);
ST(u32,4,(68u+r6),r1,4959501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959504u);r4=p;}
r1=r6;
ST(u32,4,(60u+r6),4294967295u,4959507u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4959516u,4959514u);r4=p;pc=t;goto out;}
L4bad1c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bad3e;
L4bad20:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959520u;if(X->exec(X->cpu,3,70171182978596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959520u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4959526u);
r2=LD(u32,4,(84u+r0),4959528u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4959531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959533u);r4=p;}
r1=LD(u32,4,(16u+r4),4959534u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959538u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959538u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4959541u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4959546u,4959544u);r4=p;pc=t;goto out;}
L4bad3a:steps+=2;
{u32 x=LD(u32,4,r4,4959546u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4959547u);r4+=20;goto out;}
L4bad3e:steps+=4;
r0=LD(u32,4,(8u+r4),4959550u);
ST(u32,4,(60u+r6),r0,4959554u);
{u32 x=LD(u32,4,r4,4959557u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4959558u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bad50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4959568u:goto L4bad50;
case 4959599u:goto L4bad6f;
case 4959619u:goto L4bad83;
case 4959651u:goto L4bada3;
case 4959658u:goto L4badaa;
case 4959674u:goto L4badba;
case 4959706u:goto L4badda;
case 4959717u:goto L4bade5;
case 4959736u:goto L4badf8;
case 4959764u:goto L4bae14;
case 4959771u:goto L4bae1b;
case 4959775u:goto L4bae1f;
case 4959787u:goto L4bae2b;
case 4959815u:goto L4bae47;
case 4959822u:goto L4bae4e;
case 4959838u:goto L4bae5e;
case 4959840u:goto L4bae60;
case 4959898u:goto L4bae9a;
case 4959903u:goto L4bae9f;
case 4959905u:goto L4baea1;
case 4959914u:goto L4baeaa;
case 4959916u:goto L4baeac;
case 4959920u:goto L4baeb0;
case 4959931u:goto L4baebb;
case 4959961u:goto L4baed9;
case 4959968u:goto L4baee0;
case 4959994u:goto L4baefa;
case 4959999u:goto L4baeff;
case 4960058u:goto L4baf3a;
case 4960108u:goto L4baf6c;
case 4960117u:goto L4baf75;
case 4960133u:goto L4baf85;
case 4960183u:goto L4bafb7;
case 4960192u:goto L4bafc0;
case 4960194u:goto L4bafc2;
case 4960196u:goto L4bafc4;
case 4960200u:goto L4bafc8;
case 4960202u:goto L4bafca;
case 4960219u:goto L4bafdb;
case 4960224u:goto L4bafe0;
case 4960231u:goto L4bafe7;
case 4960236u:goto L4bafec;
case 4960241u:goto L4baff1;
case 4960274u:goto L4bb012;
case 4960291u:goto L4bb023;
case 4960356u:goto L4bb064;
case 4960367u:goto L4bb06f;
case 4960388u:goto L4bb084;
case 4960400u:goto L4bb090;
case 4960404u:goto L4bb094;
case 4960411u:goto L4bb09b;
case 4960413u:goto L4bb09d;
case 4960421u:goto L4bb0a5;
case 4960425u:goto L4bb0a9;
case 4960432u:goto L4bb0b0;
case 4960434u:goto L4bb0b2;
case 4960439u:goto L4bb0b7;
case 4960446u:goto L4bb0be;
case 4960448u:goto L4bb0c0;
case 4960462u:goto L4bb0ce;
case 4960481u:goto L4bb0e1;
case 4960494u:goto L4bb0ee;
case 4960503u:goto L4bb0f7;
case 4960515u:goto L4bb103;
case 4960522u:goto L4bb10a;
case 4960525u:goto L4bb10d;
case 4960537u:goto L4bb119;
case 4960543u:goto L4bb11f;
case 4960548u:goto L4bb124;
case 4960553u:goto L4bb129;
case 4960561u:goto L4bb131;
case 4960568u:goto L4bb138;
case 4960570u:goto L4bb13a;
case 4960577u:goto L4bb141;
case 4960580u:goto L4bb144;
case 4960596u:goto L4bb154;
case 4960611u:goto L4bb163;
case 4960613u:goto L4bb165;
case 4960615u:goto L4bb167;
case 4960621u:goto L4bb16d;
case 4960626u:goto L4bb172;
case 4960631u:goto L4bb177;
case 4960639u:goto L4bb17f;
case 4960646u:goto L4bb186;
case 4960649u:goto L4bb189;
case 4960661u:goto L4bb195;
case 4960670u:goto L4bb19e;
case 4960673u:goto L4bb1a1;
case 4960687u:goto L4bb1af;
case 4960701u:goto L4bb1bd;
case 4960705u:goto L4bb1c1;
case 4960710u:goto L4bb1c6;
case 4960715u:goto L4bb1cb;
case 4960719u:goto L4bb1cf;
case 4960727u:goto L4bb1d7;
case 4960731u:goto L4bb1db;
case 4960736u:goto L4bb1e0;
case 4960745u:goto L4bb1e9;
case 4960758u:goto L4bb1f6;
case 4960767u:goto L4bb1ff;
case 4960789u:goto L4bb215;
default:goto out_flags;}
L4bad50:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4959568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959574u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959574u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4959579u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4959580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4959581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4959582u);r4=p;}
r7=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959585u;if(X->exec(X->cpu,27,67972152426576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959588u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4baeaa;
L4bad6f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959599u;if(X->exec(X->cpu,3,67972152426580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959599u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959602u;if(X->exec(X->cpu,8,67972152426576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959605u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959609u;if(X->exec(X->cpu,14,67972152426576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959612u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959612u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4badaa;
L4bad83:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959619u;if(X->exec(X->cpu,3,70171182979492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959619u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959628u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959632u;if(X->exec(X->cpu,3,67972152426580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959635u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959639u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959643u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959643u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958448u,p=r4-4;ST(u32,4,p,4959651u,4959646u);r4=p;pc=t;goto out;}
L4bada3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bade5;
L4badaa:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959658u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959660u;if(X->exec(X->cpu,14,67972152426576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959663u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959663u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4baea1;
L4badba:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959674u;if(X->exec(X->cpu,3,70171182979492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959674u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959683u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959683u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959687u;if(X->exec(X->cpu,3,67972152426580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959690u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959690u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959694u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959694u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959698u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959698u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958352u,p=r4-4;ST(u32,4,p,4959706u,4959701u);r4=p;pc=t;goto out;}
L4badda:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4baea1;
L4bade5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959717u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959721u;if(X->exec(X->cpu,20,67972152426580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959724u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959724u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959726u;if(X->exec(X->cpu,14,67972152426576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959729u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4bae1f;
L4badf8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959736u;if(X->exec(X->cpu,3,70171182979492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959736u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959745u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959749u;if(X->exec(X->cpu,3,67972152426584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959752u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959756u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959756u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958448u,p=r4-4;ST(u32,4,p,4959764u,4959759u);r4=p;pc=t;goto out;}
L4bae14:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bae4e;
L4bae1b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959771u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959771u;}LOAD_REGS;LOAD_FLAGS;
L4bae1f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959775u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959775u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959777u;if(X->exec(X->cpu,14,67972152426576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959780u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959780u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bae5e;
L4bae2b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959787u;if(X->exec(X->cpu,3,70171182979492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959787u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959796u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959796u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959800u;if(X->exec(X->cpu,3,67972152426584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959800u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959803u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959807u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959807u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958352u,p=r4-4;ST(u32,4,p,4959815u,4959810u);r4=p;pc=t;goto out;}
L4bae47:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bae60;
L4bae4e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959822u;if(X->exec(X->cpu,3,67972152426584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959825u;if(X->exec(X->cpu,5,67972152426580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959828u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959830u;if(X->exec(X->cpu,20,67972152426576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959833u;if(X->exec(X->cpu,5,67972152426584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959833u;}LOAD_REGS;LOAD_FLAGS;
goto L4bae60;
L4bae5e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959838u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959838u;}LOAD_REGS;LOAD_FLAGS;
L4bae60:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959840u;if(X->exec(X->cpu,3,67972152426580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959840u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(7893404u),4959843u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959849u;if(X->exec(X->cpu,30,67113158967316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959849u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u16,2,(20u+r4),4959859u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4959869u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4959873u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959877u;if(X->exec(X->cpu,32,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959877u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r4),4959881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959885u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4959886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4959888u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4959889u;if(X->exec(X->cpu,31,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959889u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4960800u,p=r4-4;ST(u32,4,p,4959898u,4959893u);r4=p;pc=t;goto out;}
L4bae9a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4959898u);r4=p;}
r0=LD(u32,4,(0u+r6),4959899u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4959903u,4959901u);r4=p;pc=t;goto out;}
L4bae9f:steps+=1;
goto L4baeac;
L4baea1:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959905u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959909u;if(X->exec(X->cpu,5,67972152426580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959909u;}LOAD_REGS;LOAD_FLAGS;
goto L4baeac;
L4baeaa:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959914u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959914u;}LOAD_REGS;LOAD_FLAGS;
L4baeac:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4baeb0:steps+=3;
r0=LD(u32,4,(28u+r7),4959920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb06f;
L4baebb:steps+=10;
r1=LD(u32,4,(32u+r7),4959931u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959941u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959941u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bb06f;
L4baed9:steps+=3;
r0=LD(u32,4,(28u+r7),4959961u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4baefa;
L4baee0:steps+=10;
r1=LD(u32,4,(32u+r7),4959968u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4959978u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4959978u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4baeff;
L4baefa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4959999u,4959994u);r4=p;pc=t;goto out;}
L4baeff:steps+=18;
r1=LD(u32,4,(28u+r7),4959999u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4960002u;if(X->exec(X->cpu,3,13546326851596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960002u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1+(r3<<0)),4960006u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4960009u;if(X->exec(X->cpu,8,13546326851592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960009u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1+(r3<<0)),4960013u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r0,4960019u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4960023u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960023u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r2,4960027u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4960031u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960035u;if(X->exec(X->cpu,20,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960038u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960042u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960044u;if(X->exec(X->cpu,27,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960044u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960047u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960049u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960049u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4baf75;
L4baf3a:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960058u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960061u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960065u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960067u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960071u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960073u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960073u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960075u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4960075u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960077u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960081u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960085u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960087u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960091u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960095u;if(X->exec(X->cpu,14,70239902588000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960095u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960101u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bafc2;
L4baf6c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960108u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960110u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960110u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bafc4;
L4baf75:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960117u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4960117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960119u;if(X->exec(X->cpu,14,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960122u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960122u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb023;
L4baf85:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960133u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960136u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960140u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960142u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960142u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960146u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960148u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960150u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4960150u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960152u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960156u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960160u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960162u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960166u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960166u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960170u;if(X->exec(X->cpu,14,70239902588000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960176u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bafc8;
L4bafb7:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960183u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960183u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960185u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960185u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb023;
L4bafc0:steps+=1;
goto L4bafca;
L4bafc2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960194u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960194u;}LOAD_REGS;LOAD_FLAGS;
L4bafc4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960196u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960196u;}LOAD_REGS;LOAD_FLAGS;
goto L4bafca;
L4bafc8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960200u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960200u;}LOAD_REGS;LOAD_FLAGS;
L4bafca:steps+=6;
r6=LD(u32,4,(28u+r7),4960202u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4960205u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960205u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(LD(u32,4,(32u+r7),4960207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4960210u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960213u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960213u;}LOAD_REGS;LOAD_FLAGS;
if((cf|zf))goto L4bafe0;
L4bafdb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960224u,4960219u);r4=p;pc=t;goto out;}
L4bafe0:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(32u+r7),4960226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bafec;
L4bafe7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r7),4960231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4baff1;
L4bafec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960241u,4960236u);r4=p;pc=t;goto out;}
L4baff1:steps+=11;
r2=LD(u32,4,(40u+r4),4960241u);
r0=LD(u32,4,(40u+r4),4960245u);
ST(u8,1,(32u+r4),0u,4960249u);
r1=LD(u32,4,(32u+r4),4960254u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4960258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4960259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960260u);r4=p;}
r1=(20u+r6);
r0=r6;
r6=LD(u32,4,(32u+r7),4960266u);
{u32 t=4965376u,p=r4-4;ST(u32,4,p,4960274u,4960269u);r4=p;pc=t;goto out;}
L4bb012:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960274u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960274u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(32u+r7),4960278u),y=(4294967276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r7),z,4960278u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4bb023:steps+=17;
r2=LD(u32,4,(36u+r4),4960291u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4960295u;if(X->exec(X->cpu,30,67113158967316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960295u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(20u+r4),4960299u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4960309u);
r0=LD(u32,4,(40u+r4),4960313u);
{u32 x=r2,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4960323u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960327u;if(X->exec(X->cpu,32,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960327u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),4960331u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4960335u);r4=p;}
r1=LD(u32,4,(7893404u),4960336u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4960342u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4960346u);r4=p;}
r2=LD(u32,4,(168u+r1),4960347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960353u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4960356u,4960354u);r4=p;pc=t;goto out;}
L4bb064:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4959920u;goto out_flags;}goto L4baeb0;}
L4bb06f:steps+=6;
r0=LD(u32,4,(8u+r7),4960367u);
r6=LD(u32,4,(0u+r0),4960370u);
r3=(4u+r7);
ST(u32,4,(44u+r4),r6,4960375u);
ST(u32,4,(40u+r4),r3,4960379u);
ST(u8,1,(20u+r4),0u,4960383u);
L4bb084:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4960390u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960390u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(8u+r7),4960392u);
r0=(4u+r7);
if(zf)goto L4bb094;
L4bb090:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb09d;
L4bb094:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960404u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960404u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960411u,4960406u);r4=p;pc=t;goto out;}
L4bb09b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960411u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960411u;}LOAD_REGS;LOAD_FLAGS;
L4bb09d:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb1f6;
L4bb0a5:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb0b2;
L4bb0a9:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960425u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960425u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960432u,4960427u);r4=p;pc=t;goto out;}
L4bb0b0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960432u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960432u;}LOAD_REGS;LOAD_FLAGS;
L4bb0b2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4960434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb0c0;
L4bb0b7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960439u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960439u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960446u,4960441u);r4=p;pc=t;goto out;}
L4bb0be:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960446u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960446u;}LOAD_REGS;LOAD_FLAGS;
L4bb0c0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960448u;if(X->exec(X->cpu,27,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960448u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960451u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960451u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bb165;
L4bb0ce:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960462u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960465u;if(X->exec(X->cpu,8,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960468u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960468u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960471u;if(X->exec(X->cpu,27,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960474u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960474u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb0ee;
L4bb0e1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960481u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960483u;if(X->exec(X->cpu,3,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960486u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960489u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960489u;}LOAD_REGS;LOAD_FLAGS;
goto L4bb13a;
L4bb0ee:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960494u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960496u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960496u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4bb138;
L4bb0f7:steps+=4;
{u32 x=LD(u8,1,(56u+r6),4960503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4960507u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960510u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960510u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4bb119;
L4bb103:steps+=3;
r0=LD(u32,4,(24u+r6),4960515u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb10d;
L4bb10a:steps+=1;
r0=LD(u32,4,(28u+r6),4960522u);
L4bb10d:steps+=4;
r1=LD(u32,4,(7893404u),4960525u);
r2=LD(u32,4,(60u+r1),4960531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960534u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4960537u,4960535u);r4=p;pc=t;goto out;}
L4bb119:steps+=2;
{u32 x=LD(u32,4,(60u+r7),4960537u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb13a;
L4bb11f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4960543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb129;
L4bb124:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960553u,4960548u);r4=p;pc=t;goto out;}
L4bb129:steps+=3;
r0=LD(u32,4,(16u+r6),4960553u);
{u32 x=r0,y=(LD(u32,4,(48u+r7),4960556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb13a;
L4bb131:steps+=2;
ST(u8,1,(20u+r4),1u,4960561u);
goto L4bb13a;
L4bb138:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960568u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960568u;}LOAD_REGS;LOAD_FLAGS;
L4bb13a:steps+=3;
r5=LD(u32,4,(24u+r6),4960570u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb144;
L4bb141:steps+=1;
r5=LD(u32,4,(28u+r6),4960577u);
L4bb144:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960580u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,4960583u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4960585u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960585u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4960596u,4960591u);r4=p;pc=t;goto out;}
L4bb154:steps+=6;
r1=LD(u32,4,(7893404u),4960596u);
r2=LD(u32,4,(72u+r1),4960602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960605u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4960606u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4960608u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4960611u,4960609u);r4=p;pc=t;goto out;}
L4bb163:steps+=1;
goto L4bb167;
L4bb165:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960613u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960613u;}LOAD_REGS;LOAD_FLAGS;
L4bb167:steps+=2;
{u32 x=LD(u32,4,(60u+r7),4960615u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb1e0;
L4bb16d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4960621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb177;
L4bb172:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960631u,4960626u);r4=p;pc=t;goto out;}
L4bb177:steps+=3;
r0=LD(u32,4,(16u+r6),4960631u);
{u32 x=r0,y=(LD(u32,4,(48u+r7),4960634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb1e0;
L4bb17f:steps+=3;
r0=LD(u32,4,(24u+r6),4960639u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb189;
L4bb186:steps+=1;
r0=LD(u32,4,(28u+r6),4960646u);
L4bb189:steps+=4;
r1=LD(u32,4,(7893404u),4960649u);
r2=LD(u32,4,(92u+r1),4960655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960658u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4960661u,4960659u);r4=p;pc=t;goto out;}
L4bb195:steps+=4;
r5=r0;
r0=LD(u32,4,(24u+r6),4960663u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb1a1;
L4bb19e:steps+=1;
r0=LD(u32,4,(28u+r6),4960670u);
L4bb1a1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960673u);r4=p;}
r0=LD(u32,4,(7893404u),4960674u);
r1=LD(u32,4,(176u+r0),4960679u);
{u32 t=r1,p=r4-4;ST(u32,4,p,4960687u,4960685u);r4=p;pc=t;goto out;}
L4bb1af:steps+=5;
r1=LD(u32,4,(64u+r7),4960687u);
r2=((r0>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb1c1;
L4bb1bd:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb1db;
L4bb1c1:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb1e0;
L4bb1c6:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb1e0;
L4bb1cb:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb1e0;
L4bb1cf:steps+=3;
r1=LD(u32,4,(68u+r7),4960719u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb1db;
L4bb1d7:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb1e0;
L4bb1db:steps+=1;
ST(u8,1,(20u+r4),1u,4960731u);
L4bb1e0:steps+=2;
r6=(40u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,4960745u,4960740u);r4=p;pc=t;goto out;}
L4bb1e9:steps+=3;
r6=LD(u32,4,(44u+r4),4960745u);
r3=LD(u32,4,(40u+r4),4960749u);
{if(steps>=X->end){pc=4960388u;goto out_flags;}goto L4bb084;}
L4bb1f6:steps+=3;
{u32 x=LD(u8,1,(20u+r4),4960758u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4960763u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960763u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4bb215;
L4bb1ff:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4960767u;if(X->exec(X->cpu,3,67972152426572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960767u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r7),4960770u);
r0=LD(u32,4,(60u+r7),4960772u);
r2=LD(u32,4,(84u+r2),4960775u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4960778u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4960780u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4960781u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4960781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4960784u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4960789u,4960787u);r4=p;pc=t;goto out;}
L4bb215:steps+=7;
{u32 x=LD(u32,4,r4,4960789u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4960790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4960791u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4960792u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4960795u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4960796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960800u:goto L4bb220;
case 4960833u:goto L4bb241;
case 4960844u:goto L4bb24c;
case 4960848u:goto L4bb250;
case 4960853u:goto L4bb255;
case 4960859u:goto L4bb25b;
case 4960863u:goto L4bb25f;
case 4960868u:goto L4bb264;
case 4960873u:goto L4bb269;
case 4960878u:goto L4bb26e;
case 4960883u:goto L4bb273;
case 4960888u:goto L4bb278;
case 4960899u:goto L4bb283;
case 4960908u:goto L4bb28c;
case 4960918u:goto L4bb296;
case 4960930u:goto L4bb2a2;
default:goto out_flags;}
L4bb220:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4960800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4960809u);r4=p;}
r3=LD(u32,4,(8u+r5),4960810u);
r0=LD(u32,4,(8u+r3),4960813u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4960820u);r4=p;}
r7=LD(u32,4,(0u+r0),4960821u);
r6=r3;
ST(u32,4,(20u+r4),r7,4960825u);
ST(u32,4,(16u+r4),r6,4960829u);
L4bb241:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4960835u);
ST(u32,4,(28u+r4),r1,4960838u);
if(zf)goto L4bb250;
L4bb24c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb255;
L4bb250:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960853u,4960848u);r4=p;pc=t;goto out;}
L4bb255:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4960853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb2a2;
L4bb25b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb264;
L4bb25f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960868u,4960863u);r4=p;pc=t;goto out;}
L4bb264:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4960868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb278;
L4bb269:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960878u,4960873u);r4=p;pc=t;goto out;}
L4bb26e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4960878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb278;
L4bb273:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4960888u,4960883u);r4=p;pc=t;goto out;}
L4bb278:steps+=4;
r2=LD(u32,4,(16u+r7),4960888u);
r0=LD(u32,4,(8u+r5),4960891u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),4960894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb296;
L4bb283:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,4960908u,4960903u);r4=p;pc=t;goto out;}
L4bb28c:steps+=3;
r7=LD(u32,4,(20u+r4),4960908u);
r6=LD(u32,4,(16u+r4),4960912u);
{if(steps>=X->end){pc=4960833u;goto out_flags;}goto L4bb241;}
L4bb296:steps+=7;
r0=LD(u32,4,(24u+r7),4960918u);
{u32 x=LD(u32,4,r4,4960921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4960922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4960923u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4960926u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4960927u);r4+=8;goto out;}
L4bb2a2:steps+=7;
{u32 x=LD(u32,4,r4,4960930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4960931u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4960935u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4960938u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4960939u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4960944u:goto L4bb2b0;
case 4960954u:goto L4bb2ba;
case 4960967u:goto L4bb2c7;
case 4960981u:goto L4bb2d5;
case 4960986u:goto L4bb2da;
case 4960992u:goto L4bb2e0;
case 4961007u:goto L4bb2ef;
case 4961024u:goto L4bb300;
case 4961028u:goto L4bb304;
case 4961033u:goto L4bb309;
case 4961043u:goto L4bb313;
case 4961047u:goto L4bb317;
case 4961052u:goto L4bb31c;
case 4961057u:goto L4bb321;
case 4961062u:goto L4bb326;
case 4961069u:goto L4bb32d;
case 4961072u:goto L4bb330;
case 4961093u:goto L4bb345;
case 4961102u:goto L4bb34e;
case 4961108u:goto L4bb354;
case 4961123u:goto L4bb363;
case 4961127u:goto L4bb367;
case 4961138u:goto L4bb372;
case 4961158u:goto L4bb386;
case 4961176u:goto L4bb398;
case 4961198u:goto L4bb3ae;
case 4961200u:goto L4bb3b0;
case 4961216u:goto L4bb3c0;
case 4961245u:goto L4bb3dd;
case 4961251u:goto L4bb3e3;
case 4961253u:goto L4bb3e5;
case 4961257u:goto L4bb3e9;
case 4961271u:goto L4bb3f7;
case 4961276u:goto L4bb3fc;
case 4961280u:goto L4bb400;
case 4961305u:goto L4bb419;
case 4961309u:goto L4bb41d;
case 4961318u:goto L4bb426;
case 4961341u:goto L4bb43d;
case 4961367u:goto L4bb457;
case 4961379u:goto L4bb463;
case 4961388u:goto L4bb46c;
case 4961392u:goto L4bb470;
case 4961427u:goto L4bb493;
case 4961432u:goto L4bb498;
case 4961439u:goto L4bb49f;
case 4961444u:goto L4bb4a4;
case 4961448u:goto L4bb4a8;
case 4961451u:goto L4bb4ab;
case 4961467u:goto L4bb4bb;
case 4961472u:goto L4bb4c0;
case 4961527u:goto L4bb4f7;
case 4961531u:goto L4bb4fb;
case 4961536u:goto L4bb500;
case 4961555u:goto L4bb513;
case 4961572u:goto L4bb524;
case 4961573u:goto L4bb525;
case 4961593u:goto L4bb539;
case 4961618u:goto L4bb552;
case 4961647u:goto L4bb56f;
case 4961653u:goto L4bb575;
case 4961655u:goto L4bb577;
case 4961660u:goto L4bb57c;
case 4961664u:goto L4bb580;
case 4961710u:goto L4bb5ae;
case 4961723u:goto L4bb5bb;
case 4961743u:goto L4bb5cf;
default:goto out_flags;}
L4bb2b0:steps+=2;
r0=4136u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4960954u,4960949u);r4=p;pc=t;goto out;}
L4bb2ba:steps+=5;
{u32 x=LD(u32,4,(92u+r7),4960954u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4960958u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4960959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4960960u);r4=p;}
if(zf)goto L4bb5cf;
L4bb2c7:steps+=3;
r0=LD(u32,4,(4152u+r4),4960967u);
{u32 x=r0,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L4bb2da;
L4bb2d5:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bb2da:steps+=1;
if(!zf)goto L4bb5cf;
L4bb2e0:steps+=4;
r6=(4u+r7);
r3=(48u+r7);
r0=(20u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,4961007u,4961002u);r4=p;pc=t;goto out;}
L4bb2ef:steps+=6;
r3=LD(u32,4,(20u+r4),4961007u);
r1=LD(u32,4,(4u+r6),4961011u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,4961018u);
if(zf)goto L4bb304;
L4bb300:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb309;
L4bb304:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4961033u,4961028u);r4=p;pc=t;goto out;}
L4bb309:steps+=3;
r6=LD(u32,4,(24u+r4),4961033u);
{u32 x=r6,y=(LD(u32,4,(36u+r4),4961037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb330;
L4bb313:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb31c;
L4bb317:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4961052u,4961047u);r4=p;pc=t;goto out;}
L4bb31c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4961052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb326;
L4bb321:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4961062u,4961057u);r4=p;pc=t;goto out;}
L4bb326:steps+=3;
r5=LD(u32,4,(24u+r6),4961062u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb330;
L4bb32d:steps+=1;
r5=LD(u32,4,(28u+r6),4961069u);
L4bb330:steps+=7;
r0=LD(u32,4,(7893404u),4961072u);
r1=LD(u32,4,(120u+r0),4961077u);
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,4961080u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4961090u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4961093u,4961091u);r4=p;pc=t;goto out;}
L4bb345:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb5cf;
L4bb34e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961102u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4bb354:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961108u;if(X->exec(X->cpu,3,146312355905584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961112u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961112u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961114u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961116u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961116u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bb367;
L4bb363:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961123u;if(X->exec(X->cpu,20,146312355905584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961123u;}LOAD_REGS;LOAD_FLAGS;
L4bb367:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4961108u;goto out_flags;}goto L4bb354;}
L4bb372:steps+=8;
r2=LD(u32,4,(40u+r7),4961138u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4961141u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961141u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r7),4961143u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(92u+r7),4961147u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4961151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961152u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4961158u,4961153u);r4=p;pc=t;goto out;}
L4bb386:steps+=4;
r0=LD(u32,4,(4168u+r4),4961158u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb463;
L4bb398:steps+=8;
r0=LD(u32,4,(40u+r7),4961176u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,4961188u);
if(((sf^of)|zf))goto L4bb5cf;
L4bb3ae:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4bb3b0:steps+=4;
r3=LD(u32,4,(44u+r7),4961200u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4961203u;if(X->exec(X->cpu,3,163904541950004ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961203u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,4961207u);
{u32 t=7033728u,p=r4-4;ST(u32,4,p,4961216u,4961211u);r4=p;pc=t;goto out;}
L4bb3c0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961216u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961220u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961224u;if(X->exec(X->cpu,17,70239902588032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961230u;if(X->exec(X->cpu,42,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961230u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961234u;if(X->exec(X->cpu,22,70239902588024ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961234u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4961245u,4961240u);r4=p;pc=t;goto out;}
L4bb3dd:steps+=3;
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bb3e5;
L4bb3e3:steps+=1;
r1=r3;
L4bb3e5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb41d;
L4bb3e9:steps+=6;
r2=LD(u32,4,(20u+r4),4961257u);
r0=(0u+r2+(r1<<0));
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L4bb41d;
L4bb3f7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L4bb41d;
L4bb3fc:steps+=1;
r4=(0u+r4);
L4bb400:steps+=9;
r3=LD(u32,4,(40u+r7),4961280u);
r5=LD(u32,4,(92u+r7),4961283u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r3+(r5<<0)),((r2>>0)&255u),4961299u);
if(!sf){if(steps>=X->end){pc=4961280u;goto out_flags;}goto L4bb400;}
L4bb419:steps+=1;
r5=LD(u32,4,(28u+r4),4961305u);
L4bb41d:steps+=3;
ST(u32,4,(20u+r4),r1,4961309u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L4bb43d;
L4bb426:steps+=9;
r2=LD(u32,4,(40u+r7),4961318u);
r3=LD(u32,4,(92u+r7),4961321u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r2+(r3<<0)),((r0>>0)&255u),4961336u);
if(!sf){if(steps>=X->end){pc=4961318u;goto out_flags;}goto L4bb426;}
L4bb43d:steps+=9;
r0=LD(u32,4,(40u+r7),4961341u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,4961357u);
if((sf^of)){if(steps>=X->end){pc=4961200u;goto out_flags;}goto L4bb3b0;}
L4bb457:steps+=5;
{u32 x=LD(u32,4,r4,4961367u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4961368u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4961369u);r4+=4;r3=x;}
{u32 x=r4,y=(4136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4961376u);r4+=12;goto out;}
L4bb463:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb5cf;
L4bb46c:steps+=1;
ST(u32,4,(28u+r4),r3,4961388u);
L4bb470:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961392u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961394u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961398u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961402u;if(X->exec(X->cpu,17,70239902587968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961408u;if(X->exec(X->cpu,10,70239902588016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961414u;if(X->exec(X->cpu,3,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961414u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961420u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4961420u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,4961427u,4961422u);r4=p;pc=t;goto out;}
L4bb493:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4961432u,4961427u);r4=p;pc=t;goto out;}
L4bb498:steps+=2;
{u32 x=r0,y=(1023u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bb4a4;
L4bb49f:steps+=1;
r0=1023u;
L4bb4a4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4bb4ab;
L4bb4a8:steps+=1;
r0=(1u+r3);
L4bb4ab:steps+=6;
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(10u+r1);
ST(u32,4,(32u+r4),r2,4961461u);
if((sf^of))goto L4bb4f7;
L4bb4bb:steps+=2;
r1=(4294967293u+r0);
r7=r7;
L4bb4c0:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961472u;if(X->exec(X->cpu,3,155108448927796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961472u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4961481u;if(X->exec(X->cpu,8,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961485u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961489u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961493u;if(X->exec(X->cpu,8,155108448927784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961497u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961501u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961505u;if(X->exec(X->cpu,8,155108448927788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961509u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961513u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961517u;if(X->exec(X->cpu,8,155108448927792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961521u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961521u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=4961472u;goto out_flags;}goto L4bb4c0;}
L4bb4f7:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bb513;
L4bb4fb:steps+=1;
goto L4bb500;
L4bb500:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961536u;if(X->exec(X->cpu,3,155108448927796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961536u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4961545u;if(X->exec(X->cpu,8,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961549u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961549u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=4961536u;goto out_flags;}goto L4bb500;}
L4bb513:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961555u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961559u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961561u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961563u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961565u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961565u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bb525;
L4bb524:steps+=1;

L4bb525:steps+=5;
r5=LD(u32,4,(44u+r7),4961573u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4961576u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961580u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961580u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r5,4961584u);
{u32 t=7032512u,p=r4-4;ST(u32,4,p,4961593u,4961588u);r4=p;pc=t;goto out;}
L4bb539:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961593u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961597u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961601u;if(X->exec(X->cpu,9,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961605u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961609u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961609u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033728u,p=r4-4;ST(u32,4,p,4961618u,4961613u);r4=p;pc=t;goto out;}
L4bb552:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961618u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961622u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961626u;if(X->exec(X->cpu,17,70239902588008ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961632u;if(X->exec(X->cpu,42,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961636u;if(X->exec(X->cpu,22,70239902588024ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961636u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4961647u,4961642u);r4=p;pc=t;goto out;}
L4bb56f:steps+=3;
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bb577;
L4bb575:steps+=1;
r6=r5;
L4bb577:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L4bb5bb;
L4bb57c:steps+=2;
r5=(1u+r6);

L4bb580:steps+=17;
r1=LD(u32,4,(40u+r7),4961664u);
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961672u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961672u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967294u+r0);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),4961692u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4961697u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(92u+r7),4961700u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4961703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961704u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4961710u,4961705u);r4=p;pc=t;goto out;}
L4bb5ae:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=4961664u;goto out_flags;}goto L4bb580;}
L4bb5bb:steps+=5;
r0=LD(u32,4,(28u+r4),4961723u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4961733u);
if((sf^of)){if(steps>=X->end){pc=4961392u;goto out_flags;}goto L4bb470;}
L4bb5cf:steps+=5;
{u32 x=LD(u32,4,r4,4961743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4961744u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4961745u);r4+=4;r3=x;}
{u32 x=r4,y=(4136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4961752u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4961760u:goto L4bb5e0;
case 4961808u:goto L4bb610;
case 4961825u:goto L4bb621;
case 4961834u:goto L4bb62a;
case 4961846u:goto L4bb636;
case 4961855u:goto L4bb63f;
case 4961857u:goto L4bb641;
case 4961865u:goto L4bb649;
case 4961867u:goto L4bb64b;
case 4961881u:goto L4bb659;
default:goto out_flags;}
L4bb5e0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4961760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4961769u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961772u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961774u;if(X->exec(X->cpu,22,66322884984916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961777u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961781u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961781u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961785u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961785u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961787u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961791u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961795u;if(X->exec(X->cpu,14,70239902588000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961795u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961801u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961801u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bb641;
L4bb610:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961808u;if(X->exec(X->cpu,3,66322884984916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961811u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961813u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961815u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961815u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4961821u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961821u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4bb62a;
L4bb621:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961825u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961827u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961827u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bb659;
L4bb62a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961834u;if(X->exec(X->cpu,3,66322884984916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961837u;if(X->exec(X->cpu,14,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961839u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961839u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4bb649;
L4bb636:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961846u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961848u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961848u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb64b;
L4bb63f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961855u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961855u;}LOAD_REGS;LOAD_FLAGS;
L4bb641:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961857u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961857u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;
{u32 x=LD(u32,4,r4,4961861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4961862u);r4+=12;goto out;}
L4bb649:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961865u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961865u;}LOAD_REGS;LOAD_FLAGS;
L4bb64b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961867u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4961867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961869u;if(X->exec(X->cpu,5,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961872u;if(X->exec(X->cpu,5,66322884984912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961872u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;
{u32 x=LD(u32,4,r4,4961877u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4961878u);r4+=12;goto out;}
L4bb659:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961881u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961883u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961885u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961885u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;
{u32 x=LD(u32,4,r4,4961889u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4961890u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4961904u:goto L4bb670;
case 4961970u:goto L4bb6b2;
case 4961975u:goto L4bb6b7;
default:goto out_flags;}
L4bb670:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4961907u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961907u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4961911u);r4=p;}
r6=LD(u32,4,(7893404u),4961912u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4961918u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961918u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),4961922u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4961927u;if(X->exec(X->cpu,20,66322884984916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961927u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,4961935u);
{u32 x=r6,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4961945u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4961949u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961949u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),4961953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961957u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4961958u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4961960u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4961960u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4961964u);r4=p;}
{u32 t=4960800u,p=r4-4;ST(u32,4,p,4961970u,4961965u);r4=p;pc=t;goto out;}
L4bb6b2:steps+=3;
r1=LD(u32,4,(0u+r6),4961970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4961972u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4961975u,4961973u);r4=p;pc=t;goto out;}
L4bb6b7:steps+=3;
{u32 x=LD(u32,4,r4,4961975u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4961979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4961984u:goto L4bb6c0;
case 4962004u:goto L4bb6d4;
case 4962016u:goto L4bb6e0;
case 4962023u:goto L4bb6e7;
case 4962049u:goto L4bb701;
case 4962056u:goto L4bb708;
case 4962082u:goto L4bb722;
case 4962087u:goto L4bb727;
case 4962099u:goto L4bb733;
case 4962108u:goto L4bb73c;
case 4962116u:goto L4bb744;
case 4962137u:goto L4bb759;
case 4962186u:goto L4bb78a;
case 4962198u:goto L4bb796;
case 4962204u:goto L4bb79c;
case 4962246u:goto L4bb7c6;
case 4962256u:goto L4bb7d0;
default:goto out_flags;}
L4bb6c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4961984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4961993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4961994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4961995u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4961998u);r4=p;}
{u32 t=4960800u,p=r4-4;ST(u32,4,p,4962004u,4961999u);r4=p;pc=t;goto out;}
L4bb6d4:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r0,4962009u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L4bb6e0:steps+=3;
r0=LD(u32,4,(4u+r6),4962016u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb759;
L4bb6e7:steps+=10;
r1=LD(u32,4,(8u+r6),4962023u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962033u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962033u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bb759;
L4bb701:steps+=3;
r0=LD(u32,4,(4u+r6),4962049u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb722;
L4bb708:steps+=10;
r1=LD(u32,4,(8u+r6),4962056u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962066u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962066u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bb727;
L4bb722:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4962087u,4962082u);r4=p;pc=t;goto out;}
L4bb727:steps+=5;
r0=LD(u32,4,(4u+r6),4962087u);
r1=LD(u32,4,(8u+r5),4962090u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),4962095u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb73c;
L4bb733:steps+=3;
r2=LD(u32,4,(16u+r4),4962099u);
{u32 x=LD(u32,4,(4u+r0),4962103u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb744;
L4bb73c:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4962016u;goto out_flags;}goto L4bb6e0;}
L4bb744:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962116u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962119u;if(X->exec(X->cpu,5,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962122u;if(X->exec(X->cpu,3,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962125u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962125u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4962128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4962130u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4962133u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4962134u);r4+=16;goto out;}
L4bb759:steps+=14;
r0=LD(u32,4,(8u+r5),4962137u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4962140u;if(X->exec(X->cpu,3,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962140u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r4),4962143u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4962147u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962151u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962151u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,4962154u);
{u32 x=r0,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4962163u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962163u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962167u);r4=p;}
r0=LD(u32,4,(7893404u),4962168u);
ST(u32,4,(28u+r4),r1,4962173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4962177u);r4=p;}
r1=LD(u32,4,(164u+r0),4962178u);
{u32 t=r1,p=r4-4;ST(u32,4,p,4962186u,4962184u);r4=p;pc=t;goto out;}
L4bb78a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4962188u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4962192u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962192u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4bb79c;
L4bb796:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962198u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962198u;}LOAD_REGS;LOAD_FLAGS;
L4bb79c:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962204u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962208u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962212u;if(X->exec(X->cpu,22,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962215u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962219u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962223u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962225u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962225u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962229u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962229u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962233u;if(X->exec(X->cpu,14,70239902588000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962239u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962239u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4bb7d0;
L4bb7c6:steps+=3;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4962250u);r4=p;}
{u32 t=4962544u,p=r4-4;ST(u32,4,p,4962256u,4962251u);r4=p;pc=t;goto out;}
L4bb7d0:steps+=6;
{u32 x=LD(u32,4,r4,4962256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4962258u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4962261u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4962262u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962272u:goto L4bb7e0;
case 4962295u:goto L4bb7f7;
case 4962304u:goto L4bb800;
case 4962309u:goto L4bb805;
case 4962314u:goto L4bb80a;
case 4962318u:goto L4bb80e;
case 4962324u:goto L4bb814;
case 4962331u:goto L4bb81b;
case 4962338u:goto L4bb822;
case 4962347u:goto L4bb82b;
case 4962385u:goto L4bb851;
case 4962390u:goto L4bb856;
case 4962394u:goto L4bb85a;
case 4962399u:goto L4bb85f;
case 4962404u:goto L4bb864;
case 4962409u:goto L4bb869;
default:goto out_flags;}
L4bb7e0:steps+=11;
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962275u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4962276u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),4962279u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962282u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r1),4962285u);
{u32 x=LD(u8,1,(65u+r0),4962288u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962292u);r4=p;}
if(!zf)goto L4bb814;
L4bb7f7:steps+=2;
r2=LD(u32,4,(0u+r6),4962295u);
r4=(0u+r4);
L4bb800:steps+=2;
{u32 x=LD(u32,4,(16u+r0),4962304u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bb80a;
L4bb805:steps+=2;
r0=LD(u32,4,(8u+r0),4962309u);
goto L4bb80e;
L4bb80a:steps+=2;
r1=r0;
r0=LD(u32,4,(0u+r0),4962316u);
L4bb80e:steps+=2;
{u32 x=LD(u8,1,(65u+r0),4962318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4962304u;goto out_flags;}goto L4bb800;}
L4bb814:steps+=3;
{u32 x=r1,y=(LD(u32,4,(4u+r3),4962324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
if(zf)goto L4bb822;
L4bb81b:steps+=3;
r0=LD(u32,4,(0u+r6),4962331u);
{u32 x=r0,y=(LD(u32,4,(16u+r1),4962333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bb856;
L4bb822:steps+=2;
r0=(24u+r4);
{u32 t=5663616u,p=r4-4;ST(u32,4,p,4962347u,4962342u);r4=p;pc=t;goto out;}
L4bb82b:steps+=14;
r1=LD(u32,4,(0u+r6),4962347u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4962349u);r4=p;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962352u);r4=p;}
r2=(72u+r4);
ST(u32,4,(72u+r4),r1,4962357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4962361u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962366u);r4=p;}
r1=10u;
r7=(88u+r4);
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962378u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4962378u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4962784u,p=r4-4;ST(u32,4,p,4962385u,4962380u);r4=p;pc=t;goto out;}
L4bb851:steps+=2;
r3=LD(u32,4,(0u+r0),4962385u);
r5=LD(u32,4,(4u+r0),4962387u);
L4bb856:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb85f;
L4bb85a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4962399u,4962394u);r4=p;pc=t;goto out;}
L4bb85f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r3),4962399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb869;
L4bb864:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4962409u,4962404u);r4=p;pc=t;goto out;}
L4bb869:steps+=7;
{u32 x=LD(u32,4,r4,4962409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962410u);r4+=4;r6=x;}
r0=(24u+r5);
{u32 x=LD(u32,4,r4,4962414u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4962415u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962432u:goto L4bb880;
case 4962448u:goto L4bb890;
case 4962450u:goto L4bb892;
case 4962455u:goto L4bb897;
case 4962460u:goto L4bb89c;
case 4962464u:goto L4bb8a0;
case 4962470u:goto L4bb8a6;
case 4962485u:goto L4bb8b5;
case 4962492u:goto L4bb8bc;
case 4962511u:goto L4bb8cf;
default:goto out_flags;}
L4bb880:steps+=6;
r2=LD(u32,4,(4u+r6),4962432u);
r1=LD(u32,4,(4u+r2),4962435u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r1),4962441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962445u);r4=p;}
if(!zf)goto L4bb8a6;
L4bb890:steps+=1;
r7=LD(u32,4,(0u+r3),4962448u);
L4bb892:steps+=2;
{u32 x=LD(u32,4,(16u+r1),4962450u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bb89c;
L4bb897:steps+=2;
r1=LD(u32,4,(8u+r1),4962455u);
goto L4bb8a0;
L4bb89c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4962462u);
L4bb8a0:steps+=2;
{u32 x=LD(u8,1,(65u+r1),4962464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4962450u;goto out_flags;}goto L4bb892;}
L4bb8a6:steps+=5;
r1=LD(u32,4,(4u+r6),4962470u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4962475u);
ST(u32,4,(8u+r4),r6,4962479u);
if(zf)goto L4bb8cf;
L4bb8b5:steps+=3;
r7=LD(u32,4,(0u+r3),4962485u);
{u32 x=r7,y=(LD(u32,4,(16u+r2),4962487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bb8cf;
L4bb8bc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4962496u);
r1=LD(u32,4,(4u+r1),4962498u);
ST(u32,4,(0u+r0),r2,4962501u);
ST(u32,4,(4u+r0),r1,4962503u);
{u32 x=LD(u32,4,r4,4962506u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962510u);r4+=4;goto out;}
L4bb8cf:steps+=10;
ST(u32,4,(20u+r4),r1,4962511u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4962519u);
r2=LD(u32,4,(0u+r1),4962523u);
r1=LD(u32,4,(4u+r1),4962525u);
ST(u32,4,(0u+r0),r2,4962528u);
ST(u32,4,(4u+r0),r1,4962530u);
{u32 x=LD(u32,4,r4,4962533u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962544u:goto L4bb8f0;
case 4962562u:goto L4bb902;
case 4962566u:goto L4bb906;
case 4962588u:goto L4bb91c;
case 4962592u:goto L4bb920;
case 4962618u:goto L4bb93a;
case 4962651u:goto L4bb95b;
case 4962668u:goto L4bb96c;
case 4962675u:goto L4bb973;
case 4962680u:goto L4bb978;
case 4962698u:goto L4bb98a;
default:goto out_flags;}
L4bb8f0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4962544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962554u);r4=p;}
r7=LD(u32,4,(4u+r6),4962555u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bb906;
L4bb902:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bb91c;
L4bb906:steps+=8;
r1=LD(u32,4,(8u+r6),4962566u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962576u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962576u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4bb91c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bb96c;
L4bb920:steps+=10;
r2=LD(u32,4,(12u+r6),4962592u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4962602u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4962602u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bb96c;
L4bb93a:steps+=10;
r7=LD(u32,4,(8u+r6),4962618u);
r2=LD(u32,4,(8u+r5),4962621u);
ST(u8,1,(8u+r4),0u,4962624u);
r0=LD(u32,4,(8u+r4),4962629u);
r1=LD(u32,4,(8u+r4),4962633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4962638u);r4=p;}
r1=1u;
r0=r7;
{u32 t=4965456u,p=r4-4;ST(u32,4,p,4962651u,4962646u);r4=p;pc=t;goto out;}
L4bb95b:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4962657u);
{u32 x=LD(u32,4,r4,4962660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962661u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4962664u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4962665u);r4+=8;goto out;}
L4bb96c:steps+=3;
r3=LD(u32,4,(8u+r6),4962668u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bb978;
L4bb973:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4962680u,4962675u);r4=p;pc=t;goto out;}
L4bb978:steps+=8;
r2=LD(u32,4,(8u+r5),4962680u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4962685u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962690u);r4=p;}
r0=r6;
{u32 t=4963232u,p=r4-4;ST(u32,4,p,4962698u,4962693u);r4=p;pc=t;goto out;}
L4bb98a:steps+=5;
{u32 x=LD(u32,4,r4,4962698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962699u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4962702u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4962703u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962720u:goto L4bb9a0;
case 4962736u:goto L4bb9b0;
case 4962741u:goto L4bb9b5;
case 4962749u:goto L4bb9bd;
case 4962754u:goto L4bb9c2;
case 4962768u:goto L4bb9d0;
default:goto out_flags;}
L4bb9a0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962724u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962727u);r4=p;}
r7=LD(u32,4,(8u+r3),4962728u);
{u32 x=LD(u32,4,(4u+r3),4962731u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bb9b5;
L4bb9b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4962741u,4962736u);r4=p;pc=t;goto out;}
L4bb9b5:steps+=3;
r6=LD(u32,4,(4u+r3),4962741u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4962744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bb9c2;
L4bb9bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4962754u,4962749u);r4=p;pc=t;goto out;}
L4bb9c2:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962754u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962756u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962757u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962762u);r4=p;}
{u32 t=4963408u,p=r4-4;ST(u32,4,p,4962768u,4962763u);r4=p;pc=t;goto out;}
L4bb9d0:steps+=5;
{u32 x=LD(u32,4,r4,4962768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4962770u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bb9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4962784u:goto L4bb9e0;
case 4962806u:goto L4bb9f6;
case 4962821u:goto L4bba05;
case 4962833u:goto L4bba11;
case 4962847u:goto L4bba1f;
case 4962851u:goto L4bba23;
case 4962856u:goto L4bba28;
case 4962866u:goto L4bba32;
case 4962881u:goto L4bba41;
case 4962894u:goto L4bba4e;
case 4962906u:goto L4bba5a;
case 4962917u:goto L4bba65;
case 4962921u:goto L4bba69;
case 4962926u:goto L4bba6e;
case 4962932u:goto L4bba74;
case 4962953u:goto L4bba89;
case 4962966u:goto L4bba96;
case 4962978u:goto L4bbaa2;
case 4962989u:goto L4bbaad;
case 4963006u:goto L4bbabe;
case 4963021u:goto L4bbacd;
case 4963033u:goto L4bbad9;
case 4963045u:goto L4bbae5;
case 4963057u:goto L4bbaf1;
case 4963064u:goto L4bbaf8;
case 4963066u:goto L4bbafa;
case 4963094u:goto L4bbb16;
case 4963107u:goto L4bbb23;
case 4963115u:goto L4bbb2b;
case 4963126u:goto L4bbb36;
case 4963141u:goto L4bbb45;
case 4963146u:goto L4bbb4a;
case 4963154u:goto L4bbb52;
case 4963166u:goto L4bbb5e;
case 4963181u:goto L4bbb6d;
case 4963193u:goto L4bbb79;
case 4963197u:goto L4bbb7d;
case 4963208u:goto L4bbb88;
default:goto out_flags;}
L4bb9e0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4962787u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4962788u);r4=p;}
r5=LD(u32,4,(40u+r4),4962789u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4962795u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4962799u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4962802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4962803u);r4=p;}
if(!zf)goto L4bba11;
L4bb9f6:steps+=6;
r0=LD(u32,4,(52u+r4),4962806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962810u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4962811u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4962813u);r4=p;}
r7=r3;
{u32 t=4963760u,p=r4-4;ST(u32,4,p,4962821u,4962816u);r4=p;pc=t;goto out;}
L4bba05:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4962823u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962824u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4962825u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4962826u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962830u);r4+=20;goto out;}
L4bba11:steps+=5;
r7=LD(u32,4,(56u+r4),4962833u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4962839u);
ST(u32,4,(32u+r4),r2,4962841u);
if(zf)goto L4bba23;
L4bba1f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bba28;
L4bba23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4962856u,4962851u);r4=p;pc=t;goto out;}
L4bba28:steps+=3;
r6=LD(u32,4,(60u+r4),4962856u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4962860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bba5a;
L4bba32:steps+=4;
r0=LD(u32,4,(52u+r4),4962866u);
r1=LD(u32,4,(0u+r0),4962870u);
{u32 x=r1,y=(LD(u32,4,(16u+r6),4962872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bbb7d;
L4bba41:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4962881u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4962882u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4962884u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4963760u,p=r4-4;ST(u32,4,p,4962894u,4962889u);r4=p;pc=t;goto out;}
L4bba4e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4962896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4962898u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4962899u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962903u);r4+=20;goto out;}
L4bba5a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4962908u);
ST(u32,4,(32u+r4),r2,4962911u);
if(zf)goto L4bba69;
L4bba65:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bba6e;
L4bba69:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4962926u,4962921u);r4=p;pc=t;goto out;}
L4bba6e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4962926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbaa2;
L4bba74:steps+=6;
r0=LD(u32,4,(4u+r3),4962932u);
r1=LD(u32,4,(8u+r0),4962935u);
r2=LD(u32,4,(16u+r1),4962938u);
r0=LD(u32,4,(52u+r4),4962941u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),4962945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bbb79;
L4bba89:steps+=6;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4962955u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4962956u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4962958u);r4=p;}
r7=r3;
{u32 t=4963760u,p=r4-4;ST(u32,4,p,4962966u,4962961u);r4=p;pc=t;goto out;}
L4bba96:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4962968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4962969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4962970u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4962971u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4962975u);r4+=20;goto out;}
L4bbaa2:steps+=4;
r0=LD(u32,4,(52u+r4),4962978u);
r0=LD(u32,4,(0u+r0),4962982u);
{u32 x=LD(u32,4,(16u+r6),4962984u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bbaf8;
L4bbaad:steps+=4;
ST(u32,4,(24u+r4),r6,4962989u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4962997u);
{u32 t=4965152u,p=r4-4;ST(u32,4,p,4963006u,4963001u);r4=p;pc=t;goto out;}
L4bbabe:steps+=5;
r2=LD(u32,4,(52u+r4),4963006u);
r0=LD(u32,4,(0u+r2),4963010u);
r1=LD(u32,4,(24u+r4),4963012u);
{u32 x=LD(u32,4,(16u+r1),4963016u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bbaf1;
L4bbacd:steps+=5;
r0=LD(u32,4,(8u+r1),4963021u);
{u32 x=LD(u8,1,(65u+r0),4963024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963028u);r4=p;}
r7=r3;
if(!zf)goto L4bbb4a;
L4bbad9:steps+=4;
r1=LD(u32,4,(64u+r4),4963033u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4963037u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4963039u);r4=p;}
{u32 t=4963760u,p=r4-4;ST(u32,4,p,4963045u,4963040u);r4=p;pc=t;goto out;}
L4bbae5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4963047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4963048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4963049u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4963050u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4963054u);r4+=20;goto out;}
L4bbaf1:steps+=2;
r6=LD(u32,4,(60u+r4),4963057u);
{u32 x=LD(u32,4,(16u+r6),4963061u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4bbaf8:steps+=1;
if(!(sf^of))goto L4bbb79;
L4bbafa:steps+=7;
r1=LD(u32,4,(4u+r3),4963066u);
ST(u32,4,(24u+r4),r6,4963069u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4963077u);
ST(u32,4,(32u+r4),r1,4963081u);
ST(u32,4,(28u+r4),r3,4963085u);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,4963094u,4963089u);r4=p;pc=t;goto out;}
L4bbb16:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4963107u,4963102u);r4=p;pc=t;goto out;}
L4bbb23:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4963109u);
if(!zf)goto L4bbb36;
L4bbb2b:steps+=4;
r2=LD(u32,4,(52u+r4),4963115u);
r1=LD(u32,4,(0u+r2),4963119u);
{u32 x=r1,y=(LD(u32,4,(16u+r0),4963121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bbb79;
L4bbb36:steps+=5;
r1=LD(u32,4,(60u+r4),4963126u);
r2=LD(u32,4,(8u+r1),4963130u);
{u32 x=LD(u8,1,(65u+r2),4963133u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L4bbb5e;
L4bbb45:steps+=2;
r0=LD(u32,4,(52u+r4),4963141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963145u);r4=p;}
L4bbb4a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4963146u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4963148u);r4=p;}
{u32 t=4963760u,p=r4-4;ST(u32,4,p,4963154u,4963149u);r4=p;pc=t;goto out;}
L4bbb52:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4963156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4963157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4963158u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4963159u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4963163u);r4+=20;goto out;}
L4bbb5e:steps+=6;
r1=LD(u32,4,(52u+r4),4963166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963170u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4963171u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4963173u);r4=p;}
r1=r0;
{u32 t=4963760u,p=r4-4;ST(u32,4,p,4963181u,4963176u);r4=p;pc=t;goto out;}
L4bbb6d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4963183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4963184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4963185u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4963186u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4963190u);r4+=20;goto out;}
L4bbb79:steps+=1;
r0=LD(u32,4,(52u+r4),4963193u);
L4bbb7d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963197u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963202u);r4=p;}
{u32 t=4963536u,p=r4-4;ST(u32,4,p,4963208u,4963203u);r4=p;pc=t;goto out;}
L4bbb88:steps+=11;
r1=LD(u32,4,(0u+r0),4963208u);
{u32 x=LD(u32,4,r4,4963210u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4963211u);
r2=LD(u32,4,(4u+r0),4963214u);
{u32 x=LD(u32,4,r4,4963217u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4963218u);
r0=r5;
{u32 x=LD(u32,4,r4,4963223u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4963224u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4963228u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bbba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4963232u:goto L4bbba0;
case 4963250u:goto L4bbbb2;
case 4963276u:goto L4bbbcc;
case 4963284u:goto L4bbbd4;
case 4963288u:goto L4bbbd8;
case 4963293u:goto L4bbbdd;
case 4963301u:goto L4bbbe5;
case 4963305u:goto L4bbbe9;
case 4963310u:goto L4bbbee;
case 4963331u:goto L4bbc03;
case 4963345u:goto L4bbc11;
case 4963353u:goto L4bbc19;
case 4963358u:goto L4bbc1e;
case 4963373u:goto L4bbc2d;
case 4963378u:goto L4bbc32;
case 4963383u:goto L4bbc37;
default:goto out_flags;}
L4bbba0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4963233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4963234u);r4=p;}
r5=LD(u32,4,(28u+r4),4963235u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4963239u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4963242u);r4=p;}
r7=LD(u32,4,(4u+r6),4963243u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbbcc;
L4bbbb2:steps+=10;
r3=LD(u32,4,(8u+r6),4963250u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4963262u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4963262u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4bbbd4;
L4bbbcc:steps+=3;
r3=LD(u32,4,(32u+r4),4963276u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4bbc03;
L4bbbd4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bbbdd;
L4bbbd8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4963293u,4963288u);r4=p;pc=t;goto out;}
L4bbbdd:steps+=3;
r3=LD(u32,4,(32u+r4),4963293u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbbe9;
L4bbbe5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbbee;
L4bbbe9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4963310u,4963305u);r4=p;pc=t;goto out;}
L4bbbee:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4963319u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4963319u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bbc03:steps+=6;
r1=LD(u32,4,(28u+r4),4963331u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4963335u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4963336u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963337u);r4=p;}
r1=r6;
{u32 t=4964256u,p=r4-4;ST(u32,4,p,4963345u,4963340u);r4=p;pc=t;goto out;}
L4bbc11:steps+=3;
r3=LD(u32,4,(4u+r6),4963345u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4963348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bbc1e;
L4bbc19:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4963358u,4963353u);r4=p;pc=t;goto out;}
L4bbc1e:steps+=5;
r2=(0u+r7+(r7<<2));
r7=(0u+r3+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4963364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4963367u);
if(!(cf|zf))goto L4bbc32;
L4bbc2d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4963373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bbc37;
L4bbc32:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4963383u,4963378u);r4=p;pc=t;goto out;}
L4bbc37:steps+=9;
r0=LD(u32,4,(24u+r4),4963383u);
ST(u32,4,(4u+r0),r7,4963387u);
{u32 x=LD(u32,4,r4,4963390u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4963391u);
{u32 x=LD(u32,4,r4,4963393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4963394u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4963395u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4963396u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4963397u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bbc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4963408u:goto L4bbc50;
case 4963423u:goto L4bbc5f;
case 4963429u:goto L4bbc65;
case 4963434u:goto L4bbc6a;
case 4963446u:goto L4bbc76;
case 4963476u:goto L4bbc94;
case 4963486u:goto L4bbc9e;
default:goto out_flags;}
L4bbc50:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4963408u);r4=p;}
r5=LD(u32,4,(8u+r4),4963409u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4963413u);r4=p;}
r6=LD(u32,4,(16u+r4),4963414u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4963420u);r4=p;}
if(zf)goto L4bbc65;
L4bbc5f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),4963423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbc6a;
L4bbc65:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4963434u,4963429u);r4=p;pc=t;goto out;}
L4bbc6a:steps+=4;
r7=LD(u32,4,(24u+r4),4963434u);
r1=LD(u32,4,(32u+r4),4963438u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbc9e;
L4bbc76:steps+=10;
r6=LD(u32,4,(8u+r3),4963446u);
ST(u8,1,(16u+r4),0u,4963449u);
r0=LD(u32,4,(16u+r4),4963454u);
r2=LD(u32,4,(16u+r4),4963458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963462u);r4=p;}
r0=LD(u32,4,(20u+r4),4963463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963468u);r4=p;}
r0=r7;
{u32 t=4965376u,p=r4-4;ST(u32,4,p,4963476u,4963471u);r4=p;pc=t;goto out;}
L4bbc94:steps+=3;
r6=LD(u32,4,(32u+r4),4963476u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,4963483u);
L4bbc9e:steps+=7;
ST(u32,4,(4u+r5),r7,4963486u);
{u32 x=LD(u32,4,r4,4963489u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4963490u);
{u32 x=LD(u32,4,r4,4963493u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4963496u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4963497u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bbcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4963504u:goto L4bbcb0;
case 4963526u:goto L4bbcc6;
default:goto out_flags;}
L4bbcb0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963504u);r4=p;}
ST(u8,1,(0u+r4),0u,4963505u);
r0=LD(u32,4,(0u+r4),4963509u);
r1=LD(u32,4,(0u+r4),4963512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963516u);r4=p;}
r1=r6;
r0=r7;
{u32 t=4965456u,p=r4-4;ST(u32,4,p,4963526u,4963521u);r4=p;pc=t;goto out;}
L4bbcc6:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4963535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bbcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4963536u:goto L4bbcd0;
case 4963568u:goto L4bbcf0;
case 4963570u:goto L4bbcf2;
case 4963586u:goto L4bbd02;
case 4963590u:goto L4bbd06;
case 4963593u:goto L4bbd09;
case 4963599u:goto L4bbd0f;
case 4963613u:goto L4bbd1d;
case 4963620u:goto L4bbd24;
case 4963637u:goto L4bbd35;
case 4963663u:goto L4bbd4f;
case 4963672u:goto L4bbd58;
case 4963680u:goto L4bbd60;
case 4963687u:goto L4bbd67;
case 4963707u:goto L4bbd7b;
case 4963733u:goto L4bbd95;
default:goto out_flags;}
L4bbcd0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4963539u);r4=p;}
r5=LD(u32,4,(24u+r4),4963540u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4963544u);r4=p;}
r6=LD(u32,4,(32u+r4),4963545u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4963549u);r4=p;}
r7=LD(u32,4,(4u+r3),4963550u);
r0=LD(u32,4,(4u+r7),4963553u);
{u32 x=LD(u8,1,(65u+r0),4963556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4963562u);
if(!zf)goto L4bbd0f;
L4bbcf0:steps+=1;
r2=LD(u32,4,(0u+r6),4963568u);
L4bbcf2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(16u+r0),4963570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4963580u);
if(zf)goto L4bbd06;
L4bbd02:steps+=2;
r0=LD(u32,4,(0u+r0),4963586u);
goto L4bbd09;
L4bbd06:steps+=1;
r0=LD(u32,4,(8u+r0),4963590u);
L4bbd09:steps+=2;
{u32 x=LD(u8,1,(65u+r0),4963593u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4963570u;goto out_flags;}goto L4bbcf2;}
L4bbd0f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4963603u);
ST(u32,4,(16u+r4),r3,4963607u);
if(zf)goto L4bbd60;
L4bbd1d:steps+=3;
r0=LD(u32,4,(4u+r3),4963613u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4963616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbd4f;
L4bbd24:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4963620u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4963621u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963627u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4963760u,p=r4-4;ST(u32,4,p,4963637u,4963632u);r4=p;pc=t;goto out;}
L4bbd35:steps+=11;
r2=LD(u32,4,(0u+r0),4963637u);
r0=LD(u32,4,(4u+r0),4963639u);
ST(u32,4,(4u+r5),r0,4963642u);
ST(u32,4,(0u+r5),r2,4963645u);
ST(u8,1,(8u+r5),1u,4963648u);
r0=r5;
{u32 x=LD(u32,4,r4,4963654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4963655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4963656u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4963660u);r4+=12;goto out;}
L4bbd4f:steps+=2;
r6=(16u+r4);
{u32 t=4965152u,p=r4-4;ST(u32,4,p,4963672u,4963667u);r4=p;pc=t;goto out;}
L4bbd58:steps+=2;
r0=LD(u32,4,(20u+r4),4963672u);
r6=LD(u32,4,(36u+r4),4963676u);
L4bbd60:steps+=3;
r1=LD(u32,4,(16u+r0),4963680u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4963683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4bbd95;
L4bbd67:steps+=8;
r2=LD(u32,4,(32u+r4),4963687u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4963691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963692u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963699u);r4=p;}
r7=r3;
{u32 t=4963760u,p=r4-4;ST(u32,4,p,4963707u,4963702u);r4=p;pc=t;goto out;}
L4bbd7b:steps+=11;
r1=LD(u32,4,(0u+r0),4963707u);
r2=LD(u32,4,(4u+r0),4963709u);
ST(u32,4,(0u+r5),r1,4963712u);
ST(u32,4,(4u+r5),r2,4963715u);
ST(u8,1,(8u+r5),1u,4963718u);
r0=r5;
{u32 x=LD(u32,4,r4,4963724u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4963725u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4963726u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4963730u);r4+=12;goto out;}
L4bbd95:steps+=10;
r1=LD(u32,4,(16u+r4),4963733u);
{u32 x=LD(u32,4,r4,4963737u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4963738u);
{u32 x=LD(u32,4,r4,4963741u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4963742u);
ST(u8,1,(8u+r5),0u,4963745u);
r0=r5;
{u32 x=LD(u32,4,r4,4963751u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4963755u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bbdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4963760u:goto L4bbdb0;
case 4963809u:goto L4bbde1;
case 4963844u:goto L4bbe04;
case 4963862u:goto L4bbe16;
case 4963885u:goto L4bbe2d;
case 4963901u:goto L4bbe3d;
case 4963918u:goto L4bbe4e;
case 4963934u:goto L4bbe5e;
case 4963941u:goto L4bbe65;
case 4963950u:goto L4bbe6e;
case 4963954u:goto L4bbe72;
case 4963965u:goto L4bbe7d;
case 4963968u:goto L4bbe80;
case 4963986u:goto L4bbe92;
case 4963995u:goto L4bbe9b;
case 4964004u:goto L4bbea4;
case 4964029u:goto L4bbebd;
case 4964034u:goto L4bbec2;
case 4964042u:goto L4bbeca;
case 4964070u:goto L4bbee6;
case 4964072u:goto L4bbee8;
case 4964080u:goto L4bbef0;
case 4964102u:goto L4bbf06;
case 4964106u:goto L4bbf0a;
case 4964114u:goto L4bbf12;
case 4964152u:goto L4bbf38;
case 4964155u:goto L4bbf3b;
case 4964169u:goto L4bbf49;
case 4964174u:goto L4bbf4e;
case 4964181u:goto L4bbf55;
case 4964185u:goto L4bbf59;
case 4964188u:goto L4bbf5c;
case 4964193u:goto L4bbf61;
case 4964209u:goto L4bbf71;
default:goto out_flags;}
L4bbdb0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4963760u);r4=p;}
{u32 x=7097960u,p=r4-4;ST(u32,4,p,x,4963762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4963767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963773u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4963777u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4963778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4963779u);r4=p;}
r0=LD(u32,4,(7721152u),4963780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963787u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4963792u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4963800u),y=(89478484u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bbe2d;
L4bbde1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4963809u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4963813u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4963822u);
ST(u32,4,(48u+r4),r6,4963830u);
ST(u8,1,(32u+r4),0u,4963834u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4963844u,4963839u);r4=p;pc=t;goto out;}
L4bbe04:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963848u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4963853u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4963862u,4963857u);r4=p;pc=t;goto out;}
L4bbe16:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4963862u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4963871u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4963872u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4963885u,4963880u);r4=p;pc=t;goto out;}
L4bbe2d:steps+=7;
r2=LD(u32,4,(116u+r4),4963885u);
r0=LD(u32,4,(4u+r7),4963889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4963892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4963894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4963895u);r4=p;}
{u32 t=5517824u,p=r4-4;ST(u32,4,p,4963901u,4963896u);r4=p;pc=t;goto out;}
L4bbe3d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4963903u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4963911u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4963911u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbe5e;
L4bbe4e:steps+=6;
ST(u32,4,(4u+r0),r5,4963918u);
r0=LD(u32,4,(4u+r7),4963921u);
ST(u32,4,(0u+r0),r5,4963924u);
r1=LD(u32,4,(4u+r7),4963926u);
ST(u32,4,(8u+r1),r5,4963929u);
goto L4bbe80;
L4bbe5e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4963934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bbe72;
L4bbe65:steps+=4;
ST(u32,4,(0u+r6),r5,4963941u);
r0=LD(u32,4,(4u+r7),4963943u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4963946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbe80;
L4bbe6e:steps+=2;
ST(u32,4,(0u+r0),r5,4963950u);
goto L4bbe80;
L4bbe72:steps+=4;
ST(u32,4,(8u+r6),r5,4963954u);
r0=LD(u32,4,(4u+r7),4963957u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4963960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbe80;
L4bbe7d:steps+=1;
ST(u32,4,(8u+r0),r5,4963965u);
L4bbe80:steps+=5;
r2=LD(u32,4,(4u+r5),4963968u);
{u32 x=LD(u8,1,(64u+r2),4963971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4bbf71;
L4bbe92:steps+=4;
r1=LD(u32,4,(0u+r0),4963986u);
r2=LD(u32,4,(4u+r1),4963988u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4963991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbee8;
L4bbe9b:steps+=3;
r2=LD(u32,4,(8u+r2),4963995u);
{u32 x=LD(u8,1,(64u+r2),4963998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbebd;
L4bbea4:steps+=8;
ST(u8,1,(64u+r1),((r3>>0)&255u),4964004u);
ST(u8,1,(64u+r2),((r3>>0)&255u),4964007u);
r2=LD(u32,4,(0u+r0),4964010u);
r1=LD(u32,4,(4u+r2),4964012u);
ST(u8,1,(64u+r1),0u,4964015u);
r2=LD(u32,4,(0u+r0),4964019u);
r6=LD(u32,4,(4u+r2),4964021u);
goto L4bbf61;
L4bbebd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4964029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbeca;
L4bbec2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4964034u);r4=p;}
r6=r1;
{u32 t=4965072u,p=r4-4;ST(u32,4,p,4964042u,4964037u);r4=p;pc=t;goto out;}
L4bbeca:steps+=9;
r0=LD(u32,4,(4u+r6),4964042u);
ST(u8,1,(64u+r0),((r3>>0)&255u),4964045u);
r1=LD(u32,4,(4u+r6),4964048u);
r2=LD(u32,4,(4u+r1),4964051u);
ST(u8,1,(64u+r2),0u,4964054u);
r0=LD(u32,4,(4u+r6),4964058u);
r1=LD(u32,4,(4u+r0),4964061u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4964064u);r4=p;}
{u32 t=5676800u,p=r4-4;ST(u32,4,p,4964070u,4964065u);r4=p;pc=t;goto out;}
L4bbee6:steps+=1;
goto L4bbf61;
L4bbee8:steps+=3;
r2=LD(u32,4,(0u+r2),4964072u);
{u32 x=LD(u8,1,(64u+r2),4964074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbf06;
L4bbef0:steps+=8;
ST(u8,1,(64u+r1),((r3>>0)&255u),4964080u);
ST(u8,1,(64u+r2),((r3>>0)&255u),4964083u);
r2=LD(u32,4,(0u+r0),4964086u);
r1=LD(u32,4,(4u+r2),4964088u);
ST(u8,1,(64u+r1),0u,4964091u);
r2=LD(u32,4,(0u+r0),4964095u);
r6=LD(u32,4,(4u+r2),4964097u);
goto L4bbf61;
L4bbf06:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4964102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbf12;
L4bbf0a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4964106u);r4=p;}
r6=r1;
{u32 t=5676800u,p=r4-4;ST(u32,4,p,4964114u,4964109u);r4=p;pc=t;goto out;}
L4bbf12:steps+=13;
r0=LD(u32,4,(4u+r6),4964114u);
ST(u8,1,(64u+r0),((r3>>0)&255u),4964117u);
r1=LD(u32,4,(4u+r6),4964120u);
r2=LD(u32,4,(4u+r1),4964123u);
ST(u8,1,(64u+r2),0u,4964126u);
r0=LD(u32,4,(4u+r6),4964130u);
r0=LD(u32,4,(4u+r0),4964133u);
r1=LD(u32,4,(8u+r0),4964136u);
r2=LD(u32,4,(0u+r1),4964139u);
ST(u32,4,(8u+r0),r2,4964141u);
r2=LD(u32,4,(0u+r1),4964144u);
{u32 x=LD(u8,1,(65u+r2),4964146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbf3b;
L4bbf38:steps+=1;
ST(u32,4,(4u+r2),r0,4964152u);
L4bbf3b:steps+=5;
r2=LD(u32,4,(4u+r0),4964155u);
ST(u32,4,(4u+r1),r2,4964158u);
r2=LD(u32,4,(4u+r7),4964161u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4964164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbf4e;
L4bbf49:steps+=2;
ST(u32,4,(4u+r2),r1,4964169u);
goto L4bbf5c;
L4bbf4e:steps+=3;
r2=LD(u32,4,(4u+r0),4964174u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4964177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bbf59;
L4bbf55:steps+=2;
ST(u32,4,(0u+r2),r1,4964181u);
goto L4bbf5c;
L4bbf59:steps+=1;
ST(u32,4,(8u+r2),r1,4964185u);
L4bbf5c:steps+=2;
ST(u32,4,(0u+r1),r0,4964188u);
ST(u32,4,(4u+r0),r1,4964190u);
L4bbf61:steps+=4;
r1=LD(u32,4,(4u+r6),4964193u);
{u32 x=LD(u8,1,(64u+r1),4964196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4963986u;goto out_flags;}goto L4bbe92;}
L4bbf71:steps+=14;
r2=LD(u32,4,(4u+r7),4964209u);
r0=LD(u32,4,(4u+r2),4964212u);
ST(u8,1,(64u+r0),((r3>>0)&255u),4964215u);
r0=LD(u32,4,(108u+r4),4964218u);
ST(u32,4,(4u+r0),r5,4964222u);
ST(u32,4,(0u+r0),r7,4964225u);
r1=LD(u32,4,(92u+r4),4964227u);
ST(u32,4,(0u+X->fs),r1,4964231u);
{u32 x=LD(u32,4,r4,4964238u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4964239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4964240u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4964241u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4964245u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bbfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964256u:goto L4bbfa0;
case 4964340u:goto L4bbff4;
case 4964344u:goto L4bbff8;
case 4964366u:goto L4bc00e;
case 4964370u:goto L4bc012;
case 4964374u:goto L4bc016;
case 4964396u:goto L4bc02c;
case 4964408u:goto L4bc038;
case 4964413u:goto L4bc03d;
case 4964417u:goto L4bc041;
case 4964421u:goto L4bc045;
case 4964443u:goto L4bc05b;
case 4964454u:goto L4bc066;
case 4964469u:goto L4bc075;
case 4964473u:goto L4bc079;
case 4964475u:goto L4bc07b;
case 4964479u:goto L4bc07f;
case 4964483u:goto L4bc083;
case 4964505u:goto L4bc099;
case 4964512u:goto L4bc0a0;
case 4964519u:goto L4bc0a7;
case 4964524u:goto L4bc0ac;
case 4964528u:goto L4bc0b0;
case 4964535u:goto L4bc0b7;
case 4964540u:goto L4bc0bc;
case 4964547u:goto L4bc0c3;
case 4964583u:goto L4bc0e7;
case 4964615u:goto L4bc107;
case 4964646u:goto L4bc126;
case 4964656u:goto L4bc130;
case 4964660u:goto L4bc134;
case 4964682u:goto L4bc14a;
case 4964686u:goto L4bc14e;
case 4964692u:goto L4bc154;
case 4964695u:goto L4bc157;
case 4964740u:goto L4bc184;
case 4964749u:goto L4bc18d;
case 4964752u:goto L4bc190;
case 4964761u:goto L4bc199;
case 4964795u:goto L4bc1bb;
case 4964805u:goto L4bc1c5;
case 4964851u:goto L4bc1f3;
case 4964866u:goto L4bc202;
case 4964879u:goto L4bc20f;
case 4964908u:goto L4bc22c;
case 4964916u:goto L4bc234;
case 4964924u:goto L4bc23c;
default:goto out_flags;}
L4bbfa0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4964256u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4964259u);r4=p;}
{u32 x=7097920u,p=r4-4;ST(u32,4,p,x,4964261u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4964266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964272u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4964276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4964277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4964278u);r4=p;}
r0=LD(u32,4,(7721152u),4964279u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964286u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4964290u);
ST(u32,4,(4294967280u+r5),r4,4964296u);
r0=LD(u32,4,(8u+r5),4964299u);
r3=r1;
r1=LD(u32,4,(0u+r0),4964304u);
r2=LD(u32,4,(4u+r0),4964306u);
ST(u32,4,(4294967256u+r5),r1,4964309u);
r1=LD(u32,4,(8u+r0),4964312u);
ST(u32,4,(4294967260u+r5),r2,4964315u);
r2=LD(u32,4,(12u+r0),4964318u);
r0=LD(u32,4,(16u+r0),4964321u);
ST(u32,4,(4294967264u+r5),r1,4964324u);
r1=LD(u32,4,(4u+r3),4964327u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r2,4964332u);
ST(u32,4,(4294967272u+r5),r0,4964335u);
if(!zf)goto L4bbff8;
L4bbff4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4bc00e;
L4bbff8:steps+=8;
r2=LD(u32,4,(12u+r3),4964344u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4964354u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4964354u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bc00e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc016;
L4bc012:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bc02c;
L4bc016:steps+=8;
r2=LD(u32,4,(8u+r3),4964374u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4964384u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4964384u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bc02c:steps+=4;
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc03d;
L4bc038:steps+=1;
{u32 t=4964944u,p=r4-4;ST(u32,4,p,4964413u,4964408u);r4=p;pc=t;goto out;}
L4bc03d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc045;
L4bc041:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bc05b;
L4bc045:steps+=8;
r2=LD(u32,4,(8u+r3),4964421u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4964431u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4964431u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bc05b:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc199;
L4bc066:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc079;
L4bc075:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4bc07b;
L4bc079:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bc07b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc083;
L4bc07f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bc099;
L4bc083:steps+=8;
r2=LD(u32,4,(8u+r3),4964483u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4964493u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4964493u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bc099:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc0ac;
L4bc0a0:steps+=2;
r1=r3;
{u32 t=6380544u,p=r4-4;ST(u32,4,p,4964519u,4964514u);r4=p;pc=t;goto out;}
L4bc0a7:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bc0ac:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bc0bc;
L4bc0b0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4964528u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4964535u,4964530u);r4=p;pc=t;goto out;}
L4bc0b7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4bc0c3;
L4bc0bc:steps+=2;
r1=r7;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,4964547u,4964542u);r4=p;pc=t;goto out;}
L4bc0c3:steps+=11;
ST(u32,4,(4294967292u+r5),0u,4964547u);
r1=LD(u32,4,(4u+r3),4964554u);
ST(u32,4,(8u+r5),r0,4964557u);
r2=LD(u32,4,(8u+r5),4964560u);
ST(u8,1,(4294967276u+r5),0u,4964563u);
r0=LD(u32,4,(4294967276u+r5),4964567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964570u);r4=p;}
r0=LD(u32,4,(8u+r5),4964571u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4964574u);r4=p;}
r2=LD(u32,4,(16u+r5),4964575u);
{u32 t=4965520u,p=r4-4;ST(u32,4,p,4964583u,4964578u);r4=p;pc=t;goto out;}
L4bc0e7:steps+=11;
r1=LD(u32,4,(8u+r5),4964583u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4964591u);
r0=LD(u32,4,(4294967276u+r5),4964595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964598u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4964599u);r4=p;}
r2=(4294967256u+r5);
r1=1u;
r0=r6;
{u32 t=4965456u,p=r4-4;ST(u32,4,p,4964615u,4964610u);r4=p;pc=t;goto out;}
L4bc107:steps+=11;
r1=LD(u32,4,(8u+r5),4964615u);
r2=LD(u32,4,(8u+r3),4964618u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4964624u);
r0=LD(u32,4,(4294967276u+r5),4964628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964631u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4964635u);r4=p;}
r1=LD(u32,4,(16u+r5),4964636u);
r0=r6;
{u32 t=4965520u,p=r4-4;ST(u32,4,p,4964646u,4964641u);r4=p;pc=t;goto out;}
L4bc126:steps+=4;
r1=LD(u32,4,(4u+r3),4964646u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc134;
L4bc130:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4bc14a;
L4bc134:steps+=8;
r2=LD(u32,4,(8u+r3),4964660u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4964670u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4964670u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4bc14a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc157;
L4bc14e:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4964686u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4964692u,4964687u);r4=p;pc=t;goto out;}
L4bc154:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bc157:steps+=17;
r0=LD(u32,4,(8u+r5),4964695u);
r2=(0u+r7+(r7<<2));
r1=(0u+r0+(r2<<2));
r2=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r1,4964708u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r3),r1,4964714u);
ST(u32,4,(4u+r3),r0,4964717u);
r1=LD(u32,4,(4294967284u+r5),4964720u);
ST(u32,4,(0u+X->fs),r1,4964723u);
{u32 x=LD(u32,4,r4,4964730u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4964731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4964732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4964733u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4964736u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4964737u);r4+=16;goto out;}
L4bc184:steps+=3;
r2=LD(u32,4,(8u+r5),4964740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4964743u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4964749u,4964744u);r4=p;pc=t;goto out;}
L4bc18d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bc190:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4964752u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4964754u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4964761u,4964756u);r4=p;pc=t;goto out;}
L4bc199:steps+=13;
r7=LD(u32,4,(8u+r3),4964761u);
r6=LD(u32,4,(16u+r5),4964764u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4964776u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4964776u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L4bc202;
L4bc1bb:steps+=4;
r1=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4964798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4964799u);r4=p;}
{u32 t=4965280u,p=r4-4;ST(u32,4,p,4964805u,4964800u);r4=p;pc=t;goto out;}
L4bc1c5:steps+=14;
ST(u32,4,(4294967292u+r5),2u,4964805u);
r7=LD(u32,4,(8u+r3),4964812u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4964824u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4964824u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967256u+r5);
{u32 t=4963504u,p=r4-4;ST(u32,4,p,4964851u,4964846u);r4=p;pc=t;goto out;}
L4bc1f3:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4964851u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4964851u);}
r3=LD(u32,4,(8u+r3),4964855u);
r0=LD(u32,4,(16u+r5),4964858u);
r2=(4294967276u+r3);
goto L4bc234;
L4bc202:steps+=5;
r0=(4294967276u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4964869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964870u);r4=p;}
ST(u32,4,(16u+r5),r0,4964871u);
{u32 t=4965280u,p=r4-4;ST(u32,4,p,4964879u,4964874u);r4=p;pc=t;goto out;}
L4bc20f:steps+=11;
ST(u8,1,(8u+r5),0u,4964879u);
r1=LD(u32,4,(8u+r5),4964883u);
r2=LD(u32,4,(8u+r5),4964886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4964889u);r4=p;}
r1=LD(u32,4,(16u+r5),4964890u);
ST(u32,4,(8u+r3),r0,4964893u);
r0=LD(u32,4,(8u+r5),4964896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4964899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964900u);r4=p;}
r0=r7;
{u32 t=6398624u,p=r4-4;ST(u32,4,p,4964908u,4964903u);r4=p;pc=t;goto out;}
L4bc22c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(20u+r6);
r0=r6;
L4bc234:steps+=2;
r1=(4294967256u+r5);
{u32 t=4965328u,p=r4-4;ST(u32,4,p,4964924u,4964919u);r4=p;pc=t;goto out;}
L4bc23c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4964924u);
ST(u32,4,(0u+X->fs),r1,4964927u);
{u32 x=LD(u32,4,r4,4964934u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4964935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4964936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4964937u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4964940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4964941u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4964944u:goto L4bc250;
case 4965022u:goto L4bc29e;
case 4965044u:goto L4bc2b4;
case 4965067u:goto L4bc2cb;
default:goto out_flags;}
L4bc250:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4964944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4964950u);r4=p;}
{u32 x=7097880u,p=r4-4;ST(u32,4,p,x,4964952u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4964957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964963u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4964967u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4964974u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4964979u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4964985u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4964987u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4964996u);
ST(u32,4,(36u+r4),0u,4965004u);
ST(u8,1,(20u+r4),0u,4965012u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4965022u,4965017u);r4=p;pc=t;goto out;}
L4bc29e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965026u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4965031u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4965044u,4965039u);r4=p;pc=t;goto out;}
L4bc2b4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4965044u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965053u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4965054u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4965067u,4965062u);r4=p;pc=t;goto out;}
L4bc2cb:steps+=1;
X->fpc=4965067u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965072u:goto L4bc2d0;
case 4965088u:goto L4bc2e0;
case 4965091u:goto L4bc2e3;
case 4965109u:goto L4bc2f5;
case 4965120u:goto L4bc300;
case 4965127u:goto L4bc307;
case 4965137u:goto L4bc311;
default:goto out_flags;}
L4bc2d0:steps+=6;
r0=LD(u32,4,(8u+r1),4965072u);
r2=LD(u32,4,(0u+r0),4965075u);
ST(u32,4,(8u+r1),r2,4965077u);
r2=LD(u32,4,(0u+r0),4965080u);
{u32 x=LD(u8,1,(65u+r2),4965082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc2e3;
L4bc2e0:steps+=1;
ST(u32,4,(4u+r2),r1,4965088u);
L4bc2e3:steps+=6;
r2=LD(u32,4,(4u+r1),4965091u);
ST(u32,4,(4u+r0),r2,4965094u);
r2=LD(u32,4,(4u+r4),4965097u);
r2=LD(u32,4,(4u+r2),4965101u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4965104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc300;
L4bc2f5:steps+=4;
ST(u32,4,(4u+r2),r0,4965109u);
ST(u32,4,(0u+r0),r1,4965112u);
ST(u32,4,(4u+r1),r0,4965114u);
{pc=LD(u32,4,r4,4965117u);r4+=8;goto out;}
L4bc300:steps+=3;
r2=LD(u32,4,(4u+r1),4965120u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4965123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc311;
L4bc307:steps+=4;
ST(u32,4,(0u+r2),r0,4965127u);
ST(u32,4,(0u+r0),r1,4965129u);
ST(u32,4,(4u+r1),r0,4965131u);
{pc=LD(u32,4,r4,4965134u);r4+=8;goto out;}
L4bc311:steps+=4;
ST(u32,4,(8u+r2),r0,4965137u);
ST(u32,4,(0u+r0),r1,4965140u);
ST(u32,4,(4u+r1),r0,4965142u);
{pc=LD(u32,4,r4,4965145u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965152u:goto L4bc320;
case 4965157u:goto L4bc325;
case 4965162u:goto L4bc32a;
case 4965171u:goto L4bc333;
case 4965183u:goto L4bc33f;
case 4965188u:goto L4bc344;
case 4965196u:goto L4bc34c;
case 4965205u:goto L4bc355;
case 4965216u:goto L4bc360;
case 4965220u:goto L4bc364;
case 4965229u:goto L4bc36d;
case 4965232u:goto L4bc370;
case 4965239u:goto L4bc377;
case 4965253u:goto L4bc385;
case 4965262u:goto L4bc38e;
case 4965267u:goto L4bc393;
case 4965270u:goto L4bc396;
default:goto out_flags;}
L4bc320:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4965152u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc32a;
L4bc325:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4965162u,4965157u);r4=p;pc=t;goto out;}
L4bc32a:steps+=3;
r0=LD(u32,4,(4u+r6),4965162u);
{u32 x=LD(u8,1,(65u+r0),4965165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc344;
L4bc333:steps+=4;
r0=LD(u32,4,(8u+r0),4965171u);
ST(u32,4,(4u+r6),r0,4965174u);
{u32 x=LD(u8,1,(65u+r0),4965177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc396;
L4bc33f:steps+=1;
{pc=6897735u;goto out_flags;}
L4bc344:steps+=3;
r1=LD(u32,4,(0u+r0),4965188u);
{u32 x=LD(u8,1,(65u+r1),4965190u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc364;
L4bc34c:steps+=3;
r0=LD(u32,4,(8u+r1),4965196u);
{u32 x=LD(u8,1,(65u+r0),4965199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc360;
L4bc355:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4965207u);
{u32 x=LD(u8,1,(65u+r0),4965210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4965205u;goto out_flags;}goto L4bc355;}
L4bc360:steps+=2;
ST(u32,4,(4u+r6),r1,4965216u);
{pc=LD(u32,4,r4,4965219u);r4+=4;goto out;}
L4bc364:steps+=3;
r0=LD(u32,4,(4u+r0),4965220u);
{u32 x=LD(u8,1,(65u+r0),4965223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc385;
L4bc36d:steps+=1;
r1=(0u+r1);
L4bc370:steps+=3;
r1=LD(u32,4,(4u+r6),4965232u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4965235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc385;
L4bc377:steps+=5;
ST(u32,4,(4u+r6),r0,4965239u);
r2=r0;
r0=LD(u32,4,(4u+r2),4965244u);
{u32 x=LD(u8,1,(65u+r0),4965247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4965232u;goto out_flags;}goto L4bc370;}
L4bc385:steps+=3;
r1=LD(u32,4,(4u+r6),4965253u);
{u32 x=LD(u8,1,(65u+r1),4965256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc393;
L4bc38e:steps+=1;
{pc=6897735u;goto out_flags;}
L4bc393:steps+=1;
ST(u32,4,(4u+r6),r0,4965267u);
L4bc396:steps+=1;
{pc=LD(u32,4,r4,4965270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965280u:goto L4bc3a0;
case 4965307u:goto L4bc3bb;
default:goto out_flags;}
L4bc3a0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965280u);r4=p;}
r1=LD(u32,4,(12u+r4),4965281u);
ST(u8,1,(0u+r4),0u,4965285u);
r0=LD(u32,4,(0u+r4),4965289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965292u);r4=p;}
r0=LD(u32,4,(16u+r4),4965293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965297u);r4=p;}
r1=LD(u32,4,(16u+r4),4965298u);
{u32 t=4965520u,p=r4-4;ST(u32,4,p,4965307u,4965302u);r4=p;pc=t;goto out;}
L4bc3bb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4965310u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965328u:goto L4bc3d0;
case 4965332u:goto L4bc3d4;
case 4965333u:goto L4bc3d5;
case 4965368u:goto L4bc3f8;
case 4965369u:goto L4bc3f9;
default:goto out_flags;}
L4bc3d0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc3f9;
L4bc3d4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965332u);r4=p;}
L4bc3d5:steps+=13;
r6=LD(u32,4,(0u+r1),4965333u);
ST(u32,4,(0u+r0),r6,4965335u);
r6=LD(u32,4,(4u+r1),4965337u);
ST(u32,4,(4u+r0),r6,4965340u);
r6=LD(u32,4,(8u+r1),4965343u);
ST(u32,4,(8u+r0),r6,4965346u);
r6=LD(u32,4,(12u+r1),4965349u);
ST(u32,4,(12u+r0),r6,4965352u);
r6=LD(u32,4,(16u+r1),4965355u);
ST(u32,4,(16u+r0),r6,4965358u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4965333u;goto out_flags;}goto L4bc3d5;}
L4bc3f8:steps+=1;
{u32 x=LD(u32,4,r4,4965368u);r4+=4;r6=x;}
L4bc3f9:steps+=1;
{pc=LD(u32,4,r4,4965369u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965376u:goto L4bc400;
case 4965410u:goto L4bc422;
case 4965414u:goto L4bc426;
case 4965454u:goto L4bc44e;
default:goto out_flags;}
L4bc400:steps+=14;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4965376u);r4=p;}
r7=r0;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4965388u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4965388u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<2));
r0=(0u+r7+(r0<<2));
if(zf)goto L4bc44e;
L4bc422:steps+=2;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4bc426:steps+=13;
r7=LD(u32,4,(0u+r1),4965414u);
ST(u32,4,(0u+r2+(r1<<0)),r7,4965416u);
r7=LD(u32,4,(4u+r1),4965419u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4965422u);
r7=LD(u32,4,(8u+r1),4965426u);
ST(u32,4,(8u+r2+(r1<<0)),r7,4965429u);
r7=LD(u32,4,(12u+r1),4965433u);
ST(u32,4,(12u+r2+(r1<<0)),r7,4965436u);
r7=LD(u32,4,(16u+r1),4965440u);
ST(u32,4,(16u+r2+(r1<<0)),r7,4965443u);
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4965414u;goto out_flags;}goto L4bc426;}
L4bc44e:steps+=2;
{u32 x=LD(u32,4,r4,4965454u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4965455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965456u:goto L4bc450;
case 4965460u:goto L4bc454;
case 4965461u:goto L4bc455;
case 4965465u:goto L4bc459;
case 4965493u:goto L4bc475;
case 4965503u:goto L4bc47f;
case 4965504u:goto L4bc480;
default:goto out_flags;}
L4bc450:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bc480;
L4bc454:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965460u);r4=p;}
L4bc455:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc475;
L4bc459:steps+=10;
r6=LD(u32,4,(0u+r2),4965465u);
ST(u32,4,(0u+r0),r6,4965467u);
r6=LD(u32,4,(4u+r2),4965469u);
ST(u32,4,(4u+r0),r6,4965472u);
r6=LD(u32,4,(8u+r2),4965475u);
ST(u32,4,(8u+r0),r6,4965478u);
r6=LD(u32,4,(12u+r2),4965481u);
ST(u32,4,(12u+r0),r6,4965484u);
r6=LD(u32,4,(16u+r2),4965487u);
ST(u32,4,(16u+r0),r6,4965490u);
L4bc475:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4965461u;goto out_flags;}goto L4bc455;}
L4bc47f:steps+=1;
{u32 x=LD(u32,4,r4,4965503u);r4+=4;r6=x;}
L4bc480:steps+=1;
{pc=LD(u32,4,r4,4965504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965520u:goto L4bc490;
case 4965524u:goto L4bc494;
case 4965525u:goto L4bc495;
case 4965529u:goto L4bc499;
case 4965557u:goto L4bc4b5;
case 4965567u:goto L4bc4bf;
case 4965568u:goto L4bc4c0;
default:goto out_flags;}
L4bc490:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc4c0;
L4bc494:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965524u);r4=p;}
L4bc495:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc4b5;
L4bc499:steps+=10;
r6=LD(u32,4,(0u+r1),4965529u);
ST(u32,4,(0u+r0),r6,4965531u);
r6=LD(u32,4,(4u+r1),4965533u);
ST(u32,4,(4u+r0),r6,4965536u);
r6=LD(u32,4,(8u+r1),4965539u);
ST(u32,4,(8u+r0),r6,4965542u);
r6=LD(u32,4,(12u+r1),4965545u);
ST(u32,4,(12u+r0),r6,4965548u);
r6=LD(u32,4,(16u+r1),4965551u);
ST(u32,4,(16u+r0),r6,4965554u);
L4bc4b5:steps+=4;
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4965525u;goto out_flags;}goto L4bc495;}
L4bc4bf:steps+=1;
{u32 x=LD(u32,4,r4,4965567u);r4+=4;r6=x;}
L4bc4c0:steps+=1;
{pc=LD(u32,4,r4,4965568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4965584u:goto L4bc4d0;
case 4965693u:goto L4bc53d;
case 4965731u:goto L4bc563;
case 4965746u:goto L4bc572;
case 4965838u:goto L4bc5ce;
case 4965848u:goto L4bc5d8;
case 4965864u:goto L4bc5e8;
case 4965881u:goto L4bc5f9;
case 4965883u:goto L4bc5fb;
case 4965885u:goto L4bc5fd;
case 4965914u:goto L4bc61a;
case 4965924u:goto L4bc624;
case 4965940u:goto L4bc634;
case 4965959u:goto L4bc647;
case 4965961u:goto L4bc649;
case 4965963u:goto L4bc64b;
case 4965992u:goto L4bc668;
case 4966043u:goto L4bc69b;
case 4966050u:goto L4bc6a2;
case 4966057u:goto L4bc6a9;
case 4966083u:goto L4bc6c3;
case 4966172u:goto L4bc71c;
case 4966201u:goto L4bc739;
case 4966221u:goto L4bc74d;
case 4966228u:goto L4bc754;
default:goto out_flags;}
L4bc4d0:steps+=33;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4965584u);r4=p;}
{u32 x=7135330u,p=r4-4;ST(u32,4,p,x,4965586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4965591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965597u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4965601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4965602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4965603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4965604u);r4=p;}
r0=LD(u32,4,(7721152u),4965605u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965612u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4965617u);
r6=LD(u32,4,(52u+r4),4965623u);
r0=LD(u32,4,(7786840u),4965627u);
r5=LD(u32,4,(7786988u),4965632u);
r1=LD(u32,4,(7786584u),4965638u);
r7=LD(u32,4,(7786972u),4965644u);
{u32 x=7739088u,p=r4-4;ST(u32,4,p,x,4965650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965655u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4965656u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965657u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r4,4965665u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4965669u);r4=p;}
ST(u32,4,(24u+r1),15u,4965670u);
ST(u32,4,(20u+r1),r3,4965677u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4965680u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4965685u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4965693u,4965688u);r4=p;pc=t;goto out;}
L4bc53d:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r3,4965696u);
r1=r4;
ST(u32,4,(100u+r4),r4,4965702u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4965706u);r4=p;}
ST(u32,4,(24u+r1),15u,4965708u);
ST(u32,4,(20u+r1),r3,4965715u);
{u32 x=7356348u,p=r4-4;ST(u32,4,p,x,4965718u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4965723u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4965731u,4965726u);r4=p;pc=t;goto out;}
L4bc563:steps+=3;
r1=r7;
ST(u32,4,(116u+r4),4294967295u,4965733u);
{u32 t=4977968u,p=r4-4;ST(u32,4,p,4965746u,4965741u);r4=p;pc=t;goto out;}
L4bc572:steps+=14;
ST(u32,4,(44u+r4),1u,4965746u);
ST(u32,4,(0u+r6),7356380u,4965754u);
ST(u32,4,(136u+r6),7356692u,4965760u);
ST(u32,4,(336u+r6),7356724u,4965770u);
ST(u32,4,(392u+r6),r3,4965780u);
ST(u32,4,(396u+r6),r3,4965786u);
ST(u32,4,(400u+r6),r3,4965792u);
ST(u32,4,(428u+r6),15u,4965798u);
ST(u32,4,(424u+r6),r3,4965808u);
ST(u8,1,(408u+r6),((r3>>0)&255u),4965814u);
r7=(448u+r6);
r0=r7;
ST(u8,1,(44u+r4),3u,4965828u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4965838u,4965833u);r4=p;pc=t;goto out;}
L4bc5ce:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,4965838u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4965848u,4965843u);r4=p;pc=t;goto out;}
L4bc5d8:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4965851u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),4u,4965857u);
if(zf)goto L4bc5fb;
L4bc5e8:steps+=6;
r1=(136u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965870u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4965871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965872u);r4=p;}
r1=(10u+r3);
{u32 t=5300912u,p=r4-4;ST(u32,4,p,4965881u,4965876u);r4=p;pc=t;goto out;}
L4bc5f9:steps+=1;
goto L4bc5fd;
L4bc5fb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bc5fd:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4965885u);r4=p;}
ST(u8,1,(48u+r4),3u,4965887u);
r1=(140u+r0);
{u32 x=7356364u,p=r4-4;ST(u32,4,p,x,4965898u);r4=p;}
ST(u32,4,(440u+r6),r0,4965903u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4965914u,4965909u);r4=p;pc=t;goto out;}
L4bc61a:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,4965914u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4965924u,4965919u);r4=p;pc=t;goto out;}
L4bc624:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4965927u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),5u,4965933u);
if(zf)goto L4bc649;
L4bc634:steps+=6;
r1=(136u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4965946u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4965947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4965948u);r4=p;}
r1=11u;
{u32 t=5300912u,p=r4-4;ST(u32,4,p,4965959u,4965954u);r4=p;pc=t;goto out;}
L4bc647:steps+=1;
goto L4bc64b;
L4bc649:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bc64b:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4965963u);r4=p;}
ST(u8,1,(48u+r4),3u,4965965u);
{u32 x=7356368u,p=r4-4;ST(u32,4,p,x,4965970u);r4=p;}
r1=(140u+r0);
ST(u32,4,(444u+r6),r0,4965981u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4965992u,4965987u);r4=p;pc=t;goto out;}
L4bc668:steps+=11;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(436u+r6),2147483647u,4965994u);
r0=LD(u32,4,(7894480u),4966004u);
ST(u32,4,(0u+r7),r0,4966009u);
r1=LD(u32,4,(7894484u),4966011u);
ST(u32,4,(4u+r7),r1,4966017u);
r2=LD(u32,4,(7894488u),4966020u);
ST(u32,4,(8u+r7),r2,4966026u);
r0=LD(u32,4,(7894492u),4966029u);
ST(u32,4,(12u+r7),r0,4966034u);
if(zf)goto L4bc74d;
L4bc69b:steps+=2;
r1=r5;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4966050u,4966045u);r4=p;pc=t;goto out;}
L4bc6a2:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4966057u,4966052u);r4=p;pc=t;goto out;}
L4bc6a9:steps+=6;
r1=LD(u32,4,(440u+r6),4966057u);
r2=LD(u32,4,(444u+r6),4966063u);
ST(u32,4,(28u+r4),r1,4966069u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r2,4966075u);
ST(u32,4,(24u+r4),r1,4966079u);
L4bc6c3:steps+=18;
r1=LD(u32,4,(28u+r4+(r1<<2)),4966083u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(192u+r1),r2,4966089u);
ST(u32,4,(196u+r1),r2,4966095u);
ST(u32,4,(200u+r1),r7,4966101u);
ST(u32,4,(204u+r1),r0,4966107u);
ST(u32,4,(208u+r1),r7,4966113u);
ST(u32,4,(212u+r1),r2,4966119u);
ST(u32,4,(216u+r1),r7,4966125u);
ST(u32,4,(220u+r1),r0,4966131u);
r2=(0u+r7+(r7<<0));
ST(u32,4,(224u+r1),r2,4966140u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(228u+r1),r2,4966148u);
ST(u32,4,(232u+r1),r7,4966154u);
ST(u32,4,(236u+r1),r0,4966160u);
{u32 x=LD(u32,4,(48u+r5),4966166u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4bc739;
L4bc71c:steps+=6;
r2=(0u+r7+(r7<<1));
ST(u32,4,(240u+r1),r2,4966175u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(244u+r1),r2,4966183u);
ST(u32,4,(248u+r1),r7,4966189u);
ST(u32,4,(252u+r1),r0,4966195u);
L4bc739:steps+=5;
r1=LD(u32,4,(24u+r4),4966201u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4966211u);
if((sf^of)){if(steps>=X->end){pc=4966083u;goto out_flags;}goto L4bc6c3;}
L4bc74d:steps+=2;
r1=r6;
{u32 t=4966784u,p=r4-4;ST(u32,4,p,4966228u,4966223u);r4=p;pc=t;goto out;}
L4bc754:steps+=11;
ST(u8,1,(432u+r6),1u,4966228u);
r0=r6;
r1=LD(u32,4,(36u+r4),4966237u);
ST(u32,4,(0u+X->fs),r1,4966241u);
{u32 x=LD(u32,4,r4,4966248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4966249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4966250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4966251u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4966252u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4966256u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966272u:goto L4bc780;
case 4966281u:goto L4bc789;
case 4966288u:goto L4bc790;
case 4966294u:goto L4bc796;
case 4966297u:goto L4bc799;
default:goto out_flags;}
L4bc780:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966272u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966275u);r4=p;}
{u32 t=4966304u,p=r4-4;ST(u32,4,p,4966281u,4966276u);r4=p;pc=t;goto out;}
L4bc789:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4966281u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc799;
L4bc790:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966288u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4966294u,4966289u);r4=p;pc=t;goto out;}
L4bc796:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bc799:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4966299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4966300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966304u:goto L4bc7a0;
case 4966389u:goto L4bc7f5;
case 4966397u:goto L4bc7fd;
case 4966407u:goto L4bc807;
case 4966415u:goto L4bc80f;
case 4966424u:goto L4bc818;
case 4966436u:goto L4bc824;
case 4966439u:goto L4bc827;
case 4966471u:goto L4bc847;
case 4966487u:goto L4bc857;
case 4966499u:goto L4bc863;
case 4966502u:goto L4bc866;
case 4966535u:goto L4bc887;
default:goto out_flags;}
L4bc7a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4966304u);r4=p;}
{u32 x=7068132u,p=r4-4;ST(u32,4,p,x,4966306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4966311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966317u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966320u);r4=p;}
r0=LD(u32,4,(7721152u),4966321u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966328u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4966333u);
r6=LD(u32,4,(32u+r4),4966339u);
ST(u32,4,(0u+r6),7356380u,4966343u);
ST(u32,4,(136u+r6),7356692u,4966349u);
ST(u32,4,(336u+r6),7356724u,4966359u);
ST(u32,4,(24u+r4),2u,4966369u);
r1=LD(u32,4,(440u+r6),4966377u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc7fd;
L4bc7f5:steps+=4;
r0=LD(u32,4,(0u+r1),4966389u);
r2=LD(u32,4,(0u+r0),4966391u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4966393u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4966397u,4966395u);r4=p;pc=t;goto out;}
L4bc7fd:steps+=3;
r1=LD(u32,4,(444u+r6),4966397u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc80f;
L4bc807:steps+=4;
r0=LD(u32,4,(0u+r1),4966407u);
r2=LD(u32,4,(0u+r0),4966409u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4966411u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4966415u,4966413u);r4=p;pc=t;goto out;}
L4bc80f:steps+=2;
{u32 x=LD(u32,4,(428u+r6),4966415u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bc827;
L4bc818:steps+=3;
r0=LD(u32,4,(408u+r6),4966424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4966436u,4966431u);r4=p;pc=t;goto out;}
L4bc824:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bc827:steps+=6;
ST(u32,4,(428u+r6),15u,4966439u);
ST(u32,4,(424u+r6),r3,4966449u);
ST(u8,1,(408u+r6),((r3>>0)&255u),4966455u);
r0=LD(u32,4,(392u+r6),4966461u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc866;
L4bc847:steps+=4;
r1=LD(u32,4,(32u+r4),4966471u);
r7=LD(u32,4,(396u+r6),4966475u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4966481u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4966487u,4966482u);r4=p;pc=t;goto out;}
L4bc857:steps+=3;
r0=LD(u32,4,(392u+r6),4966487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966493u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4966499u,4966494u);r4=p;pc=t;goto out;}
L4bc863:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bc866:steps+=6;
r1=r6;
ST(u32,4,(392u+r6),r3,4966504u);
ST(u32,4,(396u+r6),r3,4966510u);
ST(u32,4,(400u+r6),r3,4966516u);
ST(u32,4,(24u+r4),4294967295u,4966522u);
{u32 t=4978768u,p=r4-4;ST(u32,4,p,4966535u,4966530u);r4=p;pc=t;goto out;}
L4bc887:steps+=8;
r1=LD(u32,4,(16u+r4),4966535u);
ST(u32,4,(0u+X->fs),r1,4966539u);
{u32 x=LD(u32,4,r4,4966546u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4966547u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4966548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4966549u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4966553u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966560u:goto L4bc8a0;
case 4966574u:goto L4bc8ae;
case 4966591u:goto L4bc8bf;
case 4966608u:goto L4bc8d0;
default:goto out_flags;}
L4bc8a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966561u);r4=p;}
r7=LD(u32,4,(12u+r4),4966562u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966566u);r4=p;}
r6=r1;
{u32 t=5298048u,p=r4-4;ST(u32,4,p,4966574u,4966569u);r4=p;pc=t;goto out;}
L4bc8ae:steps+=5;
r1=LD(u32,4,(440u+r6),4966574u);
r0=LD(u32,4,(0u+r1),4966580u);
r2=LD(u32,4,(284u+r0),4966582u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966588u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4966591u,4966589u);r4=p;pc=t;goto out;}
L4bc8bf:steps+=5;
r1=LD(u32,4,(444u+r6),4966591u);
r0=LD(u32,4,(0u+r1),4966597u);
r2=LD(u32,4,(284u+r0),4966599u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966605u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4966608u,4966606u);r4=p;pc=t;goto out;}
L4bc8d0:steps+=3;
{u32 x=LD(u32,4,r4,4966608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4966609u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4966610u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966624u:goto L4bc8e0;
case 4966636u:goto L4bc8ec;
case 4966655u:goto L4bc8ff;
case 4966659u:goto L4bc903;
case 4966664u:goto L4bc908;
case 4966682u:goto L4bc91a;
case 4966692u:goto L4bc924;
case 4966719u:goto L4bc93f;
case 4966727u:goto L4bc947;
case 4966745u:goto L4bc959;
case 4966770u:goto L4bc972;
case 4966774u:goto L4bc976;
case 4966780u:goto L4bc97c;
default:goto out_flags;}
L4bc8e0:steps+=5;
r0=LD(u32,4,(4u+r4),4966624u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966631u);r4=p;}
r6=r1;
if(!zf)goto L4bc903;
L4bc8ec:steps+=7;
r1=LD(u32,4,(4u+r6),4966636u);
r0=LD(u32,4,(0u+r1),4966639u);
r2=LD(u32,4,(180u+r6),4966641u);
r0=LD(u32,4,(4u+r0),4966647u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4966650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4966652u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4966655u,4966653u);r4=p;pc=t;goto out;}
L4bc8ff:steps+=2;
{u32 x=LD(u32,4,r4,4966655u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4966656u);r4+=8;goto out;}
L4bc903:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bc976;
L4bc908:steps+=7;
r1=LD(u32,4,(4u+r6),4966664u);
r2=LD(u32,4,(0u+r1),4966667u);
r2=LD(u32,4,(4u+r2),4966669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966672u);r4=p;}
r0=LD(u32,4,(180u+r6),4966673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966679u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4966682u,4966680u);r4=p;pc=t;goto out;}
L4bc91a:steps+=3;
r0=LD(u32,4,(256u+r6),4966682u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bc93f;
L4bc924:steps+=9;
r1=LD(u32,4,(260u+r6),4966692u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4966705u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4966705u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bc93f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(300u+r6),4966719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bc97c;
L4bc947:steps+=5;
r1=LD(u32,4,(304u+r6),4966727u);
r0=LD(u32,4,(0u+r1),4966733u);
r2=LD(u32,4,(148u+r0),4966735u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4966741u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4966745u,4966743u);r4=p;pc=t;goto out;}
L4bc959:steps+=7;
r1=LD(u32,4,(304u+r6),4966745u);
r0=LD(u32,4,(0u+r1),4966751u);
r2=LD(u32,4,(136u+r0),4966753u);
{u32 x=r6,y=(312u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966765u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4966766u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4966770u,4966768u);r4=p;pc=t;goto out;}
L4bc972:steps+=2;
{u32 x=LD(u32,4,r4,4966770u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4966771u);r4+=8;goto out;}
L4bc976:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966774u);r4=p;}
{u32 t=4979680u,p=r4-4;ST(u32,4,p,4966780u,4966775u);r4=p;pc=t;goto out;}
L4bc97c:steps+=2;
{u32 x=LD(u32,4,r4,4966780u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4966781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bc980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4966784u:goto L4bc980;
case 4966854u:goto L4bc9c6;
case 4966859u:goto L4bc9cb;
case 4966867u:goto L4bc9d3;
case 4966872u:goto L4bc9d8;
case 4966886u:goto L4bc9e6;
case 4966912u:goto L4bca00;
case 4966926u:goto L4bca0e;
case 4966961u:goto L4bca31;
case 4966971u:goto L4bca3b;
case 4967002u:goto L4bca5a;
case 4967007u:goto L4bca5f;
case 4967030u:goto L4bca76;
case 4967038u:goto L4bca7e;
case 4967044u:goto L4bca84;
case 4967056u:goto L4bca90;
case 4967060u:goto L4bca94;
case 4967070u:goto L4bca9e;
case 4967101u:goto L4bcabd;
case 4967106u:goto L4bcac2;
case 4967124u:goto L4bcad4;
case 4967126u:goto L4bcad6;
case 4967137u:goto L4bcae1;
case 4967151u:goto L4bcaef;
case 4967156u:goto L4bcaf4;
case 4967168u:goto L4bcb00;
case 4967173u:goto L4bcb05;
case 4967209u:goto L4bcb29;
case 4967224u:goto L4bcb38;
case 4967232u:goto L4bcb40;
case 4967265u:goto L4bcb61;
case 4967280u:goto L4bcb70;
case 4967288u:goto L4bcb78;
case 4967294u:goto L4bcb7e;
case 4967304u:goto L4bcb88;
case 4967308u:goto L4bcb8c;
case 4967310u:goto L4bcb8e;
case 4967317u:goto L4bcb95;
case 4967323u:goto L4bcb9b;
case 4967327u:goto L4bcb9f;
case 4967335u:goto L4bcba7;
case 4967342u:goto L4bcbae;
case 4967352u:goto L4bcbb8;
case 4967365u:goto L4bcbc5;
case 4967369u:goto L4bcbc9;
case 4967400u:goto L4bcbe8;
case 4967405u:goto L4bcbed;
case 4967409u:goto L4bcbf1;
case 4967430u:goto L4bcc06;
case 4967434u:goto L4bcc0a;
case 4967451u:goto L4bcc1b;
case 4967461u:goto L4bcc25;
case 4967488u:goto L4bcc40;
case 4967500u:goto L4bcc4c;
case 4967506u:goto L4bcc52;
case 4967534u:goto L4bcc6e;
case 4967557u:goto L4bcc85;
case 4967562u:goto L4bcc8a;
case 4967565u:goto L4bcc8d;
case 4967578u:goto L4bcc9a;
case 4967585u:goto L4bcca1;
case 4967594u:goto L4bccaa;
case 4967617u:goto L4bccc1;
case 4967622u:goto L4bccc6;
case 4967646u:goto L4bccde;
case 4967653u:goto L4bcce5;
case 4967666u:goto L4bccf2;
case 4967671u:goto L4bccf7;
case 4967694u:goto L4bcd0e;
case 4967704u:goto L4bcd18;
case 4967712u:goto L4bcd20;
case 4967715u:goto L4bcd23;
case 4967720u:goto L4bcd28;
case 4967729u:goto L4bcd31;
case 4967732u:goto L4bcd34;
case 4967755u:goto L4bcd4b;
case 4967759u:goto L4bcd4f;
case 4967765u:goto L4bcd55;
case 4967768u:goto L4bcd58;
default:goto out_flags;}
L4bc980:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4966784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4966790u);r4=p;}
{u32 x=7116264u,p=r4-4;ST(u32,4,p,x,4966792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4966797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966803u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966807u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4966808u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4966810u);r4=p;}
r0=LD(u32,4,(7721152u),4966811u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966818u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4966823u);
r7=r1;
r3=LD(u32,4,(352u+r7),4966831u);
r6=LD(u32,4,(164u+r3),4966837u);
{u32 x=r3,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r3),4966849u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bc9cb;
L4bc9c6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4966859u,4966854u);r4=p;pc=t;goto out;}
L4bc9cb:steps+=3;
r5=LD(u32,4,(4u+r3),4966859u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),4966862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bc9d8;
L4bc9d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4966872u,4966867u);r4=p;pc=t;goto out;}
L4bc9d8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4966872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4966874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4966875u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4966880u);r4=p;}
{u32 t=4213840u,p=r4-4;ST(u32,4,p,4966886u,4966881u);r4=p;pc=t;goto out;}
L4bc9e6:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,4966888u);
ST(u32,4,(36u+r4),r6,4966892u);
ST(u32,4,(40u+r4),r6,4966896u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r6,4966902u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L4bca00:steps+=3;
r0=LD(u32,4,(392u+r7),4966912u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcae1;
L4bca0e:steps+=11;
r1=LD(u32,4,(396u+r7),4966926u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4966939u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4966939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcae1;
L4bca31:steps+=3;
r0=LD(u32,4,(392u+r7),4966961u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bca5a;
L4bca3b:steps+=11;
r1=LD(u32,4,(396u+r7),4966971u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4966984u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4966984u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bca5f;
L4bca5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4967007u,4967002u);r4=p;pc=t;goto out;}
L4bca5f:steps+=5;
r1=LD(u32,4,(392u+r7),4967007u);
r2=LD(u32,4,(424u+r7),4967013u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(428u+r7),4967021u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bca7e;
L4bca76:steps+=2;
r0=LD(u32,4,(408u+r7),4967030u);
goto L4bca84;
L4bca7e:steps+=1;
r0=(408u+r7);
L4bca84:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967044u);r4=p;}
r2=LD(u32,4,(20u+r1),4967045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4967050u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4967056u,4967051u);r4=p;pc=t;goto out;}
L4bca90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcad6;
L4bca94:steps+=3;
r0=LD(u32,4,(392u+r7),4967060u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcabd;
L4bca9e:steps+=11;
r1=LD(u32,4,(396u+r7),4967070u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4967083u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4967083u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bcac2;
L4bcabd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4967106u,4967101u);r4=p;pc=t;goto out;}
L4bcac2:steps+=5;
r0=LD(u32,4,(392u+r7),4967106u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967114u);r4=p;}
r6=(32u+r4);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4967124u,4967119u);r4=p;pc=t;goto out;}
L4bcad4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4bcad6:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4966912u;goto out_flags;}goto L4bca00;}
L4bcae1:steps+=5;
r0=LD(u32,4,(36u+r4),4967137u);
r6=LD(u32,4,(32u+r4),4967141u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L4bcb05;
L4bcaef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4967156u,4967151u);r4=p;pc=t;goto out;}
L4bcaf4:steps+=4;
r0=LD(u32,4,(36u+r4),4967156u);
r6=LD(u32,4,(32u+r4),4967160u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bcb05;
L4bcb00:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4967173u,4967168u);r4=p;pc=t;goto out;}
L4bcb05:steps+=14;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4967182u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4967182u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=4900896u,p=r4-4;ST(u32,4,p,x,4967194u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967201u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4967202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4967203u);r4=p;}
{u32 t=4970432u,p=r4-4;ST(u32,4,p,4967209u,4967204u);r4=p;pc=t;goto out;}
L4bcb29:steps+=5;
r6=LD(u32,4,(48u+r4),4967209u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r3,4967218u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4bcb38:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcc1b;
L4bcb40:steps+=11;
r1=LD(u32,4,(36u+r4),4967232u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4967243u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4967243u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcc1b;
L4bcb61:steps+=3;
{u32 x=LD(u32,4,(428u+r7),4967265u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(424u+r7),4967272u);
if(cf)goto L4bcb78;
L4bcb70:steps+=2;
r2=LD(u32,4,(408u+r7),4967280u);
goto L4bcb7e;
L4bcb78:steps+=1;
r2=(408u+r7);
L4bcb7e:steps+=4;
r3=LD(u32,4,(20u+r6+(r5<<0)),4967294u);
r0=r3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcb88;
L4bcb88:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bcb8e;
L4bcb8c:steps+=1;
r1=r3;
L4bcb8e:steps+=2;
{u32 x=LD(u32,4,(24u+r6+(r5<<0)),4967310u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bcb9b;
L4bcb95:steps+=2;
r0=LD(u32,4,(4u+r6+(r5<<0)),4967317u);
goto L4bcb9f;
L4bcb9b:steps+=1;
r0=(4u+r6+(r5<<0));
L4bcb9f:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967329u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4967335u,4967330u);r4=p;pc=t;goto out;}
L4bcba7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bcbc5;
L4bcbae:steps+=3;
r0=LD(u32,4,(424u+r7),4967342u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bcbc5;
L4bcbb8:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcc0a;
L4bcbc5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcbe8;
L4bcbc9:steps+=11;
r1=LD(u32,4,(36u+r4),4967369u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4967380u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4967380u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4967394u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bcbf1;
L4bcbe8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4967405u,4967400u);r4=p;pc=t;goto out;}
L4bcbed:steps+=1;
r6=LD(u32,4,(32u+r4),4967405u);
L4bcbf1:steps+=7;
r1=LD(u32,4,(352u+r7),4967409u);
r0=LD(u32,4,(0u+r1),4967415u);
r2=LD(u32,4,(292u+r0),4967417u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4967423u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4967427u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4967430u,4967428u);r4=p;pc=t;goto out;}
L4bcc06:steps+=1;
r6=LD(u32,4,(32u+r4),4967430u);
L4bcc0a:steps+=4;
{u32 x=LD(u32,4,(20u+r4),4967434u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4967434u);}
r3=LD(u32,4,(20u+r4),4967439u);
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4967224u;goto out_flags;}goto L4bcb38;}
L4bcc1b:steps+=3;
r0=LD(u32,4,(392u+r7),4967451u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcc40;
L4bcc25:steps+=9;
r1=LD(u32,4,(396u+r7),4967461u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4967474u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4967474u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bcc40:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4967490u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4967494u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4967494u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4bcc52;
L4bcc4c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4967500u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4967500u;}LOAD_REGS;LOAD_FLAGS;
L4bcc52:steps+=6;
r0=LD(u32,4,(340u+r7),4967506u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4967512u;if(X->exec(X->cpu,5,66116726554792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4967512u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(340u+r7),4967518u);
r2=LD(u32,4,(0u+r1),4967524u);
r0=LD(u32,4,(356u+r2),4967526u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4967534u,4967532u);r4=p;pc=t;goto out;}
L4bcc6e:steps+=5;
{u32 x=LD(u32,4,(428u+r7),4967534u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(424u+r7),4967541u);
r3=(404u+r7);
r0=r6;
if(cf)goto L4bcc8a;
L4bcc85:steps+=2;
r0=LD(u32,4,(4u+r3),4967557u);
goto L4bcc8d;
L4bcc8a:steps+=1;
r0=(4u+r3);
L4bcc8d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4967565u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4967567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967572u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4967578u,4967573u);r4=p;pc=t;goto out;}
L4bcc9a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bccaa;
L4bcca1:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcd0e;
L4bccaa:steps+=5;
r6=LD(u32,4,(352u+r7),4967594u);
r5=LD(u32,4,(160u+r6),4967600u);
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r6),4967612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bccc6;
L4bccc1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4967622u,4967617u);r4=p;pc=t;goto out;}
L4bccc6:steps+=8;
r0=LD(u32,4,(352u+r7),4967622u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4967628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4967629u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4967630u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967635u);r4=p;}
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4213648u,p=r4-4;ST(u32,4,p,4967646u,4967641u);r4=p;pc=t;goto out;}
L4bccde:steps+=3;
r0=LD(u32,4,(96u+r7),4967646u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bccf2;
L4bcce5:steps+=5;
r1=LD(u32,4,(100u+r7),4967653u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bccf7;
L4bccf2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4967671u,4967666u);r4=p;pc=t;goto out;}
L4bccf7:steps+=5;
r3=LD(u32,4,(96u+r7),4967671u);
r6=LD(u32,4,(352u+r7),4967674u);
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(172u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4969360u,p=r4-4;ST(u32,4,p,4967694u,4967689u);r4=p;pc=t;goto out;}
L4bcd0e:steps+=4;
r6=LD(u32,4,(32u+r4),4967694u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcd58;
L4bcd18:steps+=3;
r7=LD(u32,4,(36u+r4),4967704u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcd4f;
L4bcd20:steps+=1;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4bcd23:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4967715u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bcd34;
L4bcd28:steps+=3;
r2=LD(u32,4,(4294967276u+r6),4967720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967723u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4967729u,4967724u);r4=p;pc=t;goto out;}
L4bcd31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bcd34:steps+=7;
ST(u32,4,(0u+r6),15u,4967732u);
ST(u32,4,(4294967292u+r6),r3,4967738u);
ST(u8,1,(4294967276u+r6),0u,4967741u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967272u+r6);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4967715u;goto out_flags;}goto L4bcd23;}
L4bcd4b:steps+=1;
r6=LD(u32,4,(32u+r4),4967755u);
L4bcd4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4967759u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4967765u,4967760u);r4=p;pc=t;goto out;}
L4bcd55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bcd58:steps+=10;
r1=LD(u32,4,(48u+r4),4967768u);
ST(u32,4,(0u+X->fs),r1,4967772u);
{u32 x=LD(u32,4,r4,4967779u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4967780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4967781u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4967782u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4967783u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4967786u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4967787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bcd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4967792u:goto L4bcd70;
case 4967825u:goto L4bcd91;
case 4967866u:goto L4bcdba;
case 4967871u:goto L4bcdbf;
case 4967875u:goto L4bcdc3;
case 4967894u:goto L4bcdd6;
case 4967902u:goto L4bcdde;
case 4967965u:goto L4bce1d;
case 4968014u:goto L4bce4e;
default:goto out_flags;}
L4bcd70:steps+=15;
r0=LD(u32,4,(16u+r4),4967792u);
r2=LD(u32,4,(8u+r4),4967796u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4967800u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4967801u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4967802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4967803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967804u);r4=p;}
r0=LD(u32,4,(24u+r4),4967805u);
r6=r1;
r1=LD(u32,4,(32u+r4),4967811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967815u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967817u);r4=p;}
r1=r6;
{u32 t=4979056u,p=r4-4;ST(u32,4,p,4967825u,4967820u);r4=p;pc=t;goto out;}
L4bcd91:steps+=12;
r0=LD(u32,4,(56u+r6),4967825u);
{u32 x=r0,y=(LD(u32,4,(292u+r6),4967828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r6),4967834u);
{u32 x=r0,y=(LD(u32,4,(284u+r6),4967840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(288u+r1),4967854u);
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcdc3;
L4bcdba:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4967871u,4967866u);r4=p;pc=t;goto out;}
L4bcdbf:steps+=2;
r3=r0;
goto L4bcdde;
L4bcdc3:steps+=5;
r2=LD(u32,4,(440u+r6),4967875u);
r1=LD(u32,4,(172u+r2),4967881u);
r0=LD(u32,4,(0u+r1),4967887u);
r2=LD(u32,4,(16u+r0),4967889u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4967894u,4967892u);r4=p;pc=t;goto out;}
L4bcdd6:steps+=2;
r3=r0;
{u32 x=r3,y=(LD(u32,4,(384u+r6),4967896u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4bcdde:steps+=20;
r2=LD(u32,4,(52u+r6),4967902u);
r0=LD(u32,4,(440u+r6),4967905u);
r0=LD(u32,4,(0u+r0),4967911u);
r0=LD(u32,4,(160u+r0),4967913u);
r7=r3;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(296u+r6),4967927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4967933u);r4=p;}
{u32 x=r1,y=(LD(u32,4,(60u+r6),4967934u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4967937u);r4=p;}
r1=(4294967289u+r1+(r2<<0));
r2=LD(u32,4,(284u+r6),4967942u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4967948u);r4=p;}
r1=LD(u32,4,(48u+r6),4967949u);
r2=(16u+r2+(r1<<0));
r1=LD(u32,4,(440u+r6),4967956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4967962u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4967965u,4967963u);r4=p;pc=t;goto out;}
L4bce1d:steps+=15;
{u32 x=r7,y=(LD(u32,4,(296u+r6),4967965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(52u+r6),4967971u);
{u32 x=r7,y=(LD(u32,4,(60u+r6),4967974u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(444u+r6),4967977u);
r2=LD(u32,4,(0u+r1),4967983u);
r2=LD(u32,4,(160u+r2),4967985u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4967991u);r4=p;}
r0=(4294967289u+r7+(r0<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4967996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4967997u);r4=p;}
r0=LD(u32,4,(284u+r6),4967998u);
{u32 x=r0,y=(LD(u32,4,(48u+r6),4968004u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(32u+r0+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968011u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4968014u,4968012u);r4=p;pc=t;goto out;}
L4bce4e:steps+=5;
{u32 x=LD(u32,4,r4,4968014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4968016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4968017u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4968018u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968032u:goto L4bce60;
case 4968053u:goto L4bce75;
case 4968058u:goto L4bce7a;
case 4968062u:goto L4bce7e;
case 4968081u:goto L4bce91;
case 4968089u:goto L4bce99;
case 4968101u:goto L4bcea5;
case 4968115u:goto L4bceb3;
case 4968124u:goto L4bcebc;
case 4968143u:goto L4bcecf;
case 4968155u:goto L4bcedb;
default:goto out_flags;}
L4bce60:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968033u);r4=p;}
r6=r1;
r0=LD(u32,4,(148u+r6),4968036u);
r0=LD(u32,4,(288u+r0),4968042u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968050u);r4=p;}
if(zf)goto L4bce7e;
L4bce75:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4968058u,4968053u);r4=p;pc=t;goto out;}
L4bce7a:steps+=2;
r7=r0;
goto L4bce99;
L4bce7e:steps+=5;
r1=LD(u32,4,(148u+r6),4968062u);
r1=LD(u32,4,(172u+r1),4968068u);
r2=LD(u32,4,(0u+r1),4968074u);
r0=LD(u32,4,(16u+r2),4968076u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4968081u,4968079u);r4=p;pc=t;goto out;}
L4bce91:steps+=2;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(384u+r6),4968083u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bce99:steps+=4;
r1=LD(u32,4,(16u+r4),4968089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968093u);r4=p;}
r1=r6;
{u32 t=5298576u,p=r4-4;ST(u32,4,p,4968101u,4968096u);r4=p;pc=t;goto out;}
L4bcea5:steps+=5;
r2=LD(u32,4,(0u+r6),4968101u);
r3=r0;
r0=LD(u32,4,(304u+r2),4968105u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4968115u,4968113u);r4=p;pc=t;goto out;}
L4bceb3:steps+=2;
{u32 x=LD(u32,4,(352u+r6),4968115u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bcedb;
L4bcebc:steps+=5;
r1=LD(u32,4,(352u+r6),4968124u);
r1=LD(u32,4,(144u+r1),4968130u);
r2=LD(u32,4,(0u+r1),4968136u);
r0=LD(u32,4,(16u+r2),4968138u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4968143u,4968141u);r4=p;pc=t;goto out;}
L4bcecf:steps+=6;
r0=(50u+r3+(r0<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4968149u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968150u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4968151u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4968152u);r4+=8;goto out;}
L4bcedb:steps+=5;
r0=(0u+r7+(r3<<0));
{u32 x=LD(u32,4,r4,4968158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4968160u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4968161u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bcef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968176u:goto L4bcef0;
case 4968190u:goto L4bcefe;
case 4968206u:goto L4bcf0e;
case 4968222u:goto L4bcf1e;
default:goto out_flags;}
L4bcef0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968176u);r4=p;}
r6=LD(u32,4,(8u+r4),4968177u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968182u);r4=p;}
r7=r1;
{u32 t=4979488u,p=r4-4;ST(u32,4,p,4968190u,4968185u);r4=p;pc=t;goto out;}
L4bcefe:steps+=6;
r1=LD(u32,4,(440u+r7),4968190u);
r0=LD(u32,4,(0u+r6),4968196u);
r2=LD(u32,4,(12u+r0),4968198u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968201u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4968206u,4968204u);r4=p;pc=t;goto out;}
L4bcf0e:steps+=6;
r1=LD(u32,4,(444u+r7),4968206u);
r0=LD(u32,4,(0u+r6),4968212u);
r2=LD(u32,4,(12u+r0),4968214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968217u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4968222u,4968220u);r4=p;pc=t;goto out;}
L4bcf1e:steps+=3;
{u32 x=LD(u32,4,r4,4968222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968223u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4968224u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bcf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968240u:goto L4bcf30;
case 4968254u:goto L4bcf3e;
case 4968270u:goto L4bcf4e;
case 4968286u:goto L4bcf5e;
case 4968302u:goto L4bcf6e;
case 4968318u:goto L4bcf7e;
default:goto out_flags;}
L4bcf30:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968240u);r4=p;}
r6=LD(u32,4,(8u+r4),4968241u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968246u);r4=p;}
r7=r1;
{u32 t=5299840u,p=r4-4;ST(u32,4,p,4968254u,4968249u);r4=p;pc=t;goto out;}
L4bcf3e:steps+=6;
r1=LD(u32,4,(352u+r7),4968254u);
r0=LD(u32,4,(0u+r6),4968260u);
r2=LD(u32,4,(16u+r0),4968262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968265u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4968270u,4968268u);r4=p;pc=t;goto out;}
L4bcf4e:steps+=6;
r1=LD(u32,4,(340u+r7),4968270u);
r0=LD(u32,4,(0u+r6),4968276u);
r2=LD(u32,4,(16u+r0),4968278u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968281u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4968286u,4968284u);r4=p;pc=t;goto out;}
L4bcf5e:steps+=6;
r1=LD(u32,4,(440u+r7),4968286u);
r0=LD(u32,4,(0u+r6),4968292u);
r2=LD(u32,4,(16u+r0),4968294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968297u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4968302u,4968300u);r4=p;pc=t;goto out;}
L4bcf6e:steps+=6;
r1=LD(u32,4,(444u+r7),4968302u);
r0=LD(u32,4,(0u+r6),4968308u);
r2=LD(u32,4,(16u+r0),4968310u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968313u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4968318u,4968316u);r4=p;pc=t;goto out;}
L4bcf7e:steps+=3;
{u32 x=LD(u32,4,r4,4968318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968319u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4968320u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bcf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968336u:goto L4bcf90;
case 4968384u:goto L4bcfc0;
case 4968404u:goto L4bcfd4;
case 4968439u:goto L4bcff7;
case 4968449u:goto L4bd001;
case 4968480u:goto L4bd020;
case 4968485u:goto L4bd025;
case 4968504u:goto L4bd038;
case 4968508u:goto L4bd03c;
case 4968525u:goto L4bd04d;
case 4968529u:goto L4bd051;
case 4968540u:goto L4bd05c;
case 4968545u:goto L4bd061;
case 4968565u:goto L4bd075;
case 4968582u:goto L4bd086;
case 4968589u:goto L4bd08d;
case 4968599u:goto L4bd097;
case 4968602u:goto L4bd09a;
default:goto out_flags;}
L4bcf90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4968336u);r4=p;}
{u32 x=7068056u,p=r4-4;ST(u32,4,p,x,4968338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4968343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968349u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968350u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4968351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968353u);r4=p;}
r0=LD(u32,4,(7721152u),4968354u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968361u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4968366u);
r5=LD(u32,4,(36u+r4),4968372u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4968378u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bcfc0:steps+=4;
r6=LD(u32,4,(352u+r5),4968384u);
r0=LD(u32,4,(160u+r6),4968390u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd086;
L4bcfd4:steps+=11;
r1=LD(u32,4,(164u+r6),4968404u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4968417u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4968417u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd086;
L4bcff7:steps+=3;
r0=LD(u32,4,(160u+r6),4968439u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd020;
L4bd001:steps+=11;
r1=LD(u32,4,(164u+r6),4968449u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4968462u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4968462u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bd025;
L4bd020:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4968485u,4968480u);r4=p;pc=t;goto out;}
L4bd025:steps+=5;
r1=LD(u32,4,(160u+r6),4968485u);
r0=LD(u32,4,(44u+r4),4968491u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(64u+r4),4968497u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd03c;
L4bd038:steps+=1;
r0=(44u+r4);
L4bd03c:steps+=7;
r2=LD(u32,4,(60u+r4),4968508u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4968512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968513u);r4=p;}
r0=LD(u32,4,(20u+r1),4968514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968517u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4968518u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4968525u,4968520u);r4=p;pc=t;goto out;}
L4bd04d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd05c;
L4bd051:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4968384u;goto out_flags;}goto L4bcfc0;}
L4bd05c:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd086;
L4bd061:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4968545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4968547u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968553u);r4=p;}
r1=(356u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4968565u,4968560u);r4=p;pc=t;goto out;}
L4bd075:steps+=5;
r1=LD(u32,4,(352u+r5),4968565u);
r2=LD(u32,4,(0u+r1),4968571u);
r0=LD(u32,4,(332u+r2),4968573u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968579u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4968582u,4968580u);r4=p;pc=t;goto out;}
L4bd086:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4968582u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4bd09a;
L4bd08d:steps+=3;
r1=LD(u32,4,(44u+r4),4968589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4968599u,4968594u);r4=p;pc=t;goto out;}
L4bd097:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bd09a:steps+=9;
r1=LD(u32,4,(20u+r4),4968602u);
ST(u32,4,(0u+X->fs),r1,4968606u);
{u32 x=LD(u32,4,r4,4968613u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4968614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4968616u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4968617u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4968621u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968624u:goto L4bd0b0;
case 4968647u:goto L4bd0c7;
case 4968672u:goto L4bd0e0;
case 4968681u:goto L4bd0e9;
case 4968683u:goto L4bd0eb;
case 4968718u:goto L4bd10e;
case 4968736u:goto L4bd120;
case 4968752u:goto L4bd130;
case 4968760u:goto L4bd138;
case 4968771u:goto L4bd143;
case 4968783u:goto L4bd14f;
case 4968793u:goto L4bd159;
case 4968808u:goto L4bd168;
default:goto out_flags;}
L4bd0b0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968627u);r4=p;}
r3=LD(u32,4,(16u+r4),4968628u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4968632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968633u);r4=p;}
r7=LD(u32,4,(28u+r4),4968634u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968639u);r4=p;}
r5=r1;
{u32 t=5297904u,p=r4-4;ST(u32,4,p,4968647u,4968642u);r4=p;pc=t;goto out;}
L4bd0c7:steps+=6;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(440u+r5),4968650u);
r1=LD(u32,4,(444u+r5),4968656u);
ST(u32,4,(12u+r4),r0,4968662u);
ST(u32,4,(16u+r4),r1,4968666u);
if(zf)goto L4bd0eb;
L4bd0e0:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd168;
L4bd0e9:steps+=1;
goto L4bd10e;
L4bd0eb:steps+=8;
r2=LD(u32,4,(0u+r7),4968683u);
ST(u32,4,(448u+r5),r2,4968685u);
r0=LD(u32,4,(4u+r7),4968691u);
ST(u32,4,(452u+r5),r0,4968694u);
r1=LD(u32,4,(8u+r7),4968700u);
ST(u32,4,(456u+r5),r1,4968703u);
r2=LD(u32,4,(12u+r7),4968709u);
ST(u32,4,(460u+r5),r2,4968712u);
L4bd10e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968720u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=r0;
goto L4bd120;
L4bd120:steps+=6;
r1=LD(u32,4,(16u+r4+(r6<<2)),4968736u);
r2=LD(u32,4,(0u+r1),4968740u);
r0=LD(u32,4,(136u+r2),4968742u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968748u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968749u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4968752u,4968750u);r4=p;pc=t;goto out;}
L4bd130:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4968736u;goto out_flags;}goto L4bd120;}
L4bd138:steps+=4;
r1=LD(u32,4,(148u+r5),4968760u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4968768u);r4+=4;r6=x;}
if(zf)goto L4bd14f;
L4bd143:steps+=5;
r2=LD(u32,4,(0u+r1),4968771u);
r0=LD(u32,4,(136u+r2),4968773u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968779u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968780u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4968783u,4968781u);r4=p;pc=t;goto out;}
L4bd14f:steps+=3;
r5=LD(u32,4,(152u+r5),4968783u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd168;
L4bd159:steps+=6;
r2=LD(u32,4,(0u+r5),4968793u);
r0=LD(u32,4,(136u+r2),4968796u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4968802u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4968803u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4968808u,4968806u);r4=p;pc=t;goto out;}
L4bd168:steps+=5;
{u32 x=LD(u32,4,r4,4968808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4968809u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4968810u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4968814u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968832u:goto L4bd180;
case 4968841u:goto L4bd189;
case 4968846u:goto L4bd18e;
default:goto out_flags;}
L4bd180:steps+=2;
{u32 x=LD(u8,1,(432u+r1),4968832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd18e;
L4bd189:steps+=1;
{pc=5300368u;goto out_flags;}
L4bd18e:steps+=1;
{pc=LD(u32,4,r4,4968846u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968864u:goto L4bd1a0;
case 4968889u:goto L4bd1b9;
case 4968899u:goto L4bd1c3;
case 4968912u:goto L4bd1d0;
case 4968917u:goto L4bd1d5;
case 4968924u:goto L4bd1dc;
default:goto out_flags;}
L4bd1a0:steps+=10;
r0=LD(u32,4,(12u+r4),4968864u);
r2=LD(u32,4,(4u+r4),4968868u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968872u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r4),4968875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4968880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4968881u);r4=p;}
r1=r6;
{u32 t=5264176u,p=r4-4;ST(u32,4,p,4968889u,4968884u);r4=p;pc=t;goto out;}
L4bd1b9:steps+=3;
{u32 x=LD(u8,1,(432u+r6),4968889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4968896u);r4+=4;r6=x;}
if(!zf)goto L4bd1dc;
L4bd1c3:steps+=3;
r1=LD(u32,4,(7893360u),4968899u);
r0=r1;
{u32 t=5611248u,p=r4-4;ST(u32,4,p,4968912u,4968907u);r4=p;pc=t;goto out;}
L4bd1d0:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd1dc;
L4bd1d5:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4968917u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4968924u,4968919u);r4=p;pc=t;goto out;}
L4bd1dc:steps+=1;
{pc=LD(u32,4,r4,4968924u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4968928u:goto L4bd1e0;
case 4968948u:goto L4bd1f4;
case 4968972u:goto L4bd20c;
case 4968984u:goto L4bd218;
case 4968994u:goto L4bd222;
case 4969006u:goto L4bd22e;
case 4969013u:goto L4bd235;
case 4969037u:goto L4bd24d;
case 4969051u:goto L4bd25b;
case 4969063u:goto L4bd267;
case 4969131u:goto L4bd2ab;
case 4969133u:goto L4bd2ad;
case 4969145u:goto L4bd2b9;
case 4969170u:goto L4bd2d2;
case 4969188u:goto L4bd2e4;
case 4969209u:goto L4bd2f9;
case 4969216u:goto L4bd300;
case 4969237u:goto L4bd315;
default:goto out_flags;}
L4bd1e0:steps+=6;
r0=LD(u32,4,(392u+r7),4968928u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4968939u);r4=p;}
r6=(388u+r7);
if(zf)goto L4bd20c;
L4bd1f4:steps+=9;
r1=LD(u32,4,(8u+r6),4968948u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4968958u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4968958u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bd20c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(436u+r7),4968972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd315;
L4bd218:steps+=3;
r0=LD(u32,4,(28u+r4),4968984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4968988u);r4=p;}
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4968994u,4968989u);r4=p;pc=t;goto out;}
L4bd222:steps+=4;
r2=LD(u32,4,(0u+r7),4968994u);
r0=LD(u32,4,(304u+r2),4968996u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4969006u,4969004u);r4=p;pc=t;goto out;}
L4bd22e:steps+=3;
r0=LD(u32,4,(4u+r6),4969006u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd24d;
L4bd235:steps+=9;
r6=LD(u32,4,(8u+r6),4969013u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4969023u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4969023u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4bd24d:steps+=3;
{u32 x=r0,y=(LD(u32,4,(436u+r7),4969037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(440u+r7),4969043u);
if(cf)goto L4bd2ad;
L4bd25b:steps+=4;
r2=LD(u32,4,(0u+r1),4969051u);
r0=LD(u32,4,(148u+r2),4969053u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4969059u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4969063u,4969061u);r4=p;pc=t;goto out;}
L4bd267:steps+=18;
r0=LD(u32,4,(456u+r7),4969063u);
r2=LD(u32,4,(452u+r7),4969069u);
r1=LD(u32,4,(448u+r7),4969075u);
ST(u32,4,(16u+r4),r0,4969081u);
r0=LD(u32,4,(460u+r7),4969085u);
ST(u32,4,(12u+r4),r2,4969091u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(8u+r4),r1,4969100u);
r1=LD(u32,4,(440u+r7),4969104u);
ST(u32,4,(20u+r4),r0,4969110u);
r2=LD(u32,4,(0u+r1),4969114u);
r2=LD(u32,4,(136u+r2),4969116u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969126u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4969127u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4969131u,4969129u);r4=p;pc=t;goto out;}
L4bd2ab:steps+=1;
goto L4bd2d2;
L4bd2ad:steps+=4;
r0=LD(u32,4,(0u+r1),4969133u);
r2=LD(u32,4,(148u+r0),4969135u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4969141u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4969145u,4969143u);r4=p;pc=t;goto out;}
L4bd2b9:steps+=7;
r1=LD(u32,4,(440u+r7),4969145u);
r0=LD(u32,4,(0u+r1),4969151u);
r0=LD(u32,4,(136u+r0),4969153u);
r2=(448u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4969165u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4969166u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4969170u,4969168u);r4=p;pc=t;goto out;}
L4bd2d2:steps+=4;
r1=LD(u32,4,(340u+r7),4969170u);
{u32 x=LD(u8,1,(84u+r1),4969176u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(352u+r7),4969180u);
if(!zf)goto L4bd300;
L4bd2e4:steps+=8;
r0=LD(u32,4,(52u+r1),4969188u);
r2=LD(u32,4,(0u+r1),4969191u);
r2=LD(u32,4,(164u+r2),4969193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969199u);r4=p;}
r0=LD(u32,4,(48u+r7),4969200u);
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969206u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4969209u,4969207u);r4=p;pc=t;goto out;}
L4bd2f9:steps+=3;
{u32 x=LD(u32,4,r4,4969209u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4969213u);r4+=8;goto out;}
L4bd300:steps+=8;
r2=LD(u32,4,(52u+r1),4969216u);
r0=LD(u32,4,(0u+r1),4969219u);
r0=LD(u32,4,(164u+r0),4969221u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4969227u);r4=p;}
r2=LD(u32,4,(48u+r7),4969228u);
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4969234u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4969237u,4969235u);r4=p;pc=t;goto out;}
L4bd315:steps+=3;
{u32 x=LD(u32,4,r4,4969237u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4969241u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4969248u:goto L4bd320;
case 4969273u:goto L4bd339;
case 4969278u:goto L4bd33e;
case 4969290u:goto L4bd34a;
case 4969295u:goto L4bd34f;
case 4969299u:goto L4bd353;
case 4969313u:goto L4bd361;
case 4969331u:goto L4bd373;
case 4969347u:goto L4bd383;
default:goto out_flags;}
L4bd320:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4969248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4969257u);r4=p;}
r3=(388u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969264u);r4=p;}
r7=LD(u32,4,(8u+r3),4969265u);
{u32 x=LD(u32,4,(4u+r3),4969268u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bd33e;
L4bd339:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4969278u,4969273u);r4=p;pc=t;goto out;}
L4bd33e:steps+=4;
r0=LD(u32,4,(4u+r3),4969278u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4969281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,4969284u);
if((cf|zf))goto L4bd353;
L4bd34a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4969295u,4969290u);r4=p;pc=t;goto out;}
L4bd34f:steps+=1;
r0=LD(u32,4,(8u+r4),4969295u);
L4bd353:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4969300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4969302u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969307u);r4=p;}
{u32 t=4213840u,p=r4-4;ST(u32,4,p,4969313u,4969308u);r4=p;pc=t;goto out;}
L4bd361:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4969313u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4969315u);r4=p;}
r1=(404u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4969331u,4969326u);r4=p;pc=t;goto out;}
L4bd373:steps+=4;
r1=LD(u32,4,(352u+r6),4969331u);
r2=LD(u32,4,(0u+r1),4969337u);
r0=LD(u32,4,(320u+r2),4969339u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4969347u,4969345u);r4=p;pc=t;goto out;}
L4bd383:steps+=5;
{u32 x=LD(u32,4,r4,4969347u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4969348u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4969351u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4969352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4969360u:goto L4bd390;
case 4969371u:goto L4bd39b;
case 4969375u:goto L4bd39f;
case 4969383u:goto L4bd3a7;
case 4969387u:goto L4bd3ab;
case 4969399u:goto L4bd3b7;
case 4969431u:goto L4bd3d7;
case 4969445u:goto L4bd3e5;
case 4969452u:goto L4bd3ec;
case 4969457u:goto L4bd3f1;
case 4969472u:goto L4bd400;
default:goto out_flags;}
L4bd390:steps+=5;
r1=LD(u32,4,(4u+r6),4969360u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969368u);r4=p;}
if(!zf)goto L4bd39f;
L4bd39b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4bd3a7;
L4bd39f:steps+=3;
r2=LD(u32,4,(8u+r6),4969375u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4bd3a7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd3e5;
L4bd3ab:steps+=5;
r0=LD(u32,4,(12u+r6),4969387u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd3e5;
L4bd3b7:steps+=10;
r7=LD(u32,4,(8u+r6),4969399u);
ST(u8,1,(8u+r4),0u,4969402u);
r0=LD(u32,4,(8u+r4),4969407u);
r1=LD(u32,4,(8u+r4),4969411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4969416u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4224304u,p=r4-4;ST(u32,4,p,4969431u,4969426u);r4=p;pc=t;goto out;}
L4bd3d7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4969437u);
{u32 x=LD(u32,4,r4,4969440u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4969444u);r4+=4;goto out;}
L4bd3e5:steps+=3;
r7=LD(u32,4,(8u+r6),4969445u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bd3f1;
L4bd3ec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4969457u,4969452u);r4=p;pc=t;goto out;}
L4bd3f1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4969458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4969459u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4969464u);r4=p;}
r0=r6;
{u32 t=4969488u,p=r4-4;ST(u32,4,p,4969472u,4969467u);r4=p;pc=t;goto out;}
L4bd400:steps+=3;
{u32 x=LD(u32,4,r4,4969472u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4969476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4969488u:goto L4bd410;
case 4969506u:goto L4bd422;
case 4969518u:goto L4bd42e;
case 4969522u:goto L4bd432;
case 4969526u:goto L4bd436;
case 4969531u:goto L4bd43b;
case 4969535u:goto L4bd43f;
case 4969539u:goto L4bd443;
case 4969544u:goto L4bd448;
case 4969553u:goto L4bd451;
case 4969576u:goto L4bd468;
case 4969584u:goto L4bd470;
case 4969589u:goto L4bd475;
case 4969603u:goto L4bd483;
case 4969608u:goto L4bd488;
case 4969613u:goto L4bd48d;
default:goto out_flags;}
L4bd410:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4969488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4969489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4969490u);r4=p;}
r5=LD(u32,4,(24u+r4),4969491u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4969495u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4969498u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969503u);r4=p;}
if(zf)goto L4bd42e;
L4bd422:steps+=5;
r0=LD(u32,4,(8u+r6),4969506u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4bd432;
L4bd42e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4bd451;
L4bd432:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bd43b;
L4bd436:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4969531u,4969526u);r4=p;pc=t;goto out;}
L4bd43b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd443;
L4bd43f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd448;
L4bd443:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4969544u,4969539u);r4=p;pc=t;goto out;}
L4bd448:steps+=3;
r7=LD(u32,4,(36u+r4),4969544u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L4bd451:steps+=8;
r2=LD(u32,4,(36u+r4),4969553u);
r0=LD(u32,4,(28u+r4),4969557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4969561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4969562u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969563u);r4=p;}
r1=1u;
r2=r6;
{u32 t=4969632u,p=r4-4;ST(u32,4,p,4969576u,4969571u);r4=p;pc=t;goto out;}
L4bd468:steps+=3;
r3=LD(u32,4,(4u+r6),4969576u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4969579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bd475;
L4bd470:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4969589u,4969584u);r4=p;pc=t;goto out;}
L4bd475:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4969594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4969597u);
if(!(cf|zf))goto L4bd488;
L4bd483:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4969603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd48d;
L4bd488:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4969613u,4969608u);r4=p;pc=t;goto out;}
L4bd48d:steps+=9;
r0=LD(u32,4,(24u+r4),4969613u);
ST(u32,4,(4u+r0),r7,4969617u);
{u32 x=LD(u32,4,r4,4969620u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4969621u);
{u32 x=LD(u32,4,r4,4969623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4969624u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4969625u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4969626u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4969627u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4969632u:goto L4bd4a0;
case 4969712u:goto L4bd4f0;
case 4969716u:goto L4bd4f4;
case 4969724u:goto L4bd4fc;
case 4969732u:goto L4bd504;
case 4969736u:goto L4bd508;
case 4969740u:goto L4bd50c;
case 4969748u:goto L4bd514;
case 4969759u:goto L4bd51f;
case 4969764u:goto L4bd524;
case 4969768u:goto L4bd528;
case 4969772u:goto L4bd52c;
case 4969780u:goto L4bd534;
case 4969790u:goto L4bd53e;
case 4969805u:goto L4bd54d;
case 4969809u:goto L4bd551;
case 4969811u:goto L4bd553;
case 4969815u:goto L4bd557;
case 4969819u:goto L4bd55b;
case 4969827u:goto L4bd563;
case 4969833u:goto L4bd569;
case 4969837u:goto L4bd56d;
case 4969841u:goto L4bd571;
case 4969849u:goto L4bd579;
case 4969851u:goto L4bd57b;
case 4969855u:goto L4bd57f;
case 4969862u:goto L4bd586;
case 4969867u:goto L4bd58b;
case 4969874u:goto L4bd592;
case 4969910u:goto L4bd5b6;
case 4969938u:goto L4bd5d2;
case 4969974u:goto L4bd5f6;
case 4969984u:goto L4bd600;
case 4969988u:goto L4bd604;
case 4969996u:goto L4bd60c;
case 4970002u:goto L4bd612;
case 4970008u:goto L4bd618;
case 4970011u:goto L4bd61b;
case 4970053u:goto L4bd645;
case 4970062u:goto L4bd64e;
case 4970065u:goto L4bd651;
case 4970074u:goto L4bd65a;
case 4970093u:goto L4bd66d;
case 4970110u:goto L4bd67e;
case 4970138u:goto L4bd69a;
case 4970154u:goto L4bd6aa;
case 4970173u:goto L4bd6bd;
case 4970188u:goto L4bd6cc;
case 4970195u:goto L4bd6d3;
case 4970203u:goto L4bd6db;
default:goto out_flags;}
L4bd4a0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4969632u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4969635u);r4=p;}
{u32 x=7097840u,p=r4-4;ST(u32,4,p,x,4969637u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4969642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969648u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4969652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4969653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4969654u);r4=p;}
r0=LD(u32,4,(7721152u),4969655u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969662u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4969666u);
ST(u32,4,(4294967280u+r5),r4,4969672u);
r0=LD(u32,4,(8u+r5),4969675u);
r6=r1;
r3=r2;
r1=LD(u32,4,(0u+r0),4969682u);
r2=LD(u32,4,(4u+r0),4969684u);
ST(u32,4,(4294967252u+r5),r1,4969687u);
r1=LD(u32,4,(8u+r0),4969690u);
ST(u32,4,(4294967256u+r5),r2,4969693u);
r2=LD(u32,4,(12u+r0),4969696u);
r0=LD(u32,4,(4u+r3),4969699u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r1,4969704u);
ST(u32,4,(4294967264u+r5),r2,4969707u);
if(!zf)goto L4bd4f4;
L4bd4f0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4bd4fc;
L4bd4f4:steps+=3;
r7=LD(u32,4,(12u+r3),4969716u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L4bd4fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd6db;
L4bd504:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd50c;
L4bd508:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bd514;
L4bd50c:steps+=3;
r1=LD(u32,4,(8u+r3),4969740u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4bd514:steps+=4;
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd524;
L4bd51f:steps+=1;
{u32 t=4970224u,p=r4-4;ST(u32,4,p,4969764u,4969759u);r4=p;pc=t;goto out;}
L4bd524:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd52c;
L4bd528:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bd534;
L4bd52c:steps+=3;
r1=LD(u32,4,(8u+r3),4969772u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4bd534:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd65a;
L4bd53e:steps+=6;
r1=r7;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd551;
L4bd54d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4bd553;
L4bd551:steps+=1;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bd553:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd55b;
L4bd557:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4bd563;
L4bd55b:steps+=3;
r1=LD(u32,4,(8u+r3),4969819u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4bd563:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd57b;
L4bd569:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd571;
L4bd56d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4bd579;
L4bd571:steps+=3;
r7=LD(u32,4,(8u+r3),4969841u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L4bd579:steps+=1;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4bd57b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4bd58b;
L4bd57f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4969855u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4969862u,4969857u);r4=p;pc=t;goto out;}
L4bd586:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4bd592;
L4bd58b:steps+=2;
r1=r7;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,4969874u,4969869u);r4=p;pc=t;goto out;}
L4bd592:steps+=11;
ST(u32,4,(4294967292u+r5),0u,4969874u);
r1=LD(u32,4,(4u+r3),4969881u);
ST(u32,4,(8u+r5),r0,4969884u);
r2=LD(u32,4,(8u+r5),4969887u);
ST(u8,1,(4294967272u+r5),0u,4969890u);
r0=LD(u32,4,(4294967272u+r5),4969894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4969897u);r4=p;}
r0=LD(u32,4,(8u+r5),4969898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4969901u);r4=p;}
r2=LD(u32,4,(16u+r5),4969902u);
{u32 t=4973088u,p=r4-4;ST(u32,4,p,4969910u,4969905u);r4=p;pc=t;goto out;}
L4bd5b6:steps+=10;
r2=LD(u32,4,(8u+r5),4969910u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4969916u);
r1=LD(u32,4,(4294967272u+r5),4969920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4969923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4969924u);r4=p;}
r2=(4294967252u+r5);
r1=r6;
ST(u32,4,(4294967268u+r5),r0,4969930u);
{u32 t=4224304u,p=r4-4;ST(u32,4,p,4969938u,4969933u);r4=p;pc=t;goto out;}
L4bd5d2:steps+=13;
r0=LD(u32,4,(4294967268u+r5),4969938u);
r2=LD(u32,4,(8u+r3),4969941u);
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4969954u);
r1=LD(u32,4,(4294967268u+r5),4969958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4969961u);r4=p;}
r1=LD(u32,4,(8u+r5),4969962u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4969965u);r4=p;}
r1=LD(u32,4,(16u+r5),4969966u);
{u32 t=4973088u,p=r4-4;ST(u32,4,p,4969974u,4969969u);r4=p;pc=t;goto out;}
L4bd5f6:steps+=4;
r1=LD(u32,4,(4u+r3),4969974u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd604;
L4bd600:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4bd60c;
L4bd604:steps+=3;
r0=LD(u32,4,(8u+r3),4969988u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4bd60c:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bd61b;
L4bd612:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970002u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4970008u,4970003u);r4=p;pc=t;goto out;}
L4bd618:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bd61b:steps+=17;
r0=LD(u32,4,(8u+r5),4970011u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r7,4970024u);
ST(u32,4,(8u+r3),r6,4970027u);
ST(u32,4,(4u+r3),r0,4970030u);
r1=LD(u32,4,(4294967284u+r5),4970033u);
ST(u32,4,(0u+X->fs),r1,4970036u);
{u32 x=LD(u32,4,r4,4970043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4970044u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4970045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4970046u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4970049u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4970050u);r4+=16;goto out;}
L4bd645:steps+=3;
r2=LD(u32,4,(8u+r5),4970053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4970056u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4970062u,4970057u);r4=p;pc=t;goto out;}
L4bd64e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bd651:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4970065u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4970067u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4970074u,4970069u);r4=p;pc=t;goto out;}
L4bd65a:steps+=8;
r7=LD(u32,4,(8u+r3),4970074u);
r1=LD(u32,4,(16u+r5),4970077u);
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L4bd6aa;
L4bd66d:steps+=7;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(8u+r5),r0,4970098u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970104u);r4=p;}
{u32 t=4927136u,p=r4-4;ST(u32,4,p,4970110u,4970105u);r4=p;pc=t;goto out;}
L4bd67e:steps+=8;
ST(u32,4,(4294967292u+r5),2u,4970110u);
r7=LD(u32,4,(8u+r3),4970117u);
r1=r7;
{u32 x=r1,y=(LD(u32,4,(16u+r5),4970122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(4294967252u+r5);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4214880u,p=r4-4;ST(u32,4,p,4970138u,4970133u);r4=p;pc=t;goto out;}
L4bd69a:steps+=6;
r0=LD(u32,4,(8u+r5),4970138u);
{u32 x=LD(u32,4,(8u+r3),4970141u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4970141u);}
r2=LD(u32,4,(8u+r3),4970144u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r5),4970149u);
goto L4bd6d3;
L4bd6aa:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r6;
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970163u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970164u);r4=p;}
ST(u32,4,(8u+r5),r0,4970165u);
{u32 t=4927136u,p=r4-4;ST(u32,4,p,4970173u,4970168u);r4=p;pc=t;goto out;}
L4bd6bd:steps+=5;
r1=r6;
r6=LD(u32,4,(16u+r5),4970175u);
r2=r7;
ST(u32,4,(8u+r3),r0,4970180u);
{u32 t=4927232u,p=r4-4;ST(u32,4,p,4970188u,4970183u);r4=p;pc=t;goto out;}
L4bd6cc:steps+=3;
r2=LD(u32,4,(8u+r5),4970188u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
L4bd6d3:steps+=2;
r1=(4294967252u+r5);
{u32 t=4927184u,p=r4-4;ST(u32,4,p,4970203u,4970198u);r4=p;pc=t;goto out;}
L4bd6db:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4970203u);
ST(u32,4,(0u+X->fs),r1,4970206u);
{u32 x=LD(u32,4,r4,4970213u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4970214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4970215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4970216u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4970219u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4970220u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970224u:goto L4bd6f0;
case 4970302u:goto L4bd73e;
case 4970324u:goto L4bd754;
case 4970347u:goto L4bd76b;
default:goto out_flags;}
L4bd6f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4970230u);r4=p;}
{u32 x=7097800u,p=r4-4;ST(u32,4,p,x,4970232u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4970237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970243u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4970247u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970254u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4970259u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4970265u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4970267u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4970276u);
ST(u32,4,(36u+r4),0u,4970284u);
ST(u8,1,(20u+r4),0u,4970292u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4970302u,4970297u);r4=p;pc=t;goto out;}
L4bd73e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970306u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4970311u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4970324u,4970319u);r4=p;pc=t;goto out;}
L4bd754:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4970324u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970333u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4970334u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4970347u,4970342u);r4=p;pc=t;goto out;}
L4bd76b:steps+=1;
X->fpc=4970347u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970352u:goto L4bd770;
case 4970367u:goto L4bd77f;
case 4970388u:goto L4bd794;
case 4970411u:goto L4bd7ab;
case 4970420u:goto L4bd7b4;
default:goto out_flags;}
L4bd770:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4970357u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4970357u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd7ab;
L4bd77f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970370u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4970375u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4970388u,4970383u);r4=p;pc=t;goto out;}
L4bd794:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4970388u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970397u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4970398u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4970411u,4970406u);r4=p;pc=t;goto out;}
L4bd7ab:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4970414u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4970420u,4970415u);r4=p;pc=t;goto out;}
L4bd7b4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4970426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970432u:goto L4bd7c0;
case 4970483u:goto L4bd7f3;
case 4970487u:goto L4bd7f7;
case 4970495u:goto L4bd7ff;
case 4970510u:goto L4bd80e;
case 4970589u:goto L4bd85d;
case 4970600u:goto L4bd868;
case 4970606u:goto L4bd86e;
case 4970617u:goto L4bd879;
case 4970621u:goto L4bd87d;
case 4970656u:goto L4bd8a0;
case 4970661u:goto L4bd8a5;
case 4970669u:goto L4bd8ad;
case 4970672u:goto L4bd8b0;
case 4970680u:goto L4bd8b8;
case 4970685u:goto L4bd8bd;
case 4970713u:goto L4bd8d9;
case 4970721u:goto L4bd8e1;
case 4970724u:goto L4bd8e4;
case 4970734u:goto L4bd8ee;
default:goto out_flags;}
L4bd7c0:steps+=19;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4970435u);r4=p;}
r3=LD(u32,4,(20u+r4),4970436u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970440u);r4=p;}
r5=LD(u32,4,(36u+r4),4970441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970446u);r4=p;}
r7=LD(u32,4,(36u+r4),4970447u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4970460u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4970460u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd8a0;
L4bd7f3:steps+=1;
r6=LD(u32,4,(40u+r4),4970483u);
L4bd7f7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd8b8;
L4bd7ff:steps+=6;
r0=(16u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970500u);r4=p;}
r2=r7;
r1=r3;
{u32 t=4970752u,p=r4-4;ST(u32,4,p,4970510u,4970505u);r4=p;pc=t;goto out;}
L4bd80e:steps+=33;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(28u+r4),4970528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4970537u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4970537u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),4970541u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4970562u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4970562u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(44u+r4),4970581u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970586u);r4=p;}
if(!(sf^of))goto L4bd86e;
L4bd85d:steps+=4;
r2=LD(u32,4,(24u+r4),4970589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4970593u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4970594u);r4=p;}
{u32 t=4970432u,p=r4-4;ST(u32,4,p,4970600u,4970595u);r4=p;pc=t;goto out;}
L4bd868:steps+=2;
r3=LD(u32,4,(36u+r4),4970600u);
goto L4bd87d;
L4bd86e:steps+=4;
r0=LD(u32,4,(28u+r4),4970606u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970611u);r4=p;}
{u32 t=4970432u,p=r4-4;ST(u32,4,p,4970617u,4970612u);r4=p;pc=t;goto out;}
L4bd879:steps+=1;
r7=LD(u32,4,(32u+r4),4970617u);
L4bd87d:steps+=12;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4970630u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4970630u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4970487u;goto out_flags;}goto L4bd7f7;}
L4bd8a0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd8b0;
L4bd8a5:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4970663u);r4=p;}
{u32 t=4971904u,p=r4-4;ST(u32,4,p,4970669u,4970664u);r4=p;pc=t;goto out;}
L4bd8ad:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bd8b0:steps+=6;
{u32 x=LD(u32,4,r4,4970672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4970673u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4970674u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4970675u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4970679u);r4+=4;goto out;}
L4bd8b8:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4970656u;goto out_flags;}goto L4bd8a0;}
L4bd8bd:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4970694u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4970694u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4bd8e4;
L4bd8d9:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970713u);r4=p;}
r0=r7;
{u32 t=4972512u,p=r4-4;ST(u32,4,p,4970721u,4970716u);r4=p;pc=t;goto out;}
L4bd8e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bd8e4:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970724u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4972640u,p=r4-4;ST(u32,4,p,4970734u,4970729u);r4=p;pc=t;goto out;}
L4bd8ee:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4970737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4970738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4970739u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4970740u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4970744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bd900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4970752u:goto L4bd900;
case 4970864u:goto L4bd970;
case 4970874u:goto L4bd97a;
case 4970880u:goto L4bd980;
case 4970891u:goto L4bd98b;
case 4970898u:goto L4bd992;
case 4970906u:goto L4bd99a;
case 4970913u:goto L4bd9a1;
case 4970921u:goto L4bd9a9;
case 4970929u:goto L4bd9b1;
case 4970933u:goto L4bd9b5;
case 4970940u:goto L4bd9bc;
case 4970944u:goto L4bd9c0;
case 4970951u:goto L4bd9c7;
case 4970958u:goto L4bd9ce;
case 4970966u:goto L4bd9d6;
case 4970976u:goto L4bd9e0;
case 4970982u:goto L4bd9e6;
case 4970989u:goto L4bd9ed;
case 4970995u:goto L4bd9f3;
case 4971002u:goto L4bd9fa;
case 4971103u:goto L4bda5f;
case 4971116u:goto L4bda6c;
case 4971126u:goto L4bda76;
case 4971136u:goto L4bda80;
case 4971145u:goto L4bda89;
case 4971152u:goto L4bda90;
case 4971161u:goto L4bda99;
case 4971168u:goto L4bdaa0;
case 4971271u:goto L4bdb07;
case 4971295u:goto L4bdb1f;
case 4971303u:goto L4bdb27;
case 4971309u:goto L4bdb2d;
case 4971319u:goto L4bdb37;
case 4971323u:goto L4bdb3b;
case 4971411u:goto L4bdb93;
case 4971549u:goto L4bdc1d;
case 4971566u:goto L4bdc2e;
case 4971573u:goto L4bdc35;
case 4971661u:goto L4bdc8d;
case 4971757u:goto L4bdced;
case 4971865u:goto L4bdd59;
case 4971892u:goto L4bdd74;
default:goto out_flags;}
L4bd900:steps+=37;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4970758u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,4970765u);
r0=LD(u32,4,(144u+r4),4970772u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4970779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4970780u);r4=p;}
r3=r2;
ST(u32,4,(28u+r4),r0,4970783u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970788u);r4=p;}
r7=r1;
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4970800u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4970800u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(164u+r4),4970802u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+(r0<<3));
ST(u32,4,(20u+r4),r3,4970833u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(0u+r7+(r1<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4970845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970846u);r4=p;}
r3=r5;
r0=r7;
ST(u32,4,(40u+r4),r7,4970851u);
ST(u32,4,(32u+r4),r5,4970855u);
{u32 t=4972048u,p=r4-4;ST(u32,4,p,4970864u,4970859u);r4=p;pc=t;goto out;}
L4bd970:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(28u+r6);
if(!cf)goto L4bd9a9;
L4bd97a:steps+=1;
r3=(0u+r3);
L4bd980:steps+=5;
r0=(4294967268u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4970884u);r4=p;}
ST(u32,4,(24u+r4),r0,4970885u);
{u32 t=r5,p=r4-4;ST(u32,4,p,4970891u,4970889u);r4=p;pc=t;goto out;}
L4bd98b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd9a9;
L4bd992:steps+=4;
r2=LD(u32,4,(16u+r4),4970898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4970902u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970903u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4970906u,4970904u);r4=p;pc=t;goto out;}
L4bd99a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd9a9;
L4bd9a1:steps+=3;
r6=LD(u32,4,(16u+r4),4970913u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4970880u;goto out_flags;}goto L4bd980;}
L4bd9a9:steps+=3;
r7=LD(u32,4,(20u+r4),4970921u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bd9ce;
L4bd9b1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4970930u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4970933u,4970931u);r4=p;pc=t;goto out;}
L4bd9b5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd9ce;
L4bd9bc:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4970940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970941u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4970944u,4970942u);r4=p;pc=t;goto out;}
L4bd9c0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bd9ce;
L4bd9c7:steps+=3;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4970929u;goto out_flags;}goto L4bd9b1;}
L4bd9ce:steps+=3;
r5=r6;
r7=r3;
ST(u32,4,(16u+r4),r5,4970962u);
L4bd9d6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),4970966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4bda6c;
L4bd9e0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970977u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4970978u),p=r4-4;ST(u32,4,p,4970982u,4970978u);r4=p;pc=t;goto out;}
L4bd9e6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bda5f;
L4bd9ed:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4970989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4970990u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4970991u),p=r4-4;ST(u32,4,p,4970995u,4970991u);r4=p;pc=t;goto out;}
L4bd9f3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bda6c;
L4bd9fa:steps+=32;
r0=r3;
r2=LD(u32,4,(8u+r0),4971004u);
r1=LD(u32,4,(4u+r0),4971007u);
ST(u32,4,(60u+r4),r2,4971010u);
r2=LD(u32,4,(12u+r0),4971014u);
ST(u32,4,(64u+r4),r2,4971017u);
r2=LD(u32,4,(16u+r0),4971021u);
ST(u32,4,(68u+r4),r2,4971024u);
r2=LD(u32,4,(4u+r7),4971028u);
ST(u32,4,(4u+r0),r2,4971031u);
r2=LD(u32,4,(8u+r7),4971034u);
ST(u32,4,(8u+r0),r2,4971037u);
r2=LD(u32,4,(12u+r7),4971040u);
ST(u32,4,(12u+r0),r2,4971043u);
r2=LD(u32,4,(16u+r7),4971046u);
ST(u32,4,(16u+r0),r2,4971049u);
r2=LD(u32,4,(64u+r4),4971052u);
ST(u32,4,(4u+r7),r1,4971056u);
r1=LD(u32,4,(60u+r4),4971059u);
ST(u32,4,(8u+r7),r1,4971063u);
r1=LD(u32,4,(68u+r4),4971066u);
ST(u32,4,(12u+r7),r2,4971070u);
r2=LD(u32,4,(20u+r7),4971073u);
ST(u32,4,(16u+r7),r1,4971076u);
r1=LD(u32,4,(20u+r0),4971079u);
ST(u32,4,(20u+r0),r2,4971082u);
r2=LD(u32,4,(24u+r7),4971085u);
ST(u32,4,(20u+r7),r1,4971088u);
r1=LD(u32,4,(24u+r0),4971091u);
ST(u32,4,(24u+r0),r2,4971094u);
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r7),r1,4971100u);
L4bda5f:steps+=3;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),4971106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4970976u;goto out_flags;}goto L4bd9e0;}
L4bda6c:steps+=2;
{u32 x=r5,y=(LD(u32,4,(32u+r4),4971116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4bdb27;
L4bda76:steps+=2;
{u32 x=r5,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L4bda80:steps+=4;
r0=(4294967276u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971140u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4971141u),p=r4-4;ST(u32,4,p,4971145u,4971141u);r4=p;pc=t;goto out;}
L4bda89:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdb07;
L4bda90:steps+=4;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4971155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971156u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4971157u),p=r4-4;ST(u32,4,p,4971161u,4971157u);r4=p;pc=t;goto out;}
L4bda99:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4bdb1f;
L4bdaa0:steps+=29;
r2=LD(u32,4,(4294967280u+r6),4971168u);
r0=LD(u32,4,(4294967272u+r6),4971171u);
r1=LD(u32,4,(4294967276u+r6),4971174u);
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(128u+r4),r2,4971180u);
r2=LD(u32,4,(16u+r6),4971187u);
ST(u32,4,(132u+r4),r2,4971190u);
r2=LD(u32,4,(4294967280u+r5),4971197u);
ST(u32,4,(4u+r6),r2,4971200u);
r2=LD(u32,4,(4294967284u+r5),4971203u);
ST(u32,4,(8u+r6),r2,4971206u);
r2=LD(u32,4,(4294967288u+r5),4971209u);
ST(u32,4,(12u+r6),r2,4971212u);
r2=LD(u32,4,(4294967292u+r5),4971215u);
ST(u32,4,(16u+r6),r2,4971218u);
r2=LD(u32,4,(0u+r5),4971221u);
ST(u32,4,(4294967280u+r5),r0,4971224u);
r0=LD(u32,4,(128u+r4),4971227u);
ST(u32,4,(4294967284u+r5),r1,4971234u);
r1=LD(u32,4,(132u+r4),4971237u);
ST(u32,4,(4294967288u+r5),r0,4971244u);
ST(u32,4,(4294967292u+r5),r1,4971247u);
r0=LD(u32,4,(20u+r6),4971250u);
ST(u32,4,(20u+r6),r2,4971253u);
r1=LD(u32,4,(4u+r5),4971256u);
ST(u32,4,(0u+r5),r0,4971259u);
r0=LD(u32,4,(24u+r6),4971262u);
ST(u32,4,(24u+r6),r1,4971265u);
ST(u32,4,(4u+r5),r0,4971268u);
L4bdb07:steps+=6;
r0=LD(u32,4,(16u+r4),4971271u);
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r4),4971281u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4971285u);
if(cf){if(steps>=X->end){pc=4971136u;goto out_flags;}goto L4bda80;}
L4bdb1f:steps+=2;
r5=LD(u32,4,(16u+r4),4971295u);
{u32 x=r5,y=(LD(u32,4,(32u+r4),4971299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4bdb27:steps+=1;
if(!zf)goto L4bdc1d;
L4bdb2d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),4971309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdd59;
L4bdb37:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdb93;
L4bdb3b:steps+=28;
r2=LD(u32,4,(12u+r6),4971323u);
r0=LD(u32,4,(4u+r6),4971326u);
r1=LD(u32,4,(8u+r6),4971329u);
ST(u32,4,(80u+r4),r2,4971332u);
r2=LD(u32,4,(16u+r6),4971336u);
ST(u32,4,(84u+r4),r2,4971339u);
r2=LD(u32,4,(4u+r3),4971343u);
ST(u32,4,(4u+r6),r2,4971346u);
r2=LD(u32,4,(8u+r3),4971349u);
ST(u32,4,(8u+r6),r2,4971352u);
r2=LD(u32,4,(12u+r3),4971355u);
ST(u32,4,(12u+r6),r2,4971358u);
r2=LD(u32,4,(16u+r3),4971361u);
ST(u32,4,(16u+r6),r2,4971364u);
r2=LD(u32,4,(20u+r3),4971367u);
ST(u32,4,(4u+r3),r0,4971370u);
r0=LD(u32,4,(80u+r4),4971373u);
ST(u32,4,(8u+r3),r1,4971377u);
r1=LD(u32,4,(84u+r4),4971380u);
ST(u32,4,(12u+r3),r0,4971384u);
ST(u32,4,(16u+r3),r1,4971387u);
r0=LD(u32,4,(20u+r6),4971390u);
ST(u32,4,(20u+r6),r2,4971393u);
r1=LD(u32,4,(24u+r3),4971396u);
ST(u32,4,(20u+r3),r0,4971399u);
r0=LD(u32,4,(24u+r6),4971402u);
ST(u32,4,(24u+r6),r1,4971405u);
ST(u32,4,(24u+r3),r0,4971408u);
L4bdb93:steps+=42;
r1=r6;
r2=LD(u32,4,(4u+r1),4971413u);
ST(u32,4,(40u+r4),r2,4971416u);
r2=LD(u32,4,(8u+r1),4971420u);
ST(u32,4,(44u+r4),r2,4971423u);
r2=LD(u32,4,(12u+r1),4971427u);
ST(u32,4,(48u+r4),r2,4971430u);
r2=LD(u32,4,(16u+r1),4971434u);
r0=r7;
ST(u32,4,(52u+r4),r2,4971439u);
r2=LD(u32,4,(4u+r0),4971443u);
ST(u32,4,(4u+r1),r2,4971446u);
r2=LD(u32,4,(8u+r0),4971449u);
ST(u32,4,(8u+r1),r2,4971452u);
r2=LD(u32,4,(12u+r0),4971455u);
ST(u32,4,(12u+r1),r2,4971458u);
r2=LD(u32,4,(16u+r0),4971461u);
ST(u32,4,(16u+r1),r2,4971464u);
r2=LD(u32,4,(40u+r4),4971467u);
ST(u32,4,(4u+r0),r2,4971471u);
r2=LD(u32,4,(44u+r4),4971474u);
ST(u32,4,(8u+r0),r2,4971478u);
r2=LD(u32,4,(48u+r4),4971481u);
ST(u32,4,(12u+r0),r2,4971485u);
r2=LD(u32,4,(52u+r4),4971488u);
ST(u32,4,(16u+r0),r2,4971492u);
r2=LD(u32,4,(20u+r1),4971495u);
ST(u32,4,(28u+r4),r2,4971498u);
r2=LD(u32,4,(20u+r0),4971502u);
ST(u32,4,(20u+r1),r2,4971505u);
r2=LD(u32,4,(28u+r4),4971508u);
ST(u32,4,(20u+r0),r2,4971512u);
r2=LD(u32,4,(24u+r1),4971515u);
ST(u32,4,(28u+r4),r2,4971518u);
r2=LD(u32,4,(24u+r0),4971522u);
ST(u32,4,(24u+r1),r2,4971525u);
r1=LD(u32,4,(28u+r4),4971528u);
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r0),r1,4971541u);
{if(steps>=X->end){pc=4970966u;goto out_flags;}goto L4bd9d6;}
L4bdc1d:steps+=4;
{u32 x=r5,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),4971552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,4971556u);
if(!zf)goto L4bdced;
L4bdc2e:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdc8d;
L4bdc35:steps+=28;
r2=LD(u32,4,(12u+r5),4971573u);
r0=LD(u32,4,(4u+r5),4971576u);
r1=LD(u32,4,(8u+r5),4971579u);
ST(u32,4,(96u+r4),r2,4971582u);
r2=LD(u32,4,(16u+r5),4971586u);
ST(u32,4,(100u+r4),r2,4971589u);
r2=LD(u32,4,(4u+r6),4971593u);
ST(u32,4,(4u+r5),r2,4971596u);
r2=LD(u32,4,(8u+r6),4971599u);
ST(u32,4,(8u+r5),r2,4971602u);
r2=LD(u32,4,(12u+r6),4971605u);
ST(u32,4,(12u+r5),r2,4971608u);
r2=LD(u32,4,(16u+r6),4971611u);
ST(u32,4,(16u+r5),r2,4971614u);
r2=LD(u32,4,(20u+r6),4971617u);
ST(u32,4,(4u+r6),r0,4971620u);
r0=LD(u32,4,(96u+r4),4971623u);
ST(u32,4,(8u+r6),r1,4971627u);
r1=LD(u32,4,(100u+r4),4971630u);
ST(u32,4,(12u+r6),r0,4971634u);
ST(u32,4,(16u+r6),r1,4971637u);
r0=LD(u32,4,(20u+r5),4971640u);
ST(u32,4,(20u+r5),r2,4971643u);
r1=LD(u32,4,(24u+r6),4971646u);
ST(u32,4,(20u+r6),r0,4971649u);
r0=LD(u32,4,(24u+r5),4971652u);
ST(u32,4,(24u+r5),r1,4971655u);
ST(u32,4,(24u+r6),r0,4971658u);
L4bdc8d:steps+=30;
r2=LD(u32,4,(12u+r6),4971661u);
r0=LD(u32,4,(4u+r6),4971664u);
r1=LD(u32,4,(8u+r6),4971667u);
{u32 x=r3,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(112u+r4),r2,4971673u);
r2=LD(u32,4,(16u+r6),4971677u);
ST(u32,4,(116u+r4),r2,4971680u);
r2=LD(u32,4,(4u+r3),4971684u);
ST(u32,4,(4u+r6),r2,4971687u);
r2=LD(u32,4,(8u+r3),4971690u);
ST(u32,4,(8u+r6),r2,4971693u);
r2=LD(u32,4,(12u+r3),4971696u);
ST(u32,4,(12u+r6),r2,4971699u);
r2=LD(u32,4,(16u+r3),4971702u);
ST(u32,4,(16u+r6),r2,4971705u);
r2=LD(u32,4,(20u+r3),4971708u);
ST(u32,4,(4u+r3),r0,4971711u);
r0=LD(u32,4,(112u+r4),4971714u);
ST(u32,4,(8u+r3),r1,4971718u);
r1=LD(u32,4,(116u+r4),4971721u);
ST(u32,4,(12u+r3),r0,4971725u);
ST(u32,4,(16u+r3),r1,4971728u);
r0=LD(u32,4,(20u+r6),4971731u);
ST(u32,4,(20u+r6),r2,4971734u);
r1=LD(u32,4,(24u+r3),4971737u);
ST(u32,4,(20u+r3),r0,4971740u);
r0=LD(u32,4,(24u+r6),4971743u);
ST(u32,4,(24u+r6),r1,4971746u);
ST(u32,4,(24u+r3),r0,4971749u);
{if(steps>=X->end){pc=4970966u;goto out_flags;}goto L4bd9d6;}
L4bdced:steps+=30;
r2=LD(u32,4,(12u+r7),4971757u);
r0=LD(u32,4,(4u+r7),4971760u);
r1=LD(u32,4,(8u+r7),4971763u);
ST(u32,4,(144u+r4),r2,4971766u);
r2=LD(u32,4,(16u+r7),4971773u);
ST(u32,4,(148u+r4),r2,4971776u);
r2=LD(u32,4,(4u+r5),4971783u);
ST(u32,4,(4u+r7),r2,4971786u);
r2=LD(u32,4,(8u+r5),4971789u);
ST(u32,4,(8u+r7),r2,4971792u);
r2=LD(u32,4,(12u+r5),4971795u);
ST(u32,4,(12u+r7),r2,4971798u);
r2=LD(u32,4,(16u+r5),4971801u);
ST(u32,4,(16u+r7),r2,4971804u);
r2=LD(u32,4,(20u+r5),4971807u);
ST(u32,4,(4u+r5),r0,4971810u);
r0=LD(u32,4,(144u+r4),4971813u);
ST(u32,4,(8u+r5),r1,4971820u);
r1=LD(u32,4,(148u+r4),4971823u);
ST(u32,4,(12u+r5),r0,4971830u);
ST(u32,4,(16u+r5),r1,4971833u);
r0=LD(u32,4,(20u+r7),4971836u);
ST(u32,4,(20u+r7),r2,4971839u);
r1=LD(u32,4,(24u+r5),4971842u);
ST(u32,4,(20u+r5),r0,4971845u);
r0=LD(u32,4,(24u+r7),4971848u);
ST(u32,4,(24u+r7),r1,4971851u);
ST(u32,4,(24u+r5),r0,4971854u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4970966u;goto out_flags;}goto L4bd9d6;}
L4bdd59:steps+=10;
r0=LD(u32,4,(36u+r4),4971865u);
r1=LD(u32,4,(152u+r4),4971869u);
{u32 x=LD(u32,4,r4,4971876u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4971877u);
{u32 x=LD(u32,4,r4,4971879u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4971880u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,4971881u);
{u32 x=LD(u32,4,r4,4971884u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4971892u,4971887u);r4=p;pc=t;goto out;}
L4bdd74:steps+=2;
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4971898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bdd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4971904u:goto L4bdd80;
case 4971917u:goto L4bdd8d;
case 4971925u:goto L4bdd95;
case 4971936u:goto L4bdda0;
case 4971940u:goto L4bdda4;
case 4971948u:goto L4bddac;
case 4971955u:goto L4bddb3;
case 4971959u:goto L4bddb7;
case 4971963u:goto L4bddbb;
case 4971967u:goto L4bddbf;
case 4971974u:goto L4bddc6;
case 4971981u:goto L4bddcd;
case 4971984u:goto L4bddd0;
case 4971995u:goto L4bdddb;
case 4972002u:goto L4bdde2;
case 4972006u:goto L4bdde6;
case 4972010u:goto L4bddea;
case 4972012u:goto L4bddec;
case 4972019u:goto L4bddf3;
case 4972022u:goto L4bddf6;
case 4972034u:goto L4bde02;
case 4972036u:goto L4bde04;
case 4972037u:goto L4bde05;
default:goto out_flags;}
L4bdd80:steps+=5;
r0=LD(u32,4,(8u+r4),4971904u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4971908u);r4=p;}
r7=LD(u32,4,(8u+r4),4971909u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bde05;
L4bdd8d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971917u);r4=p;}
r6=(28u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bde04;
L4bdd95:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4971925u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4971926u);r4=p;}
r5=(28u+r6);
goto L4bdda4;
L4bdda0:steps+=1;
r7=LD(u32,4,(20u+r4),4971936u);
L4bdda4:steps+=4;
r3=LD(u32,4,(28u+r4),4971940u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4971944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971945u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4971948u,4971946u);r4=p;pc=t;goto out;}
L4bddac:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bddbf;
L4bddb3:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bddf6;
L4bddb7:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bddf6;
L4bddbb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4971964u);r4=p;}
goto L4bddec;
L4bddbf:steps+=4;
r7=(4294967240u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4971970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971971u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4971974u,4971972u);r4=p;pc=t;goto out;}
L4bddc6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bddf6;
L4bddcd:steps+=1;
r1=(0u+r1);
L4bddd0:steps+=5;
r3=r7;
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4971989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4971990u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4971991u),p=r4-4;ST(u32,4,p,4971995u,4971991u);r4=p;pc=t;goto out;}
L4bdddb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4971984u;goto out_flags;}goto L4bddd0;}
L4bdde2:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bddf6;
L4bdde6:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bddf6;
L4bddea:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4972011u);r4=p;}
L4bddec:steps+=2;
r3=r5;
{u32 t=4973344u,p=r4-4;ST(u32,4,p,4972019u,4972014u);r4=p;pc=t;goto out;}
L4bddf3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4bddf6:steps+=4;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4972028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4971936u;goto out_flags;}goto L4bdda0;}
L4bde02:steps+=2;
{u32 x=LD(u32,4,r4,4972034u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4972035u);r4+=4;r3=x;}
L4bde04:steps+=1;
{u32 x=LD(u32,4,r4,4972036u);r4+=4;r6=x;}
L4bde05:steps+=2;
{u32 x=LD(u32,4,r4,4972037u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4972038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bde10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972048u:goto L4bde10;
case 4972097u:goto L4bde41;
case 4972151u:goto L4bde77;
case 4972158u:goto L4bde7e;
case 4972170u:goto L4bde8a;
case 4972185u:goto L4bde99;
case 4972192u:goto L4bdea0;
case 4972208u:goto L4bdeb0;
case 4972216u:goto L4bdeb8;
case 4972223u:goto L4bdebf;
case 4972235u:goto L4bdecb;
case 4972243u:goto L4bded3;
case 4972250u:goto L4bdeda;
case 4972258u:goto L4bdee2;
case 4972265u:goto L4bdee9;
case 4972272u:goto L4bdef0;
case 4972283u:goto L4bdefb;
case 4972287u:goto L4bdeff;
case 4972294u:goto L4bdf06;
case 4972302u:goto L4bdf0e;
case 4972320u:goto L4bdf20;
case 4972327u:goto L4bdf27;
case 4972335u:goto L4bdf2f;
case 4972343u:goto L4bdf37;
case 4972350u:goto L4bdf3e;
case 4972362u:goto L4bdf4a;
case 4972366u:goto L4bdf4e;
case 4972373u:goto L4bdf55;
case 4972381u:goto L4bdf5d;
case 4972389u:goto L4bdf65;
case 4972396u:goto L4bdf6c;
case 4972404u:goto L4bdf74;
case 4972408u:goto L4bdf78;
case 4972415u:goto L4bdf7f;
case 4972423u:goto L4bdf87;
case 4972427u:goto L4bdf8b;
case 4972434u:goto L4bdf92;
case 4972442u:goto L4bdf9a;
case 4972449u:goto L4bdfa1;
case 4972452u:goto L4bdfa4;
case 4972459u:goto L4bdfab;
case 4972467u:goto L4bdfb3;
case 4972471u:goto L4bdfb7;
case 4972478u:goto L4bdfbe;
case 4972486u:goto L4bdfc6;
case 4972490u:goto L4bdfca;
case 4972497u:goto L4bdfd1;
case 4972505u:goto L4bdfd9;
default:goto out_flags;}
L4bde10:steps+=19;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972051u);r4=p;}
r5=LD(u32,4,(16u+r4),4972052u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972056u);r4=p;}
r6=LD(u32,4,(24u+r4),4972057u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972061u);r4=p;}
r7=r0;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4972073u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4972073u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972090u);r4=p;}
if(((sf^of)|zf))goto L4bdfa1;
L4bde41:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+(r0<<3));
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(0u+r6+(r7<<0));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972140u);r4=p;}
ST(u32,4,(24u+r4),r1,4972141u);
ST(u32,4,(20u+r4),r0,4972145u);
{u32 t=r3,p=r4-4;ST(u32,4,p,4972151u,4972149u);r4=p;pc=t;goto out;}
L4bde77:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bde8a;
L4bde7e:steps+=4;
r0=LD(u32,4,(12u+r4),4972158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972162u);r4=p;}
r1=r7;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972170u,4972165u);r4=p;pc=t;goto out;}
L4bde8a:steps+=6;
r1=LD(u32,4,(12u+r4),4972170u);
r2=LD(u32,4,(16u+r4),4972174u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972178u);r4=p;}
r0=(0u+r2+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972182u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972185u,4972183u);r4=p;pc=t;goto out;}
L4bde99:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdeb0;
L4bdea0:steps+=5;
r0=LD(u32,4,(16u+r4),4972192u);
r1=LD(u32,4,(12u+r4),4972196u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972202u);r4=p;}
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972208u,4972203u);r4=p;pc=t;goto out;}
L4bdeb0:steps+=4;
r1=LD(u32,4,(12u+r4),4972208u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972213u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972216u,4972214u);r4=p;pc=t;goto out;}
L4bdeb8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdecb;
L4bdebf:steps+=4;
r2=LD(u32,4,(12u+r4),4972223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4972227u);r4=p;}
r1=r7;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972235u,4972230u);r4=p;pc=t;goto out;}
L4bdecb:steps+=5;
r7=r5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972239u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972240u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972243u,4972241u);r4=p;pc=t;goto out;}
L4bded3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdee2;
L4bdeda:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972250u);r4=p;}
r1=r7;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972258u,4972253u);r4=p;pc=t;goto out;}
L4bdee2:steps+=4;
r0=(0u+r6+(r5<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972262u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972265u,4972263u);r4=p;pc=t;goto out;}
L4bdee9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdefb;
L4bdef0:steps+=4;
r0=(0u+r6+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972275u);r4=p;}
r1=r5;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972283u,4972278u);r4=p;pc=t;goto out;}
L4bdefb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972283u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972284u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972287u,4972285u);r4=p;pc=t;goto out;}
L4bdeff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf0e;
L4bdf06:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972294u);r4=p;}
r1=r7;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972302u,4972297u);r4=p;pc=t;goto out;}
L4bdf0e:steps+=8;
r0=LD(u32,4,(28u+r4),4972302u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(16u+r4),4972312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972317u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972320u,4972318u);r4=p;pc=t;goto out;}
L4bdf20:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf2f;
L4bdf27:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972327u);r4=p;}
r1=r6;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972335u,4972330u);r4=p;pc=t;goto out;}
L4bdf2f:steps+=4;
r0=LD(u32,4,(28u+r4),4972335u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972340u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972343u,4972341u);r4=p;pc=t;goto out;}
L4bdf37:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf4a;
L4bdf3e:steps+=4;
r1=LD(u32,4,(28u+r4),4972350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972354u);r4=p;}
r1=r7;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972362u,4972357u);r4=p;pc=t;goto out;}
L4bdf4a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972363u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972366u,4972364u);r4=p;pc=t;goto out;}
L4bdf4e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf5d;
L4bdf55:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972373u);r4=p;}
r1=r6;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972381u,4972376u);r4=p;pc=t;goto out;}
L4bdf5d:steps+=4;
r6=LD(u32,4,(12u+r4),4972381u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972386u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972389u,4972387u);r4=p;pc=t;goto out;}
L4bdf65:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf74;
L4bdf6c:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972396u);r4=p;}
r1=r6;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972404u,4972399u);r4=p;pc=t;goto out;}
L4bdf74:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972404u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972405u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972408u,4972406u);r4=p;pc=t;goto out;}
L4bdf78:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdf87;
L4bdf7f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972415u);r4=p;}
r1=r5;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972423u,4972418u);r4=p;pc=t;goto out;}
L4bdf87:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972423u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972424u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972427u,4972425u);r4=p;pc=t;goto out;}
L4bdf8b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdfd9;
L4bdf92:steps+=3;
r1=r6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972436u);r4=p;}
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972442u,4972437u);r4=p;pc=t;goto out;}
L4bdf9a:steps+=5;
{u32 x=LD(u32,4,r4,4972442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4972443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4972444u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4972448u);r4+=4;goto out;}
L4bdfa1:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972449u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972452u,4972450u);r4=p;pc=t;goto out;}
L4bdfa4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdfb3;
L4bdfab:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972459u);r4=p;}
r1=r7;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972467u,4972462u);r4=p;pc=t;goto out;}
L4bdfb3:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972468u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972471u,4972469u);r4=p;pc=t;goto out;}
L4bdfb7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdfc6;
L4bdfbe:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972478u);r4=p;}
r1=r5;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972486u,4972481u);r4=p;pc=t;goto out;}
L4bdfc6:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972486u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972487u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4972490u,4972488u);r4=p;pc=t;goto out;}
L4bdfca:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4bdfd9;
L4bdfd1:steps+=3;
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972499u);r4=p;}
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4972505u,4972500u);r4=p;pc=t;goto out;}
L4bdfd9:steps+=5;
{u32 x=LD(u32,4,r4,4972505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4972506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4972507u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4972511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4bdfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972512u:goto L4bdfe0;
case 4972552u:goto L4be008;
case 4972564u:goto L4be014;
case 4972612u:goto L4be044;
case 4972622u:goto L4be04e;
case 4972629u:goto L4be055;
default:goto out_flags;}
L4bdfe0:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972512u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4972522u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4972522u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972524u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972527u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972531u);r4=p;}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4be055;
L4be008:steps+=3;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r3+(r0<<2));
L4be014:steps+=14;
r1=LD(u32,4,(20u+r4),4972564u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972568u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4972574u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4972578u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4972580u);r4=p;}
{u32 x=r5,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r1),15u,4972585u);
ST(u32,4,(20u+r1),0u,4972592u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972599u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4u+r1),0u,4972603u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4972612u,4972607u);r4=p;pc=t;goto out;}
L4be044:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4972612u);r4=p;}
r1=r7;
r2=r6;
{u32 t=4972784u,p=r4-4;ST(u32,4,p,4972622u,4972617u);r4=p;pc=t;goto out;}
L4be04e:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4972564u;goto out_flags;}goto L4be014;}
L4be055:steps+=5;
{u32 x=LD(u32,4,r4,4972629u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4972630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4972631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4972632u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4972633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972640u:goto L4be060;
case 4972677u:goto L4be085;
case 4972694u:goto L4be096;
case 4972730u:goto L4be0ba;
case 4972739u:goto L4be0c3;
case 4972742u:goto L4be0c6;
case 4972772u:goto L4be0e4;
default:goto out_flags;}
L4be060:steps+=18;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4972641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972644u);r4=p;}
r7=r0;
r6=r1;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4972658u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4972658u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4be0e4;
L4be085:steps+=6;
r5=28u;
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4be0c6;
L4be096:steps+=12;
r0=LD(u32,4,(24u+r4),4972694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972698u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4972704u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4972708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4972710u);r4=p;}
ST(u32,4,(24u+r1),15u,4972711u);
ST(u32,4,(20u+r1),r3,4972718u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972721u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4972722u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4972730u,4972725u);r4=p;pc=t;goto out;}
L4be0ba:steps+=3;
r1=r7;
r2=r7;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4972739u,4972734u);r4=p;pc=t;goto out;}
L4be0c3:steps+=1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4be0c6:steps+=11;
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r5<<0));
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4972753u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4972753u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4972694u;goto out_flags;}goto L4be096;}
L4be0e4:steps+=6;
{u32 x=LD(u32,4,r4,4972772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4972773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4972774u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4972775u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4972776u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4972777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4972784u:goto L4be0f0;
case 4972859u:goto L4be13b;
case 4972881u:goto L4be151;
case 4972888u:goto L4be158;
case 4972891u:goto L4be15b;
case 4972927u:goto L4be17f;
case 4972937u:goto L4be189;
case 4972939u:goto L4be18b;
case 4972975u:goto L4be1af;
case 4972978u:goto L4be1b2;
case 4973024u:goto L4be1e0;
case 4973038u:goto L4be1ee;
case 4973048u:goto L4be1f8;
case 4973058u:goto L4be202;
case 4973061u:goto L4be205;
default:goto out_flags;}
L4be0f0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4972784u);r4=p;}
{u32 x=7068008u,p=r4-4;ST(u32,4,p,x,4972786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4972791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972797u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4972801u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4972802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4972803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4972804u);r4=p;}
r0=LD(u32,4,(7721152u),4972805u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972812u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4972817u);
r3=r1;
r7=r2;
r0=LD(u32,4,(76u+r4),4972827u);
r5=LD(u32,4,(44u+r4),4972831u);
ST(u32,4,(20u+r4),r0,4972835u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),0u,4972845u);
ST(u32,4,(24u+r4),r7,4972853u);
if(!(sf^of))goto L4be189;
L4be13b:steps+=7;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r5+(r1<<2));
r2=(4294967268u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4972875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972876u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4972877u),p=r4-4;ST(u32,4,p,4972881u,4972877u);r4=p;pc=t;goto out;}
L4be151:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be15b;
L4be158:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4be15b:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4972891u);r4=p;}
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r5+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4972906u);r4=p;}
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972917u);r4=p;}
r1=(0u+r5+(r2<<2));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4972927u,4972922u);r4=p;pc=t;goto out;}
L4be17f:steps+=4;
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4972859u;goto out_flags;}goto L4be13b;}
L4be189:steps+=1;
if(!zf)goto L4be1b2;
L4be18b:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4972939u);r4=p;}
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967268u+r5+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4972954u);r4=p;}
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4972965u);r4=p;}
r1=(0u+r5+(r2<<2));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4972975u,4972970u);r4=p;pc=t;goto out;}
L4be1af:steps+=1;
r7=(4294967295u+r3);
L4be1b2:steps+=13;
r0=LD(u32,4,(20u+r4),4972978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4972982u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4972988u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4972992u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4972994u);r4=p;}
r2=(88u+r4);
ST(u32,4,(24u+r1),15u,4973000u);
ST(u32,4,(20u+r1),0u,4973007u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4973014u);r4=p;}
ST(u8,1,(4u+r1),0u,4973015u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4973024u,4973019u);r4=p;pc=t;goto out;}
L4be1e0:steps+=5;
r0=LD(u32,4,(56u+r4),4973024u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973028u);r4=p;}
r1=r7;
r3=r5;
{u32 t=4973136u,p=r4-4;ST(u32,4,p,4973038u,4973033u);r4=p;pc=t;goto out;}
L4be1ee:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(72u+r4),4973041u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4be205;
L4be1f8:steps+=3;
r1=LD(u32,4,(52u+r4),4973048u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973052u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4973058u,4973053u);r4=p;pc=t;goto out;}
L4be202:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4be205:steps+=9;
r1=LD(u32,4,(28u+r4),4973061u);
ST(u32,4,(0u+X->fs),r1,4973065u);
{u32 x=LD(u32,4,r4,4973072u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4973073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4973074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4973075u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4973076u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4973080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973088u:goto L4be220;
case 4973092u:goto L4be224;
case 4973093u:goto L4be225;
case 4973097u:goto L4be229;
case 4973119u:goto L4be23f;
case 4973129u:goto L4be249;
case 4973130u:goto L4be24a;
default:goto out_flags;}
L4be220:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be24a;
L4be224:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973092u);r4=p;}
L4be225:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be23f;
L4be229:steps+=8;
r6=LD(u32,4,(0u+r1),4973097u);
ST(u32,4,(0u+r0),r6,4973099u);
r6=LD(u32,4,(4u+r1),4973101u);
ST(u32,4,(4u+r0),r6,4973104u);
r6=LD(u32,4,(8u+r1),4973107u);
ST(u32,4,(8u+r0),r6,4973110u);
r6=LD(u32,4,(12u+r1),4973113u);
ST(u32,4,(12u+r0),r6,4973116u);
L4be23f:steps+=4;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4973093u;goto out_flags;}goto L4be225;}
L4be249:steps+=1;
{u32 x=LD(u32,4,r4,4973129u);r4+=4;r6=x;}
L4be24a:steps+=1;
{pc=LD(u32,4,r4,4973130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973136u:goto L4be250;
case 4973206u:goto L4be296;
case 4973228u:goto L4be2ac;
case 4973235u:goto L4be2b3;
case 4973257u:goto L4be2c9;
case 4973275u:goto L4be2db;
case 4973301u:goto L4be2f5;
case 4973308u:goto L4be2fc;
case 4973318u:goto L4be306;
case 4973321u:goto L4be309;
default:goto out_flags;}
L4be250:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973136u);r4=p;}
{u32 x=7067960u,p=r4-4;ST(u32,4,p,x,4973138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4973143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973150u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973153u);r4=p;}
r0=LD(u32,4,(7721152u),4973154u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973161u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4973166u);
r7=r1;
r0=LD(u32,4,(68u+r4),4973174u);
ST(u32,4,(16u+r4),r0,4973178u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(36u+r4),4973192u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4973196u);
if(!(sf^of))goto L4be2db;
L4be296:steps+=7;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(40u+r4);
r5=(0u+r3+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4973222u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973223u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4973224u),p=r4-4;ST(u32,4,p,4973228u,4973224u);r4=p;pc=t;goto out;}
L4be2ac:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be2db;
L4be2b3:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973235u);r4=p;}
r0=(0u+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973244u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973248u);r4=p;}
r1=(0u+r3+(r0<<2));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4973257u,4973252u);r4=p;pc=t;goto out;}
L4be2c9:steps+=8;
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(36u+r4),4973267u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4973206u;goto out_flags;}goto L4be296;}
L4be2db:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973275u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973277u);r4=p;}
r1=(48u+r4);
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973292u);r4=p;}
r1=(0u+r3+(r2<<2));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4973301u,4973296u);r4=p;pc=t;goto out;}
L4be2f5:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4973301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4be309;
L4be2fc:steps+=3;
r0=LD(u32,4,(44u+r4),4973308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973312u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4973318u,4973313u);r4=p;pc=t;goto out;}
L4be306:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4be309:steps+=8;
r1=LD(u32,4,(20u+r4),4973321u);
ST(u32,4,(0u+X->fs),r1,4973325u);
{u32 x=LD(u32,4,r4,4973332u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4973333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4973334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4973335u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4973339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973344u:goto L4be320;
case 4973463u:goto L4be397;
case 4973480u:goto L4be3a8;
case 4973488u:goto L4be3b0;
case 4973496u:goto L4be3b8;
case 4973536u:goto L4be3e0;
case 4973540u:goto L4be3e4;
case 4973575u:goto L4be407;
case 4973594u:goto L4be41a;
case 4973598u:goto L4be41e;
case 4973604u:goto L4be424;
case 4973616u:goto L4be430;
case 4973645u:goto L4be44d;
case 4973651u:goto L4be453;
case 4973671u:goto L4be467;
case 4973677u:goto L4be46d;
case 4973693u:goto L4be47d;
case 4973708u:goto L4be48c;
case 4973718u:goto L4be496;
case 4973721u:goto L4be499;
case 4973745u:goto L4be4b1;
case 4973771u:goto L4be4cb;
default:goto out_flags;}
L4be320:steps+=42;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973344u);r4=p;}
{u32 x=7067912u,p=r4-4;ST(u32,4,p,x,4973346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4973351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973357u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4973361u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4973368u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973374u);r4=p;}
r0=LD(u32,4,(7721152u),4973375u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973382u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4973387u);
r5=LD(u32,4,(80u+r4),4973393u);
r0=LD(u32,4,(84u+r4),4973397u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4973410u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4973410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4973433u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4973433u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r5,4973451u);
ST(u32,4,(16u+r4),r0,4973455u);
r6=r7;
if(zf)goto L4be3a8;
L4be397:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4973464u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4973464u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,4973466u);
r0=LD(u32,4,(16u+r4),4973470u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(!zf){if(steps>=X->end){pc=4973463u;goto out_flags;}goto L4be397;}
L4be3a8:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4be4b1;
L4be3b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4be4b1;
L4be3b8:steps+=10;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,4973509u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=(0u+r5+(r1<<2));
ST(u32,4,(20u+r4),r5,4973526u);
goto L4be3e4;
L4be3e0:steps+=1;
r5=LD(u32,4,(20u+r4),4973536u);
L4be3e4:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973540u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973542u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973544u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4973549u);
ST(u32,4,(64u+r4),0u,4973557u);
ST(u8,1,(48u+r4),0u,4973565u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4973575u,4973570u);r4=p;pc=t;goto out;}
L4be407:steps+=5;
r2=LD(u32,4,(24u+r4),4973575u);
r6=(0u+r2+(r5<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,4973584u);
if(!zf)goto L4be41e;
L4be41a:steps+=1;
r6=LD(u32,4,(28u+r4),4973594u);
L4be41e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4973598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be46d;
L4be424:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973604u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973608u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4973616u,4973611u);r4=p;pc=t;goto out;}
L4be430:steps+=12;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4973625u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4973625u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r6;
if(!(sf^of))goto L4be453;
L4be44d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4973645u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4be467;
L4be453:steps+=6;
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r1<<3));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),4973664u);
r6=(0u+r1+(r0<<2));
L4be467:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4973671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4973604u;goto out_flags;}goto L4be424;}
L4be46d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973677u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973679u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4973685u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4973693u,4973688u);r4=p;pc=t;goto out;}
L4be47d:steps+=3;
ST(u32,4,(72u+r4),4294967295u,4973693u);
{u32 x=LD(u32,4,(56u+r4),4973701u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4be499;
L4be48c:steps+=3;
r0=LD(u32,4,(36u+r4),4973708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973712u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4973718u,4973713u);r4=p;pc=t;goto out;}
L4be496:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4be499:steps+=6;
r0=LD(u32,4,(16u+r4),4973721u);
{u32 x=LD(u32,4,(20u+r4),4973725u),y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4973725u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4973735u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4973536u;goto out_flags;}goto L4be3e0;}
L4be4b1:steps+=9;
r1=LD(u32,4,(64u+r4),4973745u);
ST(u32,4,(0u+X->fs),r1,4973749u);
{u32 x=LD(u32,4,r4,4973756u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4973757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4973758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4973759u);r4+=4;r5=x;}
r1=LD(u32,4,(44u+r4),4973760u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4973771u,4973766u);r4=p;pc=t;goto out;}
L4be4cb:steps+=2;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4973774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973776u:goto L4be4d0;
case 4973835u:goto L4be50b;
case 4973877u:goto L4be535;
case 4973906u:goto L4be552;
case 4973916u:goto L4be55c;
case 4973926u:goto L4be566;
case 4973929u:goto L4be569;
default:goto out_flags;}
L4be4d0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973776u);r4=p;}
{u32 x=7075176u,p=r4-4;ST(u32,4,p,x,4973778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4973783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973789u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973790u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973792u);r4=p;}
r0=LD(u32,4,(7721152u),4973793u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973800u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4973805u);
r7=r2;
r5=LD(u32,4,(60u+r4),4973813u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973821u);r4=p;}
ST(u32,4,(36u+r4),0u,4973822u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4973835u,4973830u);r4=p;pc=t;goto out;}
L4be50b:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973835u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4973841u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4973845u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4973847u);r4=p;}
r0=(72u+r4);
ST(u32,4,(24u+r1),15u,4973853u);
ST(u32,4,(20u+r1),0u,4973860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4973867u);r4=p;}
ST(u8,1,(4u+r1),0u,4973868u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4973877u,4973872u);r4=p;pc=t;goto out;}
L4be535:steps+=11;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4973884u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4973884u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973898u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=4972784u,p=r4-4;ST(u32,4,p,4973906u,4973901u);r4=p;pc=t;goto out;}
L4be552:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),4973909u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4be569;
L4be55c:steps+=3;
r1=LD(u32,4,(36u+r4),4973916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4973920u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4973926u,4973921u);r4=p;pc=t;goto out;}
L4be566:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4be569:steps+=7;
r1=LD(u32,4,(16u+r4),4973929u);
ST(u32,4,(0u+X->fs),r1,4973933u);
{u32 x=LD(u32,4,r4,4973940u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4973941u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4973942u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4973946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4be580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4973952u:goto L4be580;
case 4973965u:goto L4be58d;
case 4973993u:goto L4be5a9;
case 4974022u:goto L4be5c6;
case 4974026u:goto L4be5ca;
case 4974030u:goto L4be5ce;
case 4974034u:goto L4be5d2;
case 4974038u:goto L4be5d6;
case 4974051u:goto L4be5e3;
case 4974056u:goto L4be5e8;
case 4974063u:goto L4be5ef;
case 4974067u:goto L4be5f3;
case 4974071u:goto L4be5f7;
case 4974075u:goto L4be5fb;
case 4974079u:goto L4be5ff;
case 4974086u:goto L4be606;
case 4974096u:goto L4be610;
case 4974100u:goto L4be614;
case 4974104u:goto L4be618;
case 4974108u:goto L4be61c;
case 4974112u:goto L4be620;
case 4974119u:goto L4be627;
case 4974129u:goto L4be631;
case 4974139u:goto L4be63b;
case 4974143u:goto L4be63f;
case 4974153u:goto L4be649;
case 4974162u:goto L4be652;
case 4974188u:goto L4be66c;
case 4974199u:goto L4be677;
case 4974203u:goto L4be67b;
case 4974209u:goto L4be681;
case 4974213u:goto L4be685;
case 4974223u:goto L4be68f;
case 4974233u:goto L4be699;
case 4974241u:goto L4be6a1;
case 4974245u:goto L4be6a5;
case 4974251u:goto L4be6ab;
case 4974255u:goto L4be6af;
case 4974269u:goto L4be6bd;
case 4974274u:goto L4be6c2;
case 4974284u:goto L4be6cc;
case 4974292u:goto L4be6d4;
case 4974296u:goto L4be6d8;
case 4974302u:goto L4be6de;
case 4974306u:goto L4be6e2;
case 4974313u:goto L4be6e9;
case 4974323u:goto L4be6f3;
case 4974331u:goto L4be6fb;
case 4974335u:goto L4be6ff;
case 4974341u:goto L4be705;
case 4974343u:goto L4be707;
case 4974345u:goto L4be709;
case 4974352u:goto L4be710;
case 4974363u:goto L4be71b;
case 4974370u:goto L4be722;
case 4974380u:goto L4be72c;
case 4974388u:goto L4be734;
case 4974398u:goto L4be73e;
default:goto out_flags;}
L4be580:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r0),4973955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4be73e;
L4be58d:steps+=9;
{u32 x=LD(u8,1,(48u+r0),4973965u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4973969u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4973970u);r4=p;}
r5=LD(u32,4,(60u+r0),4973971u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4973974u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4973975u);r4=p;}
r7=LD(u32,4,(56u+r0),4973976u);
ST(u32,4,(16u+r4),0u,4973979u);
if(zf)goto L4be652;
L4be5a9:steps+=11;
r2=LD(u32,4,(64u+r0),4973993u);
r1=LD(u32,4,(52u+r0),4973996u);
{u32 x=LD(u32,4,(0u+r0),4973999u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4973999u);}
{u32 x=LD(u32,4,(12u+r0),4974001u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,4974001u);}
r6=LD(u32,4,(0u+r0),4974004u);
{u32 x=LD(u32,4,(4u+r0),4974006u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,4974006u);}
r2=LD(u32,4,(16u+r0),4974009u);
{u32 x=LD(u32,4,(8u+r0),4974012u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4974012u);}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),4974017u);
if((sf^of))goto L4be5ce;
L4be5c6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be5d6;
L4be5ca:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be5d2;
L4be5ce:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be5d6;
L4be5d2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be5e3;
L4be5d6:steps+=4;
r6=1u;
ST(u32,4,(16u+r4),r6,4974043u);
ST(u32,4,(0u+r0),r2,4974047u);
goto L4be5e8;
L4be5e3:steps+=1;
r6=1u;
L4be5e8:steps+=3;
r1=LD(u32,4,(20u+r0),4974056u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be5f7;
L4be5ef:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be5ff;
L4be5f3:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be5fb;
L4be5f7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be5ff;
L4be5fb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be606;
L4be5ff:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4974079u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4974079u);}
ST(u32,4,(4u+r0),r1,4974083u);
L4be606:steps+=4;
r1=LD(u32,4,(24u+r0),4974086u);
r2=LD(u32,4,(8u+r0),4974089u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be618;
L4be610:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be620;
L4be614:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be61c;
L4be618:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be620;
L4be61c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4be627;
L4be620:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4974112u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4974112u);}
ST(u32,4,(8u+r0),r1,4974116u);
L4be627:steps+=4;
r1=LD(u32,4,(28u+r0),4974119u);
r2=LD(u32,4,(12u+r0),4974122u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be63f;
L4be631:steps+=2;
{u32 x=LD(u32,4,(64u+r0),4974129u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be709;
L4be63b:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be649;
L4be63f:steps+=2;
{u32 x=LD(u32,4,(64u+r0),4974143u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be709;
L4be649:steps+=2;
{u32 x=LD(u32,4,(64u+r0),4974153u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L4be707;
L4be652:steps+=10;
r2=LD(u32,4,(52u+r0),4974162u);
{u32 x=LD(u32,4,(0u+r0),4974165u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4974165u);}
r3=LD(u32,4,(64u+r0),4974167u);
r6=LD(u32,4,(0u+r0),4974170u);
r1=LD(u32,4,(32u+r0),4974172u);
{u32 x=LD(u32,4,(4u+r0),4974175u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,4974175u);}
{u32 x=LD(u32,4,(8u+r0),4974178u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4974178u);}
{u32 x=LD(u32,4,(12u+r0),4974181u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,4974181u);}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be67b;
L4be66c:steps+=5;
r3=r2;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(64u+r0),4974194u);
if(!((sf^of)|zf))goto L4be685;
L4be677:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be681;
L4be67b:steps+=3;
r6=r2;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L4be685;
L4be681:steps+=2;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L4be68f;
L4be685:steps+=2;
ST(u32,4,(16u+r4),1u,4974213u);
ST(u32,4,(0u+r0),r1,4974221u);
L4be68f:steps+=4;
r1=LD(u32,4,(36u+r0),4974223u);
r2=LD(u32,4,(4u+r0),4974226u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be6a5;
L4be699:steps+=4;
r6=r7;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be6af;
L4be6a1:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be6ab;
L4be6a5:steps+=3;
r2=r7;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L4be6af;
L4be6ab:steps+=2;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L4be6bd;
L4be6af:steps+=4;
r6=1u;
{u32 x=LD(u32,4,(16u+r4),4974260u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4974260u);}
ST(u32,4,(4u+r0),r1,4974264u);
goto L4be6c2;
L4be6bd:steps+=1;
r6=1u;
L4be6c2:steps+=4;
r1=LD(u32,4,(40u+r0),4974274u);
r2=LD(u32,4,(8u+r0),4974277u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be6d8;
L4be6cc:steps+=4;
r7=r5;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be6e2;
L4be6d4:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be6de;
L4be6d8:steps+=3;
r2=r5;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L4be6e2;
L4be6de:steps+=2;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf)goto L4be6e9;
L4be6e2:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4974306u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4974306u);}
ST(u32,4,(8u+r0),r1,4974310u);
L4be6e9:steps+=4;
r1=LD(u32,4,(44u+r0),4974313u);
r2=LD(u32,4,(12u+r0),4974316u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4be6ff;
L4be6f3:steps+=4;
r7=r3;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be709;
L4be6fb:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4be705;
L4be6ff:steps+=3;
r2=r3;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L4be709;
L4be705:steps+=1;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4be707:steps+=1;
if(!zf)goto L4be710;
L4be709:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4974345u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4974345u);}
ST(u32,4,(12u+r0),r1,4974349u);
L4be710:steps+=6;
{u32 x=LD(u32,4,(16u+r4),4974352u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4974357u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4974358u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4974359u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4974360u);r4+=4;r3=x;}
if(!zf)goto L4be73e;
L4be71b:steps+=3;
r1=LD(u32,4,(68u+r0),4974363u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4be734;
L4be722:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r0),r1,4974375u);
if(!((sf^of)|zf))goto L4be734;
L4be72c:steps+=3;
ST(u8,1,(49u+r0),0u,4974380u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4974387u);r4+=4;goto out;}
L4be734:steps+=3;
{u32 x=LD(u8,1,(48u+r0),4974388u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(48u+r0),((r1>>0)&255u),4974395u);
L4be73e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4974401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
