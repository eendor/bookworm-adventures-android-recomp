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
u32 a1_f49b220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4829728u:goto L49b220;
case 4829779u:goto L49b253;
case 4829844u:goto L49b294;
case 4829849u:goto L49b299;
case 4829881u:goto L49b2b9;
case 4829890u:goto L49b2c2;
case 4829895u:goto L49b2c7;
case 4829916u:goto L49b2dc;
case 4829930u:goto L49b2ea;
case 4829940u:goto L49b2f4;
case 4829943u:goto L49b2f7;
case 4829948u:goto L49b2fc;
case 4829953u:goto L49b301;
case 4829957u:goto L49b305;
case 4829989u:goto L49b325;
case 4830023u:goto L49b347;
case 4830029u:goto L49b34d;
case 4830039u:goto L49b357;
case 4830042u:goto L49b35a;
case 4830131u:goto L49b3b3;
case 4830136u:goto L49b3b8;
case 4830211u:goto L49b403;
case 4830221u:goto L49b40d;
case 4830226u:goto L49b412;
default:goto out_flags;}
L49b220:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4829728u);r4=p;}
{u32 x=7891616u,p=r4-4;ST(u32,4,p,x,4829730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4829735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829741u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4829745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4829746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4829747u);r4=p;}
r0=LD(u32,4,(8474856u),4829748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829755u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4829760u);
r1=LD(u32,4,(8546584u),4829766u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4829779u,4829774u);r4=p;pc=t;goto out;}
L49b253:steps+=19;
r0=LD(u32,4,(120u+r7),4829779u);
r1=LD(u32,4,(8u+r0),4829782u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(88u+r4),4829789u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,4829793u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(8u+r1),r2,4829807u);
{u32 x=LD(u32,4,(8u+r0),4829810u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4829810u);}
r0=LD(u32,4,(8546584u),4829813u);
r0=LD(u32,4,(120u+r0),4829818u);
r1=LD(u32,4,(8u+r0),4829821u);
r2=LD(u32,4,(8u+r6),4829824u);
ST(u32,4,(0u+r1),4u,4829827u);
ST(u32,4,(8u+r1),r2,4829833u);
{u32 x=LD(u32,4,(8u+r0),4829836u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4829836u);}
r0=LD(u32,4,(4u+r6),4829839u);
r7=LD(u32,4,(0u+r0),4829842u);
L49b294:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4829844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b305;
L49b299:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4829849u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4829851u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4829860u);
ST(u32,4,(44u+r4),r3,4829868u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4829872u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4829881u,4829876u);r4=p;pc=t;goto out;}
L49b2b9:steps+=3;
ST(u32,4,(80u+r4),r3,4829881u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),4829885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b2c7;
L49b2c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4829895u,4829890u);r4=p;pc=t;goto out;}
L49b2c7:steps+=8;
r1=LD(u32,4,(8u+r7),4829895u);
r0=LD(u32,4,(8546584u),4829898u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4829903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4829904u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4829909u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4829910u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4829916u,4829911u);r4=p;pc=t;goto out;}
L49b2dc:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4829916u);
{u32 x=LD(u32,4,(40u+r4),4829924u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49b2f7;
L49b2ea:steps+=3;
r1=LD(u32,4,(20u+r4),4829930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4829934u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4829940u,4829935u);r4=p;pc=t;goto out;}
L49b2f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49b2f7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4829943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b301;
L49b2fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4829953u,4829948u);r4=p;pc=t;goto out;}
L49b301:steps+=2;
r7=LD(u32,4,(0u+r7),4829953u);
{if(steps>=X->end){pc=4829844u;goto out_flags;}goto L49b294;}
L49b305:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4829957u);r4=p;}
{u32 x=8069180u,p=r4-4;ST(u32,4,p,x,4829959u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4829968u);
ST(u32,4,(72u+r4),r3,4829976u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4829980u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4829989u,4829984u);r4=p;pc=t;goto out;}
L49b325:steps+=11;
ST(u32,4,(80u+r4),1u,4829989u);
r0=LD(u32,4,(8u+r6),4829997u);
r1=LD(u32,4,(8546584u),4830000u);
r2=LD(u32,4,(0u+r1),4830006u);
r2=LD(u32,4,(32u+r2),4830008u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4830011u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830015u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830020u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4830023u,4830021u);r4=p;pc=t;goto out;}
L49b347:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4830023u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49b35a;
L49b34d:steps+=3;
r0=LD(u32,4,(48u+r4),4830029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4830039u,4830034u);r4=p;pc=t;goto out;}
L49b357:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49b35a:steps+=8;
r1=LD(u32,4,(72u+r4),4830042u);
ST(u32,4,(0u+X->fs),r1,4830046u);
{u32 x=LD(u32,4,r4,4830053u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4830054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4830055u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4830056u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4830060u);r4+=8;goto out;}
L49b3b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4830136u,4830131u);r4=p;pc=t;goto out;}
L49b3b8:steps+=5;
r1=LD(u32,4,(4u+r6),4830136u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4830151u);r4+=4;goto out;}
L49b403:steps+=4;
r2=LD(u32,4,(0u+r6),4830211u);
r0=LD(u32,4,(4u+r6),4830213u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4830216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b412;
L49b40d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4830226u,4830221u);r4=p;pc=t;goto out;}
L49b412:steps+=5;
r1=LD(u32,4,(4u+r6),4830226u);
r2=LD(u32,4,(0u+r1),4830229u);
ST(u32,4,(4u+r6),r2,4830231u);
r0=r7;
{pc=LD(u32,4,r4,4830236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4830272u:goto L49b440;
case 4830289u:goto L49b451;
case 4830303u:goto L49b45f;
case 4830321u:goto L49b471;
case 4830336u:goto L49b480;
case 4830344u:goto L49b488;
case 4830346u:goto L49b48a;
default:goto out_flags;}
L49b440:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830272u;if(X->exec(X->cpu,4,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830274u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830278u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830280u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830282u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b488;
L49b451:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830289u;if(X->exec(X->cpu,4,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830292u;if(X->exec(X->cpu,18,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830294u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830296u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830296u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b48a;
L49b45f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830303u;if(X->exec(X->cpu,4,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830306u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830310u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830312u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830314u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830314u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b488;
L49b471:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830321u;if(X->exec(X->cpu,4,66391604461592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830324u;if(X->exec(X->cpu,18,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830327u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830329u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b48a;
L49b480:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4830341u);r4+=20;goto out;}
L49b488:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4830344u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4830344u;}LOAD_REGS;LOAD_FLAGS;
L49b48a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4830348u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4830352u:goto L49b490;
case 4830432u:goto L49b4e0;
case 4830441u:goto L49b4e9;
case 4830458u:goto L49b4fa;
case 4830496u:goto L49b520;
case 4830506u:goto L49b52a;
case 4830510u:goto L49b52e;
case 4830515u:goto L49b533;
case 4830547u:goto L49b553;
case 4830557u:goto L49b55d;
case 4830560u:goto L49b560;
case 4830565u:goto L49b565;
case 4830592u:goto L49b580;
case 4830601u:goto L49b589;
case 4830614u:goto L49b596;
case 4830637u:goto L49b5ad;
case 4830643u:goto L49b5b3;
case 4830653u:goto L49b5bd;
case 4830656u:goto L49b5c0;
default:goto out_flags;}
L49b490:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4830352u);r4=p;}
{u32 x=7891568u,p=r4-4;ST(u32,4,p,x,4830354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4830359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830365u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4830369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4830370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4830371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4830372u);r4=p;}
r0=LD(u32,4,(8474856u),4830373u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830380u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4830385u);
r0=LD(u32,4,(108u+r4),4830391u);
ST(u32,4,(0u+r0),8042188u,4830395u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8042188u;
ST(u32,4,(56u+r4),15u,4830408u);
ST(u32,4,(52u+r4),r3,4830416u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4830420u);
r1=(1u+r0);
goto L49b4e0;
L49b4e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4830432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4830432u;goto out_flags;}goto L49b4e0;}
L49b4e9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830443u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4830444u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4830458u,4830453u);r4=p;pc=t;goto out;}
L49b4fa:steps+=9;
ST(u32,4,(100u+r4),r3,4830458u);
r6=LD(u32,4,(8547524u),4830462u);
r5=LD(u32,4,(472u+r6),4830468u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4830484u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4830496u,4830491u);r4=p;pc=t;goto out;}
L49b520:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),4830498u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b52e;
L49b52a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b533;
L49b52e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4830515u,4830510u);r4=p;pc=t;goto out;}
L49b533:steps+=8;
{u32 x=LD(u32,4,(4u+r7),4830515u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4830518u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4830530u);
{u32 x=LD(u32,4,(56u+r4),4830538u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4830542u);
if(cf)goto L49b560;
L49b553:steps+=3;
r0=LD(u32,4,(36u+r4),4830547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830551u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4830557u,4830552u);r4=p;pc=t;goto out;}
L49b55d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49b560:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4830560u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b5c0;
L49b565:steps+=7;
r1=LD(u32,4,(0u+r6),4830565u);
r0=r1;
ST(u32,4,(84u+r4),15u,4830569u);
ST(u32,4,(80u+r4),r3,4830577u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4830581u);
r7=(1u+r0);
r4=(0u+r4);
L49b580:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4830592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4830592u;goto out_flags;}goto L49b580;}
L49b589:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830603u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4830604u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4830614u,4830609u);r4=p;pc=t;goto out;}
L49b596:steps+=5;
{u32 x=4831024u,p=r4-4;ST(u32,4,p,x,4830614u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4830623u);r4=p;}
ST(u32,4,(108u+r4),1u,4830624u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4830637u,4830632u);r4=p;pc=t;goto out;}
L49b5ad:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4830637u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49b5c0;
L49b5b3:steps+=3;
r2=LD(u32,4,(64u+r4),4830643u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4830647u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4830653u,4830648u);r4=p;pc=t;goto out;}
L49b5bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49b5c0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4830658u);
ST(u32,4,(0u+X->fs),r1,4830662u);
{u32 x=LD(u32,4,r4,4830669u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4830670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4830671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4830672u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4830673u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4830677u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4830688u:goto L49b5e0;
case 4830768u:goto L49b630;
case 4830777u:goto L49b639;
case 4830794u:goto L49b64a;
case 4830832u:goto L49b670;
case 4830840u:goto L49b678;
case 4830844u:goto L49b67c;
case 4830849u:goto L49b681;
case 4830880u:goto L49b6a0;
case 4830890u:goto L49b6aa;
case 4830893u:goto L49b6ad;
case 4830899u:goto L49b6b3;
case 4830928u:goto L49b6d0;
case 4830937u:goto L49b6d9;
case 4830950u:goto L49b6e6;
case 4830973u:goto L49b6fd;
case 4830979u:goto L49b703;
case 4830989u:goto L49b70d;
case 4830992u:goto L49b710;
default:goto out_flags;}
L49b5e0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4830688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4830694u);r4=p;}
{u32 x=7891520u,p=r4-4;ST(u32,4,p,x,4830696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4830701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830707u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4830711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4830712u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4830713u);r4=p;}
r0=LD(u32,4,(8474856u),4830714u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830721u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4830726u);
r0=LD(u32,4,(8u+r5),4830732u);
ST(u32,4,(0u+r0),8068320u,4830735u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8068320u;
ST(u32,4,(52u+r4),15u,4830748u);
ST(u32,4,(48u+r4),r3,4830756u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4830760u);
r1=(1u+r0);

L49b630:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4830768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4830768u;goto out_flags;}goto L49b630;}
L49b639:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830779u);r4=p;}
{u32 x=8068320u,p=r4-4;ST(u32,4,p,x,4830780u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4830794u,4830789u);r4=p;pc=t;goto out;}
L49b64a:steps+=9;
ST(u32,4,(96u+r4),r3,4830794u);
r6=LD(u32,4,(8547524u),4830798u);
r7=LD(u32,4,(472u+r6),4830804u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4830820u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4830832u,4830827u);r4=p;pc=t;goto out;}
L49b670:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4830834u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b67c;
L49b678:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b681;
L49b67c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4830849u,4830844u);r4=p;pc=t;goto out;}
L49b681:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4830849u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4830852u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4830863u);
{u32 x=LD(u32,4,(52u+r4),4830871u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4830875u);
if(cf)goto L49b6ad;
L49b6a0:steps+=3;
r0=LD(u32,4,(32u+r4),4830880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830884u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4830890u,4830885u);r4=p;pc=t;goto out;}
L49b6aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49b6ad:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4830893u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b710;
L49b6b3:steps+=7;
r1=LD(u32,4,(0u+r7),4830899u);
r0=r1;
ST(u32,4,(80u+r4),15u,4830903u);
ST(u32,4,(76u+r4),0u,4830911u);
ST(u8,1,(60u+r4),0u,4830919u);
r6=(1u+r0);

L49b6d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4830928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4830928u;goto out_flags;}goto L49b6d0;}
L49b6d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4830939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4830940u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4830950u,4830945u);r4=p;pc=t;goto out;}
L49b6e6:steps+=5;
{u32 x=4831104u,p=r4-4;ST(u32,4,p,x,4830950u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4830959u);r4=p;}
ST(u32,4,(104u+r4),1u,4830960u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4830973u,4830968u);r4=p;pc=t;goto out;}
L49b6fd:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4830973u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49b710;
L49b703:steps+=3;
r2=LD(u32,4,(60u+r4),4830979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4830983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4830989u,4830984u);r4=p;pc=t;goto out;}
L49b70d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49b710:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4830994u);
ST(u32,4,(0u+X->fs),r1,4830998u);
{u32 x=LD(u32,4,r4,4831005u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4831006u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4831007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4831008u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4831011u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4831012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4831024u:goto L49b730;
case 4831036u:goto L49b73c;
case 4831040u:goto L49b740;
case 4831044u:goto L49b744;
case 4831051u:goto L49b74b;
case 4831056u:goto L49b750;
case 4831060u:goto L49b754;
case 4831068u:goto L49b75c;
case 4831071u:goto L49b75f;
case 4831077u:goto L49b765;
case 4831087u:goto L49b76f;
default:goto out_flags;}
L49b730:steps+=4;
r1=LD(u32,4,(4u+r4),4831024u);
r0=LD(u32,4,(12u+r1),4831028u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4831031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49b740;
L49b73c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b744;
L49b740:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49b75f;
L49b744:steps+=3;
r1=LD(u32,4,(0u+r0),4831044u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L49b75c;
L49b74b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L49b754;
L49b750:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49b75f;
L49b754:steps+=3;
r0=LD(u32,4,(8u+r0),4831060u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49b75f;
L49b75c:steps+=1;
r0=LD(u32,4,(8u+r0),4831068u);
L49b75f:steps+=3;
r0=LD(u32,4,(0u+r0),4831071u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b76f;
L49b765:steps+=5;
r2=LD(u32,4,(0u+r0),4831077u);
r1=r0;
r0=LD(u32,4,(0u+r2),4831081u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4831083u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4831087u,4831085u);r4=p;pc=t;goto out;}
L49b76f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4831089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4831104u:goto L49b780;
case 4831116u:goto L49b78c;
case 4831120u:goto L49b790;
case 4831124u:goto L49b794;
case 4831131u:goto L49b79b;
case 4831136u:goto L49b7a0;
case 4831140u:goto L49b7a4;
case 4831148u:goto L49b7ac;
case 4831151u:goto L49b7af;
case 4831157u:goto L49b7b5;
case 4831167u:goto L49b7bf;
default:goto out_flags;}
L49b780:steps+=4;
r1=LD(u32,4,(4u+r4),4831104u);
r0=LD(u32,4,(12u+r1),4831108u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4831111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49b790;
L49b78c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b794;
L49b790:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49b7af;
L49b794:steps+=3;
r1=LD(u32,4,(0u+r0),4831124u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L49b7ac;
L49b79b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L49b7a4;
L49b7a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49b7af;
L49b7a4:steps+=3;
r0=LD(u32,4,(8u+r0),4831140u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49b7af;
L49b7ac:steps+=1;
r0=LD(u32,4,(8u+r0),4831148u);
L49b7af:steps+=3;
r0=LD(u32,4,(0u+r0),4831151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49b7bf;
L49b7b5:steps+=5;
r2=LD(u32,4,(0u+r0),4831157u);
r1=r0;
r0=LD(u32,4,(0u+r2),4831161u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4831163u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4831167u,4831165u);r4=p;pc=t;goto out;}
L49b7bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4831169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4831184u:goto L49b7d0;
case 4831237u:goto L49b805;
case 4831244u:goto L49b80c;
case 4831261u:goto L49b81d;
case 4831280u:goto L49b830;
case 4831298u:goto L49b842;
case 4831300u:goto L49b844;
case 4831332u:goto L49b864;
case 4831341u:goto L49b86d;
case 4831358u:goto L49b87e;
case 4831392u:goto L49b8a0;
case 4831401u:goto L49b8a9;
case 4831414u:goto L49b8b6;
case 4831447u:goto L49b8d7;
case 4831458u:goto L49b8e2;
case 4831468u:goto L49b8ec;
case 4831471u:goto L49b8ef;
case 4831493u:goto L49b905;
case 4831503u:goto L49b90f;
case 4831506u:goto L49b912;
case 4831531u:goto L49b92b;
default:goto out_flags;}
L49b7d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4831184u);r4=p;}
{u32 x=7931387u,p=r4-4;ST(u32,4,p,x,4831186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4831191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4831201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4831202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4831203u);r4=p;}
r0=LD(u32,4,(8474856u),4831204u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831211u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4831216u);
r7=LD(u32,4,(100u+r4),4831222u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4831228u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49b92b;
L49b805:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4831237u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4831244u,4831239u);r4=p;pc=t;goto out;}
L49b80c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4831249u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4831255u);
if(zf)goto L49b842;
L49b81d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4831265u);
ST(u32,4,(20u+r4),r6,4831271u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4831280u,4831275u);r4=p;pc=t;goto out;}
L49b830:steps+=4;
ST(u32,4,(0u+r6),8069300u,4831280u);
ST(u32,4,(4u+r6),4841840u,4831286u);
ST(u32,4,(8u+r6),r3,4831293u);
goto L49b844;
L49b842:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49b844:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4831300u);
r0=8042196u;
ST(u32,4,(80u+r4),15u,4831313u);
ST(u32,4,(76u+r4),r3,4831321u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4831325u);
r2=(1u+r0);
L49b864:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4831332u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4831332u;goto out_flags;}goto L49b864;}
L49b86d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831343u);r4=p;}
{u32 x=8042196u,p=r4-4;ST(u32,4,p,x,4831344u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4831358u,4831353u);r4=p;pc=t;goto out;}
L49b87e:steps+=8;
ST(u32,4,(92u+r4),1u,4831358u);
r1=LD(u32,4,(0u+r7),4831366u);
r0=r1;
ST(u32,4,(52u+r4),15u,4831370u);
ST(u32,4,(48u+r4),r3,4831378u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4831382u);
r7=(1u+r0);
r1=(0u+r1);
L49b8a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4831392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4831392u;goto out_flags;}goto L49b8a0;}
L49b8a9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4831404u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4831414u,4831409u);r4=p;pc=t;goto out;}
L49b8b6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4831414u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4831415u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831424u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4831429u);
r2=LD(u32,4,(8547524u),4831434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4831440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4831441u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4831447u,4831442u);r4=p;pc=t;goto out;}
L49b8d7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4831452u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49b8ef;
L49b8e2:steps+=3;
r0=LD(u32,4,(32u+r4),4831458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831462u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4831468u,4831463u);r4=p;pc=t;goto out;}
L49b8ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49b8ef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4831471u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4831475u);
ST(u32,4,(48u+r4),r3,4831483u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4831487u);
if(cf)goto L49b912;
L49b905:steps+=3;
r1=LD(u32,4,(60u+r4),4831493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4831497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4831503u,4831498u);r4=p;pc=t;goto out;}
L49b90f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49b912:steps+=9;
r0=LD(u32,4,(100u+r4),4831506u);
r1=LD(u32,4,(84u+r4),4831510u);
ST(u32,4,(0u+X->fs),r1,4831514u);
{u32 x=LD(u32,4,r4,4831521u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4831522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4831523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4831524u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4831528u);r4+=8;goto out;}
L49b92b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4831533u);
ST(u32,4,(0u+X->fs),r1,4831537u);
{u32 x=LD(u32,4,r4,4831544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4831545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4831546u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4831547u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4831551u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49b950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4831568u:goto L49b950;
case 4831621u:goto L49b985;
case 4831628u:goto L49b98c;
case 4831643u:goto L49b99b;
case 4831655u:goto L49b9a7;
case 4831661u:goto L49b9ad;
case 4831665u:goto L49b9b1;
case 4831696u:goto L49b9d0;
case 4831705u:goto L49b9d9;
case 4831718u:goto L49b9e6;
case 4831746u:goto L49ba02;
case 4831755u:goto L49ba0b;
case 4831768u:goto L49ba18;
case 4831805u:goto L49ba3d;
case 4831816u:goto L49ba48;
case 4831826u:goto L49ba52;
case 4831829u:goto L49ba55;
case 4831851u:goto L49ba6b;
case 4831861u:goto L49ba75;
case 4831864u:goto L49ba78;
default:goto out_flags;}
L49b950:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4831568u);r4=p;}
{u32 x=7931323u,p=r4-4;ST(u32,4,p,x,4831570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4831575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831581u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4831585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4831586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4831587u);r4=p;}
r0=LD(u32,4,(8474856u),4831588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831595u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4831600u);
r5=LD(u32,4,(88u+r4),4831606u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4831612u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ba78;
L49b985:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4831621u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4831628u,4831623u);r4=p;pc=t;goto out;}
L49b98c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r0,4831631u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r3,4831637u);
if(zf)goto L49b9ad;
L49b99b:steps+=4;
r1=LD(u32,4,(92u+r4),4831643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4831647u);r4=p;}
r6=r0;
{u32 t=4837232u,p=r4-4;ST(u32,4,p,4831655u,4831650u);r4=p;pc=t;goto out;}
L49b9a7:steps+=2;
ST(u32,4,(88u+r4),r0,4831655u);
goto L49b9b1;
L49b9ad:steps+=1;
ST(u32,4,(88u+r4),r3,4831661u);
L49b9b1:steps+=8;
ST(u32,4,(80u+r4),4294967295u,4831665u);
r6=15u;
r0=r7;
ST(u32,4,(68u+r4),r6,4831680u);
ST(u32,4,(64u+r4),r3,4831684u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4831688u);
r2=(1u+r0);

L49b9d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4831696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4831696u;goto out_flags;}goto L49b9d0;}
L49b9d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4831708u);r4=p;}
r1=(52u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4831718u,4831713u);r4=p;pc=t;goto out;}
L49b9e6:steps+=7;
ST(u32,4,(80u+r4),1u,4831718u);
r1=LD(u32,4,(0u+r5),4831726u);
r0=r1;
ST(u32,4,(40u+r4),r6,4831731u);
ST(u32,4,(36u+r4),r3,4831735u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4831739u);
r6=(1u+r0);
L49ba02:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4831746u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4831746u;goto out_flags;}goto L49ba02;}
L49ba0b:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831757u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4831758u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4831768u,4831763u);r4=p;pc=t;goto out;}
L49ba18:steps+=11;
ST(u8,1,(80u+r4),2u,4831768u);
r2=LD(u32,4,(88u+r4),4831773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4831777u);r4=p;}
r2=LD(u32,4,(8547524u),4831778u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4831784u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831793u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4831798u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4831799u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4831805u,4831800u);r4=p;pc=t;goto out;}
L49ba3d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),4831810u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ba55;
L49ba48:steps+=3;
r0=LD(u32,4,(20u+r4),4831816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4831826u,4831821u);r4=p;pc=t;goto out;}
L49ba52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ba55:steps+=5;
{u32 x=LD(u32,4,(68u+r4),4831829u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,4831833u);
ST(u32,4,(36u+r4),r3,4831841u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4831845u);
if(cf)goto L49ba78;
L49ba6b:steps+=3;
r1=LD(u32,4,(48u+r4),4831851u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4831855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4831861u,4831856u);r4=p;pc=t;goto out;}
L49ba75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ba78:steps+=9;
r0=r5;
r1=LD(u32,4,(72u+r4),4831866u);
ST(u32,4,(0u+X->fs),r1,4831870u);
{u32 x=LD(u32,4,r4,4831877u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4831878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4831879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4831880u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4831884u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4831888u:goto L49ba90;
case 4831941u:goto L49bac5;
case 4831948u:goto L49bacc;
case 4831965u:goto L49badd;
case 4831984u:goto L49baf0;
case 4832002u:goto L49bb02;
case 4832004u:goto L49bb04;
case 4832036u:goto L49bb24;
case 4832045u:goto L49bb2d;
case 4832062u:goto L49bb3e;
case 4832096u:goto L49bb60;
case 4832105u:goto L49bb69;
case 4832118u:goto L49bb76;
case 4832151u:goto L49bb97;
case 4832162u:goto L49bba2;
case 4832172u:goto L49bbac;
case 4832175u:goto L49bbaf;
case 4832197u:goto L49bbc5;
case 4832207u:goto L49bbcf;
case 4832210u:goto L49bbd2;
case 4832235u:goto L49bbeb;
default:goto out_flags;}
L49ba90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4831888u);r4=p;}
{u32 x=7931259u,p=r4-4;ST(u32,4,p,x,4831890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4831895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4831905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4831906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4831907u);r4=p;}
r0=LD(u32,4,(8474856u),4831908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4831915u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4831920u);
r7=LD(u32,4,(100u+r4),4831926u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4831932u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49bbeb;
L49bac5:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4831941u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4831948u,4831943u);r4=p;pc=t;goto out;}
L49bacc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4831953u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4831959u);
if(zf)goto L49bb02;
L49badd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4831969u);
ST(u32,4,(20u+r4),r6,4831975u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4831984u,4831979u);r4=p;pc=t;goto out;}
L49baf0:steps+=4;
ST(u32,4,(0u+r6),8069324u,4831984u);
ST(u32,4,(4u+r6),4821088u,4831990u);
ST(u32,4,(8u+r6),r3,4831997u);
goto L49bb04;
L49bb02:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49bb04:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4832004u);
r0=8068624u;
ST(u32,4,(80u+r4),15u,4832017u);
ST(u32,4,(76u+r4),r3,4832025u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4832029u);
r2=(1u+r0);
L49bb24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4832036u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4832036u;goto out_flags;}goto L49bb24;}
L49bb2d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832047u);r4=p;}
{u32 x=8068624u,p=r4-4;ST(u32,4,p,x,4832048u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4832062u,4832057u);r4=p;pc=t;goto out;}
L49bb3e:steps+=8;
ST(u32,4,(92u+r4),1u,4832062u);
r1=LD(u32,4,(0u+r7),4832070u);
r0=r1;
ST(u32,4,(52u+r4),15u,4832074u);
ST(u32,4,(48u+r4),r3,4832082u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4832086u);
r7=(1u+r0);
r1=(0u+r1);
L49bb60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4832096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4832096u;goto out_flags;}goto L49bb60;}
L49bb69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832108u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4832118u,4832113u);r4=p;pc=t;goto out;}
L49bb76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4832118u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4832119u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832128u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4832133u);
r2=LD(u32,4,(8547524u),4832138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832144u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4832145u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4832151u,4832146u);r4=p;pc=t;goto out;}
L49bb97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4832156u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49bbaf;
L49bba2:steps+=3;
r0=LD(u32,4,(32u+r4),4832162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4832172u,4832167u);r4=p;pc=t;goto out;}
L49bbac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49bbaf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4832175u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4832179u);
ST(u32,4,(48u+r4),r3,4832187u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4832191u);
if(cf)goto L49bbd2;
L49bbc5:steps+=3;
r1=LD(u32,4,(60u+r4),4832197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4832207u,4832202u);r4=p;pc=t;goto out;}
L49bbcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49bbd2:steps+=9;
r0=LD(u32,4,(100u+r4),4832210u);
r1=LD(u32,4,(84u+r4),4832214u);
ST(u32,4,(0u+X->fs),r1,4832218u);
{u32 x=LD(u32,4,r4,4832225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4832226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4832227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4832228u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4832232u);r4+=8;goto out;}
L49bbeb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4832237u);
ST(u32,4,(0u+X->fs),r1,4832241u);
{u32 x=LD(u32,4,r4,4832248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4832249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4832250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4832251u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4832255u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49bc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4832272u:goto L49bc10;
case 4832325u:goto L49bc45;
case 4832332u:goto L49bc4c;
case 4832347u:goto L49bc5b;
case 4832359u:goto L49bc67;
case 4832365u:goto L49bc6d;
case 4832369u:goto L49bc71;
case 4832400u:goto L49bc90;
case 4832409u:goto L49bc99;
case 4832422u:goto L49bca6;
case 4832450u:goto L49bcc2;
case 4832459u:goto L49bccb;
case 4832472u:goto L49bcd8;
case 4832509u:goto L49bcfd;
case 4832520u:goto L49bd08;
case 4832530u:goto L49bd12;
case 4832533u:goto L49bd15;
case 4832555u:goto L49bd2b;
case 4832565u:goto L49bd35;
case 4832568u:goto L49bd38;
default:goto out_flags;}
L49bc10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4832272u);r4=p;}
{u32 x=7931195u,p=r4-4;ST(u32,4,p,x,4832274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4832279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832285u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4832289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4832290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4832291u);r4=p;}
r0=LD(u32,4,(8474856u),4832292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832299u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4832304u);
r5=LD(u32,4,(88u+r4),4832310u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4832316u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49bd38;
L49bc45:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4832325u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4832332u,4832327u);r4=p;pc=t;goto out;}
L49bc4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r0,4832335u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r3,4832341u);
if(zf)goto L49bc6d;
L49bc5b:steps+=4;
r1=LD(u32,4,(92u+r4),4832347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832351u);r4=p;}
r6=r0;
{u32 t=4837392u,p=r4-4;ST(u32,4,p,4832359u,4832354u);r4=p;pc=t;goto out;}
L49bc67:steps+=2;
ST(u32,4,(88u+r4),r0,4832359u);
goto L49bc71;
L49bc6d:steps+=1;
ST(u32,4,(88u+r4),r3,4832365u);
L49bc71:steps+=8;
ST(u32,4,(80u+r4),4294967295u,4832369u);
r6=15u;
r0=r7;
ST(u32,4,(68u+r4),r6,4832384u);
ST(u32,4,(64u+r4),r3,4832388u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4832392u);
r2=(1u+r0);

L49bc90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4832400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4832400u;goto out_flags;}goto L49bc90;}
L49bc99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4832412u);r4=p;}
r1=(52u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4832422u,4832417u);r4=p;pc=t;goto out;}
L49bca6:steps+=7;
ST(u32,4,(80u+r4),1u,4832422u);
r1=LD(u32,4,(0u+r5),4832430u);
r0=r1;
ST(u32,4,(40u+r4),r6,4832435u);
ST(u32,4,(36u+r4),r3,4832439u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4832443u);
r6=(1u+r0);
L49bcc2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4832450u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4832450u;goto out_flags;}goto L49bcc2;}
L49bccb:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832461u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832462u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4832472u,4832467u);r4=p;pc=t;goto out;}
L49bcd8:steps+=11;
ST(u8,1,(80u+r4),2u,4832472u);
r2=LD(u32,4,(88u+r4),4832477u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4832481u);r4=p;}
r2=LD(u32,4,(8547524u),4832482u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4832488u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832497u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832502u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4832503u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4832509u,4832504u);r4=p;pc=t;goto out;}
L49bcfd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),4832514u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49bd15;
L49bd08:steps+=3;
r0=LD(u32,4,(20u+r4),4832520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832524u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4832530u,4832525u);r4=p;pc=t;goto out;}
L49bd12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49bd15:steps+=5;
{u32 x=LD(u32,4,(68u+r4),4832533u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,4832537u);
ST(u32,4,(36u+r4),r3,4832545u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4832549u);
if(cf)goto L49bd38;
L49bd2b:steps+=3;
r1=LD(u32,4,(48u+r4),4832555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832559u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4832565u,4832560u);r4=p;pc=t;goto out;}
L49bd35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49bd38:steps+=9;
r0=r5;
r1=LD(u32,4,(72u+r4),4832570u);
ST(u32,4,(0u+X->fs),r1,4832574u);
{u32 x=LD(u32,4,r4,4832581u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4832582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4832583u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4832584u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4832588u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49bd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4832592u:goto L49bd50;
case 4832645u:goto L49bd85;
case 4832652u:goto L49bd8c;
case 4832667u:goto L49bd9b;
case 4832679u:goto L49bda7;
case 4832685u:goto L49bdad;
case 4832689u:goto L49bdb1;
case 4832720u:goto L49bdd0;
case 4832729u:goto L49bdd9;
case 4832742u:goto L49bde6;
case 4832770u:goto L49be02;
case 4832779u:goto L49be0b;
case 4832792u:goto L49be18;
case 4832829u:goto L49be3d;
case 4832840u:goto L49be48;
case 4832850u:goto L49be52;
case 4832853u:goto L49be55;
case 4832875u:goto L49be6b;
case 4832885u:goto L49be75;
case 4832888u:goto L49be78;
default:goto out_flags;}
L49bd50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4832592u);r4=p;}
{u32 x=7931131u,p=r4-4;ST(u32,4,p,x,4832594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4832599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832605u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4832609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4832610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4832611u);r4=p;}
r0=LD(u32,4,(8474856u),4832612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832619u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4832624u);
r5=LD(u32,4,(88u+r4),4832630u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4832636u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49be78;
L49bd85:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4832645u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4832652u,4832647u);r4=p;pc=t;goto out;}
L49bd8c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r0,4832655u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r3,4832661u);
if(zf)goto L49bdad;
L49bd9b:steps+=4;
r1=LD(u32,4,(92u+r4),4832667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832671u);r4=p;}
r6=r0;
{u32 t=4837520u,p=r4-4;ST(u32,4,p,4832679u,4832674u);r4=p;pc=t;goto out;}
L49bda7:steps+=2;
ST(u32,4,(88u+r4),r0,4832679u);
goto L49bdb1;
L49bdad:steps+=1;
ST(u32,4,(88u+r4),r3,4832685u);
L49bdb1:steps+=8;
ST(u32,4,(80u+r4),4294967295u,4832689u);
r6=15u;
r0=r7;
ST(u32,4,(68u+r4),r6,4832704u);
ST(u32,4,(64u+r4),r3,4832708u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4832712u);
r2=(1u+r0);

L49bdd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4832720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4832720u;goto out_flags;}goto L49bdd0;}
L49bdd9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4832732u);r4=p;}
r1=(52u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4832742u,4832737u);r4=p;pc=t;goto out;}
L49bde6:steps+=7;
ST(u32,4,(80u+r4),1u,4832742u);
r1=LD(u32,4,(0u+r5),4832750u);
r0=r1;
ST(u32,4,(40u+r4),r6,4832755u);
ST(u32,4,(36u+r4),r3,4832759u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4832763u);
r6=(1u+r0);
L49be02:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4832770u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4832770u;goto out_flags;}goto L49be02;}
L49be0b:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832782u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4832792u,4832787u);r4=p;pc=t;goto out;}
L49be18:steps+=11;
ST(u8,1,(80u+r4),2u,4832792u);
r2=LD(u32,4,(88u+r4),4832797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4832801u);r4=p;}
r2=LD(u32,4,(8547524u),4832802u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4832808u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832817u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832822u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4832823u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4832829u,4832824u);r4=p;pc=t;goto out;}
L49be3d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),4832834u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49be55;
L49be48:steps+=3;
r0=LD(u32,4,(20u+r4),4832840u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4832850u,4832845u);r4=p;pc=t;goto out;}
L49be52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49be55:steps+=5;
{u32 x=LD(u32,4,(68u+r4),4832853u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,4832857u);
ST(u32,4,(36u+r4),r3,4832865u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4832869u);
if(cf)goto L49be78;
L49be6b:steps+=3;
r1=LD(u32,4,(48u+r4),4832875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4832879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4832885u,4832880u);r4=p;pc=t;goto out;}
L49be75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49be78:steps+=9;
r0=r5;
r1=LD(u32,4,(72u+r4),4832890u);
ST(u32,4,(0u+X->fs),r1,4832894u);
{u32 x=LD(u32,4,r4,4832901u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4832902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4832903u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4832904u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4832908u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49be90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4832912u:goto L49be90;
case 4832965u:goto L49bec5;
case 4832972u:goto L49becc;
case 4832989u:goto L49bedd;
case 4833008u:goto L49bef0;
case 4833026u:goto L49bf02;
case 4833028u:goto L49bf04;
case 4833060u:goto L49bf24;
case 4833069u:goto L49bf2d;
case 4833086u:goto L49bf3e;
case 4833120u:goto L49bf60;
case 4833129u:goto L49bf69;
case 4833142u:goto L49bf76;
case 4833175u:goto L49bf97;
case 4833186u:goto L49bfa2;
case 4833196u:goto L49bfac;
case 4833199u:goto L49bfaf;
case 4833221u:goto L49bfc5;
case 4833231u:goto L49bfcf;
case 4833234u:goto L49bfd2;
case 4833259u:goto L49bfeb;
default:goto out_flags;}
L49be90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4832912u);r4=p;}
{u32 x=7931067u,p=r4-4;ST(u32,4,p,x,4832914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4832919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832925u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4832929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4832930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4832931u);r4=p;}
r0=LD(u32,4,(8474856u),4832932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4832939u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4832944u);
r7=LD(u32,4,(100u+r4),4832950u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4832956u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49bfeb;
L49bec5:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4832965u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4832972u,4832967u);r4=p;pc=t;goto out;}
L49becc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4832977u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4832983u);
if(zf)goto L49bf02;
L49bedd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4832993u);
ST(u32,4,(20u+r4),r6,4832999u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4833008u,4833003u);r4=p;pc=t;goto out;}
L49bef0:steps+=4;
ST(u32,4,(0u+r6),8069360u,4833008u);
ST(u32,4,(4u+r6),4821952u,4833014u);
ST(u32,4,(8u+r6),r3,4833021u);
goto L49bf04;
L49bf02:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49bf04:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4833028u);
r0=8068692u;
ST(u32,4,(80u+r4),15u,4833041u);
ST(u32,4,(76u+r4),r3,4833049u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4833053u);
r2=(1u+r0);
L49bf24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4833060u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4833060u;goto out_flags;}goto L49bf24;}
L49bf2d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833071u);r4=p;}
{u32 x=8068692u,p=r4-4;ST(u32,4,p,x,4833072u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4833086u,4833081u);r4=p;pc=t;goto out;}
L49bf3e:steps+=8;
ST(u32,4,(92u+r4),1u,4833086u);
r1=LD(u32,4,(0u+r7),4833094u);
r0=r1;
ST(u32,4,(52u+r4),15u,4833098u);
ST(u32,4,(48u+r4),r3,4833106u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4833110u);
r7=(1u+r0);
r1=(0u+r1);
L49bf60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4833120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4833120u;goto out_flags;}goto L49bf60;}
L49bf69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833132u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4833142u,4833137u);r4=p;pc=t;goto out;}
L49bf76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4833142u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4833143u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833152u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4833157u);
r2=LD(u32,4,(8547524u),4833162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4833169u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4833175u,4833170u);r4=p;pc=t;goto out;}
L49bf97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4833180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49bfaf;
L49bfa2:steps+=3;
r0=LD(u32,4,(32u+r4),4833186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833190u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4833196u,4833191u);r4=p;pc=t;goto out;}
L49bfac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49bfaf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4833199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4833203u);
ST(u32,4,(48u+r4),r3,4833211u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4833215u);
if(cf)goto L49bfd2;
L49bfc5:steps+=3;
r1=LD(u32,4,(60u+r4),4833221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833225u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4833231u,4833226u);r4=p;pc=t;goto out;}
L49bfcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49bfd2:steps+=9;
r0=LD(u32,4,(100u+r4),4833234u);
r1=LD(u32,4,(84u+r4),4833238u);
ST(u32,4,(0u+X->fs),r1,4833242u);
{u32 x=LD(u32,4,r4,4833249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4833250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4833251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4833252u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4833256u);r4+=8;goto out;}
L49bfeb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4833261u);
ST(u32,4,(0u+X->fs),r1,4833265u);
{u32 x=LD(u32,4,r4,4833272u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4833273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4833274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4833275u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4833279u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4833296u:goto L49c010;
case 4833349u:goto L49c045;
case 4833356u:goto L49c04c;
case 4833371u:goto L49c05b;
case 4833383u:goto L49c067;
case 4833389u:goto L49c06d;
case 4833393u:goto L49c071;
case 4833424u:goto L49c090;
case 4833433u:goto L49c099;
case 4833446u:goto L49c0a6;
case 4833474u:goto L49c0c2;
case 4833483u:goto L49c0cb;
case 4833496u:goto L49c0d8;
case 4833533u:goto L49c0fd;
case 4833544u:goto L49c108;
case 4833554u:goto L49c112;
case 4833557u:goto L49c115;
case 4833579u:goto L49c12b;
case 4833589u:goto L49c135;
case 4833592u:goto L49c138;
default:goto out_flags;}
L49c010:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4833296u);r4=p;}
{u32 x=7931003u,p=r4-4;ST(u32,4,p,x,4833298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4833303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833309u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4833313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4833314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4833315u);r4=p;}
r0=LD(u32,4,(8474856u),4833316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833323u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4833328u);
r5=LD(u32,4,(88u+r4),4833334u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4833340u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c138;
L49c045:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4833349u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4833356u,4833351u);r4=p;pc=t;goto out;}
L49c04c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r0,4833359u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r3,4833365u);
if(zf)goto L49c06d;
L49c05b:steps+=4;
r1=LD(u32,4,(92u+r4),4833371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833375u);r4=p;}
r6=r0;
{u32 t=4837696u,p=r4-4;ST(u32,4,p,4833383u,4833378u);r4=p;pc=t;goto out;}
L49c067:steps+=2;
ST(u32,4,(88u+r4),r0,4833383u);
goto L49c071;
L49c06d:steps+=1;
ST(u32,4,(88u+r4),r3,4833389u);
L49c071:steps+=8;
ST(u32,4,(80u+r4),4294967295u,4833393u);
r6=15u;
r0=r7;
ST(u32,4,(68u+r4),r6,4833408u);
ST(u32,4,(64u+r4),r3,4833412u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4833416u);
r2=(1u+r0);

L49c090:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4833424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4833424u;goto out_flags;}goto L49c090;}
L49c099:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4833436u);r4=p;}
r1=(52u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4833446u,4833441u);r4=p;pc=t;goto out;}
L49c0a6:steps+=7;
ST(u32,4,(80u+r4),1u,4833446u);
r1=LD(u32,4,(0u+r5),4833454u);
r0=r1;
ST(u32,4,(40u+r4),r6,4833459u);
ST(u32,4,(36u+r4),r3,4833463u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4833467u);
r6=(1u+r0);
L49c0c2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4833474u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4833474u;goto out_flags;}goto L49c0c2;}
L49c0cb:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833486u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4833496u,4833491u);r4=p;pc=t;goto out;}
L49c0d8:steps+=11;
ST(u8,1,(80u+r4),2u,4833496u);
r2=LD(u32,4,(88u+r4),4833501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4833505u);r4=p;}
r2=LD(u32,4,(8547524u),4833506u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4833512u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833521u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833526u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4833527u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4833533u,4833528u);r4=p;pc=t;goto out;}
L49c0fd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),4833538u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49c115;
L49c108:steps+=3;
r0=LD(u32,4,(20u+r4),4833544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4833554u,4833549u);r4=p;pc=t;goto out;}
L49c112:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c115:steps+=5;
{u32 x=LD(u32,4,(68u+r4),4833557u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,4833561u);
ST(u32,4,(36u+r4),r3,4833569u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4833573u);
if(cf)goto L49c138;
L49c12b:steps+=3;
r1=LD(u32,4,(48u+r4),4833579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833583u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4833589u,4833584u);r4=p;pc=t;goto out;}
L49c135:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c138:steps+=9;
r0=r5;
r1=LD(u32,4,(72u+r4),4833594u);
ST(u32,4,(0u+X->fs),r1,4833598u);
{u32 x=LD(u32,4,r4,4833605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4833606u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4833607u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4833608u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4833612u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4833616u:goto L49c150;
case 4833669u:goto L49c185;
case 4833676u:goto L49c18c;
case 4833693u:goto L49c19d;
case 4833712u:goto L49c1b0;
case 4833730u:goto L49c1c2;
case 4833732u:goto L49c1c4;
case 4833764u:goto L49c1e4;
case 4833773u:goto L49c1ed;
case 4833790u:goto L49c1fe;
case 4833824u:goto L49c220;
case 4833833u:goto L49c229;
case 4833846u:goto L49c236;
case 4833879u:goto L49c257;
case 4833890u:goto L49c262;
case 4833900u:goto L49c26c;
case 4833903u:goto L49c26f;
case 4833925u:goto L49c285;
case 4833935u:goto L49c28f;
case 4833938u:goto L49c292;
case 4833963u:goto L49c2ab;
default:goto out_flags;}
L49c150:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4833616u);r4=p;}
{u32 x=7930939u,p=r4-4;ST(u32,4,p,x,4833618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4833623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833629u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4833633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4833634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4833635u);r4=p;}
r0=LD(u32,4,(8474856u),4833636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833643u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4833648u);
r7=LD(u32,4,(100u+r4),4833654u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4833660u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c2ab;
L49c185:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4833669u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4833676u,4833671u);r4=p;pc=t;goto out;}
L49c18c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4833681u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4833687u);
if(zf)goto L49c1c2;
L49c19d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4833697u);
ST(u32,4,(20u+r4),r6,4833703u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4833712u,4833707u);r4=p;pc=t;goto out;}
L49c1b0:steps+=4;
ST(u32,4,(0u+r6),8069384u,4833712u);
ST(u32,4,(4u+r6),4285600u,4833718u);
ST(u32,4,(8u+r6),r3,4833725u);
goto L49c1c4;
L49c1c2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49c1c4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4833732u);
r0=8038868u;
ST(u32,4,(80u+r4),15u,4833745u);
ST(u32,4,(76u+r4),r3,4833753u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4833757u);
r2=(1u+r0);
L49c1e4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4833764u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4833764u;goto out_flags;}goto L49c1e4;}
L49c1ed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833775u);r4=p;}
{u32 x=8038868u,p=r4-4;ST(u32,4,p,x,4833776u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4833790u,4833785u);r4=p;pc=t;goto out;}
L49c1fe:steps+=8;
ST(u32,4,(92u+r4),1u,4833790u);
r1=LD(u32,4,(0u+r7),4833798u);
r0=r1;
ST(u32,4,(52u+r4),15u,4833802u);
ST(u32,4,(48u+r4),r3,4833810u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4833814u);
r7=(1u+r0);
r1=(0u+r1);
L49c220:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4833824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4833824u;goto out_flags;}goto L49c220;}
L49c229:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833836u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4833846u,4833841u);r4=p;pc=t;goto out;}
L49c236:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4833846u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4833847u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833856u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4833861u);
r2=LD(u32,4,(8547524u),4833866u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833872u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4833873u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4833879u,4833874u);r4=p;pc=t;goto out;}
L49c257:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4833884u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49c26f;
L49c262:steps+=3;
r0=LD(u32,4,(32u+r4),4833890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4833894u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4833900u,4833895u);r4=p;pc=t;goto out;}
L49c26c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c26f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4833903u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4833907u);
ST(u32,4,(48u+r4),r3,4833915u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4833919u);
if(cf)goto L49c292;
L49c285:steps+=3;
r1=LD(u32,4,(60u+r4),4833925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4833929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4833935u,4833930u);r4=p;pc=t;goto out;}
L49c28f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c292:steps+=9;
r0=LD(u32,4,(100u+r4),4833938u);
r1=LD(u32,4,(84u+r4),4833942u);
ST(u32,4,(0u+X->fs),r1,4833946u);
{u32 x=LD(u32,4,r4,4833953u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4833954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4833955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4833956u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4833960u);r4+=8;goto out;}
L49c2ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4833965u);
ST(u32,4,(0u+X->fs),r1,4833969u);
{u32 x=LD(u32,4,r4,4833976u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4833977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4833978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4833979u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4833983u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834000u:goto L49c2d0;
case 4834053u:goto L49c305;
case 4834060u:goto L49c30c;
case 4834077u:goto L49c31d;
case 4834096u:goto L49c330;
case 4834114u:goto L49c342;
case 4834116u:goto L49c344;
case 4834148u:goto L49c364;
case 4834157u:goto L49c36d;
case 4834174u:goto L49c37e;
case 4834208u:goto L49c3a0;
case 4834217u:goto L49c3a9;
case 4834230u:goto L49c3b6;
case 4834263u:goto L49c3d7;
case 4834274u:goto L49c3e2;
case 4834284u:goto L49c3ec;
case 4834287u:goto L49c3ef;
case 4834309u:goto L49c405;
case 4834319u:goto L49c40f;
case 4834322u:goto L49c412;
case 4834347u:goto L49c42b;
default:goto out_flags;}
L49c2d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4834000u);r4=p;}
{u32 x=7930875u,p=r4-4;ST(u32,4,p,x,4834002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4834007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834013u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4834017u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834019u);r4=p;}
r0=LD(u32,4,(8474856u),4834020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834027u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4834032u);
r7=LD(u32,4,(100u+r4),4834038u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4834044u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c42b;
L49c305:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4834053u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4834060u,4834055u);r4=p;pc=t;goto out;}
L49c30c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4834065u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4834071u);
if(zf)goto L49c342;
L49c31d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4834081u);
ST(u32,4,(20u+r4),r6,4834087u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4834096u,4834091u);r4=p;pc=t;goto out;}
L49c330:steps+=4;
ST(u32,4,(0u+r6),8069396u,4834096u);
ST(u32,4,(4u+r6),4819072u,4834102u);
ST(u32,4,(8u+r6),r3,4834109u);
goto L49c344;
L49c342:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49c344:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4834116u);
r0=8068744u;
ST(u32,4,(80u+r4),15u,4834129u);
ST(u32,4,(76u+r4),r3,4834137u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4834141u);
r2=(1u+r0);
L49c364:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4834148u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4834148u;goto out_flags;}goto L49c364;}
L49c36d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834159u);r4=p;}
{u32 x=8068744u,p=r4-4;ST(u32,4,p,x,4834160u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4834174u,4834169u);r4=p;pc=t;goto out;}
L49c37e:steps+=8;
ST(u32,4,(92u+r4),1u,4834174u);
r1=LD(u32,4,(0u+r7),4834182u);
r0=r1;
ST(u32,4,(52u+r4),15u,4834186u);
ST(u32,4,(48u+r4),r3,4834194u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4834198u);
r7=(1u+r0);
r1=(0u+r1);
L49c3a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4834208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4834208u;goto out_flags;}goto L49c3a0;}
L49c3a9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834220u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4834230u,4834225u);r4=p;pc=t;goto out;}
L49c3b6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834230u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4834231u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834240u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4834245u);
r2=LD(u32,4,(8547524u),4834250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4834257u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4834263u,4834258u);r4=p;pc=t;goto out;}
L49c3d7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4834268u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49c3ef;
L49c3e2:steps+=3;
r0=LD(u32,4,(32u+r4),4834274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834278u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4834284u,4834279u);r4=p;pc=t;goto out;}
L49c3ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c3ef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4834287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4834291u);
ST(u32,4,(48u+r4),r3,4834299u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4834303u);
if(cf)goto L49c412;
L49c405:steps+=3;
r1=LD(u32,4,(60u+r4),4834309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4834319u,4834314u);r4=p;pc=t;goto out;}
L49c40f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c412:steps+=9;
r0=LD(u32,4,(100u+r4),4834322u);
r1=LD(u32,4,(84u+r4),4834326u);
ST(u32,4,(0u+X->fs),r1,4834330u);
{u32 x=LD(u32,4,r4,4834337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4834338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834340u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834344u);r4+=8;goto out;}
L49c42b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4834349u);
ST(u32,4,(0u+X->fs),r1,4834353u);
{u32 x=LD(u32,4,r4,4834360u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4834361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834363u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834367u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834384u:goto L49c450;
case 4834437u:goto L49c485;
case 4834444u:goto L49c48c;
case 4834459u:goto L49c49b;
case 4834471u:goto L49c4a7;
case 4834477u:goto L49c4ad;
case 4834481u:goto L49c4b1;
case 4834512u:goto L49c4d0;
case 4834521u:goto L49c4d9;
case 4834534u:goto L49c4e6;
case 4834562u:goto L49c502;
case 4834571u:goto L49c50b;
case 4834584u:goto L49c518;
case 4834621u:goto L49c53d;
case 4834632u:goto L49c548;
case 4834642u:goto L49c552;
case 4834645u:goto L49c555;
case 4834667u:goto L49c56b;
case 4834677u:goto L49c575;
case 4834680u:goto L49c578;
default:goto out_flags;}
L49c450:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4834384u);r4=p;}
{u32 x=7930811u,p=r4-4;ST(u32,4,p,x,4834386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4834391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834397u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4834401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834403u);r4=p;}
r0=LD(u32,4,(8474856u),4834404u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834411u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4834416u);
r5=LD(u32,4,(88u+r4),4834422u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4834428u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c578;
L49c485:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4834437u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4834444u,4834439u);r4=p;pc=t;goto out;}
L49c48c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r0,4834447u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r3,4834453u);
if(zf)goto L49c4ad;
L49c49b:steps+=4;
r1=LD(u32,4,(92u+r4),4834459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834463u);r4=p;}
r6=r0;
{u32 t=4837984u,p=r4-4;ST(u32,4,p,4834471u,4834466u);r4=p;pc=t;goto out;}
L49c4a7:steps+=2;
ST(u32,4,(88u+r4),r0,4834471u);
goto L49c4b1;
L49c4ad:steps+=1;
ST(u32,4,(88u+r4),r3,4834477u);
L49c4b1:steps+=8;
ST(u32,4,(80u+r4),4294967295u,4834481u);
r6=15u;
r0=r7;
ST(u32,4,(68u+r4),r6,4834496u);
ST(u32,4,(64u+r4),r3,4834500u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4834504u);
r2=(1u+r0);

L49c4d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4834512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4834512u;goto out_flags;}goto L49c4d0;}
L49c4d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834524u);r4=p;}
r1=(52u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4834534u,4834529u);r4=p;pc=t;goto out;}
L49c4e6:steps+=7;
ST(u32,4,(80u+r4),1u,4834534u);
r1=LD(u32,4,(0u+r5),4834542u);
r0=r1;
ST(u32,4,(40u+r4),r6,4834547u);
ST(u32,4,(36u+r4),r3,4834551u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4834555u);
r6=(1u+r0);
L49c502:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4834562u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4834562u;goto out_flags;}goto L49c502;}
L49c50b:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834573u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834574u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4834584u,4834579u);r4=p;pc=t;goto out;}
L49c518:steps+=11;
ST(u8,1,(80u+r4),2u,4834584u);
r2=LD(u32,4,(88u+r4),4834589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4834593u);r4=p;}
r2=LD(u32,4,(8547524u),4834594u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4834600u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834609u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834614u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4834615u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4834621u,4834616u);r4=p;pc=t;goto out;}
L49c53d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),4834626u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49c555;
L49c548:steps+=3;
r0=LD(u32,4,(20u+r4),4834632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834636u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4834642u,4834637u);r4=p;pc=t;goto out;}
L49c552:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c555:steps+=5;
{u32 x=LD(u32,4,(68u+r4),4834645u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,4834649u);
ST(u32,4,(36u+r4),r3,4834657u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4834661u);
if(cf)goto L49c578;
L49c56b:steps+=3;
r1=LD(u32,4,(48u+r4),4834667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834671u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4834677u,4834672u);r4=p;pc=t;goto out;}
L49c575:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c578:steps+=9;
r0=r5;
r1=LD(u32,4,(72u+r4),4834682u);
ST(u32,4,(0u+X->fs),r1,4834686u);
{u32 x=LD(u32,4,r4,4834693u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4834694u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834695u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4834696u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834700u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834704u:goto L49c590;
case 4834759u:goto L49c5c7;
case 4834770u:goto L49c5d2;
case 4834774u:goto L49c5d6;
case 4834788u:goto L49c5e4;
case 4834808u:goto L49c5f8;
case 4834815u:goto L49c5ff;
case 4834825u:goto L49c609;
case 4834828u:goto L49c60c;
default:goto out_flags;}
L49c590:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4834704u);r4=p;}
{u32 x=7897640u,p=r4-4;ST(u32,4,p,x,4834706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4834711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834717u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834719u);r4=p;}
r0=LD(u32,4,(8474856u),4834720u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834727u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4834732u);
ST(u32,4,(20u+r4),0u,4834738u);
r6=LD(u32,4,(8546644u),4834746u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4834759u,4834754u);r4=p;pc=t;goto out;}
L49c5c7:steps+=3;
{u32 x=LD(u32,4,(52u+r4),4834759u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),4834764u);
if(!cf)goto L49c5d6;
L49c5d2:steps+=1;
r0=(32u+r4);
L49c5d6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834774u);r4=p;}
r0=LD(u32,4,(8547524u),4834775u);
r0=LD(u32,4,(120u+r0),4834780u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4834788u,4834783u);r4=p;pc=t;goto out;}
L49c5e4:steps+=8;
r2=LD(u32,4,(0u+r6),4834788u);
r0=LD(u32,4,(32u+r2),4834790u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4834796u);r4=p;}
{u32 x=8068836u,p=r4-4;ST(u32,4,p,x,4834798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834803u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4834808u,4834806u);r4=p;pc=t;goto out;}
L49c5f8:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4834808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49c60c;
L49c5ff:steps+=3;
r1=LD(u32,4,(32u+r4),4834815u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834819u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4834825u,4834820u);r4=p;pc=t;goto out;}
L49c609:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c60c:steps+=7;
r0=r7;
r1=LD(u32,4,(12u+r4),4834830u);
ST(u32,4,(0u+X->fs),r1,4834834u);
{u32 x=LD(u32,4,r4,4834841u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4834842u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834846u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834864u:goto L49c630;
case 4834873u:goto L49c639;
case 4834945u:goto L49c681;
default:goto out_flags;}
L49c630:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4834865u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4834873u,4834868u);r4=p;pc=t;goto out;}
L49c639:steps+=22;
r2=LD(u32,4,(8547524u),4834873u);
r0=LD(u32,4,(120u+r2),4834879u);
r1=LD(u32,4,(8u+r0),4834882u);
r3=LD(u32,4,(16u+r4),4834885u);
ST(u32,4,(8u+r1),r3,4834889u);
ST(u32,4,(0u+r1),4u,4834892u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4834903u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4834903u);}
r0=LD(u32,4,(120u+r2),4834906u);
r1=LD(u32,4,(8u+r0),4834909u);
r2=LD(u32,4,(20u+r4),4834912u);
ST(u32,4,(8u+r1),r2,4834916u);
ST(u32,4,(0u+r1),4u,4834919u);
r1=LD(u32,4,(12u+r4),4834925u);
{u32 x=LD(u32,4,(8u+r0),4834929u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4834929u);}
r0=LD(u32,4,(0u+r7),4834932u);
r2=LD(u32,4,(32u+r0),4834934u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4834937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834939u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834940u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4834945u,4834943u);r4=p;pc=t;goto out;}
L49c681:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4834947u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4834948u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4834949u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4835040u:goto L49c6e0;
case 4835093u:goto L49c715;
case 4835100u:goto L49c71c;
case 4835117u:goto L49c72d;
case 4835136u:goto L49c740;
case 4835154u:goto L49c752;
case 4835156u:goto L49c754;
case 4835188u:goto L49c774;
case 4835197u:goto L49c77d;
case 4835214u:goto L49c78e;
case 4835248u:goto L49c7b0;
case 4835257u:goto L49c7b9;
case 4835270u:goto L49c7c6;
case 4835303u:goto L49c7e7;
case 4835314u:goto L49c7f2;
case 4835324u:goto L49c7fc;
case 4835327u:goto L49c7ff;
case 4835349u:goto L49c815;
case 4835359u:goto L49c81f;
case 4835362u:goto L49c822;
case 4835387u:goto L49c83b;
default:goto out_flags;}
L49c6e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4835040u);r4=p;}
{u32 x=7930747u,p=r4-4;ST(u32,4,p,x,4835042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4835047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835053u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4835057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835059u);r4=p;}
r0=LD(u32,4,(8474856u),4835060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835067u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4835072u);
r7=LD(u32,4,(100u+r4),4835078u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4835084u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c83b;
L49c715:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4835093u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4835100u,4835095u);r4=p;pc=t;goto out;}
L49c71c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4835105u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4835111u);
if(zf)goto L49c752;
L49c72d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4835121u);
ST(u32,4,(20u+r4),r6,4835127u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4835136u,4835131u);r4=p;pc=t;goto out;}
L49c740:steps+=4;
ST(u32,4,(0u+r6),8069420u,4835136u);
ST(u32,4,(4u+r6),4841840u,4835142u);
ST(u32,4,(8u+r6),r3,4835149u);
goto L49c754;
L49c752:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49c754:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4835156u);
r0=8042196u;
ST(u32,4,(80u+r4),15u,4835169u);
ST(u32,4,(76u+r4),r3,4835177u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4835181u);
r2=(1u+r0);
L49c774:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4835188u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4835188u;goto out_flags;}goto L49c774;}
L49c77d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835199u);r4=p;}
{u32 x=8042196u,p=r4-4;ST(u32,4,p,x,4835200u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4835214u,4835209u);r4=p;pc=t;goto out;}
L49c78e:steps+=8;
ST(u32,4,(92u+r4),1u,4835214u);
r1=LD(u32,4,(0u+r7),4835222u);
r0=r1;
ST(u32,4,(52u+r4),15u,4835226u);
ST(u32,4,(48u+r4),r3,4835234u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4835238u);
r7=(1u+r0);
r1=(0u+r1);
L49c7b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4835248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4835248u;goto out_flags;}goto L49c7b0;}
L49c7b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835260u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4835270u,4835265u);r4=p;pc=t;goto out;}
L49c7c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835270u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4835271u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835280u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4835285u);
r2=LD(u32,4,(8547524u),4835290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835296u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4835297u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4835303u,4835298u);r4=p;pc=t;goto out;}
L49c7e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4835308u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49c7ff;
L49c7f2:steps+=3;
r0=LD(u32,4,(32u+r4),4835314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835318u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4835324u,4835319u);r4=p;pc=t;goto out;}
L49c7fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c7ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4835327u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4835331u);
ST(u32,4,(48u+r4),r3,4835339u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4835343u);
if(cf)goto L49c822;
L49c815:steps+=3;
r1=LD(u32,4,(60u+r4),4835349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4835359u,4835354u);r4=p;pc=t;goto out;}
L49c81f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c822:steps+=9;
r0=LD(u32,4,(100u+r4),4835362u);
r1=LD(u32,4,(84u+r4),4835366u);
ST(u32,4,(0u+X->fs),r1,4835370u);
{u32 x=LD(u32,4,r4,4835377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4835378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4835379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4835380u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835384u);r4+=8;goto out;}
L49c83b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4835389u);
ST(u32,4,(0u+X->fs),r1,4835393u);
{u32 x=LD(u32,4,r4,4835400u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4835401u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4835402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4835403u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835407u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4835424u:goto L49c860;
case 4835477u:goto L49c895;
case 4835484u:goto L49c89c;
case 4835501u:goto L49c8ad;
case 4835520u:goto L49c8c0;
case 4835538u:goto L49c8d2;
case 4835540u:goto L49c8d4;
case 4835572u:goto L49c8f4;
case 4835581u:goto L49c8fd;
case 4835598u:goto L49c90e;
case 4835632u:goto L49c930;
case 4835641u:goto L49c939;
case 4835654u:goto L49c946;
case 4835687u:goto L49c967;
case 4835698u:goto L49c972;
case 4835708u:goto L49c97c;
case 4835711u:goto L49c97f;
case 4835733u:goto L49c995;
case 4835743u:goto L49c99f;
case 4835746u:goto L49c9a2;
case 4835771u:goto L49c9bb;
default:goto out_flags;}
L49c860:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4835424u);r4=p;}
{u32 x=7930683u,p=r4-4;ST(u32,4,p,x,4835426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4835431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835437u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4835441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835443u);r4=p;}
r0=LD(u32,4,(8474856u),4835444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835451u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4835456u);
r7=LD(u32,4,(100u+r4),4835462u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4835468u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c9bb;
L49c895:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4835477u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4835484u,4835479u);r4=p;pc=t;goto out;}
L49c89c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4835489u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4835495u);
if(zf)goto L49c8d2;
L49c8ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4835505u);
ST(u32,4,(20u+r4),r6,4835511u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4835520u,4835515u);r4=p;pc=t;goto out;}
L49c8c0:steps+=4;
ST(u32,4,(0u+r6),8069432u,4835520u);
ST(u32,4,(4u+r6),4827600u,4835526u);
ST(u32,4,(8u+r6),r3,4835533u);
goto L49c8d4;
L49c8d2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49c8d4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4835540u);
r0=8068944u;
ST(u32,4,(80u+r4),15u,4835553u);
ST(u32,4,(76u+r4),r3,4835561u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4835565u);
r2=(1u+r0);
L49c8f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4835572u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4835572u;goto out_flags;}goto L49c8f4;}
L49c8fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835583u);r4=p;}
{u32 x=8068944u,p=r4-4;ST(u32,4,p,x,4835584u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4835598u,4835593u);r4=p;pc=t;goto out;}
L49c90e:steps+=8;
ST(u32,4,(92u+r4),1u,4835598u);
r1=LD(u32,4,(0u+r7),4835606u);
r0=r1;
ST(u32,4,(52u+r4),15u,4835610u);
ST(u32,4,(48u+r4),r3,4835618u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4835622u);
r7=(1u+r0);
r1=(0u+r1);
L49c930:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4835632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4835632u;goto out_flags;}goto L49c930;}
L49c939:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835644u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4835654u,4835649u);r4=p;pc=t;goto out;}
L49c946:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835654u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4835655u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835664u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4835669u);
r2=LD(u32,4,(8547524u),4835674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4835681u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4835687u,4835682u);r4=p;pc=t;goto out;}
L49c967:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4835692u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49c97f;
L49c972:steps+=3;
r0=LD(u32,4,(32u+r4),4835698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835702u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4835708u,4835703u);r4=p;pc=t;goto out;}
L49c97c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c97f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4835711u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4835715u);
ST(u32,4,(48u+r4),r3,4835723u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4835727u);
if(cf)goto L49c9a2;
L49c995:steps+=3;
r1=LD(u32,4,(60u+r4),4835733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4835743u,4835738u);r4=p;pc=t;goto out;}
L49c99f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49c9a2:steps+=9;
r0=LD(u32,4,(100u+r4),4835746u);
r1=LD(u32,4,(84u+r4),4835750u);
ST(u32,4,(0u+X->fs),r1,4835754u);
{u32 x=LD(u32,4,r4,4835761u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4835762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4835763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4835764u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835768u);r4+=8;goto out;}
L49c9bb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4835773u);
ST(u32,4,(0u+X->fs),r1,4835777u);
{u32 x=LD(u32,4,r4,4835784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4835785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4835786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4835787u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835791u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49c9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4835808u:goto L49c9e0;
case 4835861u:goto L49ca15;
case 4835868u:goto L49ca1c;
case 4835885u:goto L49ca2d;
case 4835904u:goto L49ca40;
case 4835922u:goto L49ca52;
case 4835924u:goto L49ca54;
case 4835956u:goto L49ca74;
case 4835965u:goto L49ca7d;
case 4835982u:goto L49ca8e;
case 4836016u:goto L49cab0;
case 4836025u:goto L49cab9;
case 4836038u:goto L49cac6;
case 4836071u:goto L49cae7;
case 4836082u:goto L49caf2;
case 4836092u:goto L49cafc;
case 4836095u:goto L49caff;
case 4836117u:goto L49cb15;
case 4836127u:goto L49cb1f;
case 4836130u:goto L49cb22;
case 4836155u:goto L49cb3b;
default:goto out_flags;}
L49c9e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4835808u);r4=p;}
{u32 x=7930619u,p=r4-4;ST(u32,4,p,x,4835810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4835815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835821u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4835825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835827u);r4=p;}
r0=LD(u32,4,(8474856u),4835828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835835u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4835840u);
r7=LD(u32,4,(100u+r4),4835846u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4835852u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cb3b;
L49ca15:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4835861u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4835868u,4835863u);r4=p;pc=t;goto out;}
L49ca1c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4835873u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4835879u);
if(zf)goto L49ca52;
L49ca2d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4835889u);
ST(u32,4,(20u+r4),r6,4835895u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4835904u,4835899u);r4=p;pc=t;goto out;}
L49ca40:steps+=4;
ST(u32,4,(0u+r6),8069444u,4835904u);
ST(u32,4,(4u+r6),4828144u,4835910u);
ST(u32,4,(8u+r6),r3,4835917u);
goto L49ca54;
L49ca52:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49ca54:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4835924u);
r0=8068956u;
ST(u32,4,(80u+r4),15u,4835937u);
ST(u32,4,(76u+r4),r3,4835945u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4835949u);
r2=(1u+r0);
L49ca74:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4835956u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4835956u;goto out_flags;}goto L49ca74;}
L49ca7d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835967u);r4=p;}
{u32 x=8068956u,p=r4-4;ST(u32,4,p,x,4835968u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4835982u,4835977u);r4=p;pc=t;goto out;}
L49ca8e:steps+=8;
ST(u32,4,(92u+r4),1u,4835982u);
r1=LD(u32,4,(0u+r7),4835990u);
r0=r1;
ST(u32,4,(52u+r4),15u,4835994u);
ST(u32,4,(48u+r4),r3,4836002u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4836006u);
r7=(1u+r0);
r1=(0u+r1);
L49cab0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4836016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4836016u;goto out_flags;}goto L49cab0;}
L49cab9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836028u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4836038u,4836033u);r4=p;pc=t;goto out;}
L49cac6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4836038u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4836039u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836048u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4836053u);
r2=LD(u32,4,(8547524u),4836058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836065u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4836071u,4836066u);r4=p;pc=t;goto out;}
L49cae7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4836076u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49caff;
L49caf2:steps+=3;
r0=LD(u32,4,(32u+r4),4836082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836086u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4836092u,4836087u);r4=p;pc=t;goto out;}
L49cafc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49caff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4836095u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4836099u);
ST(u32,4,(48u+r4),r3,4836107u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4836111u);
if(cf)goto L49cb22;
L49cb15:steps+=3;
r1=LD(u32,4,(60u+r4),4836117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836121u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4836127u,4836122u);r4=p;pc=t;goto out;}
L49cb1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49cb22:steps+=9;
r0=LD(u32,4,(100u+r4),4836130u);
r1=LD(u32,4,(84u+r4),4836134u);
ST(u32,4,(0u+X->fs),r1,4836138u);
{u32 x=LD(u32,4,r4,4836145u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4836146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4836147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4836148u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4836152u);r4+=8;goto out;}
L49cb3b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4836157u);
ST(u32,4,(0u+X->fs),r1,4836161u);
{u32 x=LD(u32,4,r4,4836168u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4836169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4836170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4836171u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4836175u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49cb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4836192u:goto L49cb60;
case 4836245u:goto L49cb95;
case 4836252u:goto L49cb9c;
case 4836269u:goto L49cbad;
case 4836288u:goto L49cbc0;
case 4836306u:goto L49cbd2;
case 4836308u:goto L49cbd4;
case 4836340u:goto L49cbf4;
case 4836349u:goto L49cbfd;
case 4836366u:goto L49cc0e;
case 4836400u:goto L49cc30;
case 4836409u:goto L49cc39;
case 4836422u:goto L49cc46;
case 4836455u:goto L49cc67;
case 4836466u:goto L49cc72;
case 4836476u:goto L49cc7c;
case 4836479u:goto L49cc7f;
case 4836501u:goto L49cc95;
case 4836511u:goto L49cc9f;
case 4836514u:goto L49cca2;
case 4836539u:goto L49ccbb;
default:goto out_flags;}
L49cb60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4836192u);r4=p;}
{u32 x=7930555u,p=r4-4;ST(u32,4,p,x,4836194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4836199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836205u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4836209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4836210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4836211u);r4=p;}
r0=LD(u32,4,(8474856u),4836212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836219u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4836224u);
r7=LD(u32,4,(100u+r4),4836230u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4836236u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ccbb;
L49cb95:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4836245u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4836252u,4836247u);r4=p;pc=t;goto out;}
L49cb9c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4836257u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4836263u);
if(zf)goto L49cbd2;
L49cbad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4836273u);
ST(u32,4,(20u+r4),r6,4836279u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4836288u,4836283u);r4=p;pc=t;goto out;}
L49cbc0:steps+=4;
ST(u32,4,(0u+r6),8069456u,4836288u);
ST(u32,4,(4u+r6),4827856u,4836294u);
ST(u32,4,(8u+r6),r3,4836301u);
goto L49cbd4;
L49cbd2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49cbd4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4836308u);
r0=8068968u;
ST(u32,4,(80u+r4),15u,4836321u);
ST(u32,4,(76u+r4),r3,4836329u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4836333u);
r2=(1u+r0);
L49cbf4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4836340u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4836340u;goto out_flags;}goto L49cbf4;}
L49cbfd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836351u);r4=p;}
{u32 x=8068968u,p=r4-4;ST(u32,4,p,x,4836352u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4836366u,4836361u);r4=p;pc=t;goto out;}
L49cc0e:steps+=8;
ST(u32,4,(92u+r4),1u,4836366u);
r1=LD(u32,4,(0u+r7),4836374u);
r0=r1;
ST(u32,4,(52u+r4),15u,4836378u);
ST(u32,4,(48u+r4),r3,4836386u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4836390u);
r7=(1u+r0);
r1=(0u+r1);
L49cc30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4836400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4836400u;goto out_flags;}goto L49cc30;}
L49cc39:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836412u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4836422u,4836417u);r4=p;pc=t;goto out;}
L49cc46:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4836422u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4836423u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836432u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4836437u);
r2=LD(u32,4,(8547524u),4836442u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836449u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4836455u,4836450u);r4=p;pc=t;goto out;}
L49cc67:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4836460u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49cc7f;
L49cc72:steps+=3;
r0=LD(u32,4,(32u+r4),4836466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4836476u,4836471u);r4=p;pc=t;goto out;}
L49cc7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49cc7f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4836479u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4836483u);
ST(u32,4,(48u+r4),r3,4836491u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4836495u);
if(cf)goto L49cca2;
L49cc95:steps+=3;
r1=LD(u32,4,(60u+r4),4836501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4836511u,4836506u);r4=p;pc=t;goto out;}
L49cc9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49cca2:steps+=9;
r0=LD(u32,4,(100u+r4),4836514u);
r1=LD(u32,4,(84u+r4),4836518u);
ST(u32,4,(0u+X->fs),r1,4836522u);
{u32 x=LD(u32,4,r4,4836529u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4836530u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4836531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4836532u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4836536u);r4+=8;goto out;}
L49ccbb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4836541u);
ST(u32,4,(0u+X->fs),r1,4836545u);
{u32 x=LD(u32,4,r4,4836552u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4836553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4836554u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4836555u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4836559u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49cce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4836576u:goto L49cce0;
case 4836629u:goto L49cd15;
case 4836636u:goto L49cd1c;
case 4836653u:goto L49cd2d;
case 4836672u:goto L49cd40;
case 4836690u:goto L49cd52;
case 4836692u:goto L49cd54;
case 4836724u:goto L49cd74;
case 4836733u:goto L49cd7d;
case 4836750u:goto L49cd8e;
case 4836784u:goto L49cdb0;
case 4836793u:goto L49cdb9;
case 4836806u:goto L49cdc6;
case 4836839u:goto L49cde7;
case 4836850u:goto L49cdf2;
case 4836860u:goto L49cdfc;
case 4836863u:goto L49cdff;
case 4836885u:goto L49ce15;
case 4836895u:goto L49ce1f;
case 4836898u:goto L49ce22;
case 4836923u:goto L49ce3b;
default:goto out_flags;}
L49cce0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4836576u);r4=p;}
{u32 x=7930491u,p=r4-4;ST(u32,4,p,x,4836578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4836583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836589u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4836593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4836594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4836595u);r4=p;}
r0=LD(u32,4,(8474856u),4836596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836603u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4836608u);
r7=LD(u32,4,(100u+r4),4836614u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4836620u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ce3b;
L49cd15:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4836629u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4836636u,4836631u);r4=p;pc=t;goto out;}
L49cd1c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4836641u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4836647u);
if(zf)goto L49cd52;
L49cd2d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4836657u);
ST(u32,4,(20u+r4),r6,4836663u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4836672u,4836667u);r4=p;pc=t;goto out;}
L49cd40:steps+=4;
ST(u32,4,(0u+r6),8069468u,4836672u);
ST(u32,4,(4u+r6),4829392u,4836678u);
ST(u32,4,(8u+r6),r3,4836685u);
goto L49cd54;
L49cd52:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49cd54:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4836692u);
r0=8068980u;
ST(u32,4,(80u+r4),15u,4836705u);
ST(u32,4,(76u+r4),r3,4836713u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4836717u);
r2=(1u+r0);
L49cd74:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4836724u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4836724u;goto out_flags;}goto L49cd74;}
L49cd7d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836735u);r4=p;}
{u32 x=8068980u,p=r4-4;ST(u32,4,p,x,4836736u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4836750u,4836745u);r4=p;pc=t;goto out;}
L49cd8e:steps+=8;
ST(u32,4,(92u+r4),1u,4836750u);
r1=LD(u32,4,(0u+r7),4836758u);
r0=r1;
ST(u32,4,(52u+r4),15u,4836762u);
ST(u32,4,(48u+r4),r3,4836770u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4836774u);
r7=(1u+r0);
r1=(0u+r1);
L49cdb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4836784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4836784u;goto out_flags;}goto L49cdb0;}
L49cdb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836796u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4836806u,4836801u);r4=p;pc=t;goto out;}
L49cdc6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4836806u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4836807u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836816u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4836821u);
r2=LD(u32,4,(8547524u),4836826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836833u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4836839u,4836834u);r4=p;pc=t;goto out;}
L49cde7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4836844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49cdff;
L49cdf2:steps+=3;
r0=LD(u32,4,(32u+r4),4836850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836854u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4836860u,4836855u);r4=p;pc=t;goto out;}
L49cdfc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49cdff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4836863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4836867u);
ST(u32,4,(48u+r4),r3,4836875u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4836879u);
if(cf)goto L49ce22;
L49ce15:steps+=3;
r1=LD(u32,4,(60u+r4),4836885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4836895u,4836890u);r4=p;pc=t;goto out;}
L49ce1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ce22:steps+=9;
r0=LD(u32,4,(100u+r4),4836898u);
r1=LD(u32,4,(84u+r4),4836902u);
ST(u32,4,(0u+X->fs),r1,4836906u);
{u32 x=LD(u32,4,r4,4836913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4836914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4836915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4836916u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4836920u);r4+=8;goto out;}
L49ce3b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4836925u);
ST(u32,4,(0u+X->fs),r1,4836929u);
{u32 x=LD(u32,4,r4,4836936u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4836937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4836938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4836939u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4836943u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ced0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837072u:goto L49ced0;
case 4837080u:goto L49ced8;
case 4837130u:goto L49cf0a;
default:goto out_flags;}
L49ced0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4837072u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4837080u,4837075u);r4=p;pc=t;goto out;}
L49ced8:steps+=17;
r0=LD(u32,4,(8547524u),4837080u);
r0=LD(u32,4,(120u+r0),4837085u);
r1=LD(u32,4,(8u+r0),4837088u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(12u+r4),4837093u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,4837097u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4837106u);r4=p;}
ST(u32,4,(8u+r1),r2,4837108u);
r1=LD(u32,4,(12u+r4),4837111u);
{u32 x=LD(u32,4,(8u+r0),4837115u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4837115u);}
r0=LD(u32,4,(0u+r7),4837119u);
r2=LD(u32,4,(32u+r0),4837121u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4837124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4837125u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4837130u,4837128u);r4=p;pc=t;goto out;}
L49cf0a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4837132u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4837133u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49cf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837184u:goto L49cf40;
case 4837193u:goto L49cf49;
case 4837207u:goto L49cf57;
default:goto out_flags;}
L49cf40:steps+=3;
r0=LD(u32,4,(4u+r1),4837184u);
r1=LD(u32,4,(4u+r4),4837187u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4837193u,4837191u);r4=p;pc=t;goto out;}
L49cf49:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4837193u);r4=p;}
r0=LD(u32,4,(8547524u),4837194u);
r0=LD(u32,4,(120u+r0),4837199u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4837207u,4837202u);r4=p;pc=t;goto out;}
L49cf57:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,4837215u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49cf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837232u:goto L49cf70;
case 4837254u:goto L49cf86;
default:goto out_flags;}
L49cf70:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
ST(u32,4,(0u+r6),8039068u,4837239u);
ST(u32,4,(4u+r4),r6,4837245u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4837254u,4837249u);r4=p;pc=t;goto out;}
L49cf86:steps+=7;
r0=LD(u32,4,(12u+r4),4837254u);
ST(u32,4,(4u+r6),r0,4837258u);
ST(u32,4,(0u+r6),8069312u,4837261u);
ST(u32,4,(8u+r6),0u,4837267u);
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837279u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49cfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837296u:goto L49cfb0;
case 4837307u:goto L49cfbb;
default:goto out_flags;}
L49cfb0:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),4837298u);
r0=LD(u32,4,(4u+r0),4837302u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4837307u,4837305u);r4=p;pc=t;goto out;}
L49cfbb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4837309u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49cff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837360u:goto L49cff0;
case 4837369u:goto L49cff9;
case 4837375u:goto L49cfff;
default:goto out_flags;}
L49cff0:steps+=3;
r0=LD(u32,4,(4u+r1),4837360u);
r1=LD(u32,4,(4u+r4),4837363u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4837369u,4837367u);r4=p;pc=t;goto out;}
L49cff9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4837369u);r4=p;}
{u32 t=4838560u,p=r4-4;ST(u32,4,p,4837375u,4837370u);r4=p;pc=t;goto out;}
L49cfff:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837378u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837392u:goto L49d010;
case 4837414u:goto L49d026;
default:goto out_flags;}
L49d010:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
ST(u32,4,(0u+r6),8039068u,4837399u);
ST(u32,4,(4u+r4),r6,4837405u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4837414u,4837409u);r4=p;pc=t;goto out;}
L49d026:steps+=7;
r0=LD(u32,4,(12u+r4),4837414u);
ST(u32,4,(4u+r6),r0,4837418u);
ST(u32,4,(0u+r6),8069336u,4837421u);
ST(u32,4,(8u+r6),0u,4837427u);
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837439u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837456u:goto L49d050;
case 4837466u:goto L49d05a;
default:goto out_flags;}
L49d050:steps+=4;
r0=LD(u32,4,(4u+r1),4837456u);
r1=LD(u32,4,(4u+r4),4837459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4837463u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4837466u,4837464u);r4=p;pc=t;goto out;}
L49d05a:steps+=12;
r1=LD(u32,4,(8547524u),4837466u);
r1=LD(u32,4,(120u+r1),4837472u);
r6=LD(u32,4,(8u+r1),4837475u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4837485u);
r0=1u;
ST(u32,4,(8u+r6),r2,4837496u);
{u32 x=LD(u32,4,(8u+r1),4837499u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4837499u);}
{u32 x=LD(u32,4,r4,4837503u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4837504u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837520u:goto L49d090;
case 4837542u:goto L49d0a6;
default:goto out_flags;}
L49d090:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
ST(u32,4,(0u+r6),8039068u,4837527u);
ST(u32,4,(4u+r4),r6,4837533u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4837542u,4837537u);r4=p;pc=t;goto out;}
L49d0a6:steps+=7;
r0=LD(u32,4,(12u+r4),4837542u);
ST(u32,4,(4u+r6),r0,4837546u);
ST(u32,4,(0u+r6),8069348u,4837549u);
ST(u32,4,(8u+r6),0u,4837555u);
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837567u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837584u:goto L49d0d0;
case 4837598u:goto L49d0de;
default:goto out_flags;}
L49d0d0:steps+=5;
r1=LD(u32,4,(4u+r1),4837584u);
r0=LD(u32,4,(4u+r4),4837587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4837591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4837592u);r4=p;}
{u32 t=4839984u,p=r4-4;ST(u32,4,p,4837598u,4837593u);r4=p;pc=t;goto out;}
L49d0de:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837601u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837664u:goto L49d120;
case 4837678u:goto L49d12e;
default:goto out_flags;}
L49d120:steps+=5;
r1=LD(u32,4,(4u+r1),4837664u);
r0=LD(u32,4,(4u+r4),4837667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4837671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4837672u);r4=p;}
{u32 t=4840096u,p=r4-4;ST(u32,4,p,4837678u,4837673u);r4=p;pc=t;goto out;}
L49d12e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837681u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837696u:goto L49d140;
case 4837718u:goto L49d156;
default:goto out_flags;}
L49d140:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
ST(u32,4,(0u+r6),8039068u,4837703u);
ST(u32,4,(4u+r4),r6,4837709u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4837718u,4837713u);r4=p;pc=t;goto out;}
L49d156:steps+=7;
r0=LD(u32,4,(12u+r4),4837718u);
ST(u32,4,(4u+r6),r0,4837722u);
ST(u32,4,(0u+r6),8069372u,4837725u);
ST(u32,4,(8u+r6),0u,4837731u);
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837743u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837760u:goto L49d180;
case 4837769u:goto L49d189;
default:goto out_flags;}
L49d180:steps+=3;
r0=LD(u32,4,(4u+r1),4837760u);
r1=LD(u32,4,(4u+r4),4837763u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4837769u,4837767u);r4=p;pc=t;goto out;}
L49d189:steps+=8;
r1=LD(u32,4,(8547524u),4837769u);
r1=LD(u32,4,(120u+r1),4837775u);
r2=LD(u32,4,(8u+r1),4837778u);
ST(u32,4,(8u+r2),r0,4837781u);
ST(u32,4,(0u+r2),4u,4837784u);
{u32 x=LD(u32,4,(8u+r1),4837790u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4837790u);}
r0=1u;
{pc=LD(u32,4,r4,4837799u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837856u:goto L49d1e0;
case 4837870u:goto L49d1ee;
default:goto out_flags;}
L49d1e0:steps+=5;
r1=LD(u32,4,(4u+r1),4837856u);
r0=LD(u32,4,(4u+r4),4837859u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4837863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4837864u);r4=p;}
{u32 t=4840416u,p=r4-4;ST(u32,4,p,4837870u,4837865u);r4=p;pc=t;goto out;}
L49d1ee:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837873u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837936u:goto L49d230;
case 4837957u:goto L49d245;
case 4837970u:goto L49d252;
default:goto out_flags;}
L49d230:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4837936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4837937u);r4=p;}
r6=LD(u32,4,(4u+r1),4837938u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4837941u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4837946u);r4=p;}
r7=1u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,4837957u,4837952u);r4=p;pc=t;goto out;}
L49d245:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837957u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837957u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),4837961u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4837965u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837965u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r6,p=r4-4;ST(u32,4,p,4837970u,4837968u);r4=p;pc=t;goto out;}
L49d252:steps+=5;
{u32 x=LD(u32,4,r4,4837970u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4837973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4837974u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4837975u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837984u:goto L49d260;
case 4838006u:goto L49d276;
default:goto out_flags;}
L49d260:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
ST(u32,4,(0u+r6),8039068u,4837991u);
ST(u32,4,(4u+r4),r6,4837997u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4838006u,4838001u);r4=p;pc=t;goto out;}
L49d276:steps+=7;
r0=LD(u32,4,(12u+r4),4838006u);
ST(u32,4,(4u+r6),r0,4838010u);
ST(u32,4,(0u+r6),8069408u,4838013u);
ST(u32,4,(8u+r6),0u,4838019u);
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4838031u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838048u:goto L49d2a0;
case 4838071u:goto L49d2b7;
default:goto out_flags;}
L49d2a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4838048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r1),4838057u);
r1=LD(u32,4,(8u+r5),4838060u);
ST(u32,4,(4u+r4),r0,4838063u);
{u32 t=LD(u32,4,(4u+r4),4838067u),p=r4-4;ST(u32,4,p,4838071u,4838067u);r4=p;pc=t;goto out;}
L49d2b7:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838071u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838071u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8547524u),4838075u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4838081u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838081u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r1),4838085u);
r1=LD(u32,4,(8u+r0),4838088u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4838091u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838091u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4838094u);
{u32 x=LD(u32,4,(8u+r0),4838100u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4838100u);}
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,4838111u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4838112u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838176u:goto L49d320;
case 4838185u:goto L49d329;
case 4838199u:goto L49d337;
default:goto out_flags;}
L49d320:steps+=3;
r0=LD(u32,4,(4u+r1),4838176u);
r1=LD(u32,4,(4u+r4),4838179u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4838185u,4838183u);r4=p;pc=t;goto out;}
L49d329:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838185u);r4=p;}
r0=LD(u32,4,(8547524u),4838186u);
r0=LD(u32,4,(120u+r0),4838191u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4838199u,4838194u);r4=p;pc=t;goto out;}
L49d337:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,4838207u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838272u:goto L49d380;
case 4838290u:goto L49d392;
default:goto out_flags;}
L49d380:steps+=7;
r0=LD(u32,4,(8u+r1),4838272u);
r1=LD(u32,4,(4u+r1),4838275u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838278u);r4=p;}
r0=LD(u32,4,(8u+r4),4838279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838284u);r4=p;}
{u32 t=4840896u,p=r4-4;ST(u32,4,p,4838290u,4838285u);r4=p;pc=t;goto out;}
L49d392:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4838293u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838352u:goto L49d3d0;
case 4838366u:goto L49d3de;
default:goto out_flags;}
L49d3d0:steps+=5;
r1=LD(u32,4,(4u+r1),4838352u);
r0=LD(u32,4,(4u+r4),4838355u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838360u);r4=p;}
{u32 t=4841184u,p=r4-4;ST(u32,4,p,4838366u,4838361u);r4=p;pc=t;goto out;}
L49d3de:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4838369u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838432u:goto L49d420;
case 4838451u:goto L49d433;
case 4838465u:goto L49d441;
case 4838474u:goto L49d44a;
default:goto out_flags;}
L49d420:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838432u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838433u);r4=p;}
r6=LD(u32,4,(8u+r1),4838434u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4838437u);r4=p;}
r7=LD(u32,4,(4u+r1),4838438u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838445u);r4=p;}
{u32 t=4364720u,p=r4-4;ST(u32,4,p,4838451u,4838446u);r4=p;pc=t;goto out;}
L49d433:steps+=5;
r1=LD(u32,4,(12u+r4),4838451u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838458u);r4=p;}
r1=LD(u32,4,(20u+r4),4838459u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4838465u,4838463u);r4=p;pc=t;goto out;}
L49d441:steps+=3;
r1=r6;
r2=r0;
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4838474u,4838469u);r4=p;pc=t;goto out;}
L49d44a:steps+=4;
{u32 x=LD(u32,4,r4,4838474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4838475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4838476u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4838477u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838528u:goto L49d480;
case 4838542u:goto L49d48e;
default:goto out_flags;}
L49d480:steps+=5;
r1=LD(u32,4,(4u+r1),4838528u);
r0=LD(u32,4,(4u+r4),4838531u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838536u);r4=p;}
{u32 t=4841456u,p=r4-4;ST(u32,4,p,4838542u,4838537u);r4=p;pc=t;goto out;}
L49d48e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4838545u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838560u:goto L49d4a0;
case 4838616u:goto L49d4d8;
case 4838637u:goto L49d4ed;
case 4838642u:goto L49d4f2;
case 4838645u:goto L49d4f5;
case 4838660u:goto L49d504;
case 4838669u:goto L49d50d;
case 4838679u:goto L49d517;
case 4838682u:goto L49d51a;
default:goto out_flags;}
L49d4a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4838560u);r4=p;}
{u32 x=7881736u,p=r4-4;ST(u32,4,p,x,4838562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4838567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838573u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838577u);r4=p;}
r0=LD(u32,4,(8474856u),4838578u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838585u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4838590u);
r0=(u32)(i32)(i8)(LD(u8,1,(52u+r4),4838596u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838601u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4838602u);r4=p;}
r6=(16u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4838616u,4838611u);r4=p;pc=t;goto out;}
L49d4d8:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u32,4,(44u+r4),0u,4838624u);
{u32 x=LD(u32,4,(24u+r0),4838632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49d4f2;
L49d4ed:steps+=2;
r0=LD(u32,4,(4u+r0),4838637u);
goto L49d4f5;
L49d4f2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49d4f5:steps+=4;
r1=LD(u32,4,(8547524u),4838645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838651u);r4=p;}
r0=LD(u32,4,(120u+r1),4838652u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4838660u,4838655u);r4=p;pc=t;goto out;}
L49d504:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),4838663u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49d51a;
L49d50d:steps+=3;
r2=LD(u32,4,(12u+r4),4838669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4838673u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838679u,4838674u);r4=p;pc=t;goto out;}
L49d517:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d51a:steps+=7;
r0=1u;
r1=LD(u32,4,(36u+r4),4838687u);
ST(u32,4,(0u+X->fs),r1,4838691u);
{u32 x=LD(u32,4,r4,4838698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4838699u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4838703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838704u:goto L49d530;
case 4838720u:goto L49d540;
case 4838726u:goto L49d546;
case 4838729u:goto L49d549;
default:goto out_flags;}
L49d530:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838704u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838709u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838712u);
if(zf)goto L49d549;
L49d540:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838720u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838726u,4838721u);r4=p;pc=t;goto out;}
L49d546:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d549:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838731u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838732u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838736u:goto L49d550;
case 4838752u:goto L49d560;
case 4838758u:goto L49d566;
case 4838761u:goto L49d569;
default:goto out_flags;}
L49d550:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838736u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838741u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838744u);
if(zf)goto L49d569;
L49d560:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838752u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838758u,4838753u);r4=p;pc=t;goto out;}
L49d566:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d569:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838763u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838764u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838768u:goto L49d570;
case 4838784u:goto L49d580;
case 4838790u:goto L49d586;
case 4838793u:goto L49d589;
default:goto out_flags;}
L49d570:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838768u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838773u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838776u);
if(zf)goto L49d589;
L49d580:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838784u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838790u,4838785u);r4=p;pc=t;goto out;}
L49d586:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d589:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838795u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838796u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838800u:goto L49d590;
case 4838816u:goto L49d5a0;
case 4838822u:goto L49d5a6;
case 4838825u:goto L49d5a9;
default:goto out_flags;}
L49d590:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838800u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838805u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838808u);
if(zf)goto L49d5a9;
L49d5a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838816u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838822u,4838817u);r4=p;pc=t;goto out;}
L49d5a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d5a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838827u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838828u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838832u:goto L49d5b0;
case 4838848u:goto L49d5c0;
case 4838854u:goto L49d5c6;
case 4838857u:goto L49d5c9;
default:goto out_flags;}
L49d5b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838832u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838837u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838840u);
if(zf)goto L49d5c9;
L49d5c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838848u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838854u,4838849u);r4=p;pc=t;goto out;}
L49d5c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d5c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838859u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838860u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838864u:goto L49d5d0;
case 4838880u:goto L49d5e0;
case 4838886u:goto L49d5e6;
case 4838889u:goto L49d5e9;
default:goto out_flags;}
L49d5d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838864u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838869u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838872u);
if(zf)goto L49d5e9;
L49d5e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838886u,4838881u);r4=p;pc=t;goto out;}
L49d5e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d5e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838891u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838892u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838896u:goto L49d5f0;
case 4838912u:goto L49d600;
case 4838918u:goto L49d606;
case 4838921u:goto L49d609;
default:goto out_flags;}
L49d5f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838896u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838901u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838904u);
if(zf)goto L49d609;
L49d600:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838912u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838918u,4838913u);r4=p;pc=t;goto out;}
L49d606:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d609:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838923u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838924u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838928u:goto L49d610;
case 4838944u:goto L49d620;
case 4838950u:goto L49d626;
case 4838953u:goto L49d629;
default:goto out_flags;}
L49d610:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838928u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838933u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838936u);
if(zf)goto L49d629;
L49d620:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838950u,4838945u);r4=p;pc=t;goto out;}
L49d626:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d629:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838955u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838956u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838960u:goto L49d630;
case 4838976u:goto L49d640;
case 4838982u:goto L49d646;
case 4838985u:goto L49d649;
default:goto out_flags;}
L49d630:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838960u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838965u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4838968u);
if(zf)goto L49d649;
L49d640:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838976u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4838982u,4838977u);r4=p;pc=t;goto out;}
L49d646:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d649:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838987u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838988u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838992u:goto L49d650;
case 4839008u:goto L49d660;
case 4839014u:goto L49d666;
case 4839017u:goto L49d669;
default:goto out_flags;}
L49d650:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4838992u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838997u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4839000u);
if(zf)goto L49d669;
L49d660:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839008u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4839014u,4839009u);r4=p;pc=t;goto out;}
L49d666:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d669:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4839019u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839020u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839024u:goto L49d670;
case 4839040u:goto L49d680;
case 4839046u:goto L49d686;
case 4839049u:goto L49d689;
default:goto out_flags;}
L49d670:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4839024u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839029u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4839032u);
if(zf)goto L49d689;
L49d680:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839040u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4839046u,4839041u);r4=p;pc=t;goto out;}
L49d686:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d689:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4839051u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839052u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839056u:goto L49d690;
case 4839072u:goto L49d6a0;
case 4839078u:goto L49d6a6;
case 4839081u:goto L49d6a9;
default:goto out_flags;}
L49d690:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4839056u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839061u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4839064u);
if(zf)goto L49d6a9;
L49d6a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839072u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4839078u,4839073u);r4=p;pc=t;goto out;}
L49d6a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d6a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4839083u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839084u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839088u:goto L49d6b0;
case 4839104u:goto L49d6c0;
case 4839110u:goto L49d6c6;
case 4839113u:goto L49d6c9;
default:goto out_flags;}
L49d6b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4839088u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839093u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4839096u);
if(zf)goto L49d6c9;
L49d6c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839104u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4839110u,4839105u);r4=p;pc=t;goto out;}
L49d6c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d6c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4839115u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839116u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839120u:goto L49d6d0;
case 4839136u:goto L49d6e0;
case 4839142u:goto L49d6e6;
case 4839145u:goto L49d6e9;
default:goto out_flags;}
L49d6d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4839120u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839125u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4839128u);
if(zf)goto L49d6e9;
L49d6e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839136u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4839142u,4839137u);r4=p;pc=t;goto out;}
L49d6e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d6e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4839147u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839148u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839152u:goto L49d6f0;
case 4839168u:goto L49d700;
case 4839174u:goto L49d706;
case 4839177u:goto L49d709;
default:goto out_flags;}
L49d6f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4839152u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839157u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4839160u);
if(zf)goto L49d709;
L49d700:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839168u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4839174u,4839169u);r4=p;pc=t;goto out;}
L49d706:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d709:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4839179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839180u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839184u:goto L49d710;
default:goto out_flags;}
L49d710:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839184u);
{pc=LD(u32,4,r4,4839190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839200u:goto L49d720;
default:goto out_flags;}
L49d720:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839200u);
{pc=LD(u32,4,r4,4839206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839216u:goto L49d730;
default:goto out_flags;}
L49d730:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839216u);
{pc=LD(u32,4,r4,4839222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839232u:goto L49d740;
default:goto out_flags;}
L49d740:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839232u);
{pc=LD(u32,4,r4,4839238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839248u:goto L49d750;
default:goto out_flags;}
L49d750:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839248u);
{pc=LD(u32,4,r4,4839254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839264u:goto L49d760;
default:goto out_flags;}
L49d760:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839264u);
{pc=LD(u32,4,r4,4839270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839280u:goto L49d770;
default:goto out_flags;}
L49d770:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839280u);
{pc=LD(u32,4,r4,4839286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839296u:goto L49d780;
default:goto out_flags;}
L49d780:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839296u);
{pc=LD(u32,4,r4,4839302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839312u:goto L49d790;
default:goto out_flags;}
L49d790:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839312u);
{pc=LD(u32,4,r4,4839318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839328u:goto L49d7a0;
default:goto out_flags;}
L49d7a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839328u);
{pc=LD(u32,4,r4,4839334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839344u:goto L49d7b0;
default:goto out_flags;}
L49d7b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839344u);
{pc=LD(u32,4,r4,4839350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839360u:goto L49d7c0;
default:goto out_flags;}
L49d7c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839360u);
{pc=LD(u32,4,r4,4839366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839376u:goto L49d7d0;
default:goto out_flags;}
L49d7d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839376u);
{pc=LD(u32,4,r4,4839382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839392u:goto L49d7e0;
default:goto out_flags;}
L49d7e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839392u);
{pc=LD(u32,4,r4,4839398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839408u:goto L49d7f0;
default:goto out_flags;}
L49d7f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4839408u);
{pc=LD(u32,4,r4,4839414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49d960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839776u:goto L49d960;
case 4839784u:goto L49d968;
default:goto out_flags;}
L49d960:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4839777u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4839778u);r4=p;}
{u32 t=4840896u,p=r4-4;ST(u32,4,p,4839784u,4839779u);r4=p;pc=t;goto out;}
L49d968:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4839787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49da30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839984u:goto L49da30;
case 4840000u:goto L49da40;
case 4840004u:goto L49da44;
case 4840009u:goto L49da49;
case 4840024u:goto L49da58;
case 4840029u:goto L49da5d;
case 4840033u:goto L49da61;
case 4840039u:goto L49da67;
case 4840044u:goto L49da6c;
case 4840050u:goto L49da72;
case 4840069u:goto L49da85;
case 4840072u:goto L49da88;
case 4840088u:goto L49da98;
default:goto out_flags;}
L49da30:steps+=5;
r0=LD(u32,4,(8547524u),4839984u);
r0=LD(u32,4,(120u+r0),4839989u);
r1=LD(u32,4,(12u+r0),4839992u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4839995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49da49;
L49da40:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49da49;
L49da44:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4840004u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49da58;
L49da49:steps+=5;
r1=LD(u32,4,(7980660u),4840009u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840015u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4840016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840018u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4840024u,4840019u);r4=p;pc=t;goto out;}
L49da58:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4840024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49da88;
L49da5d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49da88;
L49da61:steps+=3;
r0=LD(u32,4,(0u+r1),4840033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49da88;
L49da67:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49da72;
L49da6c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4840044u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49da88;
L49da72:steps+=6;
r1=LD(u32,4,(4u+r4),4840050u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840064u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4840065u),p=r4-4;ST(u32,4,p,4840069u,4840065u);r4=p;pc=t;goto out;}
L49da85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4840071u);r4+=4;goto out;}
L49da88:steps+=6;
r1=LD(u32,4,(4u+r4),4840072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840083u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4840084u),p=r4-4;ST(u32,4,p,4840088u,4840084u);r4=p;pc=t;goto out;}
L49da98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4840090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49daa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4840096u:goto L49daa0;
case 4840124u:goto L49dabc;
case 4840128u:goto L49dac0;
case 4840133u:goto L49dac5;
case 4840142u:goto L49dace;
case 4840146u:goto L49dad2;
case 4840157u:goto L49dadd;
case 4840165u:goto L49dae5;
case 4840169u:goto L49dae9;
case 4840174u:goto L49daee;
case 4840183u:goto L49daf7;
case 4840187u:goto L49dafb;
case 4840202u:goto L49db0a;
case 4840212u:goto L49db14;
case 4840232u:goto L49db28;
case 4840236u:goto L49db2c;
case 4840241u:goto L49db31;
case 4840250u:goto L49db3a;
case 4840254u:goto L49db3e;
case 4840261u:goto L49db45;
case 4840272u:goto L49db50;
case 4840276u:goto L49db54;
case 4840281u:goto L49db59;
case 4840290u:goto L49db62;
case 4840294u:goto L49db66;
case 4840308u:goto L49db74;
case 4840312u:goto L49db78;
case 4840324u:goto L49db84;
default:goto out_flags;}
L49daa0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4840096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4840102u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840110u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840111u);r4=p;}
r6=LD(u32,4,(120u+r0),4840112u);
r0=LD(u32,4,(12u+r6),4840115u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4840118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4840121u);r4=p;}
if(!cf)goto L49db0a;
L49dabc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db0a;
L49dac0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4840128u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dad2;
L49dac5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4840142u,4840137u);r4=p;pc=t;goto out;}
L49dace:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db0a;
L49dad2:steps+=4;
r0=LD(u32,4,(8u+r0),4840146u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4840151u);
if(!zf)goto L49db14;
L49dadd:steps+=3;
r0=LD(u32,4,(12u+r6),4840157u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4840160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49dafb;
L49dae5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dafb;
L49dae9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4840169u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db14;
L49daee:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4840183u,4840178u);r4=p;pc=t;goto out;}
L49daf7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49db14;
L49dafb:steps+=5;
r1=LD(u32,4,(7980672u),4840187u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840193u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4840194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840196u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4840202u,4840197u);r4=p;pc=t;goto out;}
L49db0a:steps+=2;
ST(u32,4,(12u+r4),0u,4840202u);
{if(steps>=X->end){pc=4840157u;goto out_flags;}goto L49dadd;}
L49db14:steps+=6;
r2=LD(u32,4,(8547524u),4840212u);
r3=LD(u32,4,(120u+r2),4840218u);
r0=LD(u32,4,(12u+r3),4840221u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4840227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49db74;
L49db28:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db74;
L49db2c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4840236u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db3e;
L49db31:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4840250u,4840245u);r4=p;pc=t;goto out;}
L49db3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db74;
L49db3e:steps+=3;
r6=LD(u32,4,(8u+r0),4840254u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49db78;
L49db45:steps+=4;
r0=LD(u32,4,(12u+r3),4840261u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4840267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49db66;
L49db50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db66;
L49db54:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4840276u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db78;
L49db59:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4840290u,4840285u);r4=p;pc=t;goto out;}
L49db62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49db78;
L49db66:steps+=5;
r0=LD(u32,4,(7980672u),4840294u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840299u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4840300u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840302u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4840308u,4840303u);r4=p;pc=t;goto out;}
L49db74:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4840261u;goto out_flags;}goto L49db45;}
L49db78:steps+=5;
r1=LD(u32,4,(12u+r4),4840312u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840316u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840317u);r4=p;}
r1=LD(u32,4,(8u+r5),4840318u);
{u32 t=LD(u32,4,(12u+r5),4840321u),p=r4-4;ST(u32,4,p,4840324u,4840321u);r4=p;pc=t;goto out;}
L49db84:steps+=16;
r2=LD(u32,4,(8547524u),4840324u);
r1=LD(u32,4,(120u+r2),4840330u);
r6=LD(u32,4,(8u+r1),4840333u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4840343u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,4840344u);
r0=1u;
ST(u32,4,(8u+r6),r2,4840355u);
{u32 x=LD(u32,4,(8u+r1),4840358u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4840358u);}
{u32 x=LD(u32,4,r4,4840362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4840363u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4840366u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4840367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49dbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4840416u:goto L49dbe0;
case 4840444u:goto L49dbfc;
case 4840448u:goto L49dc00;
case 4840453u:goto L49dc05;
case 4840462u:goto L49dc0e;
case 4840466u:goto L49dc12;
case 4840477u:goto L49dc1d;
case 4840485u:goto L49dc25;
case 4840489u:goto L49dc29;
case 4840494u:goto L49dc2e;
case 4840503u:goto L49dc37;
case 4840507u:goto L49dc3b;
case 4840522u:goto L49dc4a;
case 4840532u:goto L49dc54;
case 4840552u:goto L49dc68;
case 4840556u:goto L49dc6c;
case 4840561u:goto L49dc71;
case 4840570u:goto L49dc7a;
case 4840574u:goto L49dc7e;
case 4840581u:goto L49dc85;
case 4840592u:goto L49dc90;
case 4840596u:goto L49dc94;
case 4840601u:goto L49dc99;
case 4840610u:goto L49dca2;
case 4840614u:goto L49dca6;
case 4840628u:goto L49dcb4;
case 4840632u:goto L49dcb8;
case 4840652u:goto L49dccc;
case 4840656u:goto L49dcd0;
case 4840663u:goto L49dcd7;
case 4840678u:goto L49dce6;
case 4840689u:goto L49dcf1;
case 4840693u:goto L49dcf5;
case 4840699u:goto L49dcfb;
case 4840704u:goto L49dd00;
case 4840710u:goto L49dd06;
case 4840717u:goto L49dd0d;
case 4840719u:goto L49dd0f;
case 4840737u:goto L49dd21;
default:goto out_flags;}
L49dbe0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4840416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4840422u);
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840430u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840431u);r4=p;}
r6=LD(u32,4,(120u+r0),4840432u);
r0=LD(u32,4,(12u+r6),4840435u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4840438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4840441u);r4=p;}
if(!cf)goto L49dc4a;
L49dbfc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dc4a;
L49dc00:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4840448u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dc12;
L49dc05:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4840462u,4840457u);r4=p;pc=t;goto out;}
L49dc0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dc4a;
L49dc12:steps+=4;
r0=LD(u32,4,(8u+r0),4840466u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4840471u);
if(!zf)goto L49dc54;
L49dc1d:steps+=3;
r0=LD(u32,4,(12u+r6),4840477u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4840480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49dc3b;
L49dc25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dc3b;
L49dc29:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4840489u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dc54;
L49dc2e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4840503u,4840498u);r4=p;pc=t;goto out;}
L49dc37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dc54;
L49dc3b:steps+=5;
r1=LD(u32,4,(7980672u),4840507u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840513u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4840514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840516u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4840522u,4840517u);r4=p;pc=t;goto out;}
L49dc4a:steps+=2;
ST(u32,4,(12u+r4),0u,4840522u);
{if(steps>=X->end){pc=4840477u;goto out_flags;}goto L49dc1d;}
L49dc54:steps+=6;
r2=LD(u32,4,(8547524u),4840532u);
r6=LD(u32,4,(120u+r2),4840538u);
r0=LD(u32,4,(12u+r6),4840541u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4840547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49dcb4;
L49dc68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dcb4;
L49dc6c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4840556u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dc7e;
L49dc71:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4840570u,4840565u);r4=p;pc=t;goto out;}
L49dc7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dcb4;
L49dc7e:steps+=3;
r3=LD(u32,4,(8u+r0),4840574u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dcb8;
L49dc85:steps+=4;
r0=LD(u32,4,(12u+r6),4840581u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4840587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49dca6;
L49dc90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dca6;
L49dc94:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4840596u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dcb8;
L49dc99:steps+=2;
r7=(64u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4840610u,4840605u);r4=p;pc=t;goto out;}
L49dca2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dcb8;
L49dca6:steps+=5;
r0=LD(u32,4,(7980672u),4840614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840619u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4840620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840622u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4840628u,4840623u);r4=p;pc=t;goto out;}
L49dcb4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4840581u;goto out_flags;}goto L49dc85;}
L49dcb8:steps+=6;
r1=LD(u32,4,(8547524u),4840632u);
r1=LD(u32,4,(120u+r1),4840638u);
r0=LD(u32,4,(12u+r1),4840641u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4840647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49dcd7;
L49dccc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dcd7;
L49dcd0:steps+=3;
r0=LD(u32,4,(0u+r0),4840656u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dce6;
L49dcd7:steps+=5;
r2=LD(u32,4,(7980660u),4840663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840669u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4840670u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840672u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4840678u,4840673u);r4=p;pc=t;goto out;}
L49dce6:steps+=4;
r0=LD(u32,4,(12u+r1),4840678u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4840684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49dd0d;
L49dcf1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dd0d;
L49dcf5:steps+=3;
r1=LD(u32,4,(0u+r0),4840693u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dd0d;
L49dcfb:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dd06;
L49dd00:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4840704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dd0d;
L49dd06:steps+=2;
r0=1u;
goto L49dd0f;
L49dd0d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49dd0f:steps+=8;
r1=LD(u32,4,(12u+r4),4840719u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840730u);r4=p;}
r1=LD(u32,4,(8u+r5),4840731u);
{u32 t=LD(u32,4,(12u+r5),4840734u),p=r4-4;ST(u32,4,p,4840737u,4840734u);r4=p;pc=t;goto out;}
L49dd21:steps+=7;
{u32 x=LD(u32,4,r4,4840737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4840738u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4840741u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4840744u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4840745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4840896u:goto L49ddc0;
case 4840915u:goto L49ddd3;
case 4840919u:goto L49ddd7;
case 4840924u:goto L49dddc;
case 4840939u:goto L49ddeb;
case 4840944u:goto L49ddf0;
case 4840948u:goto L49ddf4;
case 4840954u:goto L49ddfa;
case 4840959u:goto L49ddff;
case 4840965u:goto L49de05;
case 4840972u:goto L49de0c;
case 4840974u:goto L49de0e;
case 4840994u:goto L49de22;
case 4840998u:goto L49de26;
case 4841003u:goto L49de2b;
case 4841018u:goto L49de3a;
case 4841029u:goto L49de45;
case 4841033u:goto L49de49;
case 4841039u:goto L49de4f;
case 4841044u:goto L49de54;
case 4841050u:goto L49de5a;
case 4841057u:goto L49de61;
case 4841059u:goto L49de63;
case 4841078u:goto L49de76;
case 4841082u:goto L49de7a;
case 4841087u:goto L49de7f;
case 4841102u:goto L49de8e;
case 4841113u:goto L49de99;
case 4841117u:goto L49de9d;
case 4841123u:goto L49dea3;
case 4841128u:goto L49dea8;
case 4841134u:goto L49deae;
case 4841141u:goto L49deb5;
case 4841143u:goto L49deb7;
case 4841166u:goto L49dece;
default:goto out_flags;}
L49ddc0:steps+=6;
r0=LD(u32,4,(8547524u),4840896u);
r0=LD(u32,4,(120u+r0),4840901u);
r1=LD(u32,4,(12u+r0),4840904u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4840910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49dddc;
L49ddd3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dddc;
L49ddd7:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4840919u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ddeb;
L49dddc:steps+=5;
r1=LD(u32,4,(7980660u),4840924u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840930u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4840931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840933u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4840939u,4840934u);r4=p;pc=t;goto out;}
L49ddeb:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4840939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49de0c;
L49ddf0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de0c;
L49ddf4:steps+=3;
r2=LD(u32,4,(0u+r1),4840948u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de0c;
L49ddfa:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49de05;
L49ddff:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4840959u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de0c;
L49de05:steps+=2;
r1=1u;
goto L49de0e;
L49de0c:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L49de0e:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4840976u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4840985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r4),((r2>>0)&255u),4840988u);
if(!cf)goto L49de2b;
L49de22:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de2b;
L49de26:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4840998u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de3a;
L49de2b:steps+=5;
r1=LD(u32,4,(7980660u),4841003u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841009u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4841010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841012u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4841018u,4841013u);r4=p;pc=t;goto out;}
L49de3a:steps+=4;
r1=LD(u32,4,(12u+r0),4841018u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4841024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49de61;
L49de45:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de61;
L49de49:steps+=3;
r2=LD(u32,4,(0u+r1),4841033u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de61;
L49de4f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49de5a;
L49de54:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4841044u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de61;
L49de5a:steps+=2;
r1=1u;
goto L49de63;
L49de61:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L49de63:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4841061u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4841070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r4),((r2>>0)&255u),4841073u);
if(!cf)goto L49de7f;
L49de76:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de7f;
L49de7a:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4841082u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de8e;
L49de7f:steps+=5;
r1=LD(u32,4,(7980660u),4841087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841093u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4841094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841096u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4841102u,4841097u);r4=p;pc=t;goto out;}
L49de8e:steps+=4;
r1=LD(u32,4,(12u+r0),4841102u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4841108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49deb5;
L49de99:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49deb5;
L49de9d:steps+=3;
r0=LD(u32,4,(0u+r1),4841117u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49deb5;
L49dea3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49deae;
L49dea8:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4841128u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49deb5;
L49deae:steps+=2;
r0=1u;
goto L49deb7;
L49deb5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49deb7:steps+=9;
r1=LD(u32,4,(4u+r4),4841143u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r4),4841149u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4841155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841156u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841157u);r4=p;}
r1=LD(u32,4,(24u+r4),4841158u);
{u32 t=LD(u32,4,(28u+r4),4841162u),p=r4-4;ST(u32,4,p,4841166u,4841162u);r4=p;pc=t;goto out;}
L49dece:steps+=4;
r1=LD(u32,4,(20u+r4),4841166u);
r2=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4355168u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49dee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4841184u:goto L49dee0;
case 4841197u:goto L49deed;
case 4841220u:goto L49df04;
case 4841224u:goto L49df08;
case 4841231u:goto L49df0f;
case 4841246u:goto L49df1e;
case 4841257u:goto L49df29;
case 4841261u:goto L49df2d;
case 4841267u:goto L49df33;
case 4841272u:goto L49df38;
case 4841278u:goto L49df3e;
case 4841285u:goto L49df45;
case 4841287u:goto L49df47;
case 4841306u:goto L49df5a;
case 4841310u:goto L49df5e;
case 4841315u:goto L49df63;
case 4841330u:goto L49df72;
case 4841341u:goto L49df7d;
case 4841345u:goto L49df81;
case 4841351u:goto L49df87;
case 4841356u:goto L49df8c;
case 4841362u:goto L49df92;
case 4841369u:goto L49df99;
case 4841371u:goto L49df9b;
case 4841394u:goto L49dfb2;
default:goto out_flags;}
L49dee0:steps+=4;
r0=(4294967292u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841191u);r4=p;}
{u32 t=4364720u,p=r4-4;ST(u32,4,p,4841197u,4841192u);r4=p;pc=t;goto out;}
L49deed:steps+=7;
r1=LD(u32,4,(8547524u),4841197u);
r0=LD(u32,4,(120u+r1),4841203u);
r1=LD(u32,4,(12u+r0),4841206u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4841215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49df0f;
L49df04:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df0f;
L49df08:steps+=3;
r1=LD(u32,4,(0u+r1),4841224u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df1e;
L49df0f:steps+=5;
r2=LD(u32,4,(7980660u),4841231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4841237u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4841238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841240u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4841246u,4841241u);r4=p;pc=t;goto out;}
L49df1e:steps+=4;
r1=LD(u32,4,(12u+r0),4841246u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4841252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49df45;
L49df29:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df45;
L49df2d:steps+=3;
r2=LD(u32,4,(0u+r1),4841261u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df45;
L49df33:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49df3e;
L49df38:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4841272u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df45;
L49df3e:steps+=2;
r1=1u;
goto L49df47;
L49df45:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L49df47:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r4),((r1>>0)&255u),4841292u);
r1=LD(u32,4,(12u+r0),4841295u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4841301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49df63;
L49df5a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df63;
L49df5e:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4841310u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df72;
L49df63:steps+=5;
r2=LD(u32,4,(7980660u),4841315u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4841321u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4841322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841324u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4841330u,4841325u);r4=p;pc=t;goto out;}
L49df72:steps+=4;
r1=LD(u32,4,(12u+r0),4841330u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4841336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49df99;
L49df7d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df99;
L49df81:steps+=3;
r0=LD(u32,4,(0u+r1),4841345u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df99;
L49df87:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49df92;
L49df8c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4841356u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df99;
L49df92:steps+=2;
r0=1u;
goto L49df9b;
L49df99:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49df9b:steps+=9;
r1=LD(u32,4,(0u+r4),4841371u);
r2=LD(u32,4,(4u+r4),4841374u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841383u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841384u);r4=p;}
r1=LD(u32,4,(20u+r4),4841385u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4841389u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4841390u),p=r4-4;ST(u32,4,p,4841394u,4841390u);r4=p;pc=t;goto out;}
L49dfb2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4841399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49dff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4841456u:goto L49dff0;
case 4841478u:goto L49e006;
case 4841501u:goto L49e01d;
case 4841505u:goto L49e021;
case 4841510u:goto L49e026;
case 4841519u:goto L49e02f;
case 4841523u:goto L49e033;
case 4841534u:goto L49e03e;
case 4841545u:goto L49e049;
case 4841549u:goto L49e04d;
case 4841554u:goto L49e052;
case 4841563u:goto L49e05b;
case 4841567u:goto L49e05f;
case 4841582u:goto L49e06e;
case 4841592u:goto L49e078;
case 4841611u:goto L49e08b;
case 4841615u:goto L49e08f;
case 4841620u:goto L49e094;
case 4841629u:goto L49e09d;
case 4841633u:goto L49e0a1;
case 4841640u:goto L49e0a8;
case 4841651u:goto L49e0b3;
case 4841655u:goto L49e0b7;
case 4841660u:goto L49e0bc;
case 4841669u:goto L49e0c5;
case 4841673u:goto L49e0c9;
case 4841688u:goto L49e0d8;
case 4841692u:goto L49e0dc;
case 4841707u:goto L49e0eb;
case 4841729u:goto L49e101;
case 4841733u:goto L49e105;
case 4841740u:goto L49e10c;
case 4841755u:goto L49e11b;
case 4841766u:goto L49e126;
case 4841770u:goto L49e12a;
case 4841776u:goto L49e130;
case 4841781u:goto L49e135;
case 4841787u:goto L49e13b;
case 4841794u:goto L49e142;
case 4841796u:goto L49e144;
case 4841827u:goto L49e163;
default:goto out_flags;}
L49dff0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4841456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4841465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4841466u);r4=p;}
r0=(16u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4841471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841472u);r4=p;}
{u32 t=4364720u,p=r4-4;ST(u32,4,p,4841478u,4841473u);r4=p;pc=t;goto out;}
L49e006:steps+=7;
r1=LD(u32,4,(8547524u),4841478u);
r6=LD(u32,4,(120u+r1),4841484u);
r0=LD(u32,4,(12u+r6),4841487u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4841496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e06e;
L49e01d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e06e;
L49e021:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4841505u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e033;
L49e026:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4841519u,4841514u);r4=p;pc=t;goto out;}
L49e02f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e06e;
L49e033:steps+=4;
r0=LD(u32,4,(8u+r0),4841523u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4841528u);
if(!zf)goto L49e078;
L49e03e:steps+=4;
r0=LD(u32,4,(12u+r6),4841534u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4841540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e05f;
L49e049:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e05f;
L49e04d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4841549u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e078;
L49e052:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4841563u,4841558u);r4=p;pc=t;goto out;}
L49e05b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e078;
L49e05f:steps+=5;
r2=LD(u32,4,(7980672u),4841567u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4841573u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4841574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4841576u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4841582u,4841577u);r4=p;pc=t;goto out;}
L49e06e:steps+=2;
ST(u32,4,(12u+r4),0u,4841582u);
{if(steps>=X->end){pc=4841534u;goto out_flags;}goto L49e03e;}
L49e078:steps+=6;
r0=LD(u32,4,(8547524u),4841592u);
r6=LD(u32,4,(120u+r0),4841597u);
r0=LD(u32,4,(12u+r6),4841600u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4841606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e0d8;
L49e08b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e0d8;
L49e08f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4841615u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e0a1;
L49e094:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4841629u,4841624u);r4=p;pc=t;goto out;}
L49e09d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e0d8;
L49e0a1:steps+=3;
r3=LD(u32,4,(8u+r0),4841633u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e0dc;
L49e0a8:steps+=4;
r0=LD(u32,4,(12u+r6),4841640u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4841646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e0c9;
L49e0b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e0c9;
L49e0b7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4841655u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e0dc;
L49e0bc:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4841669u,4841664u);r4=p;pc=t;goto out;}
L49e0c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e0dc;
L49e0c9:steps+=5;
r1=LD(u32,4,(7980672u),4841673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841679u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4841680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4841682u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4841688u,4841683u);r4=p;pc=t;goto out;}
L49e0d8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4841640u;goto out_flags;}goto L49e0a8;}
L49e0dc:steps+=4;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4841696u);r4=p;}
r7=4u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,4841707u,4841702u);r4=p;pc=t;goto out;}
L49e0eb:steps+=7;
r0=LD(u32,4,(8547524u),4841707u);
r1=LD(u32,4,(120u+r0),4841712u);
r0=LD(u32,4,(12u+r1),4841715u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4841724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e10c;
L49e101:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e10c;
L49e105:steps+=3;
r0=LD(u32,4,(0u+r0),4841733u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e11b;
L49e10c:steps+=5;
r2=LD(u32,4,(7980660u),4841740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4841746u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4841747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841749u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4841755u,4841750u);r4=p;pc=t;goto out;}
L49e11b:steps+=4;
r0=LD(u32,4,(12u+r1),4841755u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4841761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e142;
L49e126:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e142;
L49e12a:steps+=3;
r1=LD(u32,4,(0u+r0),4841770u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e142;
L49e130:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e13b;
L49e135:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4841781u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e142;
L49e13b:steps+=2;
r0=1u;
goto L49e144;
L49e142:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49e144:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=4841796u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4841796u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),4841800u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841810u);r4=p;}
r1=LD(u32,4,(20u+r4),4841811u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4841815u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4841815u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4841818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841819u);r4=p;}
r1=LD(u32,4,(8u+r5),4841820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4841823u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),4841824u),p=r4-4;ST(u32,4,p,4841827u,4841824u);r4=p;pc=t;goto out;}
L49e163:steps+=7;
{u32 x=LD(u32,4,r4,4841827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4841828u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4841831u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4841834u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4841835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49e170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4841840u:goto L49e170;
default:goto out_flags;}
L49e170:steps+=2;
r0=LD(u32,4,(0u+r1),4841840u);
{pc=LD(u32,4,(4u+r0),4841842u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49e180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4841856u:goto L49e180;
case 4841865u:goto L49e189;
case 4841875u:goto L49e193;
case 4841883u:goto L49e19b;
case 4842000u:goto L49e210;
default:goto out_flags;}
L49e180:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4841856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4841857u);r4=p;}
r0=r2;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4841865u,4841860u);r4=p;pc=t;goto out;}
L49e189:steps+=3;
r6=(16u+r2);
r0=r6;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4841875u,4841870u);r4=p;pc=t;goto out;}
L49e193:steps+=2;
r0=(32u+r2);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4841883u,4841878u);r4=p;pc=t;goto out;}
L49e19b:steps+=36;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(48u+r2),1u,4841885u);
ST(u8,1,(49u+r2),((r1>>0)&255u),4841889u);
ST(u32,4,(68u+r2),4294967295u,4841892u);
r7=LD(u32,4,(8548032u),4841899u);
ST(u32,4,(0u+r0),r7,4841905u);
r7=LD(u32,4,(8548036u),4841907u);
ST(u32,4,(4u+r0),r7,4841913u);
r7=LD(u32,4,(8548040u),4841916u);
ST(u32,4,(8u+r0),r7,4841922u);
r7=LD(u32,4,(8548044u),4841925u);
ST(u32,4,(12u+r0),r7,4841931u);
r7=LD(u32,4,(0u+r0),4841934u);
ST(u32,4,(0u+r6),r7,4841936u);
r7=LD(u32,4,(4u+r0),4841938u);
ST(u32,4,(4u+r6),r7,4841941u);
r7=LD(u32,4,(8u+r0),4841944u);
ST(u32,4,(8u+r6),r7,4841947u);
r7=LD(u32,4,(12u+r0),4841950u);
ST(u32,4,(12u+r6),r7,4841953u);
r6=LD(u32,4,(0u+r0),4841956u);
ST(u32,4,(0u+r2),r6,4841958u);
r6=LD(u32,4,(4u+r0),4841960u);
ST(u32,4,(4u+r2),r6,4841963u);
r6=LD(u32,4,(8u+r0),4841966u);
r0=r7;
ST(u32,4,(8u+r2),r6,4841971u);
{u32 x=LD(u32,4,r4,4841974u);r4+=4;r7=x;}
ST(u32,4,(12u+r2),r0,4841975u);
ST(u32,4,(64u+r2),r1,4841978u);
ST(u32,4,(60u+r2),r1,4841981u);
ST(u32,4,(56u+r2),r1,4841984u);
ST(u32,4,(52u+r2),r1,4841987u);
r0=r2;
{u32 x=LD(u32,4,r4,4841992u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4841993u);r4+=4;goto out;}
L49e210:steps+=1;
{pc=LD(u32,4,r4,4842000u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49e230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4842032u:goto L49e230;
case 4842100u:goto L49e274;
case 4842231u:goto L49e2f7;
case 4842260u:goto L49e314;
case 4842279u:goto L49e327;
case 4842294u:goto L49e336;
case 4842296u:goto L49e338;
case 4842298u:goto L49e33a;
case 4842400u:goto L49e3a0;
case 4842426u:goto L49e3ba;
case 4842454u:goto L49e3d6;
case 4842464u:goto L49e3e0;
case 4842467u:goto L49e3e3;
case 4842500u:goto L49e404;
case 4842525u:goto L49e41d;
case 4842548u:goto L49e434;
case 4842558u:goto L49e43e;
case 4842561u:goto L49e441;
case 4842578u:goto L49e452;
case 4842600u:goto L49e468;
case 4842630u:goto L49e486;
case 4842661u:goto L49e4a5;
case 4842693u:goto L49e4c5;
case 4842705u:goto L49e4d1;
case 4842732u:goto L49e4ec;
case 4842760u:goto L49e508;
case 4842766u:goto L49e50e;
case 4842776u:goto L49e518;
case 4842779u:goto L49e51b;
case 4842805u:goto L49e535;
case 4842815u:goto L49e53f;
case 4842823u:goto L49e547;
case 4842835u:goto L49e553;
case 4842865u:goto L49e571;
case 4842889u:goto L49e589;
case 4842899u:goto L49e593;
case 4842909u:goto L49e59d;
case 4842912u:goto L49e5a0;
case 4842943u:goto L49e5bf;
case 4842953u:goto L49e5c9;
case 4842956u:goto L49e5cc;
case 4842984u:goto L49e5e8;
case 4843014u:goto L49e606;
case 4843038u:goto L49e61e;
case 4843048u:goto L49e628;
case 4843058u:goto L49e632;
case 4843061u:goto L49e635;
case 4843091u:goto L49e653;
case 4843101u:goto L49e65d;
case 4843104u:goto L49e660;
case 4843119u:goto L49e66f;
case 4843150u:goto L49e68e;
case 4843152u:goto L49e690;
case 4843161u:goto L49e699;
case 4843171u:goto L49e6a3;
case 4843174u:goto L49e6a6;
case 4843213u:goto L49e6cd;
case 4843226u:goto L49e6da;
case 4843229u:goto L49e6dd;
case 4843250u:goto L49e6f2;
case 4843284u:goto L49e714;
default:goto out_flags;}
L49e230:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4842032u);r4=p;}
{u32 x=7851063u,p=r4-4;ST(u32,4,p,x,4842034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4842039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842045u);r4=p;}
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4842052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,4842059u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4842066u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4842067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4842068u);r4=p;}
r0=LD(u32,4,(8474856u),4842069u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842076u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,4842084u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4842090u);r4=p;}
ST(u32,4,(108u+r4),r7,4842091u);
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4842100u,4842095u);r4=p;pc=t;goto out;}
L49e274:steps+=21;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(180u+r4),r3,4842102u);
ST(u32,4,(136u+r7),8048648u,4842109u);
ST(u32,4,(0u+r7),8069692u,4842119u);
ST(u32,4,(136u+r7),8069976u,4842125u);
r6=15u;
ST(u32,4,(168u+r7),r6,4842140u);
ST(u32,4,(164u+r7),r3,4842146u);
ST(u8,1,(148u+r7),((r3>>0)&255u),4842152u);
ST(u32,4,(176u+r7),r3,4842158u);
ST(u32,4,(180u+r7),r3,4842164u);
ST(u32,4,(184u+r7),r3,4842170u);
ST(u32,4,(192u+r7),r3,4842176u);
ST(u32,4,(196u+r7),r3,4842182u);
ST(u32,4,(200u+r7),r3,4842188u);
ST(u32,4,(208u+r7),r3,4842194u);
ST(u32,4,(212u+r7),r3,4842200u);
ST(u32,4,(216u+r7),r3,4842206u);
r2=(220u+r7);
ST(u8,1,(180u+r4),4u,4842218u);
{u32 t=4841856u,p=r4-4;ST(u32,4,p,4842231u,4842226u);r4=p;pc=t;goto out;}
L49e2f7:steps+=5;
r0=LD(u32,4,(188u+r4),4842231u);
{u32 x=288u,p=r4-4;ST(u32,4,p,x,4842238u);r4=p;}
ST(u32,4,(140u+r7),r0,4842243u);
ST(u32,4,(312u+r7),r3,4842249u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4842260u,4842255u);r4=p;pc=t;goto out;}
L49e314:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r0,4842263u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),5u,4842269u);
if(zf)goto L49e338;
L49e327:steps+=5;
r1=LD(u32,4,(140u+r7),4842279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842285u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4842286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842288u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,4842294u,4842289u);r4=p;pc=t;goto out;}
L49e336:steps+=1;
goto L49e33a;
L49e338:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49e33a:steps+=20;
ST(u8,1,(180u+r4),4u,4842298u);
ST(u32,4,(344u+r7),r0,4842306u);
r0=3794967296u;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4842317u);r4=p;}
{u32 x=8069476u,p=r4-4;ST(u32,4,p,x,4842319u);r4=p;}
r1=(116u+r4);
ST(u32,4,(60u+r7),r0,4842328u);
ST(u32,4,(56u+r7),r0,4842331u);
ST(u32,4,(52u+r7),r0,4842334u);
ST(u32,4,(48u+r7),r0,4842337u);
ST(u8,1,(90u+r7),1u,4842340u);
ST(u8,1,(64u+r7),1u,4842344u);
ST(u8,1,(337u+r7),1u,4842348u);
ST(u32,4,(340u+r7),r3,4842355u);
ST(u32,4,(320u+r7),255u,4842361u);
ST(u32,4,(328u+r7),r3,4842371u);
ST(u32,4,(140u+r4),r6,4842377u);
ST(u32,4,(136u+r4),r3,4842384u);
ST(u8,1,(120u+r4),((r3>>0)&255u),4842391u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4842400u,4842395u);r4=p;pc=t;goto out;}
L49e3a0:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4842400u);r4=p;}
r2=(112u+r4);
ST(u8,1,(184u+r4),6u,4842406u);
r0=LD(u32,4,(140u+r7),4842414u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842420u);r4=p;}
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4842426u,4842421u);r4=p;pc=t;goto out;}
L49e3ba:steps+=5;
r5=16u;
ST(u8,1,(180u+r4),4u,4842431u);
{u32 x=LD(u32,4,(132u+r4),4842439u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(332u+r7),r0,4842446u);
if(cf)goto L49e3e3;
L49e3d6:steps+=3;
r0=LD(u32,4,(112u+r4),4842454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842458u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4842464u,4842459u);r4=p;pc=t;goto out;}
L49e3e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e3e3:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4842467u);r4=p;}
{u32 x=8069496u,p=r4-4;ST(u32,4,p,x,4842468u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),r6,4842477u);
ST(u32,4,(136u+r4),r3,4842484u);
ST(u8,1,(120u+r4),((r3>>0)&255u),4842491u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4842500u,4842495u);r4=p;pc=t;goto out;}
L49e404:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4842500u);r4=p;}
r1=(112u+r4);
ST(u8,1,(184u+r4),7u,4842505u);
r0=LD(u32,4,(140u+r7),4842513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842519u);r4=p;}
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4842525u,4842520u);r4=p;pc=t;goto out;}
L49e41d:steps+=5;
r6=r0;
ST(u8,1,(180u+r4),4u,4842527u);
{u32 x=LD(u32,4,(132u+r4),4842535u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,4842542u);
if(cf)goto L49e441;
L49e434:steps+=3;
r2=LD(u32,4,(112u+r4),4842548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842552u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4842558u,4842553u);r4=p;pc=t;goto out;}
L49e43e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e441:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,4842564u);
if((sf^of))goto L49e6f2;
L49e452:steps+=5;
r0=LD(u32,4,(20u+r4),4842578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842582u);r4=p;}
{u32 x=8069512u,p=r4-4;ST(u32,4,p,x,4842583u);r4=p;}
r6=(144u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4842600u,4842595u);r4=p;pc=t;goto out;}
L49e468:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842605u);r4=p;}
r2=(112u+r4);
ST(u8,1,(184u+r4),8u,4842610u);
r0=LD(u32,4,(140u+r7),4842618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842624u);r4=p;}
{u32 t=5549344u,p=r4-4;ST(u32,4,p,4842630u,4842625u);r4=p;pc=t;goto out;}
L49e486:steps+=8;
ST(u8,1,(180u+r4),9u,4842630u);
r1=LD(u32,4,(140u+r7),4842638u);
r0=LD(u32,4,(0u+r1),4842644u);
r0=LD(u32,4,(260u+r0),4842646u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4842652u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842658u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4842661u,4842659u);r4=p;pc=t;goto out;}
L49e4a5:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,4842663u);
ST(u32,4,(48u+r4),15u,4842667u);
ST(u32,4,(44u+r4),r3,4842675u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4842679u);
r1=(24u+r4);
if(!zf)goto L49e547;
L49e4c5:steps+=3;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4842693u);r4=p;}
{u32 x=8069528u,p=r4-4;ST(u32,4,p,x,4842695u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4842705u,4842700u);r4=p;pc=t;goto out;}
L49e4d1:steps+=7;
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842709u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842714u);r4=p;}
r6=(64u+r4);
ST(u8,1,(188u+r4),10u,4842719u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4842732u,4842727u);r4=p;pc=t;goto out;}
L49e4ec:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(180u+r4),11u,4842735u);
r1=LD(u32,4,(140u+r7),4842743u);
r2=LD(u32,4,(0u+r1),4842749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842751u);r4=p;}
r0=LD(u32,4,(128u+r2),4842752u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4842760u,4842758u);r4=p;pc=t;goto out;}
L49e508:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4842760u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e51b;
L49e50e:steps+=3;
r1=LD(u32,4,(60u+r4),4842766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842770u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4842776u,4842771u);r4=p;pc=t;goto out;}
L49e518:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e51b:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4842779u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,4842783u);
ST(u32,4,(76u+r4),r3,4842791u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4842795u);
if(cf)goto L49e690;
L49e535:steps+=3;
r2=LD(u32,4,(28u+r4),4842805u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4842815u,4842810u);r4=p;pc=t;goto out;}
L49e53f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L49e690;
L49e547:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4842823u);r4=p;}
{u32 x=8069560u,p=r4-4;ST(u32,4,p,x,4842825u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4842835u,4842830u);r4=p;pc=t;goto out;}
L49e553:steps+=7;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842839u);r4=p;}
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842847u);r4=p;}
r6=(64u+r4);
ST(u8,1,(188u+r4),12u,4842852u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4842865u,4842860u);r4=p;pc=t;goto out;}
L49e571:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4842868u);r4=p;}
ST(u8,1,(184u+r4),13u,4842869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842877u);r4=p;}
r0=LD(u32,4,(140u+r7),4842878u);
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4842889u,4842884u);r4=p;pc=t;goto out;}
L49e589:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4842889u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,4842893u);
if(cf)goto L49e5a0;
L49e593:steps+=3;
r2=LD(u32,4,(60u+r4),4842899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842903u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4842909u,4842904u);r4=p;pc=t;goto out;}
L49e59d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e5a0:steps+=7;
r6=15u;
ST(u8,1,(180u+r4),9u,4842917u);
{u32 x=LD(u32,4,(48u+r4),4842925u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r6,4842929u);
ST(u32,4,(76u+r4),r3,4842933u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4842937u);
if(cf)goto L49e5cc;
L49e5bf:steps+=3;
r0=LD(u32,4,(28u+r4),4842943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842947u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4842953u,4842948u);r4=p;pc=t;goto out;}
L49e5c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e5cc:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4842956u);r4=p;}
{u32 x=8042780u,p=r4-4;ST(u32,4,p,x,4842958u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4842967u);
ST(u32,4,(52u+r4),r3,4842971u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4842975u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4842984u,4842979u);r4=p;pc=t;goto out;}
L49e5e8:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842988u);r4=p;}
r2=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842996u);r4=p;}
r6=(64u+r4);
ST(u8,1,(188u+r4),14u,4843001u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4843014u,4843009u);r4=p;pc=t;goto out;}
L49e606:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843017u);r4=p;}
ST(u8,1,(184u+r4),15u,4843018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843026u);r4=p;}
r0=LD(u32,4,(140u+r7),4843027u);
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4843038u,4843033u);r4=p;pc=t;goto out;}
L49e61e:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4843038u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,4843042u);
if(cf)goto L49e635;
L49e628:steps+=3;
r0=LD(u32,4,(60u+r4),4843048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843052u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843058u,4843053u);r4=p;pc=t;goto out;}
L49e632:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e635:steps+=6;
ST(u8,1,(180u+r4),9u,4843061u);
{u32 x=LD(u32,4,(48u+r4),4843069u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,4843073u);
ST(u32,4,(76u+r4),r3,4843081u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4843085u);
if(cf)goto L49e660;
L49e653:steps+=3;
r1=LD(u32,4,(28u+r4),4843091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843095u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843101u,4843096u);r4=p;pc=t;goto out;}
L49e65d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e660:steps+=3;
r3=(92u+r4);
r6=(188u+r7);
{u32 t=4848688u,p=r4-4;ST(u32,4,p,4843119u,4843114u);r4=p;pc=t;goto out;}
L49e66f:steps+=7;
r2=LD(u32,4,(88u+r4),4843119u);
r0=LD(u32,4,(84u+r4),4843123u);
r3=(96u+r4);
r6=(204u+r7);
ST(u32,4,(96u+r4),r2,4843137u);
ST(u32,4,(100u+r4),r0,4843141u);
{u32 t=4848880u,p=r4-4;ST(u32,4,p,4843150u,4843145u);r4=p;pc=t;goto out;}
L49e68e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L49e690:steps+=2;
{u32 x=LD(u32,4,(132u+r4),4843152u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e6a6;
L49e699:steps+=3;
r1=LD(u32,4,(112u+r4),4843161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843165u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843171u,4843166u);r4=p;pc=t;goto out;}
L49e6a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e6a6:steps+=6;
ST(u8,1,(180u+r4),4u,4843174u);
{u32 x=LD(u32,4,(160u+r4),4843182u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),15u,4843189u);
ST(u32,4,(128u+r4),r3,4843200u);
ST(u8,1,(112u+r4),((r3>>0)&255u),4843207u);
if(cf)goto L49e6dd;
L49e6cd:steps+=3;
r2=LD(u32,4,(140u+r4),4843213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4843220u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843226u,4843221u);r4=p;pc=t;goto out;}
L49e6da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e6dd:steps+=5;
r0=LD(u32,4,(20u+r4),4843229u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r4),4843236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4843240u);
if(((sf^of)|zf)){if(steps>=X->end){pc=4842578u;goto out_flags;}goto L49e452;}
L49e6f2:steps+=10;
r0=r7;
r1=LD(u32,4,(172u+r4),4843252u);
ST(u32,4,(0u+X->fs),r1,4843259u);
{u32 x=LD(u32,4,r4,4843266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4843267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4843268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4843269u);r4+=4;r3=x;}
r1=LD(u32,4,(148u+r4),4843270u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4843284u,4843279u);r4=p;pc=t;goto out;}
L49e714:steps+=2;
{u32 x=r4,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4843290u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49e720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843296u:goto L49e720;
case 4843304u:goto L49e728;
case 4843311u:goto L49e72f;
case 4843317u:goto L49e735;
case 4843320u:goto L49e738;
default:goto out_flags;}
L49e720:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843296u);r4=p;}
r6=r1;
{u32 t=4843328u,p=r4-4;ST(u32,4,p,4843304u,4843299u);r4=p;pc=t;goto out;}
L49e728:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4843304u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e738;
L49e72f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843317u,4843312u);r4=p;pc=t;goto out;}
L49e735:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e738:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4843322u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4843323u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49e740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843328u:goto L49e740;
case 4843406u:goto L49e78e;
case 4843414u:goto L49e796;
case 4843424u:goto L49e7a0;
case 4843434u:goto L49e7aa;
case 4843449u:goto L49e7b9;
case 4843453u:goto L49e7bd;
case 4843468u:goto L49e7cc;
case 4843473u:goto L49e7d1;
case 4843488u:goto L49e7e0;
case 4843496u:goto L49e7e8;
case 4843506u:goto L49e7f2;
case 4843521u:goto L49e801;
case 4843526u:goto L49e806;
case 4843541u:goto L49e815;
case 4843549u:goto L49e81d;
case 4843559u:goto L49e827;
case 4843567u:goto L49e82f;
case 4843577u:goto L49e839;
case 4843583u:goto L49e83f;
case 4843586u:goto L49e842;
case 4843614u:goto L49e85e;
case 4843620u:goto L49e864;
case 4843623u:goto L49e867;
case 4843651u:goto L49e883;
case 4843657u:goto L49e889;
case 4843660u:goto L49e88c;
case 4843687u:goto L49e8a7;
case 4843699u:goto L49e8b3;
case 4843702u:goto L49e8b6;
case 4843731u:goto L49e8d3;
default:goto out_flags;}
L49e740:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4843328u);r4=p;}
{u32 x=7791008u,p=r4-4;ST(u32,4,p,x,4843330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4843335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843341u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843342u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4843345u);r4=p;}
r0=LD(u32,4,(8474856u),4843346u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843353u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4843358u);
r6=r1;
ST(u32,4,(16u+r4),r6,4843366u);
ST(u32,4,(0u+r6),8069692u,4843370u);
ST(u32,4,(136u+r6),8069976u,4843376u);
ST(u32,4,(28u+r4),4u,4843386u);
r1=LD(u32,4,(344u+r6),4843394u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e796;
L49e78e:steps+=4;
r0=LD(u32,4,(0u+r1),4843406u);
r2=LD(u32,4,(0u+r0),4843408u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4843410u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4843414u,4843412u);r4=p;pc=t;goto out;}
L49e796:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L49e7a0;
L49e7a0:steps+=3;
r1=LD(u32,4,(176u+r6),4843424u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e81d;
L49e7aa:steps+=5;
r0=LD(u32,4,(180u+r6),4843434u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e81d;
L49e7b9:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e7cc;
L49e7bd:steps+=5;
r0=LD(u32,4,(180u+r6),4843453u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e7d1;
L49e7cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4843473u,4843468u);r4=p;pc=t;goto out;}
L49e7d1:steps+=5;
r0=LD(u32,4,(176u+r6),4843473u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4843479u);
r1=LD(u32,4,(0u+r1),4843482u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e7e8;
L49e7e0:steps+=4;
r2=LD(u32,4,(0u+r1),4843488u);
r0=LD(u32,4,(0u+r2),4843490u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4843492u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4843496u,4843494u);r4=p;pc=t;goto out;}
L49e7e8:steps+=3;
r1=LD(u32,4,(176u+r6),4843496u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e801;
L49e7f2:steps+=5;
r0=LD(u32,4,(180u+r6),4843506u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e806;
L49e801:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4843526u,4843521u);r4=p;pc=t;goto out;}
L49e806:steps+=4;
r1=LD(u32,4,(176u+r6),4843526u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4843532u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4843535u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843541u,4843536u);r4=p;pc=t;goto out;}
L49e815:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4843424u;goto out_flags;}goto L49e7a0;}
L49e81d:steps+=3;
r1=LD(u32,4,(340u+r6),4843549u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e82f;
L49e827:steps+=4;
r0=LD(u32,4,(0u+r1),4843559u);
r2=LD(u32,4,(0u+r0),4843561u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4843563u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4843567u,4843565u);r4=p;pc=t;goto out;}
L49e82f:steps+=3;
r0=LD(u32,4,(208u+r6),4843567u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e842;
L49e839:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843577u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843583u,4843578u);r4=p;pc=t;goto out;}
L49e83f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e842:steps+=6;
ST(u32,4,(208u+r6),r3,4843586u);
ST(u32,4,(212u+r6),r3,4843592u);
ST(u32,4,(216u+r6),r3,4843598u);
r0=LD(u32,4,(192u+r6),4843604u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e867;
L49e85e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843614u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843620u,4843615u);r4=p;pc=t;goto out;}
L49e864:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e867:steps+=6;
ST(u32,4,(192u+r6),r3,4843623u);
ST(u32,4,(196u+r6),r3,4843629u);
ST(u32,4,(200u+r6),r3,4843635u);
r0=LD(u32,4,(176u+r6),4843641u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e88c;
L49e883:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843651u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843657u,4843652u);r4=p;pc=t;goto out;}
L49e889:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e88c:steps+=5;
ST(u32,4,(176u+r6),r3,4843660u);
ST(u32,4,(180u+r6),r3,4843666u);
ST(u32,4,(184u+r6),r3,4843672u);
{u32 x=LD(u32,4,(168u+r6),4843678u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e8b6;
L49e8a7:steps+=3;
r0=LD(u32,4,(148u+r6),4843687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843693u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4843699u,4843694u);r4=p;pc=t;goto out;}
L49e8b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49e8b6:steps+=5;
ST(u32,4,(168u+r6),15u,4843702u);
ST(u32,4,(164u+r6),r3,4843712u);
r1=r6;
ST(u8,1,(148u+r6),((r3>>0)&255u),4843720u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4843731u,4843726u);r4=p;pc=t;goto out;}
L49e8d3:steps+=8;
r1=LD(u32,4,(20u+r4),4843731u);
ST(u32,4,(0u+X->fs),r1,4843735u);
{u32 x=LD(u32,4,r4,4843742u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4843743u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4843744u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4843745u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4843749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49e8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843760u:goto L49e8f0;
default:goto out_flags;}
L49e8f0:steps+=2;
ST(u8,1,(336u+r0),1u,4843760u);
{pc=LD(u32,4,r4,4843767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49e900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843776u:goto L49e900;
case 4843951u:goto L49e9af;
case 4843998u:goto L49e9de;
case 4844046u:goto L49ea0e;
case 4844094u:goto L49ea3e;
case 4844142u:goto L49ea6e;
case 4844190u:goto L49ea9e;
case 4844238u:goto L49eace;
case 4844320u:goto L49eb20;
case 4844322u:goto L49eb22;
case 4844329u:goto L49eb29;
case 4844348u:goto L49eb3c;
case 4844361u:goto L49eb49;
case 4844365u:goto L49eb4d;
case 4844367u:goto L49eb4f;
case 4844400u:goto L49eb70;
case 4844412u:goto L49eb7c;
case 4844434u:goto L49eb92;
case 4844449u:goto L49eba1;
case 4844454u:goto L49eba6;
case 4844468u:goto L49ebb4;
case 4844481u:goto L49ebc1;
case 4844490u:goto L49ebca;
case 4844511u:goto L49ebdf;
case 4844557u:goto L49ec0d;
case 4844564u:goto L49ec14;
case 4844606u:goto L49ec3e;
case 4844611u:goto L49ec43;
case 4844649u:goto L49ec69;
case 4844653u:goto L49ec6d;
case 4844661u:goto L49ec75;
case 4844665u:goto L49ec79;
case 4844677u:goto L49ec85;
case 4844690u:goto L49ec92;
case 4844697u:goto L49ec99;
case 4844702u:goto L49ec9e;
case 4844721u:goto L49ecb1;
case 4844738u:goto L49ecc2;
case 4844755u:goto L49ecd3;
case 4844765u:goto L49ecdd;
case 4844786u:goto L49ecf2;
case 4844801u:goto L49ed01;
case 4844803u:goto L49ed03;
case 4844805u:goto L49ed05;
case 4844853u:goto L49ed35;
case 4844876u:goto L49ed4c;
case 4844896u:goto L49ed60;
case 4844906u:goto L49ed6a;
case 4844909u:goto L49ed6d;
case 4844913u:goto L49ed71;
case 4844946u:goto L49ed92;
case 4844953u:goto L49ed99;
case 4844982u:goto L49edb6;
case 4845005u:goto L49edcd;
case 4845012u:goto L49edd4;
case 4845022u:goto L49edde;
case 4845025u:goto L49ede1;
case 4845116u:goto L49ee3c;
case 4845118u:goto L49ee3e;
case 4845150u:goto L49ee5e;
default:goto out_flags;}
L49e900:steps+=42;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4843776u);r4=p;}
{u32 x=7900399u,p=r4-4;ST(u32,4,p,x,4843778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4843783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843789u);r4=p;}
{u32 x=r4,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4843796u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(356u+r4),r0,4843803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843810u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4843811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843812u);r4=p;}
r0=LD(u32,4,(8474856u),4843813u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843820u);r4=p;}
r0=(376u+r4);
ST(u32,4,(0u+X->fs),r0,4843828u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(336u+r7),((r3>>0)&255u),4843836u);
r0=LD(u32,4,(8540760u),4843842u);
r1=LD(u32,4,(36u+r0),4843847u);
r0=LD(u32,4,(140u+r7),4843850u);
r0=LD(u32,4,(192u+r0),4843856u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(52u+r4),r0,4843878u);
r0=(4294967291u+r1);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4843894u);r4=p;}
ST(u32,4,(292u+r7),r1,4843896u);
r6=15u;
{u32 x=8042772u,p=r4-4;ST(u32,4,p,x,4843907u);r4=p;}
r1=(180u+r4);
ST(u32,4,(296u+r7),r0,4843919u);
ST(u32,4,(204u+r4),r6,4843925u);
ST(u32,4,(200u+r4),r3,4843932u);
ST(u8,1,(184u+r4),((r3>>0)&255u),4843939u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4843951u,4843946u);r4=p;pc=t;goto out;}
L49e9af:steps+=8;
ST(u32,4,(384u+r4),r3,4843951u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4843958u);r4=p;}
{u32 x=8048604u,p=r4-4;ST(u32,4,p,x,4843960u);r4=p;}
r1=(208u+r4);
ST(u32,4,(232u+r4),r6,4843972u);
ST(u32,4,(228u+r4),r3,4843979u);
ST(u8,1,(212u+r4),((r3>>0)&255u),4843986u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4843998u,4843993u);r4=p;pc=t;goto out;}
L49e9de:steps+=8;
ST(u8,1,(384u+r4),1u,4843998u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4844006u);r4=p;}
{u32 x=8042812u,p=r4-4;ST(u32,4,p,x,4844008u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r6,4844020u);
ST(u32,4,(256u+r4),r3,4844027u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4844034u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4844046u,4844041u);r4=p;pc=t;goto out;}
L49ea0e:steps+=8;
ST(u8,1,(384u+r4),2u,4844046u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4844054u);r4=p;}
{u32 x=8042784u,p=r4-4;ST(u32,4,p,x,4844056u);r4=p;}
r1=(264u+r4);
ST(u32,4,(288u+r4),r6,4844068u);
ST(u32,4,(284u+r4),r3,4844075u);
ST(u8,1,(268u+r4),((r3>>0)&255u),4844082u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4844094u,4844089u);r4=p;pc=t;goto out;}
L49ea3e:steps+=8;
ST(u8,1,(384u+r4),3u,4844094u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4844102u);r4=p;}
{u32 x=8042768u,p=r4-4;ST(u32,4,p,x,4844104u);r4=p;}
r1=(292u+r4);
ST(u32,4,(316u+r4),r6,4844116u);
ST(u32,4,(312u+r4),r3,4844123u);
ST(u8,1,(296u+r4),((r3>>0)&255u),4844130u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4844142u,4844137u);r4=p;pc=t;goto out;}
L49ea6e:steps+=8;
ST(u8,1,(384u+r4),4u,4844142u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4844150u);r4=p;}
{u32 x=8042796u,p=r4-4;ST(u32,4,p,x,4844152u);r4=p;}
r1=(320u+r4);
ST(u32,4,(344u+r4),r6,4844164u);
ST(u32,4,(340u+r4),r3,4844171u);
ST(u8,1,(324u+r4),((r3>>0)&255u),4844178u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4844190u,4844185u);r4=p;pc=t;goto out;}
L49ea9e:steps+=8;
ST(u8,1,(384u+r4),5u,4844190u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4844198u);r4=p;}
{u32 x=8048608u,p=r4-4;ST(u32,4,p,x,4844200u);r4=p;}
r1=(348u+r4);
ST(u32,4,(372u+r4),r6,4844212u);
ST(u32,4,(368u+r4),r3,4844219u);
ST(u8,1,(352u+r4),((r3>>0)&255u),4844226u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4844238u,4844233u);r4=p;pc=t;goto out;}
L49eace:steps+=13;
ST(u32,4,(384u+r4),6u,4844238u);
r0=469u;
r2=(172u+r4);
ST(u32,4,(24u+r4),475u,4844261u);
ST(u32,4,(28u+r4),r0,4844269u);
ST(u32,4,(32u+r4),479u,4844273u);
ST(u32,4,(36u+r4),473u,4844281u);
ST(u32,4,(40u+r4),r0,4844289u);
ST(u32,4,(44u+r4),460u,4844293u);
ST(u32,4,(48u+r4),468u,4844301u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r2,4844311u);
goto L49eb22;
L49eb20:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L49eb22:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4844322u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4844329u,4844324u);r4=p;pc=t;goto out;}
L49eb29:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4844332u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(384u+r4),7u,4844338u);
if(zf)goto L49eb4d;
L49eb3c:steps+=4;
r1=LD(u32,4,(140u+r7),4844348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844355u);r4=p;}
{u32 t=5232960u,p=r4-4;ST(u32,4,p,4844361u,4844356u);r4=p;pc=t;goto out;}
L49eb49:steps+=2;
r6=r0;
goto L49eb4f;
L49eb4d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49eb4f:steps+=10;
ST(u8,1,(384u+r4),6u,4844367u);
r0=LD(u32,4,(8540760u),4844375u);
r1=LD(u32,4,(40u+r0),4844380u);
r2=LD(u32,4,(0u+r6),4844383u);
r0=LD(u32,4,(296u+r7),4844385u);
r2=LD(u32,4,(120u+r2),4844391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844395u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4844400u,4844398u);r4=p;pc=t;goto out;}
L49eb70:steps+=4;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844404u);r4=p;}
r1=r6;
{u32 t=5191296u,p=r4-4;ST(u32,4,p,4844412u,4844407u);r4=p;pc=t;goto out;}
L49eb7c:steps+=4;
r0=8548016u;
r1=(68u+r4);
ST(u8,1,(384u+r4),8u,4844421u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4844434u,4844429u);r4=p;pc=t;goto out;}
L49eb92:steps+=3;
r1=LD(u32,4,(8539016u),4844434u);
r0=(68u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4844449u,4844444u);r4=p;pc=t;goto out;}
L49eba1:steps+=1;
{u32 t=5191888u,p=r4-4;ST(u32,4,p,4844454u,4844449u);r4=p;pc=t;goto out;}
L49eba6:steps+=6;
r1=LD(u32,4,(20u+r4),4844454u);
r2=LD(u32,4,(0u+r0),4844458u);
r2=LD(u32,4,(28u+r2),4844460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844463u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4844468u,4844466u);r4=p;pc=t;goto out;}
L49ebb4:steps+=3;
ST(u32,4,(16u+r4),r0,4844468u);
r0=(68u+r4);
{u32 t=5191888u,p=r4-4;ST(u32,4,p,4844481u,4844476u);r4=p;pc=t;goto out;}
L49ebc1:steps+=4;
r2=LD(u32,4,(0u+r0),4844481u);
r1=r0;
r0=LD(u32,4,(4u+r2),4844485u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4844490u,4844488u);r4=p;pc=t;goto out;}
L49ebca:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844490u);r4=p;}
ST(u32,4,(60u+r4),r0,4844491u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844495u);r4=p;}
r3=LD(u32,4,(8540760u),4844496u);
r0=(76u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4844511u,4844506u);r4=p;pc=t;goto out;}
L49ebdf:steps+=18;
r0=LD(u32,4,(40u+r6),4844511u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),4844514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),4844518u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(22u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844530u);r4=p;}
r0=LD(u32,4,(36u+r6),4844531u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4844534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844547u);r4=p;}
r0=(80u+r4);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4844557u,4844552u);r4=p;pc=t;goto out;}
L49ec0d:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4844557u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4844564u,4844559u);r4=p;pc=t;goto out;}
L49ec14:steps+=12;
r1=LD(u32,4,(28u+r4+(r5<<2)),4844564u);
ST(u32,4,(0u+r0),r6,4844568u);
r2=LD(u32,4,(296u+r7),4844570u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(56u+r4),4844579u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r0),r2,4844586u);
r2=r5;
{u32 x=r2,y=(2147483649u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r0,4844597u);
ST(u32,4,(8u+r0),r1,4844601u);
if(!sf)goto L49ec43;
L49ec3e:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L49ec43:steps+=12;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r0),r2,4844621u);
r1=LD(u32,4,(8u+r0),4844624u);
{u32 x=r1,y=(470u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(172u+r7);
ST(u32,4,(16u+r0),r1,4844639u);
r1=LD(u32,4,(4u+r6),4844642u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ec6d;
L49ec69:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L49ec75;
L49ec6d:steps+=3;
r3=LD(u32,4,(8u+r6),4844653u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L49ec75:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ec92;
L49ec79:steps+=5;
r2=LD(u32,4,(12u+r6),4844665u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49ec92;
L49ec85:steps+=5;
r1=LD(u32,4,(8u+r6),4844677u);
ST(u32,4,(0u+r1),r0,4844680u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,4844685u);
goto L49ecb1;
L49ec92:steps+=3;
r3=LD(u32,4,(8u+r6),4844690u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49ec9e;
L49ec99:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4844702u,4844697u);r4=p;pc=t;goto out;}
L49ec9e:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4844703u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4844708u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844713u);r4=p;}
r0=r6;
{u32 t=4849072u,p=r4-4;ST(u32,4,p,4844721u,4844716u);r4=p;pc=t;goto out;}
L49ecb1:steps+=3;
r1=(68u+r4);
ST(u8,1,(384u+r4),6u,4844725u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4844738u,4844733u);r4=p;pc=t;goto out;}
L49ecc2:steps+=4;
{u32 x=LD(u32,4,(20u+r4),4844738u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4844738u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4844320u;goto out_flags;}goto L49eb20;}
L49ecd3:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4844755u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4844765u,4844760u);r4=p;pc=t;goto out;}
L49ecdd:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r0,4844768u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(384u+r4),9u,4844776u);
if(zf)goto L49ed03;
L49ecf2:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844792u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4844793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844795u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4844801u,4844796u);r4=p;pc=t;goto out;}
L49ed01:steps+=1;
goto L49ed05;
L49ed03:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49ed05:steps+=10;
ST(u8,1,(384u+r4),6u,4844805u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4844813u);r4=p;}
r5=15u;
{u32 x=8048444u,p=r4-4;ST(u32,4,p,x,4844820u);r4=p;}
r1=(32u+r4);
ST(u32,4,(340u+r7),r0,4844829u);
ST(u32,4,(56u+r4),r5,4844835u);
ST(u32,4,(52u+r4),r6,4844839u);
ST(u8,1,(36u+r4),0u,4844843u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4844853u,4844848u);r4=p;pc=t;goto out;}
L49ed35:steps+=4;
ST(u8,1,(384u+r4),10u,4844853u);
r1=LD(u32,4,(340u+r7),4844861u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4844876u,4844871u);r4=p;pc=t;goto out;}
L49ed4c:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(384u+r4),6u,4844881u);
{u32 x=LD(u32,4,(48u+r4),4844889u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ed6d;
L49ed60:steps+=3;
r2=LD(u32,4,(28u+r4),4844896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4844900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4844906u,4844901u);r4=p;pc=t;goto out;}
L49ed6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ed6d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ed99;
L49ed71:steps+=7;
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,4844913u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4844918u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4844920u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844929u);r4=p;}
ST(u32,4,(400u+r4),4294967295u,4844930u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,4844946u,4844941u);r4=p;pc=t;goto out;}
L49ed92:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L49ee3e;
L49ed99:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4844953u);r4=p;}
{u32 x=8069564u,p=r4-4;ST(u32,4,p,x,4844955u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,4844964u);
ST(u32,4,(52u+r4),r6,4844968u);
ST(u8,1,(36u+r4),0u,4844972u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4844982u,4844977u);r4=p;pc=t;goto out;}
L49edb6:steps+=4;
ST(u8,1,(384u+r4),11u,4844982u);
r6=LD(u32,4,(340u+r7),4844990u);
r3=(24u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4845005u,4845000u);r4=p;pc=t;goto out;}
L49edcd:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4845005u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ede1;
L49edd4:steps+=3;
r1=LD(u32,4,(28u+r4),4845012u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4845016u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4845022u,4845017u);r4=p;pc=t;goto out;}
L49edde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ede1:steps+=19;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4845027u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4845031u);
r0=4294967176u;
ST(u32,4,(308u+r7),r0,4845040u);
ST(u32,4,(300u+r7),r0,4845046u);
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,4845052u);r4=p;}
ST(u32,4,(304u+r7),220u,4845057u);
r2=LD(u32,4,(8540260u),4845067u);
r0=LD(u32,4,(40u+r2),4845073u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4845076u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4845078u);r4=p;}
r1=(184u+r4);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4845089u);r4=p;}
ST(u32,4,(64u+r4),r5,4845090u);
ST(u32,4,(324u+r7),r0,4845094u);
ST(u32,4,(400u+r4),4294967295u,4845100u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,4845116u,4845111u);r4=p;pc=t;goto out;}
L49ee3c:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L49ee3e:steps+=9;
r1=LD(u32,4,(376u+r4),4845118u);
ST(u32,4,(0u+X->fs),r1,4845125u);
{u32 x=LD(u32,4,r4,4845132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4845133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4845134u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4845135u);r4+=4;r3=x;}
r1=LD(u32,4,(356u+r4),4845136u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4845150u,4845145u);r4=p;pc=t;goto out;}
L49ee5e:steps+=2;
{u32 x=r4,y=(372u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4845156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ee70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4845168u:goto L49ee70;
default:goto out_flags;}
L49ee70:steps+=1;
{pc=5347904u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49ee80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4845184u:goto L49ee80;
case 4845198u:goto L49ee8e;
case 4845214u:goto L49ee9e;
default:goto out_flags;}
L49ee80:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4845184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4845185u);r4=p;}
r7=LD(u32,4,(12u+r4),4845186u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4845190u);r4=p;}
r6=r1;
{u32 t=5348016u,p=r4-4;ST(u32,4,p,4845198u,4845193u);r4=p;pc=t;goto out;}
L49ee8e:steps+=6;
r1=LD(u32,4,(344u+r6),4845198u);
r0=LD(u32,4,(0u+r7),4845204u);
r2=LD(u32,4,(16u+r0),4845206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4845209u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4845214u,4845212u);r4=p;pc=t;goto out;}
L49ee9e:steps+=3;
{u32 x=LD(u32,4,r4,4845214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4845215u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4845216u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49eeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4845232u:goto L49eeb0;
case 4845290u:goto L49eeea;
case 4845297u:goto L49eef1;
case 4845312u:goto L49ef00;
case 4845331u:goto L49ef13;
case 4845344u:goto L49ef20;
case 4845354u:goto L49ef2a;
case 4845359u:goto L49ef2f;
case 4845365u:goto L49ef35;
case 4845376u:goto L49ef40;
case 4845386u:goto L49ef4a;
case 4845401u:goto L49ef59;
case 4845405u:goto L49ef5d;
case 4845420u:goto L49ef6c;
case 4845425u:goto L49ef71;
case 4845454u:goto L49ef8e;
case 4845458u:goto L49ef92;
case 4845475u:goto L49efa3;
case 4845480u:goto L49efa8;
case 4845484u:goto L49efac;
case 4845497u:goto L49efb9;
case 4845501u:goto L49efbd;
case 4845510u:goto L49efc6;
case 4845520u:goto L49efd0;
case 4845531u:goto L49efdb;
case 4845541u:goto L49efe5;
case 4845560u:goto L49eff8;
case 4845571u:goto L49f003;
case 4845573u:goto L49f005;
case 4845589u:goto L49f015;
case 4845606u:goto L49f026;
case 4845612u:goto L49f02c;
case 4845648u:goto L49f050;
case 4845684u:goto L49f074;
case 4845713u:goto L49f091;
case 4845723u:goto L49f09b;
case 4845733u:goto L49f0a5;
case 4845757u:goto L49f0bd;
case 4845789u:goto L49f0dd;
case 4845814u:goto L49f0f6;
case 4845829u:goto L49f105;
case 4845852u:goto L49f11c;
case 4845862u:goto L49f126;
case 4845894u:goto L49f146;
case 4845912u:goto L49f158;
case 4845929u:goto L49f169;
case 4845937u:goto L49f171;
case 4845951u:goto L49f17f;
case 4845981u:goto L49f19d;
case 4846007u:goto L49f1b7;
case 4846128u:goto L49f230;
case 4846153u:goto L49f249;
case 4846175u:goto L49f25f;
case 4846200u:goto L49f278;
case 4846219u:goto L49f28b;
case 4846238u:goto L49f29e;
case 4846254u:goto L49f2ae;
case 4846298u:goto L49f2da;
case 4846307u:goto L49f2e3;
case 4846316u:goto L49f2ec;
case 4846398u:goto L49f33e;
case 4846404u:goto L49f344;
case 4846408u:goto L49f348;
case 4846414u:goto L49f34e;
case 4846418u:goto L49f352;
case 4846424u:goto L49f358;
case 4846453u:goto L49f375;
case 4846515u:goto L49f3b3;
case 4846528u:goto L49f3c0;
case 4846539u:goto L49f3cb;
case 4846553u:goto L49f3d9;
case 4846576u:goto L49f3f0;
case 4846611u:goto L49f413;
case 4846643u:goto L49f433;
case 4846661u:goto L49f445;
case 4846684u:goto L49f45c;
case 4846694u:goto L49f466;
case 4846707u:goto L49f473;
case 4846749u:goto L49f49d;
case 4846763u:goto L49f4ab;
case 4846814u:goto L49f4de;
case 4846821u:goto L49f4e5;
default:goto out_flags;}
L49eeb0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4845232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4845238u);r4=p;}
{u32 x=7949174u,p=r4-4;ST(u32,4,p,x,4845240u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4845245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845251u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4845258u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4845259u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4845260u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4845261u);r4=p;}
r0=LD(u32,4,(8474856u),4845262u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845269u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,4845277u);
r6=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,4845290u,4845285u);r4=p;pc=t;goto out;}
L49eeea:steps+=3;
r0=LD(u32,4,(0u+r6),4845290u);
r2=LD(u32,4,(68u+r0),4845292u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4845297u,4845295u);r4=p;pc=t;goto out;}
L49eef1:steps+=3;
r0=LD(u32,4,(312u+r6),4845297u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f091;
L49ef00:steps+=7;
r1=LD(u32,4,(340u+r6),4845312u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4845318u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4845318u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4845320u);
r2=LD(u32,4,(96u+r0),4845322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4845325u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4845326u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4845326u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4845331u,4845329u);r4=p;pc=t;goto out;}
L49ef13:steps+=2;
{u32 x=LD(u8,1,(336u+r6),4845331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49efc6;
L49ef20:steps+=3;
r0=LD(u32,4,(40u+r6),4845344u);
{u32 x=r0,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L49ef2f;
L49ef2a:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49ef2f:steps+=1;
if(!zf)goto L49efbd;
L49ef35:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=1u;
r4=(0u+r4);
L49ef40:steps+=3;
r1=LD(u32,4,(176u+r6),4845376u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49efbd;
L49ef4a:steps+=5;
r0=LD(u32,4,(180u+r6),4845386u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49efbd;
L49ef59:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ef6c;
L49ef5d:steps+=5;
r0=LD(u32,4,(180u+r6),4845405u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ef71;
L49ef6c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4845425u,4845420u);r4=p;pc=t;goto out;}
L49ef71:steps+=9;
r1=LD(u32,4,(176u+r6),4845425u);
r0=LD(u32,4,(0u+r1+(r5<<2)),4845431u);
r1=LD(u32,4,(12u+r0),4845434u);
{u32 x=LD(u32,4,(16u+r0),4845437u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r0),z,4845437u);}
{u32 x=LD(u32,4,(8u+r0),4845440u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4845440u);}
r7=LD(u32,4,(16u+r0),4845443u);
{u32 x=r7,y=(4294967291u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r0),4845449u);
if(!((sf^of)|zf))goto L49efa3;
L49ef8e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49efa3;
L49ef92:steps+=7;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,4845465u);
ST(u32,4,(8u+r0),r2,4845468u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4845376u;goto out_flags;}goto L49ef40;}
L49efa3:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49efb9;
L49efa8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49efb9;
L49efac:steps+=5;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,4845491u);
ST(u32,4,(8u+r0),r2,4845494u);
L49efb9:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4845376u;goto out_flags;}goto L49ef40;}
L49efbd:steps+=2;
{u32 x=LD(u8,1,(336u+r6),4845501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f005;
L49efc6:steps+=3;
r0=LD(u32,4,(320u+r6),4845510u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49efe5;
L49efd0:steps+=3;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(320u+r6),r0,4845523u);
if(!sf)goto L49efe5;
L49efdb:steps+=1;
ST(u32,4,(320u+r6),0u,4845531u);
L49efe5:steps+=3;
{u32 x=LD(u32,4,(300u+r6),4845541u),y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(300u+r6),z,4845541u);}
{u32 x=LD(u32,4,(300u+r6),4845548u),y=(620u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49f02c;
L49eff8:steps+=2;
r1=LD(u32,4,(140u+r6),4845560u);
{u32 t=4492720u,p=r4-4;ST(u32,4,p,4845571u,4845566u);r4=p;pc=t;goto out;}
L49f003:steps+=1;
goto L49f02c;
L49f005:steps+=4;
r1=LD(u32,4,(140u+r6),4845573u);
r2=LD(u32,4,(0u+r1),4845579u);
r0=LD(u32,4,(256u+r2),4845581u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4845589u,4845587u);r4=p;pc=t;goto out;}
L49f015:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4845589u;if(X->exec(X->cpu,35,67697274519844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4845589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4845595u;if(X->exec(X->cpu,45,67697274519860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4845595u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4845606u,4845601u);r4=p;pc=t;goto out;}
L49f026:steps+=1;
ST(u32,4,(300u+r6),r0,4845606u);
L49f02c:steps+=11;
r7=LD(u32,4,(60u+r6),4845612u);
r2=LD(u32,4,(8540260u),4845615u);
r1=LD(u32,4,(324u+r6),4845621u);
r0=r7;
{u32 x=r0,y=(LD(u32,4,(40u+r2),4845629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49f4e5;
L49f050:steps+=11;
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(324u+r6),r1,4845651u);
r2=LD(u32,4,(8540260u),4845657u);
r0=r7;
{u32 x=r0,y=(LD(u32,4,(40u+r2),4845665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f4e5;
L49f074:steps+=11;
ST(u32,4,(324u+r6),r0,4845684u);
r1=LD(u32,4,(168u+r4),4845690u);
ST(u32,4,(0u+X->fs),r1,4845697u);
{u32 x=LD(u32,4,r4,4845704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4845705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4845706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4845707u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4845708u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4845711u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4845712u);r4+=4;goto out;}
L49f091:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f3b3;
L49f09b:steps+=3;
r0=LD(u32,4,(332u+r6),4845723u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f11c;
L49f0a5:steps+=4;
{u32 x=LD(u32,4,(328u+r6),4845733u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(328u+r6),z,4845733u);}
r1=LD(u32,4,(328u+r6),4845739u);
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49f4e5;
L49f0bd:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8069568u,p=r4-4;ST(u32,4,p,x,4845759u);r4=p;}
r1=(28u+r4);
ST(u32,4,(328u+r6),255u,4845768u);
ST(u32,4,(332u+r6),r0,4845778u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4845789u,4845784u);r4=p;pc=t;goto out;}
L49f0dd:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4845789u);r4=p;}
r0=(28u+r4);
ST(u32,4,(180u+r4),r7,4845795u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845802u);r4=p;}
r0=LD(u32,4,(140u+r6),4845803u);
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4845814u,4845809u);r4=p;pc=t;goto out;}
L49f0f6:steps+=3;
r1=(24u+r4);
ST(u32,4,(316u+r6),r0,4845818u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4845829u,4845824u);r4=p;pc=t;goto out;}
L49f105:steps+=10;
r1=LD(u32,4,(168u+r4),4845829u);
ST(u32,4,(0u+X->fs),r1,4845836u);
{u32 x=LD(u32,4,r4,4845843u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4845844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4845845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4845846u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4845847u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4845850u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4845851u);r4+=4;goto out;}
L49f11c:steps+=3;
r1=LD(u32,4,(316u+r6),4845852u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f146;
L49f126:steps+=12;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(316u+r6),r1,4845865u);
r1=LD(u32,4,(168u+r4),4845871u);
ST(u32,4,(0u+X->fs),r1,4845878u);
{u32 x=LD(u32,4,r4,4845885u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4845886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4845887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4845888u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4845889u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4845892u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4845893u);r4+=4;goto out;}
L49f146:steps+=3;
{u32 x=LD(u32,4,(328u+r6),4845894u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(328u+r6),z,4845894u);}
{u32 x=LD(u32,4,(328u+r6),4845900u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L49f4e5;
L49f158:steps+=3;
r0=(188u+r6);
ST(u32,4,(328u+r6),r7,4845918u);
{u32 t=4848624u,p=r4-4;ST(u32,4,p,4845929u,4845924u);r4=p;pc=t;goto out;}
L49f169:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49f375;
L49f171:steps+=3;
{u32 x=8069584u,p=r4-4;ST(u32,4,p,x,4845937u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4845951u,4845946u);r4=p;pc=t;goto out;}
L49f17f:steps+=7;
r3=1u;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4845956u);r4=p;}
r1=(28u+r4);
ST(u32,4,(180u+r4),r3,4845962u);
r0=LD(u32,4,(140u+r6),4845969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4845975u);r4=p;}
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4845981u,4845976u);r4=p;pc=t;goto out;}
L49f19d:steps+=4;
r1=(24u+r4);
ST(u32,4,(332u+r6),r0,4845985u);
ST(u32,4,(176u+r4),4294967295u,4845991u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4846007u,4846002u);r4=p;pc=t;goto out;}
L49f1b7:steps+=21;
ST(u8,1,(268u+r6),((r3>>0)&255u),4846007u);
ST(u8,1,(269u+r6),((r3>>0)&255u),4846013u);
r2=LD(u32,4,(8548032u),4846019u);
ST(u32,4,(252u+r6),r2,4846025u);
r0=LD(u32,4,(8548036u),4846031u);
ST(u32,4,(256u+r6),r0,4846036u);
r1=LD(u32,4,(8548040u),4846042u);
ST(u32,4,(260u+r6),r1,4846048u);
r2=LD(u32,4,(8548044u),4846054u);
ST(u32,4,(264u+r6),r2,4846060u);
r0=LD(u32,4,(252u+r6),4846066u);
r1=LD(u32,4,(256u+r6),4846072u);
r2=LD(u32,4,(260u+r6),4846078u);
ST(u32,4,(220u+r6),r0,4846084u);
r0=LD(u32,4,(264u+r6),4846090u);
ST(u32,4,(224u+r6),r1,4846096u);
ST(u32,4,(228u+r6),r2,4846102u);
{u32 x=8069608u,p=r4-4;ST(u32,4,p,x,4846108u);r4=p;}
r1=(84u+r4);
ST(u32,4,(232u+r6),r0,4846117u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4846128u,4846123u);r4=p;pc=t;goto out;}
L49f230:steps+=4;
{u32 x=8069624u,p=r4-4;ST(u32,4,p,x,4846128u);r4=p;}
r1=(56u+r4);
ST(u32,4,(180u+r4),2u,4846137u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4846153u,4846148u);r4=p;pc=t;goto out;}
L49f249:steps+=4;
{u32 x=8069640u,p=r4-4;ST(u32,4,p,x,4846153u);r4=p;}
r1=(112u+r4);
ST(u8,1,(180u+r4),3u,4846162u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4846175u,4846170u);r4=p;pc=t;goto out;}
L49f25f:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846175u);r4=p;}
r1=(84u+r4);
ST(u8,1,(180u+r4),4u,4846180u);
r0=LD(u32,4,(140u+r6),4846188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4846194u);r4=p;}
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4846200u,4846195u);r4=p;pc=t;goto out;}
L49f278:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846200u);r4=p;}
r0=LD(u32,4,(140u+r6),4846201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4846207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846208u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4846213u);r4=p;}
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4846219u,4846214u);r4=p;pc=t;goto out;}
L49f28b:steps+=6;
r5=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846221u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846226u);r4=p;}
r0=LD(u32,4,(140u+r6),4846227u);
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4846238u,4846233u);r4=p;pc=t;goto out;}
L49f29e:steps+=5;
r1=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4846254u,4846249u);r4=p;pc=t;goto out;}
L49f2ae:steps+=10;
r1=LD(u32,4,(0u+r0),4846254u);
ST(u32,4,(236u+r6),r1,4846256u);
r2=LD(u32,4,(4u+r0),4846262u);
ST(u32,4,(240u+r6),r2,4846265u);
r1=LD(u32,4,(8u+r0),4846271u);
ST(u32,4,(244u+r6),r1,4846274u);
r2=LD(u32,4,(12u+r0),4846280u);
r1=(108u+r4);
ST(u32,4,(248u+r6),r2,4846287u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4846298u,4846293u);r4=p;pc=t;goto out;}
L49f2da:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4846307u,4846302u);r4=p;pc=t;goto out;}
L49f2e3:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4846316u,4846311u);r4=p;pc=t;goto out;}
L49f2ec:steps+=26;
r0=LD(u32,4,(332u+r6),4846316u);
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=255u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4846335u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4846335u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(288u+r6),r3,4846337u);
r1=r0;
r0=LD(u32,4,(236u+r6),4846345u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4846352u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4846352u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
r0=LD(u32,4,(240u+r6),4846356u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4846363u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4846363u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(272u+r6),r7,4846365u);
r5=r0;
r0=LD(u32,4,(244u+r6),4846373u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4846380u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4846380u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(276u+r6),r5,4846384u);
ST(u32,4,(280u+r6),r0,4846390u);
if(!((sf^of)|zf))goto L49f344;
L49f33e:steps+=1;
ST(u32,4,(272u+r6),r3,4846398u);
L49f344:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L49f34e;
L49f348:steps+=1;
ST(u32,4,(276u+r6),r3,4846408u);
L49f34e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L49f358;
L49f352:steps+=1;
ST(u32,4,(280u+r6),r3,4846418u);
L49f358:steps+=11;
ST(u32,4,(312u+r6),r3,4846424u);
r1=LD(u32,4,(168u+r4),4846430u);
ST(u32,4,(0u+X->fs),r1,4846437u);
{u32 x=LD(u32,4,r4,4846444u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4846445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4846446u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4846447u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4846448u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4846451u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4846452u);r4+=4;goto out;}
L49f375:steps+=10;
r2=LD(u32,4,(8548032u),4846453u);
ST(u32,4,(220u+r6),r2,4846459u);
r0=LD(u32,4,(8548036u),4846465u);
ST(u32,4,(224u+r6),r0,4846470u);
r1=LD(u32,4,(8548040u),4846476u);
ST(u32,4,(228u+r6),r1,4846482u);
r2=LD(u32,4,(8548044u),4846488u);
ST(u32,4,(232u+r6),r2,4846494u);
ST(u32,4,(312u+r6),3u,4846500u);
goto L49f4de;
L49f3b3:steps+=3;
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f4e5;
L49f3c0:steps+=2;
r0=(220u+r6);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4846539u,4846534u);r4=p;pc=t;goto out;}
L49f3cb:steps+=3;
r1=LD(u32,4,(332u+r6),4846539u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f45c;
L49f3d9:steps+=4;
{u32 x=LD(u32,4,(328u+r6),4846553u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(328u+r6),z,4846553u);}
r0=LD(u32,4,(328u+r6),4846559u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49f4e5;
L49f3f0:steps+=6;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(332u+r6),r1,4846578u);
{u32 x=8069656u,p=r4-4;ST(u32,4,p,x,4846584u);r4=p;}
r1=(140u+r4);
ST(u32,4,(328u+r6),255u,4846596u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4846611u,4846606u);r4=p;pc=t;goto out;}
L49f413:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4846611u);r4=p;}
r0=(140u+r4);
ST(u32,4,(180u+r4),5u,4846620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846631u);r4=p;}
r0=LD(u32,4,(140u+r6),4846632u);
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4846643u,4846638u);r4=p;pc=t;goto out;}
L49f433:steps+=3;
r1=(136u+r4);
ST(u32,4,(316u+r6),r0,4846650u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4846661u,4846656u);r4=p;pc=t;goto out;}
L49f445:steps+=10;
r1=LD(u32,4,(168u+r4),4846661u);
ST(u32,4,(0u+X->fs),r1,4846668u);
{u32 x=LD(u32,4,r4,4846675u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4846676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4846677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4846678u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4846679u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4846682u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4846683u);r4+=4;goto out;}
L49f45c:steps+=3;
r2=LD(u32,4,(316u+r6),4846684u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f49d;
L49f466:steps+=4;
r0=(4294967295u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(316u+r6),r0,4846699u);
if(!zf)goto L49f4e5;
L49f473:steps+=13;
ST(u8,1,(268u+r6),0u,4846707u);
ST(u32,4,(288u+r6),r3,4846714u);
ST(u8,1,(269u+r6),((r3>>0)&255u),4846720u);
r1=LD(u32,4,(168u+r4),4846726u);
ST(u32,4,(0u+X->fs),r1,4846733u);
{u32 x=LD(u32,4,r4,4846740u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4846741u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4846742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4846743u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4846744u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4846747u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4846748u);r4+=4;goto out;}
L49f49d:steps+=3;
{u32 x=LD(u32,4,(328u+r6),4846749u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(328u+r6),z,4846749u);}
{u32 x=LD(u32,4,(328u+r6),4846755u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L49f4e5;
L49f4ab:steps+=10;
ST(u32,4,(328u+r6),r7,4846763u);
ST(u32,4,(312u+r6),3u,4846769u);
r1=LD(u32,4,(8548032u),4846779u);
ST(u32,4,(0u+r0),r1,4846785u);
r2=LD(u32,4,(8548036u),4846787u);
ST(u32,4,(4u+r0),r2,4846793u);
r1=LD(u32,4,(8548040u),4846796u);
ST(u32,4,(8u+r0),r1,4846802u);
r2=LD(u32,4,(8548044u),4846805u);
ST(u32,4,(12u+r0),r2,4846811u);
L49f4de:steps+=2;
r0=r6;
{u32 t=4846848u,p=r4-4;ST(u32,4,p,4846821u,4846816u);r4=p;pc=t;goto out;}
L49f4e5:steps+=10;
r1=LD(u32,4,(168u+r4),4846821u);
ST(u32,4,(0u+X->fs),r1,4846828u);
{u32 x=LD(u32,4,r4,4846835u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4846836u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4846837u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4846838u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4846839u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4846842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4846843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846848u:goto L49f500;
case 4846876u:goto L49f51c;
case 4846887u:goto L49f527;
default:goto out_flags;}
L49f500:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846848u);r4=p;}
r6=LD(u32,4,(140u+r0),4846849u);
ST(u32,4,(2200u+r6),4846912u,4846855u);
ST(u32,4,(2196u+r6),r0,4846865u);
{u32 t=4510048u,p=r4-4;ST(u32,4,p,4846876u,4846871u);r4=p;pc=t;goto out;}
L49f51c:steps+=2;
ST(u32,4,(2088u+r6),r0,4846876u);
{u32 t=4460752u,p=r4-4;ST(u32,4,p,4846887u,4846882u);r4=p;pc=t;goto out;}
L49f527:steps+=3;
ST(u32,4,(2284u+r6),9u,4846887u);
{u32 x=LD(u32,4,r4,4846897u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4846898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49f540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846912u:goto L49f540;
case 4846937u:goto L49f559;
case 4846957u:goto L49f56d;
default:goto out_flags;}
L49f540:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846913u);r4=p;}
r7=r1;
r6=LD(u32,4,(140u+r7),4846916u);
ST(u32,4,(312u+r7),2u,4846922u);
{u32 t=5542944u,p=r4-4;ST(u32,4,p,4846937u,4846932u);r4=p;pc=t;goto out;}
L49f559:steps+=6;
r0=LD(u32,4,(140u+r7),4846937u);
r1=LD(u32,4,(800u+r0),4846943u);
r2=LD(u32,4,(0u+r1),4846949u);
r0=LD(u32,4,(44u+r2),4846951u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846954u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4846957u,4846955u);r4=p;pc=t;goto out;}
L49f56d:steps+=3;
{u32 x=LD(u32,4,r4,4846957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4846958u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4846959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49f570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846960u:goto L49f570;
case 4847013u:goto L49f5a5;
case 4847028u:goto L49f5b4;
case 4847060u:goto L49f5d4;
case 4847079u:goto L49f5e7;
case 4847094u:goto L49f5f6;
case 4847104u:goto L49f600;
case 4847107u:goto L49f603;
case 4847126u:goto L49f616;
case 4847147u:goto L49f62b;
case 4847155u:goto L49f633;
case 4847181u:goto L49f64d;
case 4847213u:goto L49f66d;
case 4847236u:goto L49f684;
case 4847243u:goto L49f68b;
case 4847253u:goto L49f695;
case 4847256u:goto L49f698;
default:goto out_flags;}
L49f570:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4846960u);r4=p;}
{u32 x=7832144u,p=r4-4;ST(u32,4,p,x,4846962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4846967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846973u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4846977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846979u);r4=p;}
r0=LD(u32,4,(8474856u),4846980u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846987u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4846992u);
r7=r1;
r1=LD(u32,4,(4u+r7),4847000u);
r0=LD(u32,4,(0u+r1),4847003u);
r2=LD(u32,4,(256u+r0),4847005u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4847013u,4847011u);r4=p;pc=t;goto out;}
L49f5a5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4847013u;if(X->exec(X->cpu,24,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4847013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4847021u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4847021u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L49f62b;
L49f5b4:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4847028u);r4=p;}
{u32 x=8069564u,p=r4-4;ST(u32,4,p,x,4847030u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4847039u);
ST(u32,4,(44u+r4),r3,4847047u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4847051u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4847060u,4847055u);r4=p;pc=t;goto out;}
L49f5d4:steps+=4;
ST(u32,4,(80u+r4),r3,4847060u);
r6=LD(u32,4,(204u+r7),4847064u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4847079u,4847074u);r4=p;pc=t;goto out;}
L49f5e7:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4847079u);
{u32 x=LD(u32,4,(40u+r4),4847087u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f603;
L49f5f6:steps+=3;
r0=LD(u32,4,(20u+r4),4847094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847098u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4847104u,4847099u);r4=p;pc=t;goto out;}
L49f600:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49f603:steps+=6;
r1=LD(u32,4,(4u+r7),4847107u);
r2=LD(u32,4,(0u+r1),4847110u);
r0=LD(u32,4,(8539380u),4847112u);
r2=LD(u32,4,(216u+r2),4847117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847123u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4847126u,4847124u);r4=p;pc=t;goto out;}
L49f616:steps+=8;
r1=LD(u32,4,(72u+r4),4847126u);
ST(u32,4,(0u+X->fs),r1,4847130u);
{u32 x=LD(u32,4,r4,4847137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4847138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4847139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4847140u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4847144u);r4+=8;goto out;}
L49f62b:steps+=2;
{u32 x=LD(u8,1,(201u+r7),4847147u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f64d;
L49f633:steps+=7;
r1=LD(u32,4,(4u+r7),4847155u);
ST(u8,1,(201u+r7),((r3>>0)&255u),4847158u);
r0=LD(u32,4,(0u+r1),4847164u);
r2=LD(u32,4,(8539380u),4847166u);
r0=LD(u32,4,(216u+r0),4847172u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847178u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4847181u,4847179u);r4=p;pc=t;goto out;}
L49f64d:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4847181u);r4=p;}
{u32 x=8069676u,p=r4-4;ST(u32,4,p,x,4847183u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4847192u);
ST(u32,4,(72u+r4),r3,4847200u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4847204u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4847213u,4847208u);r4=p;pc=t;goto out;}
L49f66d:steps+=4;
ST(u32,4,(80u+r4),1u,4847213u);
r6=LD(u32,4,(204u+r7),4847221u);
r3=(44u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4847236u,4847231u);r4=p;pc=t;goto out;}
L49f684:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4847236u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f698;
L49f68b:steps+=3;
r1=LD(u32,4,(48u+r4),4847243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847247u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4847253u,4847248u);r4=p;pc=t;goto out;}
L49f695:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49f698:steps+=8;
r1=LD(u32,4,(72u+r4),4847256u);
ST(u32,4,(0u+X->fs),r1,4847260u);
{u32 x=LD(u32,4,r4,4847267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4847268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4847269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4847270u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4847274u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4847280u:goto L49f6b0;
case 4847309u:goto L49f6cd;
case 4847320u:goto L49f6d8;
case 4847327u:goto L49f6df;
case 4847336u:goto L49f6e8;
case 4847364u:goto L49f704;
case 4847371u:goto L49f70b;
case 4847403u:goto L49f72b;
case 4847412u:goto L49f734;
case 4847425u:goto L49f741;
case 4847432u:goto L49f748;
case 4847451u:goto L49f75b;
case 4847458u:goto L49f762;
case 4847496u:goto L49f788;
case 4847508u:goto L49f794;
case 4847517u:goto L49f79d;
case 4847533u:goto L49f7ad;
case 4847544u:goto L49f7b8;
case 4847554u:goto L49f7c2;
case 4847568u:goto L49f7d0;
case 4847587u:goto L49f7e3;
case 4847591u:goto L49f7e7;
case 4847606u:goto L49f7f6;
case 4847611u:goto L49f7fb;
case 4847627u:goto L49f80b;
case 4847643u:goto L49f81b;
case 4847645u:goto L49f81d;
case 4847653u:goto L49f825;
case 4847661u:goto L49f82d;
case 4847665u:goto L49f831;
case 4847717u:goto L49f865;
case 4847731u:goto L49f873;
case 4847748u:goto L49f884;
case 4847762u:goto L49f892;
case 4847783u:goto L49f8a7;
case 4847797u:goto L49f8b5;
case 4847822u:goto L49f8ce;
case 4847831u:goto L49f8d7;
case 4847839u:goto L49f8df;
case 4847854u:goto L49f8ee;
case 4847873u:goto L49f901;
case 4847880u:goto L49f908;
case 4847893u:goto L49f915;
case 4847902u:goto L49f91e;
case 4847921u:goto L49f931;
case 4847928u:goto L49f938;
case 4847965u:goto L49f95d;
case 4847972u:goto L49f964;
case 4847981u:goto L49f96d;
case 4847996u:goto L49f97c;
case 4848006u:goto L49f986;
case 4848025u:goto L49f999;
case 4848032u:goto L49f9a0;
case 4848045u:goto L49f9ad;
case 4848054u:goto L49f9b6;
case 4848073u:goto L49f9c9;
case 4848080u:goto L49f9d0;
case 4848082u:goto L49f9d2;
case 4848096u:goto L49f9e0;
case 4848115u:goto L49f9f3;
case 4848125u:goto L49f9fd;
case 4848140u:goto L49fa0c;
case 4848145u:goto L49fa11;
case 4848174u:goto L49fa2e;
case 4848189u:goto L49fa3d;
case 4848194u:goto L49fa42;
case 4848219u:goto L49fa5b;
case 4848234u:goto L49fa6a;
case 4848239u:goto L49fa6f;
case 4848267u:goto L49fa8b;
case 4848278u:goto L49fa96;
case 4848285u:goto L49fa9d;
case 4848294u:goto L49faa6;
case 4848302u:goto L49faae;
case 4848321u:goto L49fac1;
default:goto out_flags;}
L49f6b0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4847280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4847290u);r4=p;}
r6=r1;
r0=LD(u32,4,(312u+r6),4847293u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4847302u);r4=p;}
if(!zf)goto L49f8d7;
L49f6cd:steps+=2;
r1=LD(u32,4,(140u+r6),4847309u);
{u32 t=4493136u,p=r4-4;ST(u32,4,p,4847320u,4847315u);r4=p;pc=t;goto out;}
L49f6d8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4847322u);
if(!zf)goto L49f70b;
L49f6df:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4847327u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4847336u,4847331u);r4=p;pc=t;goto out;}
L49f6e8:steps+=7;
r0=LD(u32,4,(320u+r6),4847336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847342u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4847348u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4847364u,4847359u);r4=p;pc=t;goto out;}
L49f704:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4847371u,4847366u);r4=p;pc=t;goto out;}
L49f70b:steps+=11;
r0=LD(u32,4,(56u+r6),4847371u);
r3=LD(u32,4,(8540260u),4847374u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4847380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(324u+r6),4847383u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847395u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4847403u,4847398u);r4=p;pc=t;goto out;}
L49f72b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4847403u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4847412u,4847407u);r4=p;pc=t;goto out;}
L49f734:steps+=3;
r2=255u;
{u32 x=LD(u32,4,(320u+r6),4847417u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f762;
L49f741:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4847425u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4847432u,4847427u);r4=p;pc=t;goto out;}
L49f748:steps+=6;
r0=LD(u32,4,(320u+r6),4847432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847439u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4847451u,4847446u);r4=p;pc=t;goto out;}
L49f75b:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4847458u,4847453u);r4=p;pc=t;goto out;}
L49f762:steps+=9;
r1=LD(u32,4,(8540260u),4847458u);
r0=LD(u32,4,(324u+r6),4847464u);
r2=LD(u32,4,(40u+r1),4847470u);
r3=LD(u32,4,(8539228u),4847473u);
r1=(4294967256u+r2+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847483u);r4=p;}
{u32 x=330u,p=r4-4;ST(u32,4,p,x,4847484u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4847496u,4847491u);r4=p;pc=t;goto out;}
L49f788:steps+=2;
{u32 x=LD(u32,4,(320u+r6),4847496u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f79d;
L49f794:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4847508u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4847517u,4847512u);r4=p;pc=t;goto out;}
L49f79d:steps+=4;
r1=LD(u32,4,(140u+r6),4847517u);
r2=LD(u32,4,(0u+r1),4847523u);
r0=LD(u32,4,(256u+r2),4847525u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4847533u,4847531u);r4=p;pc=t;goto out;}
L49f7ad:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4847533u;if(X->exec(X->cpu,35,67697274519844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4847533u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4847544u,4847539u);r4=p;pc=t;goto out;}
L49f7b8:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r0,4847546u);
ST(u32,4,(20u+r4),r3,4847550u);
L49f7c2:steps+=3;
r1=LD(u32,4,(176u+r6),4847554u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f892;
L49f7d0:steps+=5;
r0=LD(u32,4,(180u+r6),4847568u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49f892;
L49f7e3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f7f6;
L49f7e7:steps+=5;
r0=LD(u32,4,(180u+r6),4847591u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f7fb;
L49f7f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4847611u,4847606u);r4=p;pc=t;goto out;}
L49f7fb:steps+=4;
{u32 x=LD(u32,4,(16u+r4),4847611u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(176u+r6),4847616u);
r2=LD(u32,4,(0u+r1+(r3<<2)),4847622u);
if(((sf^of)|zf))goto L49f873;
L49f80b:steps+=5;
r1=LD(u32,4,(296u+r6),4847627u);
r3=LD(u32,4,(16u+r4),4847633u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!((sf^of)|zf))goto L49f81d;
L49f81b:steps+=1;
r0=r3;
L49f81d:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,4847647u);
if(!sf)goto L49f82d;
L49f825:steps+=1;
ST(u32,4,(16u+r4),0u,4847653u);
L49f82d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49f884;
L49f831:steps+=17;
r3=LD(u32,4,(0u+r2),4847665u);
r7=LD(u32,4,(40u+r3),4847667u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,4847672u);
r1=LD(u32,4,(8u+r2),4847676u);
r2=LD(u32,4,(4u+r2),4847679u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847682u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r7,4847685u);
r7=LD(u32,4,(8u+r5),4847689u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847692u);r4=p;}
ST(u32,4,(32u+r4),r0,4847693u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847697u);r4=p;}
r0=(36u+r4);
r1=r7;
ST(u32,4,(40u+r4),0u,4847704u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,4847717u,4847712u);r4=p;pc=t;goto out;}
L49f865:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4847717u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4847717u);}
r3=LD(u32,4,(20u+r4),4847722u);
{if(steps>=X->end){pc=4847554u;goto out_flags;}goto L49f7c2;}
L49f873:steps+=7;
r0=LD(u32,4,(8u+r2),4847731u);
r1=LD(u32,4,(4u+r2),4847734u);
r3=LD(u32,4,(0u+r2),4847737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847740u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4847748u,4847743u);r4=p;pc=t;goto out;}
L49f884:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4847748u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4847748u);}
r3=LD(u32,4,(20u+r4),4847753u);
{if(steps>=X->end){pc=4847554u;goto out_flags;}goto L49f7c2;}
L49f892:steps+=6;
r2=LD(u32,4,(304u+r6),4847762u);
r0=LD(u32,4,(300u+r6),4847768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847775u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4847783u,4847778u);r4=p;pc=t;goto out;}
L49f8a7:steps+=5;
r1=LD(u32,4,(340u+r6),4847783u);
r2=LD(u32,4,(0u+r1),4847789u);
r0=LD(u32,4,(104u+r2),4847791u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4847794u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4847797u,4847795u);r4=p;pc=t;goto out;}
L49f8b5:steps+=8;
r1=LD(u32,4,(304u+r6),4847797u);
r2=LD(u32,4,(300u+r6),4847803u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847811u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847814u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4847822u,4847817u);r4=p;pc=t;goto out;}
L49f8ce:steps+=6;
{u32 x=LD(u32,4,r4,4847822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4847823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4847824u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4847827u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4847828u);r4+=8;goto out;}
L49f8d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f96d;
L49f8df:steps+=4;
r7=LD(u32,4,(8u+r5),4847839u);
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4847854u,4847849u);r4=p;pc=t;goto out;}
L49f8ee:steps+=8;
r0=LD(u32,4,(60u+r6),4847854u);
r1=LD(u32,4,(56u+r6),4847857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847860u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847861u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4847862u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4847864u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4847873u,4847868u);r4=p;pc=t;goto out;}
L49f901:steps+=2;
r1=r7;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4847880u,4847875u);r4=p;pc=t;goto out;}
L49f908:steps+=3;
r2=255u;
{u32 x=LD(u32,4,(328u+r6),4847885u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f938;
L49f915:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4847893u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4847902u,4847897u);r4=p;pc=t;goto out;}
L49f91e:steps+=6;
r0=LD(u32,4,(328u+r6),4847902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847909u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4847921u,4847916u);r4=p;pc=t;goto out;}
L49f931:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4847928u,4847923u);r4=p;pc=t;goto out;}
L49f938:steps+=15;
r3=LD(u32,4,(8540080u),4847928u);
r0=LD(u32,4,(60u+r6),4847934u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),4847937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847945u);r4=p;}
r0=LD(u32,4,(56u+r6),4847946u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4847949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847957u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4847965u,4847960u);r4=p;pc=t;goto out;}
L49f95d:steps+=2;
r1=r7;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4847972u,4847967u);r4=p;pc=t;goto out;}
L49f964:steps+=6;
{u32 x=LD(u32,4,r4,4847972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4847973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4847974u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4847977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4847978u);r4+=8;goto out;}
L49f96d:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(220u+r6);
if(!zf)goto L49faa6;
L49f97c:steps+=3;
r3=LD(u32,4,(8u+r5),4847996u);
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4848006u,4848001u);r4=p;pc=t;goto out;}
L49f986:steps+=8;
r1=LD(u32,4,(60u+r6),4848006u);
r2=LD(u32,4,(56u+r6),4848009u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848013u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4848014u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4848016u);r4=p;}
r0=r3;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4848025u,4848020u);r4=p;pc=t;goto out;}
L49f999:steps+=2;
r1=r3;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4848032u,4848027u);r4=p;pc=t;goto out;}
L49f9a0:steps+=3;
r2=255u;
{u32 x=LD(u32,4,(328u+r6),4848037u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f9d0;
L49f9ad:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4848045u);r4=p;}
r1=r3;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4848054u,4848049u);r4=p;pc=t;goto out;}
L49f9b6:steps+=6;
r0=LD(u32,4,(328u+r6),4848054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848060u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848061u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4848073u,4848068u);r4=p;pc=t;goto out;}
L49f9c9:steps+=2;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4848080u,4848075u);r4=p;pc=t;goto out;}
L49f9d0:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L49f9d2:steps+=3;
r1=LD(u32,4,(192u+r6),4848082u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fa96;
L49f9e0:steps+=5;
r0=LD(u32,4,(196u+r6),4848096u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49fa96;
L49f9f3:steps+=3;
r1=LD(u32,4,(208u+r6),4848115u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fa0c;
L49f9fd:steps+=5;
r0=LD(u32,4,(212u+r6),4848125u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49fa11;
L49fa0c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848145u,4848140u);r4=p;pc=t;goto out;}
L49fa11:steps+=7;
r0=LD(u32,4,(208u+r6),4848145u);
r1=(0u+(r7<<3));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r6),4848160u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4848168u);
if(zf)goto L49fa3d;
L49fa2e:steps+=5;
r0=LD(u32,4,(212u+r6),4848174u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49fa42;
L49fa3d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848194u,4848189u);r4=p;pc=t;goto out;}
L49fa42:steps+=6;
r3=LD(u32,4,(208u+r6),4848194u);
r1=LD(u32,4,(192u+r6),4848200u);
r0=(0u+(r7<<3));
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fa6a;
L49fa5b:steps+=5;
r0=LD(u32,4,(196u+r6),4848219u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49fa6f;
L49fa6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848239u,4848234u);r4=p;pc=t;goto out;}
L49fa6f:steps+=9;
r1=LD(u32,4,(20u+r4),4848239u);
r2=LD(u32,4,(4u+r1),4848243u);
r0=LD(u32,4,(0u+r3),4848246u);
r1=LD(u32,4,(192u+r6),4848248u);
r3=LD(u32,4,(0u+r1+(r7<<2)),4848254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848258u);r4=p;}
r0=LD(u32,4,(8u+r5),4848259u);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4848267u,4848262u);r4=p;pc=t;goto out;}
L49fa8b:steps+=3;
r3=LD(u32,4,(8u+r5),4848267u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4848082u;goto out_flags;}goto L49f9d2;}
L49fa96:steps+=2;
r1=r3;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4848285u,4848280u);r4=p;pc=t;goto out;}
L49fa9d:steps+=6;
{u32 x=LD(u32,4,r4,4848285u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4848286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4848287u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4848290u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4848291u);r4+=8;goto out;}
L49faa6:steps+=2;
r1=LD(u32,4,(8u+r5),4848294u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4848302u,4848297u);r4=p;pc=t;goto out;}
L49faae:steps+=8;
r2=LD(u32,4,(60u+r6),4848302u);
r0=LD(u32,4,(56u+r6),4848305u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848309u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4848310u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4848312u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4848321u,4848316u);r4=p;pc=t;goto out;}
L49fac1:steps+=6;
{u32 x=LD(u32,4,r4,4848321u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4848322u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4848323u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4848326u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4848327u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848336u:goto L49fad0;
case 4848352u:goto L49fae0;
case 4848359u:goto L49fae7;
case 4848365u:goto L49faed;
case 4848368u:goto L49faf0;
case 4848410u:goto L49fb1a;
case 4848451u:goto L49fb43;
case 4848456u:goto L49fb48;
default:goto out_flags;}
L49fad0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4848338u);
ST(u32,4,(8u+r0),r1,4848341u);
ST(u32,4,(12u+r0),r1,4848344u);
{pc=LD(u32,4,r4,4848347u);r4+=4;goto out;}
L49fae0:steps+=3;
r0=LD(u32,4,(4u+r6),4848352u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49faf0;
L49fae7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848359u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4848365u,4848360u);r4=p;pc=t;goto out;}
L49faed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49faf0:steps+=4;
ST(u32,4,(4u+r6),0u,4848368u);
ST(u32,4,(8u+r6),0u,4848375u);
ST(u32,4,(12u+r6),0u,4848382u);
{pc=LD(u32,4,r4,4848389u);r4+=4;goto out;}
L49fb1a:steps+=4;
r0=LD(u32,4,(8u+r0),4848410u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4848418u);r4+=4;goto out;}
L49fb43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848456u,4848451u);r4=p;pc=t;goto out;}
L49fb48:steps+=3;
r0=LD(u32,4,(4u+r6),4848456u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4848462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848464u:goto L49fb50;
case 4848475u:goto L49fb5b;
case 4848479u:goto L49fb5f;
case 4848487u:goto L49fb67;
case 4848491u:goto L49fb6b;
case 4848503u:goto L49fb77;
case 4848521u:goto L49fb89;
case 4848528u:goto L49fb90;
case 4848533u:goto L49fb95;
case 4848548u:goto L49fba4;
default:goto out_flags;}
L49fb50:steps+=5;
r1=LD(u32,4,(4u+r6),4848464u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848472u);r4=p;}
if(!zf)goto L49fb5f;
L49fb5b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L49fb67;
L49fb5f:steps+=3;
r2=LD(u32,4,(8u+r6),4848479u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L49fb67:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fb89;
L49fb6b:steps+=5;
r0=LD(u32,4,(12u+r6),4848491u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49fb89;
L49fb77:steps+=8;
r0=LD(u32,4,(8u+r6),4848503u);
r1=LD(u32,4,(0u+r3),4848506u);
ST(u32,4,(0u+r0),r1,4848508u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4848513u);
{u32 x=LD(u32,4,r4,4848516u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4848520u);r4+=4;goto out;}
L49fb89:steps+=3;
r7=LD(u32,4,(8u+r6),4848521u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49fb95;
L49fb90:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848533u,4848528u);r4=p;pc=t;goto out;}
L49fb95:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848533u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848534u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848535u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848540u);r4=p;}
r0=r6;
{u32 t=4849072u,p=r4-4;ST(u32,4,p,4848548u,4848543u);r4=p;pc=t;goto out;}
L49fba4:steps+=3;
{u32 x=LD(u32,4,r4,4848548u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4848552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848560u:goto L49fbb0;
case 4848576u:goto L49fbc0;
case 4848583u:goto L49fbc7;
case 4848589u:goto L49fbcd;
case 4848592u:goto L49fbd0;
default:goto out_flags;}
L49fbb0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4848562u);
ST(u32,4,(8u+r0),r1,4848565u);
ST(u32,4,(12u+r0),r1,4848568u);
{pc=LD(u32,4,r4,4848571u);r4+=4;goto out;}
L49fbc0:steps+=3;
r0=LD(u32,4,(4u+r6),4848576u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fbd0;
L49fbc7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848583u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4848589u,4848584u);r4=p;pc=t;goto out;}
L49fbcd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49fbd0:steps+=4;
ST(u32,4,(4u+r6),0u,4848592u);
ST(u32,4,(8u+r6),0u,4848599u);
ST(u32,4,(12u+r6),0u,4848606u);
{pc=LD(u32,4,r4,4848613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848624u:goto L49fbf0;
case 4848631u:goto L49fbf7;
case 4848634u:goto L49fbfa;
case 4848675u:goto L49fc23;
case 4848680u:goto L49fc28;
default:goto out_flags;}
L49fbf0:steps+=3;
r1=LD(u32,4,(4u+r0),4848624u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49fbfa;
L49fbf7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4848633u);r4+=4;goto out;}
L49fbfa:steps+=4;
r0=LD(u32,4,(8u+r0),4848634u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4848642u);r4+=4;goto out;}
L49fc23:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848680u,4848675u);r4=p;pc=t;goto out;}
L49fc28:steps+=3;
r0=LD(u32,4,(4u+r6),4848680u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4848686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848688u:goto L49fc30;
case 4848699u:goto L49fc3b;
case 4848703u:goto L49fc3f;
case 4848711u:goto L49fc47;
case 4848715u:goto L49fc4b;
case 4848727u:goto L49fc57;
case 4848745u:goto L49fc69;
case 4848752u:goto L49fc70;
case 4848757u:goto L49fc75;
case 4848772u:goto L49fc84;
default:goto out_flags;}
L49fc30:steps+=5;
r1=LD(u32,4,(4u+r6),4848688u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848696u);r4=p;}
if(!zf)goto L49fc3f;
L49fc3b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L49fc47;
L49fc3f:steps+=3;
r2=LD(u32,4,(8u+r6),4848703u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L49fc47:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fc69;
L49fc4b:steps+=5;
r0=LD(u32,4,(12u+r6),4848715u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49fc69;
L49fc57:steps+=8;
r0=LD(u32,4,(8u+r6),4848727u);
r1=LD(u32,4,(0u+r3),4848730u);
ST(u32,4,(0u+r0),r1,4848732u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4848737u);
{u32 x=LD(u32,4,r4,4848740u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4848744u);r4+=4;goto out;}
L49fc69:steps+=3;
r7=LD(u32,4,(8u+r6),4848745u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49fc75;
L49fc70:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848757u,4848752u);r4=p;pc=t;goto out;}
L49fc75:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848757u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848759u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848764u);r4=p;}
r0=r6;
{u32 t=4849488u,p=r4-4;ST(u32,4,p,4848772u,4848767u);r4=p;pc=t;goto out;}
L49fc84:steps+=3;
{u32 x=LD(u32,4,r4,4848772u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4848776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848784u:goto L49fc90;
case 4848800u:goto L49fca0;
case 4848807u:goto L49fca7;
case 4848813u:goto L49fcad;
case 4848816u:goto L49fcb0;
case 4848867u:goto L49fce3;
case 4848872u:goto L49fce8;
default:goto out_flags;}
L49fc90:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4848786u);
ST(u32,4,(8u+r0),r1,4848789u);
ST(u32,4,(12u+r0),r1,4848792u);
{pc=LD(u32,4,r4,4848795u);r4+=4;goto out;}
L49fca0:steps+=3;
r0=LD(u32,4,(4u+r6),4848800u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fcb0;
L49fca7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848807u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4848813u,4848808u);r4=p;pc=t;goto out;}
L49fcad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49fcb0:steps+=4;
ST(u32,4,(4u+r6),0u,4848816u);
ST(u32,4,(8u+r6),0u,4848823u);
ST(u32,4,(12u+r6),0u,4848830u);
{pc=LD(u32,4,r4,4848837u);r4+=4;goto out;}
L49fce3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848872u,4848867u);r4=p;pc=t;goto out;}
L49fce8:steps+=3;
r0=LD(u32,4,(4u+r6),4848872u);
r0=(0u+r0+(r7<<3));
{pc=LD(u32,4,r4,4848878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f49fcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848880u:goto L49fcf0;
case 4848891u:goto L49fcfb;
case 4848895u:goto L49fcff;
case 4848903u:goto L49fd07;
case 4848907u:goto L49fd0b;
case 4848919u:goto L49fd17;
case 4848951u:goto L49fd37;
case 4848965u:goto L49fd45;
case 4848972u:goto L49fd4c;
case 4848977u:goto L49fd51;
case 4848992u:goto L49fd60;
case 4849018u:goto L49fd7a;
default:goto out_flags;}
L49fcf0:steps+=5;
r1=LD(u32,4,(4u+r6),4848880u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848888u);r4=p;}
if(!zf)goto L49fcff;
L49fcfb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L49fd07;
L49fcff:steps+=3;
r2=LD(u32,4,(8u+r6),4848895u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L49fd07:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fd45;
L49fd0b:steps+=5;
r0=LD(u32,4,(12u+r6),4848907u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49fd45;
L49fd17:steps+=10;
r7=LD(u32,4,(8u+r6),4848919u);
ST(u8,1,(8u+r4),0u,4848922u);
r0=LD(u32,4,(8u+r4),4848927u);
r1=LD(u32,4,(8u+r4),4848931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848935u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848936u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4854768u,p=r4-4;ST(u32,4,p,4848951u,4848946u);r4=p;pc=t;goto out;}
L49fd37:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4848957u);
{u32 x=LD(u32,4,r4,4848960u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4848964u);r4+=4;goto out;}
L49fd45:steps+=3;
r7=LD(u32,4,(8u+r6),4848965u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49fd51;
L49fd4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4848977u,4848972u);r4=p;pc=t;goto out;}
L49fd51:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848978u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848979u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848984u);r4=p;}
r0=r6;
{u32 t=4849936u,p=r4-4;ST(u32,4,p,4848992u,4848987u);r4=p;pc=t;goto out;}
L49fd60:steps+=3;
{u32 x=LD(u32,4,r4,4848992u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4848996u);r4+=4;goto out;}
L49fd7a:steps+=4;
r0=LD(u32,4,(12u+r0),4849018u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4849026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
