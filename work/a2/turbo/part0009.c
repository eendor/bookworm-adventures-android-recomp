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
u32 a2_f427320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354848u:goto L427320;
case 4354918u:goto L427366;
case 4354960u:goto L427390;
case 4354974u:goto L42739e;
case 4355007u:goto L4273bf;
case 4355031u:goto L4273d7;
case 4355036u:goto L4273dc;
case 4355044u:goto L4273e4;
case 4355049u:goto L4273e9;
case 4355057u:goto L4273f1;
case 4355062u:goto L4273f6;
case 4355070u:goto L4273fe;
case 4355072u:goto L427400;
case 4355080u:goto L427408;
case 4355087u:goto L42740f;
case 4355091u:goto L427413;
case 4355095u:goto L427417;
case 4355100u:goto L42741c;
case 4355106u:goto L427422;
case 4355119u:goto L42742f;
case 4355131u:goto L42743b;
case 4355139u:goto L427443;
case 4355150u:goto L42744e;
case 4355155u:goto L427453;
case 4355169u:goto L427461;
case 4355182u:goto L42746e;
case 4355187u:goto L427473;
case 4355191u:goto L427477;
case 4355213u:goto L42748d;
case 4355215u:goto L42748f;
case 4355225u:goto L427499;
case 4355252u:goto L4274b4;
case 4355257u:goto L4274b9;
case 4355267u:goto L4274c3;
case 4355275u:goto L4274cb;
case 4355281u:goto L4274d1;
case 4355284u:goto L4274d4;
default:goto out_flags;}
L427320:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4354848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4354854u);r4=p;}
{u32 x=7119640u,p=r4-4;ST(u32,4,p,x,4354856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4354861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354867u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4354871u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4354872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4354873u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4354874u);r4=p;}
r0=LD(u32,4,(7721152u),4354875u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354882u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4354887u);
r5=r1;
{u32 x=LD(u32,4,(176u+r5),4354895u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r5),z,4354895u);}
r0=LD(u32,4,(176u+r5),4354902u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4274d4;
L427366:steps+=7;
ST(u32,4,(176u+r5),50u,4354918u);
ST(u32,4,(40u+r4),r6,4354928u);
ST(u32,4,(44u+r4),r6,4354932u);
ST(u32,4,(48u+r4),r6,4354936u);
ST(u32,4,(64u+r4),r6,4354940u);
ST(u32,4,(20u+r4),r6,4354944u);
goto L427390;
L427390:steps+=3;
r0=LD(u32,4,(144u+r5),4354960u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42743b;
L42739e:steps+=11;
r1=LD(u32,4,(148u+r5),4354974u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4354987u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4354987u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4355001u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42743b;
L4273bf:steps+=5;
r0=LD(u32,4,(164u+r5),4355007u);
{u32 x=LD(u32,4,(160u+r5),4355013u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(156u+r5);
ST(u32,4,(24u+r4),r0,4355025u);
if((cf|zf))goto L4273dc;
L4273d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4355036u,4355031u);r4=p;pc=t;goto out;}
L4273dc:steps+=3;
r3=LD(u32,4,(8u+r7),4355036u);
{u32 x=LD(u32,4,(4u+r7),4355039u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4273e9;
L4273e4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4355049u,4355044u);r4=p;pc=t;goto out;}
L4273e9:steps+=3;
r6=LD(u32,4,(4u+r7),4355049u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4355052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4273f6;
L4273f1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4355062u,4355057u);r4=p;pc=t;goto out;}
L4273f6:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4355064u);
if(zf)goto L42740f;
L4273fe:steps+=1;
r7=r7;
L427400:steps+=3;
r0=LD(u32,4,(0u+r6),4355072u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4355074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42740f;
L427408:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4355072u;goto out_flags;}goto L427400;}
L42740f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427417;
L427413:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42741c;
L427417:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4355100u,4355095u);r4=p;pc=t;goto out;}
L42741c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4355100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42742f;
L427422:steps+=3;
r3=(20u+r4);
r6=(36u+r4);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4355119u,4355114u);r4=p;pc=t;goto out;}
L42742f:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4355119u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4355119u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4354960u;goto out_flags;}goto L427390;}
L42743b:steps+=3;
r0=LD(u32,4,(40u+r4),4355131u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42748f;
L427443:steps+=4;
r7=LD(u32,4,(44u+r4),4355139u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(zf)goto L42748f;
L42744e:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4355155u,4355150u);r4=p;pc=t;goto out;}
L427453:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4355157u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355157u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r4),4355159u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(zf)goto L42746e;
L427461:steps+=5;
r0=LD(u32,4,(44u+r4),4355169u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427477;
L42746e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4355187u,4355182u);r4=p;pc=t;goto out;}
L427473:steps+=1;
r1=LD(u32,4,(40u+r4),4355187u);
L427477:steps+=5;
r1=LD(u32,4,(0u+r1+(r7<<2)),4355191u);
r3=(172u+r5);
r6=(156u+r5);
ST(u32,4,(0u+r3),r1,4355206u);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4355213u,4355208u);r4=p;pc=t;goto out;}
L42748d:steps+=1;
goto L4274c3;
L42748f:steps+=3;
r0=LD(u32,4,(144u+r5),4355215u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4274b4;
L427499:steps+=9;
r1=LD(u32,4,(148u+r5),4355225u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355238u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355238u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4274b4:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4355257u,4355252u);r4=p;pc=t;goto out;}
L4274b9:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4355259u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355259u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(172u+r5),r2,4355261u);
L4274c3:steps+=3;
r0=LD(u32,4,(40u+r4),4355267u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4274d4;
L4274cb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355275u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4355281u,4355276u);r4=p;pc=t;goto out;}
L4274d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4274d4:steps+=10;
r1=LD(u32,4,(56u+r4),4355284u);
ST(u32,4,(0u+X->fs),r1,4355288u);
{u32 x=LD(u32,4,r4,4355295u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4355296u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4355297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4355298u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4355299u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4355302u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4355303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4274f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355312u:goto L4274f0;
case 4355368u:goto L427528;
case 4355381u:goto L427535;
case 4355393u:goto L427541;
case 4355406u:goto L42754e;
case 4355428u:goto L427564;
case 4355441u:goto L427571;
case 4355453u:goto L42757d;
case 4355469u:goto L42758d;
case 4355500u:goto L4275ac;
case 4355505u:goto L4275b1;
case 4355552u:goto L4275e0;
case 4355564u:goto L4275ec;
case 4355587u:goto L427603;
case 4355605u:goto L427615;
case 4355612u:goto L42761c;
case 4355647u:goto L42763f;
case 4355653u:goto L427645;
case 4355655u:goto L427647;
case 4355683u:goto L427663;
case 4355695u:goto L42766f;
default:goto out_flags;}
L4274f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4355312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4355321u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355324u);r4=p;}
r6=r1;
r1=LD(u32,4,(60u+r6),4355327u);
ST(u32,4,(20u+r4),r0,4355330u);
ST(u32,4,(24u+r4),r0,4355334u);
r0=LD(u32,4,(56u+r6),4355338u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4355341u);r4=p;}
r7=LD(u32,4,(8u+r5),4355342u);
ST(u32,4,(32u+r4),r0,4355345u);
r0=LD(u32,4,(7786584u),4355349u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4355354u);r4=p;}
r3=(28u+r4);
ST(u32,4,(40u+r4),r1,4355359u);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,4355368u,4355363u);r4=p;pc=t;goto out;}
L427528:steps+=3;
r1=LD(u32,4,(7785960u),4355368u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4355381u,4355376u);r4=p;pc=t;goto out;}
L427535:steps+=3;
r0=7894480u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4355393u,4355388u);r4=p;pc=t;goto out;}
L427541:steps+=3;
r1=LD(u32,4,(7787084u),4355393u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4355399u);r4=p;}
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4355406u,4355401u);r4=p;pc=t;goto out;}
L42754e:steps+=10;
r2=LD(u32,4,(56u+r6),4355406u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355418u);r4=p;}
r3=r1;
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4355428u,4355423u);r4=p;pc=t;goto out;}
L427564:steps+=3;
r1=LD(u32,4,(7785596u),4355428u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4355441u,4355436u);r4=p;pc=t;goto out;}
L427571:steps+=3;
r0=7894496u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4355453u,4355448u);r4=p;pc=t;goto out;}
L42757d:steps+=4;
r0=LD(u32,4,(144u+r6),4355453u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(172u+r6),4355461u);
if(zf)goto L4275ac;
L42758d:steps+=11;
r1=LD(u32,4,(148u+r6),4355469u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355482u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355482u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4275b1;
L4275ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4355505u,4355500u);r4=p;pc=t;goto out;}
L4275b1:steps+=17;
r0=LD(u32,4,(56u+r6),4355505u);
r2=LD(u32,4,(144u+r6),4355508u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4355514u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4355516u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4355518u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4355520u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4355522u);r4=p;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355527u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4355528u);r4=p;}
r1=(0u+(r3<<3));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r2+(r1<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4355542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355544u);r4=p;}
r1=r7;
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4355552u,4355547u);r4=p;pc=t;goto out;}
L4275e0:steps+=3;
r0=7894480u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4355564u,4355559u);r4=p;pc=t;goto out;}
L4275ec:steps+=8;
r1=LD(u32,4,(56u+r6),4355564u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4355567u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4355575u);r4=p;}
{u32 x=110u,p=r4-4;ST(u32,4,p,x,4355576u);r4=p;}
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4355578u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4355587u,4355582u);r4=p;pc=t;goto out;}
L427603:steps+=5;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4355587u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4355605u,4355600u);r4=p;pc=t;goto out;}
L427615:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4355612u,4355607u);r4=p;pc=t;goto out;}
L42761c:steps+=9;
r0=LD(u32,4,(136u+r6),4355612u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4355618u;if(X->exec(X->cpu,7,66048007080236ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355624u;if(X->exec(X->cpu,26,66048007080240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355630u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355634u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355636u;if(X->exec(X->cpu,27,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355640u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L427645;
L42763f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355647u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355647u;}LOAD_REGS;LOAD_FLAGS;
goto L427647;
L427645:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355653u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355653u;}LOAD_REGS;LOAD_FLAGS;
L427647:steps+=7;
r2=LD(u32,4,(56u+r6),4355655u);
{u32 x=r2,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,4355664u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4355668u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355668u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4355672u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4355674u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355674u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4355683u,4355678u);r4=p;pc=t;goto out;}
L427663:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355683u);r4=p;}
{u32 x=110u,p=r4-4;ST(u32,4,p,x,4355684u);r4=p;}
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4355686u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4355695u,4355690u);r4=p;pc=t;goto out;}
L42766f:steps+=6;
{u32 x=LD(u32,4,r4,4355695u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4355696u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4355697u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4355700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4355701u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355712u:goto L427680;
default:goto out_flags;}
L427680:steps+=9;
r0=LD(u32,4,(4u+r4),4355712u);
r2=LD(u32,4,(8u+r4),4355716u);
ST(u32,4,(152u+r1),r0,4355720u);
r0=LD(u32,4,(12u+r4),4355726u);
ST(u32,4,(156u+r1),r2,4355730u);
r2=LD(u32,4,(16u+r4),4355736u);
ST(u32,4,(160u+r1),r0,4355740u);
ST(u32,4,(164u+r1),r2,4355746u);
{pc=LD(u32,4,r4,4355752u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4276b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355760u:goto L4276b0;
default:goto out_flags;}
L4276b0:steps+=9;
r0=LD(u32,4,(4u+r4),4355760u);
r2=LD(u32,4,(8u+r4),4355764u);
ST(u32,4,(168u+r1),r0,4355768u);
r0=LD(u32,4,(12u+r4),4355774u);
ST(u32,4,(172u+r1),r2,4355778u);
r2=LD(u32,4,(16u+r4),4355784u);
ST(u32,4,(176u+r1),r0,4355788u);
ST(u32,4,(180u+r1),r2,4355794u);
{pc=LD(u32,4,r4,4355800u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4276e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355808u:goto L4276e0;
default:goto out_flags;}
L4276e0:steps+=9;
r0=LD(u32,4,(4u+r4),4355808u);
r2=LD(u32,4,(8u+r4),4355812u);
ST(u32,4,(184u+r1),r0,4355816u);
r0=LD(u32,4,(12u+r4),4355822u);
ST(u32,4,(188u+r1),r2,4355826u);
r2=LD(u32,4,(16u+r4),4355832u);
ST(u32,4,(192u+r1),r0,4355836u);
ST(u32,4,(196u+r1),r2,4355842u);
{pc=LD(u32,4,r4,4355848u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355856u:goto L427710;
default:goto out_flags;}
L427710:steps+=9;
r0=LD(u32,4,(4u+r4),4355856u);
r2=LD(u32,4,(8u+r4),4355860u);
ST(u32,4,(200u+r1),r0,4355864u);
r0=LD(u32,4,(12u+r4),4355870u);
ST(u32,4,(204u+r1),r2,4355874u);
r2=LD(u32,4,(16u+r4),4355880u);
ST(u32,4,(208u+r1),r0,4355884u);
ST(u32,4,(212u+r1),r2,4355890u);
{pc=LD(u32,4,r4,4355896u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355904u:goto L427740;
default:goto out_flags;}
L427740:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(472u+r1),4355906u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,4355915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355920u:goto L427750;
case 4355954u:goto L427772;
default:goto out_flags;}
L427750:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4355920u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4355923u);r4=p;}
ST(u32,4,(20u+r6),r1,4355925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4355928u);r4=p;}
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4355932u);
ST(u32,4,(8u+r4),r1,4355939u);
ST(u8,1,(4u+r6),((r1>>0)&255u),4355943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355946u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4355954u,4355949u);r4=p;pc=t;goto out;}
L427772:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355956u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4355957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355968u:goto L427780;
case 4356045u:goto L4277cd;
case 4356069u:goto L4277e5;
case 4356079u:goto L4277ef;
case 4356082u:goto L4277f2;
default:goto out_flags;}
L427780:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4355968u);r4=p;}
{u32 x=7070432u,p=r4-4;ST(u32,4,p,x,4355970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4355975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4355982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4355983u);r4=p;}
r0=LD(u32,4,(7721152u),4355984u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355991u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4355996u);
ST(u32,4,(8u+r4),r6,4356002u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4356008u);
ST(u32,4,(24u+r6),15u,4356012u);
ST(u32,4,(20u+r6),r3,4356019u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4356022u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4356025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356027u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4356032u);r4=p;}
r1=r6;
ST(u8,1,(32u+r4),1u,4356035u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4356045u,4356040u);r4=p;pc=t;goto out;}
L4277cd:steps+=5;
{u32 x=LD(u32,4,(52u+r4),4356045u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),1u,4356050u);
ST(u32,4,(32u+r6),r3,4356057u);
ST(u32,4,(36u+r6),99999u,4356060u);
if(cf)goto L4277f2;
L4277e5:steps+=3;
r1=LD(u32,4,(32u+r4),4356069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4356073u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4356079u,4356074u);r4=p;pc=t;goto out;}
L4277ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4277f2:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),4356084u);
ST(u32,4,(0u+X->fs),r1,4356088u);
{u32 x=LD(u32,4,r4,4356095u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4356096u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4356100u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356112u:goto L427810;
case 4356136u:goto L427828;
case 4356144u:goto L427830;
case 4356152u:goto L427838;
default:goto out_flags;}
L427810:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4356112u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4356114u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(24u+r2);
r0=r6;
ST(u32,4,(12u+r2),r3,4356122u);
ST(u32,4,(16u+r2),r3,4356125u);
ST(u32,4,(20u+r2),r3,4356128u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4356136u,4356131u);r4=p;pc=t;goto out;}
L427828:steps+=2;
r0=(40u+r2);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4356144u,4356139u);r4=p;pc=t;goto out;}
L427830:steps+=2;
r0=(56u+r2);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4356152u,4356147u);r4=p;pc=t;goto out;}
L427838:steps+=33;
ST(u32,4,(72u+r2),r3,4356152u);
ST(u32,4,(76u+r2),r3,4356155u);
ST(u32,4,(80u+r2),r3,4356158u);
ST(u32,4,(84u+r2),r3,4356161u);
ST(u32,4,(0u+r2),r3,4356164u);
ST(u32,4,(4u+r2),r3,4356166u);
ST(u32,4,(92u+r2),r3,4356169u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(97u+r2),((r1>>0)&255u),4356174u);
ST(u8,1,(96u+r2),((r1>>0)&255u),4356177u);
ST(u32,4,(88u+r2),4294967295u,4356180u);
r1=LD(u32,4,(7894480u),4356187u);
ST(u32,4,(0u+r0),r1,4356193u);
r1=LD(u32,4,(7894484u),4356195u);
ST(u32,4,(4u+r0),r1,4356201u);
r1=LD(u32,4,(7894488u),4356204u);
ST(u32,4,(8u+r0),r1,4356210u);
r1=LD(u32,4,(7894492u),4356213u);
ST(u32,4,(12u+r0),r1,4356219u);
r1=LD(u32,4,(0u+r0),4356222u);
ST(u32,4,(0u+r6),r1,4356224u);
r1=LD(u32,4,(4u+r0),4356226u);
ST(u32,4,(4u+r6),r1,4356229u);
r1=LD(u32,4,(8u+r0),4356232u);
r0=LD(u32,4,(12u+r0),4356235u);
ST(u32,4,(8u+r6),r1,4356238u);
ST(u32,4,(12u+r6),r0,4356241u);
{u32 x=LD(u32,4,r4,4356244u);r4+=4;r6=x;}
ST(u8,1,(98u+r2),((r3>>0)&255u),4356245u);
r0=r2;
{u32 x=LD(u32,4,r4,4356250u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4356251u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4356252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4278a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356256u:goto L4278a0;
case 4356309u:goto L4278d5;
case 4356317u:goto L4278dd;
case 4356320u:goto L4278e0;
case 4356327u:goto L4278e7;
case 4356339u:goto L4278f3;
case 4356343u:goto L4278f7;
case 4356355u:goto L427903;
case 4356360u:goto L427908;
case 4356370u:goto L427912;
case 4356376u:goto L427918;
case 4356385u:goto L427921;
case 4356388u:goto L427924;
case 4356407u:goto L427937;
case 4356410u:goto L42793a;
case 4356415u:goto L42793f;
case 4356421u:goto L427945;
case 4356427u:goto L42794b;
case 4356430u:goto L42794e;
default:goto out_flags;}
L4278a0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4356256u);r4=p;}
{u32 x=7065659u,p=r4-4;ST(u32,4,p,x,4356258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4356263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4356269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356270u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4356271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4356272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4356273u);r4=p;}
r0=LD(u32,4,(7721152u),4356274u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4356281u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4356286u);
r7=LD(u32,4,(36u+r4),4356292u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4356298u);
r1=LD(u32,4,(4u+r7),4356302u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4278dd;
L4278d5:steps+=4;
r0=LD(u32,4,(0u+r1),4356309u);
r2=LD(u32,4,(0u+r0),4356311u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4356313u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4356317u,4356315u);r4=p;pc=t;goto out;}
L4278dd:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}

L4278e0:steps+=3;
r1=LD(u32,4,(12u+r7),4356320u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42793f;
L4278e7:steps+=5;
r0=LD(u32,4,(16u+r7),4356327u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42793f;
L4278f3:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427903;
L4278f7:steps+=5;
r0=LD(u32,4,(16u+r7),4356343u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427908;
L427903:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4356360u,4356355u);r4=p;pc=t;goto out;}
L427908:steps+=4;
r0=LD(u32,4,(12u+r7),4356360u);
r6=LD(u32,4,(0u+r0+(r5<<2)),4356363u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42793a;
L427912:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4356370u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427924;
L427918:steps+=3;
r1=LD(u32,4,(4u+r6),4356376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4356379u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4356385u,4356380u);r4=p;pc=t;goto out;}
L427921:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427924:steps+=5;
ST(u32,4,(24u+r6),15u,4356388u);
ST(u32,4,(20u+r6),r3,4356395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4356398u);r4=p;}
ST(u8,1,(4u+r6),((r3>>0)&255u),4356399u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4356407u,4356402u);r4=p;pc=t;goto out;}
L427937:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42793a:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4356320u;goto out_flags;}goto L4278e0;}
L42793f:steps+=3;
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42794e;
L427945:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4356421u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4356427u,4356422u);r4=p;pc=t;goto out;}
L42794b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42794e:steps+=12;
ST(u32,4,(12u+r7),r3,4356430u);
ST(u32,4,(16u+r7),r3,4356433u);
ST(u32,4,(20u+r7),r3,4356436u);
r1=LD(u32,4,(20u+r4),4356439u);
ST(u32,4,(0u+X->fs),r1,4356443u);
{u32 x=LD(u32,4,r4,4356450u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4356451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4356452u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4356453u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4356454u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4356458u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356464u:goto L427970;
case 4356513u:goto L4279a1;
case 4356556u:goto L4279cc;
case 4356569u:goto L4279d9;
case 4356580u:goto L4279e4;
case 4356591u:goto L4279ef;
case 4356602u:goto L4279fa;
case 4356787u:goto L427ab3;
case 4356895u:goto L427b1f;
case 4356904u:goto L427b28;
case 4357021u:goto L427b9d;
default:goto out_flags;}
L427970:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4356464u);r4=p;}
{u32 x=7119590u,p=r4-4;ST(u32,4,p,x,4356466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4356471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4356477u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356481u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4356482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4356483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4356484u);r4=p;}
r0=LD(u32,4,(7721152u),4356485u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4356492u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4356497u);
r6=LD(u32,4,(60u+r4),4356503u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4356507u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4356513u,4356508u);r4=p;pc=t;goto out;}
L4279a1:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,4356515u);
ST(u32,4,(0u+r6),7314452u,4356519u);
ST(u32,4,(140u+r6),r3,4356525u);
ST(u32,4,(144u+r6),r3,4356531u);
ST(u32,4,(148u+r6),r3,4356537u);
r7=(152u+r6);
r0=r7;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4356556u,4356551u);r4=p;pc=t;goto out;}
L4279cc:steps+=3;
r5=(168u+r6);
r0=r5;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4356569u,4356564u);r4=p;pc=t;goto out;}
L4279d9:steps+=2;
r0=(184u+r6);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4356580u,4356575u);r4=p;pc=t;goto out;}
L4279e4:steps+=2;
r0=(200u+r6);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4356591u,4356586u);r4=p;pc=t;goto out;}
L4279ef:steps+=2;
r0=(216u+r6);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4356602u,4356597u);r4=p;pc=t;goto out;}
L4279fa:steps+=34;
r0=15u;
ST(u32,4,(260u+r6),r0,4356607u);
ST(u32,4,(256u+r6),r3,4356613u);
ST(u8,1,(240u+r6),((r3>>0)&255u),4356619u);
ST(u32,4,(288u+r6),r0,4356625u);
ST(u32,4,(284u+r6),r3,4356631u);
ST(u8,1,(268u+r6),((r3>>0)&255u),4356637u);
ST(u32,4,(316u+r6),r0,4356643u);
ST(u32,4,(312u+r6),r3,4356649u);
ST(u8,1,(296u+r6),((r3>>0)&255u),4356655u);
ST(u32,4,(344u+r6),r0,4356661u);
ST(u32,4,(340u+r6),r3,4356667u);
ST(u8,1,(324u+r6),((r3>>0)&255u),4356673u);
ST(u32,4,(372u+r6),r0,4356679u);
ST(u32,4,(368u+r6),r3,4356685u);
ST(u8,1,(352u+r6),((r3>>0)&255u),4356691u);
ST(u32,4,(400u+r6),r0,4356697u);
ST(u32,4,(396u+r6),r3,4356703u);
ST(u8,1,(380u+r6),((r3>>0)&255u),4356709u);
ST(u32,4,(428u+r6),r0,4356715u);
ST(u32,4,(424u+r6),r3,4356721u);
ST(u8,1,(408u+r6),((r3>>0)&255u),4356727u);
ST(u32,4,(432u+r6),r3,4356733u);
ST(u32,4,(436u+r6),r3,4356739u);
ST(u32,4,(464u+r6),r0,4356745u);
ST(u32,4,(460u+r6),r3,4356751u);
ST(u8,1,(444u+r6),((r3>>0)&255u),4356757u);
{u32 x=175u,p=r4-4;ST(u32,4,p,x,4356763u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356768u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
ST(u8,1,(60u+r4),9u,4356777u);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4356787u,4356782u);r4=p;pc=t;goto out;}
L427ab3:steps+=27;
r1=LD(u32,4,(0u+r0),4356787u);
ST(u32,4,(0u+r7),r1,4356789u);
r2=LD(u32,4,(4u+r0),4356791u);
ST(u32,4,(4u+r7),r2,4356794u);
r1=LD(u32,4,(8u+r0),4356797u);
ST(u32,4,(8u+r7),r1,4356800u);
r2=LD(u32,4,(12u+r0),4356803u);
ST(u32,4,(12u+r7),r2,4356806u);
r0=LD(u32,4,(7894480u),4356809u);
ST(u32,4,(0u+r5),r0,4356814u);
r1=LD(u32,4,(7894484u),4356817u);
ST(u32,4,(4u+r5),r1,4356823u);
r2=LD(u32,4,(7894488u),4356826u);
ST(u32,4,(8u+r5),r2,4356832u);
r0=LD(u32,4,(7894492u),4356835u);
ST(u32,4,(12u+r5),r0,4356840u);
ST(u32,4,(496u+r6),r3,4356843u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356849u);r4=p;}
r1=r6;
ST(u32,4,(492u+r6),r3,4356852u);
ST(u32,4,(488u+r6),r3,4356858u);
ST(u32,4,(516u+r6),r3,4356864u);
ST(u8,1,(64u+r6),1u,4356870u);
ST(u8,1,(90u+r6),1u,4356874u);
ST(u32,4,(504u+r6),r3,4356878u);
ST(u32,4,(500u+r6),r3,4356884u);
{u32 t=5262896u,p=r4-4;ST(u32,4,p,4356895u,4356890u);r4=p;pc=t;goto out;}
L427b1f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4356895u);r4=p;}
r1=r6;
{u32 t=5263872u,p=r4-4;ST(u32,4,p,4356904u,4356899u);r4=p;pc=t;goto out;}
L427b28:steps+=23;
ST(u32,4,(436u+r6),r3,4356904u);
ST(u32,4,(432u+r6),r3,4356910u);
r0=LD(u32,4,(500u+r6),4356916u);
r1=LD(u32,4,(492u+r6),4356922u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(480u+r6),r1,4356935u);
r1=r6;
ST(u32,4,(472u+r6),r3,4356943u);
ST(u32,4,(484u+r6),r3,4356949u);
ST(u32,4,(520u+r6),r3,4356955u);
ST(u32,4,(508u+r6),r3,4356961u);
ST(u32,4,(512u+r6),r3,4356967u);
ST(u32,4,(468u+r6),r3,4356973u);
ST(u32,4,(476u+r6),r3,4356979u);
ST(u32,4,(488u+r6),r0,4356985u);
ST(u32,4,(524u+r6),r3,4356991u);
ST(u32,4,(232u+r6),r3,4356997u);
ST(u8,1,(533u+r6),1u,4357003u);
ST(u8,1,(534u+r6),((r3>>0)&255u),4357010u);
{u32 t=4366592u,p=r4-4;ST(u32,4,p,4357021u,4357016u);r4=p;pc=t;goto out;}
L427b9d:steps+=13;
r0=9999u;
ST(u32,4,(76u+r6),r0,4357026u);
ST(u32,4,(528u+r6),r0,4357029u);
r0=r6;
r1=LD(u32,4,(44u+r4),4357037u);
ST(u32,4,(0u+X->fs),r1,4357041u);
{u32 x=LD(u32,4,r4,4357048u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4357049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4357050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4357051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4357052u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4357056u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357072u:goto L427bd0;
case 4357080u:goto L427bd8;
case 4357087u:goto L427bdf;
case 4357093u:goto L427be5;
case 4357096u:goto L427be8;
default:goto out_flags;}
L427bd0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357072u);r4=p;}
r6=r1;
{u32 t=4357104u,p=r4-4;ST(u32,4,p,4357080u,4357075u);r4=p;pc=t;goto out;}
L427bd8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4357080u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427be8;
L427bdf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357087u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357093u,4357088u);r4=p;pc=t;goto out;}
L427be5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427be8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4357098u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4357099u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357104u:goto L427bf0;
case 4357168u:goto L427c30;
case 4357178u:goto L427c3a;
case 4357193u:goto L427c49;
case 4357197u:goto L427c4d;
case 4357212u:goto L427c5c;
case 4357217u:goto L427c61;
case 4357230u:goto L427c6e;
case 4357236u:goto L427c74;
case 4357242u:goto L427c7a;
case 4357245u:goto L427c7d;
case 4357250u:goto L427c82;
case 4357263u:goto L427c8f;
case 4357275u:goto L427c9b;
case 4357278u:goto L427c9e;
case 4357309u:goto L427cbd;
case 4357321u:goto L427cc9;
case 4357324u:goto L427ccc;
case 4357350u:goto L427ce6;
case 4357362u:goto L427cf2;
case 4357365u:goto L427cf5;
case 4357391u:goto L427d0f;
case 4357403u:goto L427d1b;
case 4357406u:goto L427d1e;
case 4357432u:goto L427d38;
case 4357444u:goto L427d44;
case 4357447u:goto L427d47;
case 4357473u:goto L427d61;
case 4357485u:goto L427d6d;
case 4357488u:goto L427d70;
case 4357514u:goto L427d8a;
case 4357526u:goto L427d96;
case 4357529u:goto L427d99;
case 4357555u:goto L427db3;
case 4357567u:goto L427dbf;
case 4357570u:goto L427dc2;
case 4357598u:goto L427dde;
case 4357604u:goto L427de4;
case 4357607u:goto L427de7;
case 4357632u:goto L427e00;
default:goto out_flags;}
L427bf0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4357104u);r4=p;}
{u32 x=7070374u,p=r4-4;ST(u32,4,p,x,4357106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4357111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4357119u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4357120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4357122u);r4=p;}
r0=LD(u32,4,(7721152u),4357123u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357130u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4357135u);
r6=r1;
ST(u32,4,(20u+r4),r6,4357143u);
ST(u32,4,(0u+r6),7314452u,4357147u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),9u,4357155u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L427c30:steps+=3;
r1=LD(u32,4,(140u+r6),4357168u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427c82;
L427c3a:steps+=5;
r0=LD(u32,4,(144u+r6),4357178u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L427c82;
L427c49:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427c5c;
L427c4d:steps+=5;
r0=LD(u32,4,(144u+r6),4357197u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427c61;
L427c5c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4357217u,4357212u);r4=p;pc=t;goto out;}
L427c61:steps+=4;
r0=LD(u32,4,(140u+r6),4357217u);
r5=LD(u32,4,(0u+r0+(r7<<2)),4357223u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427c7d;
L427c6e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4357230u);r4=p;}
{u32 t=4356256u,p=r4-4;ST(u32,4,p,4357236u,4357231u);r4=p;pc=t;goto out;}
L427c74:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4357236u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357242u,4357237u);r4=p;pc=t;goto out;}
L427c7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427c7d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4357168u;goto out_flags;}goto L427c30;}
L427c82:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(464u+r6),4357255u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427c9e;
L427c8f:steps+=3;
r1=LD(u32,4,(444u+r6),4357263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357269u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357275u,4357270u);r4=p;pc=t;goto out;}
L427c9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427c9e:steps+=6;
r7=15u;
ST(u32,4,(464u+r6),r7,4357283u);
ST(u32,4,(460u+r6),r3,4357289u);
ST(u8,1,(444u+r6),((r3>>0)&255u),4357295u);
{u32 x=LD(u32,4,(428u+r6),4357301u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427ccc;
L427cbd:steps+=3;
r2=LD(u32,4,(408u+r6),4357309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4357315u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357321u,4357316u);r4=p;pc=t;goto out;}
L427cc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427ccc:steps+=5;
ST(u32,4,(428u+r6),r7,4357324u);
ST(u32,4,(424u+r6),r3,4357330u);
ST(u8,1,(408u+r6),((r3>>0)&255u),4357336u);
{u32 x=LD(u32,4,(400u+r6),4357342u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427cf5;
L427ce6:steps+=3;
r0=LD(u32,4,(380u+r6),4357350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357356u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357362u,4357357u);r4=p;pc=t;goto out;}
L427cf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427cf5:steps+=5;
ST(u32,4,(400u+r6),r7,4357365u);
ST(u32,4,(396u+r6),r3,4357371u);
ST(u8,1,(380u+r6),((r3>>0)&255u),4357377u);
{u32 x=LD(u32,4,(372u+r6),4357383u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427d1e;
L427d0f:steps+=3;
r1=LD(u32,4,(352u+r6),4357391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357397u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357403u,4357398u);r4=p;pc=t;goto out;}
L427d1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427d1e:steps+=5;
ST(u32,4,(372u+r6),r7,4357406u);
ST(u32,4,(368u+r6),r3,4357412u);
ST(u8,1,(352u+r6),((r3>>0)&255u),4357418u);
{u32 x=LD(u32,4,(344u+r6),4357424u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427d47;
L427d38:steps+=3;
r2=LD(u32,4,(324u+r6),4357432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4357438u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357444u,4357439u);r4=p;pc=t;goto out;}
L427d44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427d47:steps+=5;
ST(u32,4,(344u+r6),r7,4357447u);
ST(u32,4,(340u+r6),r3,4357453u);
ST(u8,1,(324u+r6),((r3>>0)&255u),4357459u);
{u32 x=LD(u32,4,(316u+r6),4357465u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427d70;
L427d61:steps+=3;
r0=LD(u32,4,(296u+r6),4357473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357479u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357485u,4357480u);r4=p;pc=t;goto out;}
L427d6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427d70:steps+=5;
ST(u32,4,(316u+r6),r7,4357488u);
ST(u32,4,(312u+r6),r3,4357494u);
ST(u8,1,(296u+r6),((r3>>0)&255u),4357500u);
{u32 x=LD(u32,4,(288u+r6),4357506u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427d99;
L427d8a:steps+=3;
r1=LD(u32,4,(268u+r6),4357514u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357520u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357526u,4357521u);r4=p;pc=t;goto out;}
L427d96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427d99:steps+=5;
ST(u32,4,(288u+r6),r7,4357529u);
ST(u32,4,(284u+r6),r3,4357535u);
ST(u8,1,(268u+r6),((r3>>0)&255u),4357541u);
{u32 x=LD(u32,4,(260u+r6),4357547u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427dc2;
L427db3:steps+=3;
r2=LD(u32,4,(240u+r6),4357555u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4357561u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357567u,4357562u);r4=p;pc=t;goto out;}
L427dbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427dc2:steps+=6;
ST(u32,4,(260u+r6),r7,4357570u);
ST(u32,4,(256u+r6),r3,4357576u);
ST(u8,1,(240u+r6),((r3>>0)&255u),4357582u);
r0=LD(u32,4,(140u+r6),4357588u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427de7;
L427dde:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4357604u,4357599u);r4=p;pc=t;goto out;}
L427de4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427de7:steps+=5;
r1=r6;
ST(u32,4,(140u+r6),r3,4357609u);
ST(u32,4,(144u+r6),r3,4357615u);
ST(u32,4,(148u+r6),r3,4357621u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4357632u,4357627u);r4=p;pc=t;goto out;}
L427e00:steps+=9;
r1=LD(u32,4,(24u+r4),4357632u);
ST(u32,4,(0u+X->fs),r1,4357636u);
{u32 x=LD(u32,4,r4,4357643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4357644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4357645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4357646u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4357647u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4357651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357664u:goto L427e20;
default:goto out_flags;}
L427e20:steps+=5;
r0=LD(u32,4,(76u+r1),4357664u);
r2=LD(u32,4,(4u+r4),4357667u);
ST(u32,4,(528u+r1),r0,4357671u);
ST(u32,4,(76u+r1),r2,4357677u);
{pc=LD(u32,4,r4,4357680u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357696u:goto L427e40;
case 4357710u:goto L427e4e;
case 4357714u:goto L427e52;
case 4357725u:goto L427e5d;
case 4357732u:goto L427e64;
case 4357747u:goto L427e73;
case 4357752u:goto L427e78;
default:goto out_flags;}
L427e40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357696u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4357699u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4357707u);r4=p;}
if(!zf)goto L427e52;
L427e4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L427e5d;
L427e52:steps+=3;
r0=LD(u32,4,(144u+r6),4357714u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L427e5d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L427e73;
L427e64:steps+=5;
r0=LD(u32,4,(144u+r6),4357732u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427e78;
L427e73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4357752u,4357747u);r4=p;pc=t;goto out;}
L427e78:steps+=14;
r0=LD(u32,4,(140u+r6),4357752u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4357758u);
r1=LD(u32,4,(12u+r4),4357761u);
r2=LD(u32,4,(16u+r4),4357765u);
{u32 x=r0,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4357772u);
r1=LD(u32,4,(20u+r4),4357774u);
ST(u32,4,(4u+r0),r2,4357778u);
r2=LD(u32,4,(24u+r4),4357781u);
{u32 x=LD(u32,4,r4,4357785u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r1,4357786u);
ST(u32,4,(12u+r0),r2,4357789u);
{u32 x=LD(u32,4,r4,4357792u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4357793u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f427eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357808u:goto L427eb0;
case 4357856u:goto L427ee0;
case 4357860u:goto L427ee4;
case 4357871u:goto L427eef;
case 4357878u:goto L427ef6;
case 4357893u:goto L427f05;
case 4357898u:goto L427f0a;
case 4357914u:goto L427f1a;
case 4357922u:goto L427f22;
case 4357932u:goto L427f2c;
case 4357951u:goto L427f3f;
case 4357957u:goto L427f45;
case 4357961u:goto L427f49;
case 4357963u:goto L427f4b;
case 4357981u:goto L427f5d;
case 4357985u:goto L427f61;
case 4357996u:goto L427f6c;
case 4358003u:goto L427f73;
case 4358018u:goto L427f82;
case 4358023u:goto L427f87;
case 4358045u:goto L427f9d;
case 4358049u:goto L427fa1;
case 4358060u:goto L427fac;
case 4358067u:goto L427fb3;
case 4358082u:goto L427fc2;
case 4358087u:goto L427fc7;
case 4358111u:goto L427fdf;
case 4358121u:goto L427fe9;
case 4358125u:goto L427fed;
case 4358136u:goto L427ff8;
case 4358143u:goto L427fff;
case 4358158u:goto L42800e;
case 4358163u:goto L428013;
case 4358187u:goto L42802b;
case 4358197u:goto L428035;
case 4358201u:goto L428039;
case 4358212u:goto L428044;
case 4358219u:goto L42804b;
case 4358234u:goto L42805a;
case 4358239u:goto L42805f;
case 4358260u:goto L428074;
case 4358270u:goto L42807e;
case 4358274u:goto L428082;
case 4358285u:goto L42808d;
case 4358292u:goto L428094;
case 4358307u:goto L4280a3;
case 4358312u:goto L4280a8;
default:goto out_flags;}
L427eb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4357808u);r4=p;}
{u32 x=7119419u,p=r4-4;ST(u32,4,p,x,4357810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4357815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357821u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357822u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4357823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4357825u);r4=p;}
r0=LD(u32,4,(7721152u),4357826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357833u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4357838u);
r6=r1;
r1=LD(u32,4,(140u+r6),4357846u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L427ee4;
L427ee0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L427eef;
L427ee4:steps+=3;
r0=LD(u32,4,(144u+r6),4357860u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L427eef:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L427f05;
L427ef6:steps+=5;
r0=LD(u32,4,(144u+r6),4357878u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427f0a;
L427f05:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4357898u,4357893u);r4=p;pc=t;goto out;}
L427f0a:steps+=5;
r0=LD(u32,4,(140u+r6),4357898u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4357904u);
r1=LD(u32,4,(4u+r1),4357907u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427f22;
L427f1a:steps+=4;
r2=LD(u32,4,(0u+r1),4357914u);
r0=LD(u32,4,(0u+r2),4357916u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4357918u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4357922u,4357920u);r4=p;pc=t;goto out;}
L427f22:steps+=2;
{u32 x=156u,p=r4-4;ST(u32,4,p,x,4357922u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4357932u,4357927u);r4=p;pc=t;goto out;}
L427f2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4357935u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4357941u);
if(zf)goto L427f49;
L427f3f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357951u);r4=p;}
{u32 t=4913184u,p=r4-4;ST(u32,4,p,4357957u,4357952u);r4=p;pc=t;goto out;}
L427f45:steps+=2;
r5=r0;
goto L427f4b;
L427f49:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L427f4b:steps+=4;
ST(u32,4,(28u+r4),4294967295u,4357963u);
r1=LD(u32,4,(140u+r6),4357971u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L427f61;
L427f5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L427f6c;
L427f61:steps+=3;
r0=LD(u32,4,(144u+r6),4357985u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L427f6c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L427f82;
L427f73:steps+=5;
r0=LD(u32,4,(144u+r6),4358003u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427f87;
L427f82:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358023u,4358018u);r4=p;pc=t;goto out;}
L427f87:steps+=6;
r1=LD(u32,4,(140u+r6),4358023u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4358029u);
ST(u32,4,(4u+r2),r5,4358032u);
r1=LD(u32,4,(140u+r6),4358035u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L427fa1;
L427f9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L427fac;
L427fa1:steps+=3;
r0=LD(u32,4,(144u+r6),4358049u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L427fac:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L427fc2;
L427fb3:steps+=5;
r0=LD(u32,4,(144u+r6),4358067u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427fc7;
L427fc2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358087u,4358082u);r4=p;pc=t;goto out;}
L427fc7:steps+=8;
r0=LD(u32,4,(140u+r6),4358087u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4358093u);
r1=LD(u32,4,(4u+r1),4358096u);
r2=LD(u32,4,(0u+r1),4358099u);
r0=LD(u32,4,(36u+r4),4358101u);
r2=LD(u32,4,(52u+r2),4358105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358108u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4358111u,4358109u);r4=p;pc=t;goto out;}
L427fdf:steps+=3;
r1=LD(u32,4,(140u+r6),4358111u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L427fed;
L427fe9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L427ff8;
L427fed:steps+=3;
r0=LD(u32,4,(144u+r6),4358125u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L427ff8:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42800e;
L427fff:steps+=5;
r0=LD(u32,4,(144u+r6),4358143u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428013;
L42800e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358163u,4358158u);r4=p;pc=t;goto out;}
L428013:steps+=8;
r0=LD(u32,4,(140u+r6),4358163u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4358169u);
r1=LD(u32,4,(4u+r1),4358172u);
r2=LD(u32,4,(0u+r1),4358175u);
r0=LD(u32,4,(40u+r4),4358177u);
r2=LD(u32,4,(92u+r2),4358181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358184u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4358187u,4358185u);r4=p;pc=t;goto out;}
L42802b:steps+=3;
r1=LD(u32,4,(140u+r6),4358187u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428039;
L428035:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L428044;
L428039:steps+=3;
r0=LD(u32,4,(144u+r6),4358201u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L428044:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42805a;
L42804b:steps+=5;
r0=LD(u32,4,(144u+r6),4358219u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42805f;
L42805a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358239u,4358234u);r4=p;pc=t;goto out;}
L42805f:steps+=7;
r0=LD(u32,4,(140u+r6),4358239u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4358245u);
r1=LD(u32,4,(4u+r1),4358248u);
r2=LD(u32,4,(0u+r1),4358251u);
r0=LD(u32,4,(8u+r2),4358253u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4358256u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4358260u,4358258u);r4=p;pc=t;goto out;}
L428074:steps+=3;
r1=LD(u32,4,(140u+r6),4358260u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428082;
L42807e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42808d;
L428082:steps+=3;
r0=LD(u32,4,(144u+r6),4358274u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42808d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L4280a3;
L428094:steps+=5;
r0=LD(u32,4,(144u+r6),4358292u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4280a8;
L4280a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358312u,4358307u);r4=p;pc=t;goto out;}
L4280a8:steps+=12;
r1=LD(u32,4,(140u+r6),4358312u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4358318u);
r0=LD(u32,4,(4u+r2),4358321u);
ST(u8,1,(71u+r0),0u,4358324u);
r1=LD(u32,4,(20u+r4),4358328u);
ST(u32,4,(0u+X->fs),r1,4358332u);
{u32 x=LD(u32,4,r4,4358339u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4358340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4358341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4358342u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4358346u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4280d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358352u:goto L4280d0;
case 4358366u:goto L4280de;
case 4358370u:goto L4280e2;
case 4358381u:goto L4280ed;
case 4358388u:goto L4280f4;
case 4358403u:goto L428103;
case 4358408u:goto L428108;
default:goto out_flags;}
L4280d0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4358352u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4358355u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4358363u);r4=p;}
if(!zf)goto L4280e2;
L4280de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4280ed;
L4280e2:steps+=3;
r0=LD(u32,4,(144u+r6),4358370u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4280ed:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L428103;
L4280f4:steps+=5;
r0=LD(u32,4,(144u+r6),4358388u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428108;
L428103:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358408u,4358403u);r4=p;pc=t;goto out;}
L428108:steps+=10;
r0=LD(u32,4,(140u+r6),4358408u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4358414u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358414u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0+(r7<<2)),4358418u);
r0=LD(u32,4,(4u+r1),4358421u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4358424u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358424u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4358427u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4358428u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358428u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4358432u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4358433u;if(X->exec(X->cpu,5,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358433u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4358436u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f428130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358448u:goto L428130;
case 4358462u:goto L42813e;
case 4358466u:goto L428142;
case 4358477u:goto L42814d;
case 4358484u:goto L428154;
case 4358499u:goto L428163;
case 4358504u:goto L428168;
case 4358526u:goto L42817e;
case 4358532u:goto L428184;
case 4358543u:goto L42818f;
case 4358550u:goto L428196;
case 4358565u:goto L4281a5;
case 4358570u:goto L4281aa;
case 4358591u:goto L4281bf;
case 4358626u:goto L4281e2;
case 4358633u:goto L4281e9;
case 4358652u:goto L4281fc;
case 4358662u:goto L428206;
case 4358666u:goto L42820a;
case 4358677u:goto L428215;
case 4358684u:goto L42821c;
case 4358699u:goto L42822b;
case 4358704u:goto L428230;
case 4358719u:goto L42823f;
case 4358735u:goto L42824f;
case 4358746u:goto L42825a;
case 4358752u:goto L428260;
case 4358759u:goto L428267;
case 4358785u:goto L428281;
case 4358795u:goto L42828b;
case 4358799u:goto L42828f;
case 4358810u:goto L42829a;
case 4358817u:goto L4282a1;
case 4358832u:goto L4282b0;
case 4358837u:goto L4282b5;
case 4358852u:goto L4282c4;
case 4358868u:goto L4282d4;
case 4358879u:goto L4282df;
case 4358880u:goto L4282e0;
default:goto out_flags;}
L428130:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4358448u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4358451u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4358459u);r4=p;}
if(!zf)goto L428142;
L42813e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42814d;
L428142:steps+=3;
r0=LD(u32,4,(144u+r6),4358466u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42814d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L428163;
L428154:steps+=5;
r0=LD(u32,4,(144u+r6),4358484u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428168;
L428163:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358504u,4358499u);r4=p;pc=t;goto out;}
L428168:steps+=5;
r0=LD(u32,4,(140u+r6),4358504u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4358510u);
r2=LD(u32,4,(4u+r1),4358513u);
{u32 x=LD(u32,4,(112u+r2),4358516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4282e0;
L42817e:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42818f;
L428184:steps+=3;
r0=LD(u32,4,(144u+r6),4358532u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42818f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L4281a5;
L428196:steps+=5;
r0=LD(u32,4,(144u+r6),4358550u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4281aa;
L4281a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358570u,4358565u);r4=p;pc=t;goto out;}
L4281aa:steps+=6;
r0=LD(u32,4,(140u+r6),4358570u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4358576u);
r2=LD(u32,4,(4u+r1),4358579u);
r1=LD(u32,4,(112u+r2),4358582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4358585u);r4=p;}
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4358591u,4358586u);r4=p;pc=t;goto out;}
L4281bf:steps+=13;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(504u+r6),4358596u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(496u+r6),4358609u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),4358619u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L428260;
L4281e2:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4358626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4281fc;
L4281e9:steps+=5;
r2=LD(u32,4,(492u+r6),4358633u);
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,4358642u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4358646u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358646u;}LOAD_REGS;LOAD_FLAGS;
goto L42823f;
L4281fc:steps+=3;
r1=LD(u32,4,(140u+r6),4358652u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42820a;
L428206:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L428215;
L42820a:steps+=3;
r0=LD(u32,4,(144u+r6),4358666u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L428215:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42822b;
L42821c:steps+=5;
r0=LD(u32,4,(144u+r6),4358684u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428230;
L42822b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358704u,4358699u);r4=p;pc=t;goto out;}
L428230:steps+=4;
r0=LD(u32,4,(140u+r6),4358704u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4358710u);
r2=LD(u32,4,(4u+r1),4358713u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4358716u;if(X->exec(X->cpu,3,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358716u;}LOAD_REGS;LOAD_FLAGS;
L42823f:steps+=5;
r7=LD(u32,4,(0u+r6),4358719u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4358721u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4358725u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358725u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4358729u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4358735u,4358730u);r4=p;pc=t;goto out;}
L42824f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358735u);r4=p;}
r0=LD(u32,4,(340u+r7),4358736u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4358746u,4358744u);r4=p;pc=t;goto out;}
L42825a:steps+=4;
{u32 x=LD(u32,4,r4,4358746u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4358747u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4358748u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358749u);r4+=12;goto out;}
L428260:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4358752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428281;
L428267:steps+=6;
r1=LD(u32,4,(500u+r6),4358759u);
r2=LD(u32,4,(492u+r6),4358765u);
r0=(4294967276u+r1+(r2<<0));
ST(u32,4,(20u+r4),r0,4358775u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4358779u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358779u;}LOAD_REGS;LOAD_FLAGS;
goto L4282c4;
L428281:steps+=3;
r1=LD(u32,4,(140u+r6),4358785u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42828f;
L42828b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42829a;
L42828f:steps+=3;
r0=LD(u32,4,(144u+r6),4358799u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42829a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L4282b0;
L4282a1:steps+=5;
r0=LD(u32,4,(144u+r6),4358817u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4282b5;
L4282b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4358837u,4358832u);r4=p;pc=t;goto out;}
L4282b5:steps+=4;
r1=LD(u32,4,(140u+r6),4358837u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4358843u);
r0=LD(u32,4,(4u+r2),4358846u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4358849u;if(X->exec(X->cpu,3,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358849u;}LOAD_REGS;LOAD_FLAGS;
L4282c4:steps+=5;
r7=LD(u32,4,(0u+r6),4358852u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4358854u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358854u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4358858u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4358858u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4358862u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4358868u,4358863u);r4=p;pc=t;goto out;}
L4282d4:steps+=4;
r2=LD(u32,4,(340u+r7),4358868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358874u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4358879u,4358877u);r4=p;pc=t;goto out;}
L4282df:steps+=1;
{u32 x=LD(u32,4,r4,4358879u);r4+=4;r3=x;}
L4282e0:steps+=3;
{u32 x=LD(u32,4,r4,4358880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4358881u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358882u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4282f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358896u:goto L4282f0;
default:goto out_flags;}
L4282f0:steps+=17;
r0=LD(u32,4,(8u+r4),4358896u);
r2=LD(u32,4,(16u+r4),4358900u);
ST(u32,4,(496u+r1),r0,4358904u);
r0=LD(u32,4,(12u+r4),4358910u);
ST(u32,4,(500u+r1),r0,4358914u);
ST(u32,4,(504u+r1),r2,4358920u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4358929u);r4=p;}
r6=LD(u32,4,(8u+r4),4358930u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(492u+r1),r6,4358938u);
ST(u32,4,(480u+r1),r6,4358944u);
ST(u32,4,(488u+r1),r0,4358950u);
{u32 x=LD(u32,4,r4,4358956u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358957u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f428330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358960u:goto L428330;
case 4359035u:goto L42837b;
case 4359044u:goto L428384;
case 4359052u:goto L42838c;
case 4359085u:goto L4283ad;
case 4359094u:goto L4283b6;
case 4359111u:goto L4283c7;
case 4359125u:goto L4283d5;
case 4359135u:goto L4283df;
case 4359138u:goto L4283e2;
case 4359151u:goto L4283ef;
case 4359163u:goto L4283fb;
case 4359177u:goto L428409;
case 4359187u:goto L428413;
case 4359190u:goto L428416;
case 4359203u:goto L428423;
case 4359214u:goto L42842e;
case 4359229u:goto L42843d;
case 4359241u:goto L428449;
case 4359256u:goto L428458;
case 4359284u:goto L428474;
case 4359302u:goto L428486;
case 4359339u:goto L4284ab;
case 4359374u:goto L4284ce;
case 4359403u:goto L4284eb;
case 4359417u:goto L4284f9;
case 4359427u:goto L428503;
case 4359430u:goto L428506;
case 4359456u:goto L428520;
case 4359466u:goto L42852a;
case 4359469u:goto L42852d;
case 4359491u:goto L428543;
case 4359500u:goto L42854c;
case 4359510u:goto L428556;
case 4359513u:goto L428559;
case 4359530u:goto L42856a;
case 4359542u:goto L428576;
case 4359551u:goto L42857f;
case 4359564u:goto L42858c;
case 4359567u:goto L42858f;
case 4359569u:goto L428591;
case 4359608u:goto L4285b8;
case 4359615u:goto L4285bf;
case 4359636u:goto L4285d4;
case 4359675u:goto L4285fb;
case 4359680u:goto L428600;
case 4359682u:goto L428602;
case 4359712u:goto L428620;
case 4359716u:goto L428624;
case 4359727u:goto L42862f;
case 4359734u:goto L428636;
case 4359749u:goto L428645;
case 4359754u:goto L42864a;
case 4359772u:goto L42865c;
case 4359787u:goto L42866b;
case 4359805u:goto L42867d;
case 4359809u:goto L428681;
case 4359820u:goto L42868c;
case 4359827u:goto L428693;
case 4359842u:goto L4286a2;
case 4359847u:goto L4286a7;
case 4359870u:goto L4286be;
case 4359880u:goto L4286c8;
case 4359884u:goto L4286cc;
case 4359895u:goto L4286d7;
case 4359902u:goto L4286de;
case 4359917u:goto L4286ed;
case 4359922u:goto L4286f2;
case 4359939u:goto L428703;
case 4359943u:goto L428707;
case 4359954u:goto L428712;
case 4359961u:goto L428719;
case 4359976u:goto L428728;
case 4359981u:goto L42872d;
case 4360004u:goto L428744;
case 4360032u:goto L428760;
case 4360091u:goto L42879b;
case 4360093u:goto L42879d;
case 4360105u:goto L4287a9;
case 4360124u:goto L4287bc;
case 4360128u:goto L4287c0;
case 4360139u:goto L4287cb;
case 4360146u:goto L4287d2;
case 4360161u:goto L4287e1;
case 4360166u:goto L4287e6;
case 4360185u:goto L4287f9;
case 4360196u:goto L428804;
case 4360203u:goto L42880b;
case 4360218u:goto L42881a;
case 4360223u:goto L42881f;
case 4360271u:goto L42884f;
case 4360286u:goto L42885e;
case 4360306u:goto L428872;
case 4360324u:goto L428884;
case 4360337u:goto L428891;
case 4360340u:goto L428894;
case 4360350u:goto L42889e;
case 4360354u:goto L4288a2;
case 4360365u:goto L4288ad;
case 4360372u:goto L4288b4;
case 4360387u:goto L4288c3;
case 4360392u:goto L4288c8;
case 4360413u:goto L4288dd;
case 4360423u:goto L4288e7;
case 4360437u:goto L4288f5;
case 4360447u:goto L4288ff;
case 4360450u:goto L428902;
case 4360472u:goto L428918;
case 4360485u:goto L428925;
case 4360488u:goto L428928;
default:goto out_flags;}
L428330:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4358960u);r4=p;}
{u32 x=7137456u,p=r4-4;ST(u32,4,p,x,4358962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4358967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358973u);r4=p;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4358980u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4358981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4358982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4358983u);r4=p;}
r0=LD(u32,4,(7721152u),4358984u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358991u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,4358999u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r1;
ST(u32,4,(20u+r4),r7,4359009u);
ST(u32,4,(272u+r4),r7,4359013u);
r0=LD(u32,4,(7893224u),4359020u);
r0=LD(u32,4,(2444u+r0),4359025u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42838c;
L42837b:steps+=2;
r6=(76u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4359044u,4359039u);r4=p;pc=t;goto out;}
L428384:steps+=3;
r3=(1u+r7);
r6=(15u+r7);
goto L4283b6;
L42838c:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4359052u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4359058u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,4359067u);
ST(u32,4,(60u+r4),r7,4359071u);
ST(u8,1,(44u+r4),0u,4359075u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4359085u,4359080u);r4=p;pc=t;goto out;}
L4283ad:steps+=2;
r0=(32u+r4);
r3=2u;
L4283b6:steps+=5;
{u32 x=LD(u32,4,(20u+r0),4359094u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4359097u);
ST(u8,1,(27u+r4),!(cf|zf),4359101u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4283ef;
L4283c7:steps+=4;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(56u+r4),4359114u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4359119u);
if(cf)goto L4283e2;
L4283d5:steps+=3;
r1=LD(u32,4,(36u+r4),4359125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4359129u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4359135u,4359130u);r4=p;pc=t;goto out;}
L4283df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4283e2:steps+=3;
ST(u32,4,(56u+r4),r6,4359138u);
ST(u32,4,(52u+r4),r7,4359142u);
ST(u8,1,(36u+r4),0u,4359146u);
L4283ef:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r7,4359154u);
if(zf)goto L428423;
L4283fb:steps+=4;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4359166u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4359171u);
if(cf)goto L428416;
L428409:steps+=3;
r2=LD(u32,4,(80u+r4),4359177u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4359181u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4359187u,4359182u);r4=p;pc=t;goto out;}
L428413:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428416:steps+=3;
ST(u32,4,(100u+r4),r6,4359190u);
ST(u32,4,(96u+r4),r7,4359194u);
ST(u8,1,(80u+r4),0u,4359198u);
L428423:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4359203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428591;
L42842e:steps+=4;
r0=LD(u32,4,(7893224u),4359214u);
r0=LD(u32,4,(2444u+r0),4359219u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428458;
L42843d:steps+=2;
r6=(132u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4359241u,4359236u);r4=p;pc=t;goto out;}
L428449:steps+=4;
r6=r0;
ST(u8,1,(272u+r4),2u,4359243u);
{u32 x=r3,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L428486;
L428458:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4359256u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4359257u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r6,4359266u);
ST(u32,4,(104u+r4),r7,4359270u);
ST(u8,1,(88u+r4),0u,4359274u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4359284u,4359279u);r4=p;pc=t;goto out;}
L428474:steps+=3;
r6=(76u+r4);
ST(u32,4,(272u+r4),3u,4359288u);
{u32 x=r3,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L428486:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4359302u);r4=p;}
{u32 x=7314364u,p=r4-4;ST(u32,4,p,x,4359304u);r4=p;}
r1=(40u+r4);
ST(u32,4,(28u+r4),r3,4359313u);
ST(u32,4,(64u+r4),15u,4359317u);
ST(u32,4,(60u+r4),r7,4359325u);
ST(u8,1,(44u+r4),0u,4359329u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4359339u,4359334u);r4=p;pc=t;goto out;}
L4284ab:steps+=8;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4359343u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4359351u);r4=p;}
r1=r6;
r7=(112u+r4);
ST(u32,4,(280u+r4),4u,4359358u);
{u32 t=4898224u,p=r4-4;ST(u32,4,p,4359374u,4359369u);r4=p;pc=t;goto out;}
L4284ce:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4359377u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4359381u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4359382u);r4=p;}
r1=(292u+r4);
ST(u8,1,(284u+r4),5u,4359390u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4359403u,4359398u);r4=p;pc=t;goto out;}
L4284eb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(128u+r4),4359408u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428506;
L4284f9:steps+=3;
r0=LD(u32,4,(108u+r4),4359417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4359421u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4359427u,4359422u);r4=p;pc=t;goto out;}
L428503:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428506:steps+=5;
{u32 x=LD(u32,4,(56u+r4),4359430u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),15u,4359434u);
ST(u32,4,(124u+r4),r7,4359445u);
ST(u8,1,(108u+r4),0u,4359449u);
if(cf)goto L42852d;
L428520:steps+=3;
r1=LD(u32,4,(36u+r4),4359456u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4359460u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4359466u,4359461u);r4=p;pc=t;goto out;}
L42852a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42852d:steps+=5;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,4359472u);
ST(u32,4,(52u+r4),r7,4359480u);
ST(u8,1,(36u+r4),0u,4359484u);
if(zf)goto L42856a;
L428543:steps+=3;
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4359494u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428559;
L42854c:steps+=3;
r2=LD(u32,4,(80u+r4),4359500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4359504u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4359510u,4359505u);r4=p;pc=t;goto out;}
L428556:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428559:steps+=3;
ST(u32,4,(100u+r4),15u,4359513u);
ST(u32,4,(96u+r4),r7,4359521u);
ST(u8,1,(80u+r4),0u,4359525u);
L42856a:steps+=3;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r7,4359533u);
if(zf)goto L42858f;
L428576:steps+=2;
{u32 x=LD(u32,4,(156u+r4),4359542u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42858f;
L42857f:steps+=3;
r0=LD(u32,4,(136u+r4),4359551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4359558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4359564u,4359559u);r4=p;pc=t;goto out;}
L42858c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42858f:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L428591:steps+=9;
ST(u32,4,(64u+r4),r7,4359569u);
ST(u32,4,(68u+r4),r7,4359573u);
ST(u32,4,(72u+r4),r7,4359577u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4359585u);r4=p;}
r1=(284u+r4);
r2=r1;
ST(u8,1,(276u+r4),6u,4359595u);
{u32 t=4898736u,p=r4-4;ST(u32,4,p,4359608u,4359603u);r4=p;pc=t;goto out;}
L4285b8:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,4359608u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4359615u,4359610u);r4=p;pc=t;goto out;}
L4285bf:steps+=6;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r6,4359620u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(272u+r4),7u,4359626u);
if(zf)goto L428602;
L4285d4:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4359641u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4359645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4359647u);r4=p;}
r2=(316u+r4);
ST(u32,4,(24u+r1),15u,4359655u);
ST(u32,4,(20u+r1),r7,4359662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4359665u);r4=p;}
ST(u8,1,(4u+r1),0u,4359666u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4359675u,4359670u);r4=p;pc=t;goto out;}
L4285fb:steps+=1;
{u32 t=4355968u,p=r4-4;ST(u32,4,p,4359680u,4359675u);r4=p;pc=t;goto out;}
L428600:steps+=1;
r7=r0;
L428602:steps+=6;
ST(u8,1,(272u+r4),6u,4359682u);
r1=LD(u32,4,(140u+r5),4359690u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,4359698u);
ST(u32,4,(20u+r4),0u,4359702u);
if(!zf)goto L428624;
L428620:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42862f;
L428624:steps+=3;
r0=LD(u32,4,(144u+r5),4359716u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42862f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L428645;
L428636:steps+=5;
r0=LD(u32,4,(144u+r5),4359734u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42864a;
L428645:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4359754u,4359749u);r4=p;pc=t;goto out;}
L42864a:steps+=4;
r0=LD(u32,4,(140u+r5),4359754u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4359760u);
{u32 x=LD(u32,4,(0u+r1),4359763u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42879d;
L42865c:steps+=4;
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4359779u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4359787u,4359782u);r4=p;pc=t;goto out;}
L42866b:steps+=4;
ST(u8,1,(272u+r4),8u,4359787u);
r1=LD(u32,4,(140u+r5),4359795u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428681;
L42867d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42868c;
L428681:steps+=3;
r0=LD(u32,4,(144u+r5),4359809u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42868c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4286a2;
L428693:steps+=5;
r0=LD(u32,4,(144u+r5),4359827u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4286a7;
L4286a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4359847u,4359842u);r4=p;pc=t;goto out;}
L4286a7:steps+=5;
r0=LD(u32,4,(140u+r5),4359847u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4359853u);
r1=LD(u32,4,(0u+r1),4359856u);
r0=(160u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4359870u,4359865u);r4=p;pc=t;goto out;}
L4286be:steps+=3;
r1=LD(u32,4,(140u+r5),4359870u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4286cc;
L4286c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4286d7;
L4286cc:steps+=3;
r0=LD(u32,4,(144u+r5),4359884u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4286d7:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4286ed;
L4286de:steps+=5;
r0=LD(u32,4,(144u+r5),4359902u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4286f2;
L4286ed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4359922u,4359917u);r4=p;pc=t;goto out;}
L4286f2:steps+=6;
r2=LD(u32,4,(140u+r5),4359922u);
r0=LD(u32,4,(0u+r2+(r6<<2)),4359928u);
r3=LD(u32,4,(0u+r0),4359931u);
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428707;
L428703:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L428712;
L428707:steps+=3;
r0=LD(u32,4,(144u+r5),4359943u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L428712:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L428728;
L428719:steps+=5;
r0=LD(u32,4,(144u+r5),4359961u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42872d;
L428728:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4359981u,4359976u);r4=p;pc=t;goto out;}
L42872d:steps+=8;
r1=LD(u32,4,(140u+r5),4359981u);
r0=LD(u32,4,(0u+r3),4359987u);
r2=(20u+r4);
r6=(0u+r1+(r6<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4359996u);r4=p;}
r2=LD(u32,4,(4u+r0),4359997u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4360004u,4360002u);r4=p;pc=t;goto out;}
L428744:steps+=9;
r1=LD(u32,4,(0u+r6),4360004u);
r2=LD(u32,4,(80u+r1),4360006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360009u);r4=p;}
r0=(288u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360017u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4360018u);r4=p;}
r0=(176u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360026u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4360032u,4360027u);r4=p;pc=t;goto out;}
L428760:steps+=18;
r1=r0;
r0=LD(u32,4,(504u+r5),4360034u);
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(496u+r5),4360053u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(160u+r4);
ST(u32,4,(32u+r7),r6,4360075u);
ST(u8,1,(272u+r4),6u,4360078u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4360091u,4360086u);r4=p;pc=t;goto out;}
L42879b:steps+=1;
goto L4287a9;
L42879d:steps+=3;
r1=LD(u32,4,(496u+r5),4360093u);
{u32 x=r1,y=(70u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r7),r1,4360102u);
L4287a9:steps+=6;
r2=LD(u32,4,(20u+r4),4360105u);
ST(u32,4,(36u+r7),r2,4360109u);
r1=LD(u32,4,(140u+r5),4360112u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4360120u);r4=p;}
if(!zf)goto L4287c0;
L4287bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4287cb;
L4287c0:steps+=3;
r0=LD(u32,4,(144u+r5),4360128u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4287cb:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4287e1;
L4287d2:steps+=5;
r0=LD(u32,4,(144u+r5),4360146u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4287e6;
L4287e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4360166u,4360161u);r4=p;pc=t;goto out;}
L4287e6:steps+=7;
r0=LD(u32,4,(140u+r5),4360166u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4360172u);
r2=LD(u32,4,(80u+r1),4360175u);
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4360182u);r4=p;}
if(zf)goto L428804;
L4287f9:steps+=3;
r0=LD(u32,4,(144u+r5),4360185u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L428804:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L42881a;
L42880b:steps+=5;
r0=LD(u32,4,(144u+r5),4360203u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42881f;
L42881a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4360223u,4360218u);r4=p;pc=t;goto out;}
L42881f:steps+=13;
r0=LD(u32,4,(140u+r5),4360223u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4360229u);
r6=LD(u32,4,(0u+r1),4360232u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4360239u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4360243u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4360245u);r4=p;}
ST(u32,4,(24u+r1),15u,4360247u);
ST(u32,4,(20u+r1),0u,4360254u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4360261u);r4=p;}
ST(u8,1,(4u+r1),0u,4360262u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4360271u,4360266u);r4=p;pc=t;goto out;}
L42884f:steps+=4;
r2=(168u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4360278u);r4=p;}
r1=r6;
{u32 t=4369312u,p=r4-4;ST(u32,4,p,4360286u,4360281u);r4=p;pc=t;goto out;}
L42885e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4360286u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4360288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360290u);r4=p;}
r1=r7;
ST(u8,1,(284u+r4),9u,4360293u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4360306u,4360301u);r4=p;pc=t;goto out;}
L428872:steps+=3;
ST(u8,1,(272u+r4),6u,4360306u);
{u32 x=LD(u32,4,(156u+r4),4360314u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428894;
L428884:steps+=3;
r0=LD(u32,4,(136u+r4),4360324u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360331u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4360337u,4360332u);r4=p;pc=t;goto out;}
L428891:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428894:steps+=3;
r1=LD(u32,4,(140u+r5),4360340u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4288a2;
L42889e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4288ad;
L4288a2:steps+=3;
r0=LD(u32,4,(144u+r5),4360354u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4288ad:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4288c3;
L4288b4:steps+=5;
r0=LD(u32,4,(144u+r5),4360372u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4288c8;
L4288c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4360392u,4360387u);r4=p;pc=t;goto out;}
L4288c8:steps+=5;
r1=LD(u32,4,(140u+r5),4360392u);
r6=LD(u32,4,(0u+r1+(r6<<2)),4360398u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(28u+r4);
{u32 t=4372848u,p=r4-4;ST(u32,4,p,4360413u,4360408u);r4=p;pc=t;goto out;}
L4288dd:steps+=4;
r0=LD(u32,4,(64u+r4),4360413u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428902;
L4288e7:steps+=4;
r2=LD(u32,4,(28u+r4),4360423u);
r7=LD(u32,4,(68u+r4),4360427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4360431u);r4=p;}
{u32 t=4224416u,p=r4-4;ST(u32,4,p,4360437u,4360432u);r4=p;pc=t;goto out;}
L4288f5:steps+=3;
r0=LD(u32,4,(68u+r4),4360437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360441u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4360447u,4360442u);r4=p;pc=t;goto out;}
L4288ff:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428902:steps+=5;
{u32 x=LD(u32,4,(304u+r4),4360450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4360458u);
ST(u32,4,(68u+r4),r6,4360462u);
ST(u32,4,(72u+r4),r6,4360466u);
if(cf)goto L428928;
L428918:steps+=3;
r1=LD(u32,4,(284u+r4),4360472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4360479u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4360485u,4360480u);r4=p;pc=t;goto out;}
L428925:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428928:steps+=9;
r1=LD(u32,4,(264u+r4),4360488u);
ST(u32,4,(0u+X->fs),r1,4360495u);
{u32 x=LD(u32,4,r4,4360502u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4360503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4360504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4360505u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4360506u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4360513u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f428950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360528u:goto L428950;
case 4360564u:goto L428974;
case 4360582u:goto L428986;
case 4360590u:goto L42898e;
case 4360606u:goto L42899e;
case 4360621u:goto L4289ad;
case 4360626u:goto L4289b2;
case 4360664u:goto L4289d8;
case 4360673u:goto L4289e1;
case 4360686u:goto L4289ee;
case 4360695u:goto L4289f7;
case 4360701u:goto L4289fd;
case 4360715u:goto L428a0b;
case 4360719u:goto L428a0f;
case 4360729u:goto L428a19;
case 4360742u:goto L428a26;
case 4360751u:goto L428a2f;
case 4360757u:goto L428a35;
case 4360766u:goto L428a3e;
case 4360785u:goto L428a51;
case 4360794u:goto L428a5a;
case 4360809u:goto L428a69;
case 4360818u:goto L428a72;
case 4360825u:goto L428a79;
case 4360829u:goto L428a7d;
default:goto out_flags;}
L428950:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4360528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),4360534u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4360543u);r4=p;}
r3=LD(u32,4,(16u+r5),4360544u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4360547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4360548u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4360549u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r5),4360552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4360556u);r4=p;}
r1=r6;
{u32 t=5264176u,p=r4-4;ST(u32,4,p,4360564u,4360559u);r4=p;pc=t;goto out;}
L428974:steps+=5;
r1=LD(u32,4,(7893224u),4360564u);
r2=LD(u32,4,(0u+r1),4360570u);
r0=LD(u32,4,(292u+r2),4360572u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4360578u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4360582u,4360580u);r4=p;pc=t;goto out;}
L428986:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428a7d;
L42898e:steps+=4;
r1=LD(u32,4,(140u+r6),4360590u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(468u+r6),4360598u);
if(zf)goto L4289ad;
L42899e:steps+=5;
r0=LD(u32,4,(144u+r6),4360606u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4289b2;
L4289ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4360626u,4360621u);r4=p;pc=t;goto out;}
L4289b2:steps+=8;
r0=LD(u32,4,(520u+r6),4360626u);
r1=LD(u32,4,(140u+r6),4360632u);
r7=LD(u32,4,(0u+r1+(r7<<2)),4360638u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(524u+r6),4360643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(524u+r6),r0,4360649u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L428a7d;
L4289d8:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428a7d;
L4289e1:steps+=2;
{u32 x=LD(u32,4,(472u+r6),4360673u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428a7d;
L4289ee:steps+=4;
r0=LD(u32,4,(0u+r6),4360686u);
r2=LD(u32,4,(68u+r0),4360688u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4360695u,4360693u);r4=p;pc=t;goto out;}
L4289f7:steps+=2;
{u32 x=LD(u8,1,(96u+r7),4360695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428a72;
L4289fd:steps+=4;
{u32 x=LD(u32,4,(92u+r7),4360701u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r7),z,4360701u);}
r3=LD(u32,4,(92u+r7),4360704u);
r0=(8u+r7);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4360715u,4360710u);r4=p;pc=t;goto out;}
L428a0b:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428a3e;
L428a0f:steps+=3;
{u32 x=LD(u8,1,(98u+r7),4360719u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(96u+r7),0u,4360723u);
if(zf)goto L428a2f;
L428a19:steps+=4;
r0=LD(u32,4,(7893224u),4360729u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4360734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360736u);r4=p;}
{u32 t=4430848u,p=r4-4;ST(u32,4,p,4360742u,4360737u);r4=p;pc=t;goto out;}
L428a26:steps+=6;
{u32 x=LD(u32,4,r4,4360742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4360743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4360744u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4360747u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4360748u);r4+=16;goto out;}
L428a2f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4360751u);r4=p;}
{u32 t=4367520u,p=r4-4;ST(u32,4,p,4360757u,4360752u);r4=p;pc=t;goto out;}
L428a35:steps+=6;
{u32 x=LD(u32,4,r4,4360757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4360758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4360759u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4360762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4360763u);r4+=16;goto out;}
L428a3e:steps+=5;
{u32 x=LD(u32,4,(516u+r6),4360766u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4360773u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(96u+r7),((r1>>0)&255u),4360777u);
{u32 t=4368288u,p=r4-4;ST(u32,4,p,4360785u,4360780u);r4=p;pc=t;goto out;}
L428a51:steps+=2;
{u32 x=LD(u32,4,(368u+r6),4360785u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428a7d;
L428a5a:steps+=3;
r2=(348u+r6);
r6=(16u+r4);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4360809u,4360804u);r4=p;pc=t;goto out;}
L428a69:steps+=6;
{u32 x=LD(u32,4,r4,4360809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4360810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4360811u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4360814u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4360815u);r4+=16;goto out;}
L428a72:steps+=2;
r1=r6;
{u32 t=4371472u,p=r4-4;ST(u32,4,p,4360825u,4360820u);r4=p;pc=t;goto out;}
L428a79:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4360818u;goto out_flags;}goto L428a72;}
L428a7d:steps+=6;
{u32 x=LD(u32,4,r4,4360829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4360830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4360831u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4360834u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4360835u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f428a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360848u:goto L428a90;
case 4360870u:goto L428aa6;
default:goto out_flags;}
L428a90:steps+=7;
r0=LD(u32,4,(8u+r4),4360848u);
r1=LD(u32,4,(4u+r4),4360852u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4360856u);r4=p;}
r3=LD(u32,4,(7893224u),4360857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4360863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4360864u);r4=p;}
{u32 t=4463296u,p=r4-4;ST(u32,4,p,4360870u,4360865u);r4=p;pc=t;goto out;}
L428aa6:steps+=2;
{u32 x=LD(u32,4,r4,4360870u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4360871u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f428ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360880u:goto L428ab0;
case 4360916u:goto L428ad4;
case 4360924u:goto L428adc;
case 4360936u:goto L428ae8;
case 4360965u:goto L428b05;
case 4360977u:goto L428b11;
case 4360982u:goto L428b16;
case 4360999u:goto L428b27;
case 4361015u:goto L428b37;
case 4361028u:goto L428b44;
case 4361034u:goto L428b4a;
case 4361065u:goto L428b69;
case 4361075u:goto L428b73;
case 4361091u:goto L428b83;
case 4361103u:goto L428b8f;
case 4361118u:goto L428b9e;
case 4361123u:goto L428ba3;
case 4361152u:goto L428bc0;
case 4361188u:goto L428be4;
case 4361197u:goto L428bed;
case 4361209u:goto L428bf9;
case 4361213u:goto L428bfd;
case 4361223u:goto L428c07;
case 4361233u:goto L428c11;
case 4361252u:goto L428c24;
case 4361258u:goto L428c2a;
case 4361265u:goto L428c31;
case 4361269u:goto L428c35;
case 4361279u:goto L428c3f;
case 4361289u:goto L428c49;
case 4361303u:goto L428c57;
case 4361316u:goto L428c64;
case 4361326u:goto L428c6e;
case 4361345u:goto L428c81;
case 4361356u:goto L428c8c;
case 4361361u:goto L428c91;
case 4361395u:goto L428cb3;
case 4361402u:goto L428cba;
case 4361407u:goto L428cbf;
case 4361412u:goto L428cc4;
case 4361428u:goto L428cd4;
case 4361448u:goto L428ce8;
case 4361458u:goto L428cf2;
case 4361463u:goto L428cf7;
case 4361472u:goto L428d00;
case 4361484u:goto L428d0c;
case 4361497u:goto L428d19;
case 4361503u:goto L428d1f;
case 4361528u:goto L428d38;
case 4361534u:goto L428d3e;
case 4361546u:goto L428d4a;
case 4361558u:goto L428d56;
case 4361575u:goto L428d67;
case 4361590u:goto L428d76;
case 4361610u:goto L428d8a;
case 4361620u:goto L428d94;
case 4361628u:goto L428d9c;
case 4361635u:goto L428da3;
case 4361645u:goto L428dad;
case 4361659u:goto L428dbb;
case 4361665u:goto L428dc1;
case 4361673u:goto L428dc9;
case 4361695u:goto L428ddf;
case 4361703u:goto L428de7;
case 4361725u:goto L428dfd;
case 4361738u:goto L428e0a;
case 4361742u:goto L428e0e;
case 4361749u:goto L428e15;
case 4361765u:goto L428e25;
case 4361781u:goto L428e35;
case 4361797u:goto L428e45;
case 4361813u:goto L428e55;
case 4361829u:goto L428e65;
case 4361845u:goto L428e75;
case 4361861u:goto L428e85;
case 4361889u:goto L428ea1;
case 4361896u:goto L428ea8;
case 4361901u:goto L428ead;
case 4361910u:goto L428eb6;
case 4361924u:goto L428ec4;
case 4361932u:goto L428ecc;
case 4361937u:goto L428ed1;
case 4361943u:goto L428ed7;
case 4361948u:goto L428edc;
case 4361954u:goto L428ee2;
case 4361961u:goto L428ee9;
case 4361965u:goto L428eed;
case 4361971u:goto L428ef3;
case 4361978u:goto L428efa;
case 4361983u:goto L428eff;
case 4361997u:goto L428f0d;
case 4362001u:goto L428f11;
case 4362008u:goto L428f18;
case 4362018u:goto L428f22;
case 4362030u:goto L428f2e;
case 4362044u:goto L428f3c;
case 4362058u:goto L428f4a;
case 4362068u:goto L428f54;
case 4362078u:goto L428f5e;
case 4362087u:goto L428f67;
case 4362096u:goto L428f70;
case 4362120u:goto L428f88;
case 4362136u:goto L428f98;
case 4362140u:goto L428f9c;
case 4362150u:goto L428fa6;
case 4362161u:goto L428fb1;
case 4362171u:goto L428fbb;
case 4362190u:goto L428fce;
default:goto out_flags;}
L428ab0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4360880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4360892u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4360893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4360894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4360895u);r4=p;}
r5=r1;
r1=LD(u32,4,(7893224u),4360898u);
r0=LD(u32,4,(0u+r1),4360904u);
r2=LD(u32,4,(292u+r0),4360906u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4360912u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4360916u,4360914u);r4=p;pc=t;goto out;}
L428ad4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428fce;
L428adc:steps+=2;
{u32 x=LD(u32,4,(472u+r5),4360924u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428fce;
L428ae8:steps+=6;
{u32 x=LD(u32,4,(520u+r5),4360936u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(520u+r5),z,4360936u);}
r1=LD(u32,4,(140u+r5),4360943u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(468u+r5),4360951u);
r6=(136u+r5);
if(zf)goto L428b11;
L428b05:steps+=5;
r0=LD(u32,4,(8u+r6),4360965u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428b16;
L428b11:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4360982u,4360977u);r4=p;pc=t;goto out;}
L428b16:steps+=5;
r0=LD(u32,4,(4u+r6),4360982u);
r3=LD(u32,4,(0u+r0+(r7<<2)),4360985u);
r0=LD(u32,4,(472u+r5),4360988u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428b9e;
L428b27:steps+=4;
r0=LD(u32,4,(476u+r5),4360999u);
r2=LD(u32,4,(164u+r5),4361005u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L428b4a;
L428b37:steps+=4;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(476u+r5),r0,4361020u);
if(((sf^of)|zf))goto L428b4a;
L428b44:steps+=1;
ST(u32,4,(476u+r5),r2,4361028u);
L428b4a:steps+=7;
{u32 x=LD(u32,4,(512u+r5),4361034u),y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(512u+r5),z,4361034u);}
r6=LD(u32,4,(512u+r5),4361041u);
r0=LD(u32,4,(480u+r5),4361047u);
r1=LD(u32,4,(488u+r5),4361053u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L428b73;
L428b69:steps+=3;
r6=r1;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(512u+r5),r6,4361069u);
L428b73:steps+=4;
r6=LD(u32,4,(512u+r5),4361075u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428f54;
L428b83:steps+=2;
{u32 x=LD(u32,4,(476u+r5),4361091u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428f54;
L428b8f:steps+=2;
ST(u32,4,(472u+r5),2u,4361103u);
goto L428f54;
L428b9e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428be4;
L428ba3:steps+=6;
{u32 x=LD(u32,4,(508u+r5),4361123u),y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(508u+r5),z,4361123u);}
r1=LD(u32,4,(508u+r5),4361130u);
r0=LD(u32,4,(504u+r5),4361136u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L428f54;
L428bc0:steps+=7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(508u+r5),r0,4361157u);
ST(u32,4,(472u+r5),3u,4361163u);
ST(u32,4,(476u+r5),255u,4361173u);
goto L428f54;
L428be4:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428cbf;
L428bed:steps+=5;
r1=LD(u32,4,(4u+r3),4361197u);
r2=LD(u32,4,(0u+r1),4361200u);
r0=LD(u32,4,(4u+r2),4361202u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4361205u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4361209u,4361207u);r4=p;pc=t;goto out;}
L428bf9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428c07;
L428bfd:steps+=4;
r2=LD(u32,4,(0u+r5),4361213u);
r0=LD(u32,4,(68u+r2),4361216u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4361223u,4361221u);r4=p;pc=t;goto out;}
L428c07:steps+=3;
r0=LD(u32,4,(476u+r5),4361223u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L428c24;
L428c11:steps+=6;
r2=LD(u32,4,(0u+r5),4361233u);
{u32 x=r0,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(476u+r5),r0,4361239u);
r0=LD(u32,4,(68u+r2),4361245u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4361252u,4361250u);r4=p;pc=t;goto out;}
L428c24:steps+=2;
{u32 x=LD(u8,1,(97u+r3),4361252u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428c3f;
L428c2a:steps+=2;
r1=r3;
{u32 t=4362208u,p=r4-4;ST(u32,4,p,4361265u,4361260u);r4=p;pc=t;goto out;}
L428c31:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428c3f;
L428c35:steps+=4;
r2=LD(u32,4,(0u+r5),4361269u);
r0=LD(u32,4,(68u+r2),4361272u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4361279u,4361277u);r4=p;pc=t;goto out;}
L428c3f:steps+=2;
{u32 x=LD(u8,1,(96u+r3),4361279u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f5e;
L428c49:steps+=3;
r1=LD(u32,4,(516u+r5),4361289u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L428f5e;
L428c57:steps+=2;
{u32 x=LD(u32,4,(476u+r5),4361303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L428f5e;
L428c64:steps+=2;
{u32 x=LD(u8,1,(97u+r3),4361316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f5e;
L428c6e:steps+=6;
r6=LD(u32,4,(520u+r5),4361326u);
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4361335u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4361335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428f5e;
L428c81:steps+=6;
r0=r6;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4361350u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4361350u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428cb3;
L428c8c:steps+=1;
{u32 t=6898443u,p=r4-4;ST(u32,4,p,4361361u,4361356u);r4=p;pc=t;goto out;}
L428c91:steps+=9;
r2=(u32)((i32)r0>>31);
r1=10u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4361367u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4361367u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4361369u);r4=p;}
{u32 x=r2,y=(LD(u32,4,(7787536u),4361371u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4361377u);r4=p;}
r2=LD(u32,4,(7893224u),4361378u);
r7=LD(u32,4,(2028u+r2),4361384u);
{u32 t=4920192u,p=r4-4;ST(u32,4,p,4361395u,4361390u);r4=p;pc=t;goto out;}
L428cb3:steps+=2;
r1=r5;
{u32 t=4371472u,p=r4-4;ST(u32,4,p,4361402u,4361397u);r4=p;pc=t;goto out;}
L428cba:steps+=1;
goto L428f5e;
L428cbf:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428cf7;
L428cc4:steps+=3;
{u32 x=LD(u32,4,(508u+r5),4361412u),y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(508u+r5),z,4361412u);}
{u32 x=LD(u32,4,(508u+r5),4361419u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L428ce8;
L428cd4:steps+=2;
ST(u32,4,(508u+r5),0u,4361428u);
ST(u32,4,(472u+r5),5u,4361438u);
L428ce8:steps+=4;
r0=LD(u32,4,(0u+r5),4361448u);
r2=LD(u32,4,(68u+r0),4361451u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4361458u,4361456u);r4=p;pc=t;goto out;}
L428cf2:steps+=1;
goto L428f5e;
L428cf7:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428ead;
L428d00:steps+=4;
r0=LD(u32,4,(476u+r5),4361472u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L428d1f;
L428d0c:steps+=4;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(476u+r5),r0,4361489u);
if(!((sf^of)|zf))goto L428d1f;
L428d19:steps+=1;
ST(u32,4,(476u+r5),r3,4361497u);
L428d1f:steps+=6;
{u32 x=LD(u32,4,(512u+r5),4361503u),y=(4294967276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(512u+r5),z,4361503u);}
r0=LD(u32,4,(512u+r5),4361510u);
r1=LD(u32,4,(480u+r5),4361516u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L428d3e;
L428d38:steps+=1;
ST(u32,4,(512u+r5),r3,4361528u);
L428d3e:steps+=2;
{u32 x=LD(u32,4,(512u+r5),4361534u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428f54;
L428d4a:steps+=2;
{u32 x=LD(u32,4,(476u+r5),4361546u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428f54;
L428d56:steps+=6;
r2=LD(u32,4,(0u+r5),4361558u);
r0=LD(u32,4,(124u+r2),4361561u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4361564u);r4=p;}
r1=r5;
ST(u32,4,(472u+r5),r3,4361567u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4361575u,4361573u);r4=p;pc=t;goto out;}
L428d67:steps+=5;
r2=LD(u32,4,(0u+r5),4361575u);
r0=LD(u32,4,(148u+r2),4361578u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4361584u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4361590u,4361588u);r4=p;pc=t;goto out;}
L428d76:steps+=6;
r6=LD(u32,4,(7893224u),4361590u);
r1=LD(u32,4,(800u+r6),4361596u);
r2=LD(u32,4,(0u+r1),4361602u);
r0=LD(u32,4,(48u+r2),4361604u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4361607u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4361610u,4361608u);r4=p;pc=t;goto out;}
L428d8a:steps+=3;
r1=LD(u32,4,(2436u+r6),4361610u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428da3;
L428d94:steps+=2;
{u32 x=LD(u8,1,(533u+r5),4361620u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428da3;
L428d9c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4361628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4361629u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4361635u,4361630u);r4=p;pc=t;goto out;}
L428da3:steps+=3;
r0=LD(u32,4,(232u+r5),4361635u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428dc1;
L428dad:steps+=5;
r1=LD(u32,4,(800u+r6),4361645u);
r2=LD(u32,4,(0u+r1),4361651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4361653u);r4=p;}
r0=LD(u32,4,(32u+r2),4361654u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4361659u,4361657u);r4=p;pc=t;goto out;}
L428dbb:steps+=1;
ST(u32,4,(232u+r5),r3,4361659u);
L428dc1:steps+=2;
{u32 x=LD(u32,4,(424u+r5),4361665u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428ddf;
L428dc9:steps+=8;
r1=LD(u32,4,(7893164u),4361673u);
r2=LD(u32,4,(0u+r1),4361679u);
r2=LD(u32,4,(32u+r2),4361681u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4361684u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4361685u);r4=p;}
r0=(404u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4361692u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4361695u,4361693u);r4=p;pc=t;goto out;}
L428ddf:steps+=2;
{u32 x=LD(u32,4,(460u+r5),4361695u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428dfd;
L428de7:steps+=8;
r1=LD(u32,4,(7893164u),4361703u);
r0=LD(u32,4,(0u+r1),4361709u);
r0=LD(u32,4,(32u+r0),4361711u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4361714u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4361715u);r4=p;}
r2=(440u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4361722u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4361725u,4361723u);r4=p;pc=t;goto out;}
L428dfd:steps+=3;
r7=(432u+r5);
r0=r7;
{u32 t=4372768u,p=r4-4;ST(u32,4,p,4361738u,4361733u);r4=p;pc=t;goto out;}
L428e0a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428e15;
L428e0e:steps+=3;
r1=LD(u32,4,(0u+r7),4361742u);
r2=LD(u32,4,(4u+r7),4361744u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4361749u,4361747u);r4=p;pc=t;goto out;}
L428e15:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4361749u);r4=p;}
r1=(264u+r5);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4361765u,4361760u);r4=p;pc=t;goto out;}
L428e25:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4361765u);r4=p;}
r1=(236u+r5);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4361781u,4361776u);r4=p;pc=t;goto out;}
L428e35:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4361781u);r4=p;}
r1=(292u+r5);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4361797u,4361792u);r4=p;pc=t;goto out;}
L428e45:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4361797u);r4=p;}
r1=(320u+r5);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4361813u,4361808u);r4=p;pc=t;goto out;}
L428e55:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4361813u);r4=p;}
r1=(376u+r5);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4361829u,4361824u);r4=p;pc=t;goto out;}
L428e65:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4361829u);r4=p;}
r1=(404u+r5);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4361845u,4361840u);r4=p;pc=t;goto out;}
L428e75:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4361845u);r4=p;}
r1=(440u+r5);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4361861u,4361856u);r4=p;pc=t;goto out;}
L428e85:steps+=7;
ST(u32,4,(4u+r7),r3,4361861u);
ST(u32,4,(0u+r7),r3,4361864u);
r0=LD(u32,4,(528u+r5),4361866u);
ST(u32,4,(76u+r5),r0,4361872u);
r6=LD(u32,4,(2436u+r6),4361875u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f54;
L428ea1:steps+=2;
r1=r6;
{u32 t=4300144u,p=r4-4;ST(u32,4,p,4361896u,4361891u);r4=p;pc=t;goto out;}
L428ea8:steps+=1;
goto L428f54;
L428ead:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428f5e;
L428eb6:steps+=3;
r7=LD(u32,4,(468u+r5),4361910u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4361924u,4361919u);r4=p;pc=t;goto out;}
L428ec4:steps+=3;
r1=LD(u32,4,(0u+r0),4361924u);
{u32 x=LD(u8,1,(97u+r1),4361926u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428ed7;
L428ecc:steps+=1;
{u32 t=4362208u,p=r4-4;ST(u32,4,p,4361937u,4361932u);r4=p;pc=t;goto out;}
L428ed1:steps+=2;
ST(u8,1,(23u+r4),((r0>>0)&255u),4361937u);
goto L428edc;
L428ed7:steps+=1;
ST(u8,1,(23u+r4),1u,4361943u);
L428edc:steps+=2;
{u32 x=LD(u8,1,(97u+r3),4361948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428ef3;
L428ee2:steps+=2;
r1=r3;
{u32 t=4362208u,p=r4-4;ST(u32,4,p,4361961u,4361956u);r4=p;pc=t;goto out;}
L428ee9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428ef3;
L428eed:steps+=2;
ST(u8,1,(23u+r4),((r0>>0)&255u),4361965u);
goto L428eff;
L428ef3:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4361971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428eff;
L428efa:steps+=1;
ST(u8,1,(23u+r4),1u,4361978u);
L428eff:steps+=3;
r0=(40u+r3);
r1=(216u+r5);
{u32 t=4848672u,p=r4-4;ST(u32,4,p,4361997u,4361992u);r4=p;pc=t;goto out;}
L428f0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f22;
L428f11:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4362001u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f22;
L428f18:steps+=1;
ST(u32,4,(472u+r5),3u,4362008u);
L428f22:steps+=5;
r1=LD(u32,4,(4u+r3),4362018u);
r2=LD(u32,4,(0u+r1),4362021u);
r0=LD(u32,4,(4u+r2),4362023u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4362026u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4362030u,4362028u);r4=p;pc=t;goto out;}
L428f2e:steps+=3;
r7=LD(u32,4,(468u+r5),4362030u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4362044u,4362039u);r4=p;pc=t;goto out;}
L428f3c:steps+=6;
r1=LD(u32,4,(0u+r0),4362044u);
r1=LD(u32,4,(4u+r1),4362046u);
r2=LD(u32,4,(0u+r1),4362049u);
r0=LD(u32,4,(4u+r2),4362051u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4362054u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4362058u,4362056u);r4=p;pc=t;goto out;}
L428f4a:steps+=1;
ST(u32,4,(476u+r5),0u,4362058u);
L428f54:steps+=4;
r2=LD(u32,4,(0u+r5),4362068u);
r0=LD(u32,4,(68u+r2),4362071u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4362078u,4362076u);r4=p;pc=t;goto out;}
L428f5e:steps+=2;
{u32 x=LD(u32,4,(472u+r5),4362078u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428fb1;
L428f67:steps+=2;
{u32 x=LD(u32,4,(256u+r5),4362087u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428fb1;
L428f70:steps+=8;
r1=LD(u32,4,(7893164u),4362096u);
r2=LD(u32,4,(0u+r1),4362102u);
r2=LD(u32,4,(32u+r2),4362104u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4362107u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4362109u);r4=p;}
r0=(236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362117u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4362120u,4362118u);r4=p;pc=t;goto out;}
L428f88:steps+=3;
r1=LD(u32,4,(7893164u),4362120u);
r0=1u;
{u32 t=6588336u,p=r4-4;ST(u32,4,p,4362136u,4362131u);r4=p;pc=t;goto out;}
L428f98:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428fa6;
L428f9c:steps+=4;
r0=LD(u32,4,(0u+r5),4362140u);
r2=LD(u32,4,(68u+r0),4362143u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4362150u,4362148u);r4=p;pc=t;goto out;}
L428fa6:steps+=2;
r6=LD(u32,4,(7893164u),4362150u);
{u32 t=6588416u,p=r4-4;ST(u32,4,p,4362161u,4362156u);r4=p;pc=t;goto out;}
L428fb1:steps+=3;
r1=LD(u32,4,(7893156u),4362161u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428fce;
L428fbb:steps+=7;
r0=LD(u32,4,(0u+r1),4362171u);
r0=LD(u32,4,(32u+r0),4362173u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4362176u);r4=p;}
{u32 x=7314372u,p=r4-4;ST(u32,4,p,x,4362178u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4362187u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4362190u,4362188u);r4=p;pc=t;goto out;}
L428fce:steps+=7;
{u32 x=LD(u32,4,r4,4362190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4362191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4362192u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4362193u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4362196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4362197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f428fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4362208u:goto L428fe0;
case 4362235u:goto L428ffb;
case 4362275u:goto L429023;
case 4362285u:goto L42902d;
case 4362297u:goto L429039;
case 4362335u:goto L42905f;
case 4362337u:goto L429061;
default:goto out_flags;}
L428fe0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362208u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4362209u;if(X->exec(X->cpu,7,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362209u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1),4362212u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4362215u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362218u;if(X->exec(X->cpu,3,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362221u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362221u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362224u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362226u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362228u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362228u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42902d;
L428ffb:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362235u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362237u;if(X->exec(X->cpu,3,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362240u;if(X->exec(X->cpu,8,70239902587968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362246u;if(X->exec(X->cpu,5,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362246u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1),4362249u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4362252u;if(X->exec(X->cpu,7,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362255u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362258u;if(X->exec(X->cpu,3,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362261u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362264u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362266u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362268u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362268u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L42905f;
L429023:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4362277u;if(X->exec(X->cpu,5,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362277u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(97u+r1),((r0>>0)&255u),4362280u);
{u32 x=LD(u32,4,r4,4362283u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4362284u);r4+=4;goto out;}
L42902d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362285u;if(X->exec(X->cpu,3,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362288u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362290u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429061;
L429039:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362297u;if(X->exec(X->cpu,3,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362300u;if(X->exec(X->cpu,22,70239902587968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362306u;if(X->exec(X->cpu,5,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362306u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1),4362309u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4362312u;if(X->exec(X->cpu,7,66322884984920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362315u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362318u;if(X->exec(X->cpu,3,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362321u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362324u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362326u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362326u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362328u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362328u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4362275u;goto out_flags;}goto L429023;}
L42905f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4362335u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4362335u;}LOAD_REGS;LOAD_FLAGS;
L429061:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4362339u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4362340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f429070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4362352u:goto L429070;
case 4362432u:goto L4290c0;
case 4362447u:goto L4290cf;
case 4362452u:goto L4290d4;
case 4362478u:goto L4290ee;
case 4362487u:goto L4290f7;
case 4362496u:goto L429100;
case 4362510u:goto L42910e;
case 4362537u:goto L429129;
case 4362552u:goto L429138;
case 4362562u:goto L429142;
case 4362565u:goto L429145;
case 4362605u:goto L42916d;
case 4362611u:goto L429173;
case 4362626u:goto L429182;
case 4362635u:goto L42918b;
case 4362644u:goto L429194;
case 4362653u:goto L42919d;
case 4362662u:goto L4291a6;
case 4362691u:goto L4291c3;
case 4362721u:goto L4291e1;
case 4362734u:goto L4291ee;
case 4362769u:goto L429211;
case 4362782u:goto L42921e;
case 4362814u:goto L42923e;
case 4362828u:goto L42924c;
case 4362864u:goto L429270;
case 4362879u:goto L42927f;
case 4362888u:goto L429288;
case 4362898u:goto L429292;
case 4362911u:goto L42929f;
case 4362921u:goto L4292a9;
case 4362938u:goto L4292ba;
case 4362942u:goto L4292be;
case 4362953u:goto L4292c9;
case 4362961u:goto L4292d1;
case 4362968u:goto L4292d8;
case 4362982u:goto L4292e6;
case 4362990u:goto L4292ee;
case 4363029u:goto L429315;
case 4363051u:goto L42932b;
case 4363061u:goto L429335;
case 4363109u:goto L429365;
case 4363131u:goto L42937b;
case 4363143u:goto L429387;
case 4363162u:goto L42939a;
case 4363184u:goto L4293b0;
case 4363193u:goto L4293b9;
case 4363210u:goto L4293ca;
case 4363230u:goto L4293de;
case 4363240u:goto L4293e8;
case 4363253u:goto L4293f5;
case 4363267u:goto L429403;
case 4363303u:goto L429427;
case 4363337u:goto L429449;
case 4363341u:goto L42944d;
case 4363354u:goto L42945a;
case 4363358u:goto L42945e;
case 4363372u:goto L42946c;
case 4363434u:goto L4294aa;
case 4363441u:goto L4294b1;
case 4363467u:goto L4294cb;
case 4363494u:goto L4294e6;
case 4363503u:goto L4294ef;
case 4363532u:goto L42950c;
case 4363562u:goto L42952a;
case 4363575u:goto L429537;
case 4363610u:goto L42955a;
case 4363623u:goto L429567;
case 4363655u:goto L429587;
case 4363668u:goto L429594;
case 4363704u:goto L4295b8;
case 4363724u:goto L4295cc;
case 4363745u:goto L4295e1;
case 4363764u:goto L4295f4;
case 4363771u:goto L4295fb;
case 4363784u:goto L429608;
case 4363814u:goto L429626;
case 4363827u:goto L429633;
case 4363872u:goto L429660;
case 4363885u:goto L42966d;
case 4363936u:goto L4296a0;
case 4363952u:goto L4296b0;
case 4363965u:goto L4296bd;
case 4363982u:goto L4296ce;
case 4363989u:goto L4296d5;
case 4364041u:goto L429709;
case 4364045u:goto L42970d;
case 4364058u:goto L42971a;
case 4364065u:goto L429721;
case 4364121u:goto L429759;
case 4364131u:goto L429763;
case 4364144u:goto L429770;
case 4364195u:goto L4297a3;
case 4364202u:goto L4297aa;
case 4364232u:goto L4297c8;
case 4364256u:goto L4297e0;
case 4364291u:goto L429803;
case 4364298u:goto L42980a;
case 4364328u:goto L429828;
case 4364360u:goto L429848;
case 4364385u:goto L429861;
case 4364412u:goto L42987c;
case 4364413u:goto L42987d;
case 4364420u:goto L429884;
case 4364433u:goto L429891;
case 4364446u:goto L42989e;
case 4364455u:goto L4298a7;
case 4364469u:goto L4298b5;
case 4364500u:goto L4298d4;
case 4364515u:goto L4298e3;
case 4364525u:goto L4298ed;
case 4364528u:goto L4298f0;
case 4364573u:goto L42991d;
case 4364579u:goto L429923;
case 4364605u:goto L42993d;
default:goto out_flags;}
L429070:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4362352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4362358u);r4=p;}
{u32 x=7158952u,p=r4-4;ST(u32,4,p,x,4362360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4362365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362371u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4362375u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,4362382u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4362386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4362388u);r4=p;}
r0=LD(u32,4,(7721152u),4362389u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362396u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,4362401u);
r7=LD(u32,4,(8u+r5),4362407u);
r3=r1;
r1=LD(u32,4,(140u+r3),4362412u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(468u+r3),4362420u);
ST(u32,4,(24u+r4),r7,4362426u);
if(zf)goto L4290cf;
L4290c0:steps+=5;
r0=LD(u32,4,(144u+r3),4362432u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4290d4;
L4290cf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4362452u,4362447u);r4=p;pc=t;goto out;}
L4290d4:steps+=5;
{u32 x=LD(u32,4,(472u+r3),4362452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(140u+r3),4362459u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4362465u);
ST(u32,4,(44u+r4),r1,4362468u);
if(zf)goto L429173;
L4290ee:steps+=2;
{u32 x=LD(u32,4,(284u+r3),4362478u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L429173;
L4290f7:steps+=2;
{u32 x=LD(u8,1,(532u+r3),4362487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429173;
L429100:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4362496u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4362510u,4362505u);r4=p;pc=t;goto out;}
L42910e:steps+=9;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4362513u);r4=p;}
r2=(56u+r4);
ST(u32,4,(128u+r4),r6,4362518u);
r0=LD(u32,4,(7893164u),4362525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4362530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362531u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4362537u,4362532u);r4=p;pc=t;goto out;}
L429129:steps+=3;
ST(u32,4,(120u+r4),4294967295u,4362537u);
{u32 x=LD(u32,4,(72u+r4),4362545u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429145;
L429138:steps+=3;
r1=LD(u32,4,(52u+r4),4362552u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362556u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4362562u,4362557u);r4=p;pc=t;goto out;}
L429142:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L429145:steps+=11;
r1=LD(u32,4,(7893164u),4362565u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362571u);r4=p;}
ST(u32,4,(76u+r4),15u,4362572u);
ST(u32,4,(72u+r4),r6,4362580u);
ST(u8,1,(56u+r4),0u,4362584u);
r2=LD(u32,4,(0u+r1),4362589u);
r2=LD(u32,4,(32u+r2),4362591u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4362594u);r4=p;}
r0=(264u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362602u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4362605u,4362603u);r4=p;pc=t;goto out;}
L42916d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4362605u);r4=p;}
{u32 t=6567664u,p=r4-4;ST(u32,4,p,4362611u,4362606u);r4=p;pc=t;goto out;}
L429173:steps+=3;
r0=LD(u32,4,(472u+r3),4362611u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4297e0;
L429182:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4297e0;
L42918b:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4295fb;
L429194:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4295fb;
L42919d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4294e6;
L4291a6:steps+=7;
r6=LD(u32,4,(504u+r3),4362662u);
{u32 x=r6,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967256u+r6);
ST(u32,4,(20u+r4),r0,4362674u);
r0=(152u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4362691u,4362686u);r4=p;pc=t;goto out;}
L4291c3:steps+=9;
r0=LD(u32,4,(7893224u),4362691u);
r1=LD(u32,4,(196u+r0),4362696u);
r2=LD(u32,4,(192u+r0),4362702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362708u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4362709u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4362710u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4362712u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4362721u,4362716u);r4=p;pc=t;goto out;}
L4291e1:steps+=3;
r0=(184u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4362734u,4362729u);r4=p;pc=t;goto out;}
L4291ee:steps+=10;
r0=LD(u32,4,(504u+r3),4362734u);
r1=LD(u32,4,(500u+r3),4362740u);
r2=LD(u32,4,(496u+r3),4362746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362752u);r4=p;}
r0=LD(u32,4,(492u+r3),4362753u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362759u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4362760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362761u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4362769u,4362764u);r4=p;pc=t;goto out;}
L429211:steps+=3;
r0=(200u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4362782u,4362777u);r4=p;pc=t;goto out;}
L42921e:steps+=10;
r1=LD(u32,4,(500u+r3),4362782u);
r2=LD(u32,4,(496u+r3),4362788u);
r0=LD(u32,4,(492u+r3),4362794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362801u);r4=p;}
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4362805u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362806u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4362814u,4362809u);r4=p;pc=t;goto out;}
L42923e:steps+=4;
r6=LD(u32,4,(44u+r4),4362814u);
r0=(40u+r6);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4362828u,4362823u);r4=p;pc=t;goto out;}
L42924c:steps+=11;
r1=LD(u32,4,(20u+r4),4362828u);
r2=LD(u32,4,(500u+r3),4362832u);
r0=LD(u32,4,(496u+r3),4362838u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362844u);r4=p;}
r1=LD(u32,4,(492u+r3),4362845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4362851u);r4=p;}
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362856u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4362864u,4362859u);r4=p;pc=t;goto out;}
L429270:steps+=7;
r1=LD(u32,4,(4u+r6),4362864u);
r2=LD(u32,4,(0u+r1),4362867u);
r0=LD(u32,4,(60u+r2),4362869u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4362872u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4362874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4362876u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4362879u,4362877u);r4=p;pc=t;goto out;}
L42927f:steps+=3;
r1=LD(u32,4,(0u+r6),4362879u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4362888u,4362883u);r4=p;pc=t;goto out;}
L429288:steps+=3;
r0=(24u+r6);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4362898u,4362893u);r4=p;pc=t;goto out;}
L429292:steps+=2;
{u32 x=LD(u32,4,(476u+r3),4362898u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L42945e;
L42929f:steps+=2;
{u32 x=LD(u8,1,(97u+r6),4362911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42945e;
L4292a9:steps+=5;
r7=(8u+r6);
r6=LD(u32,4,(92u+r6),4362924u);
r0=r7;
ST(u32,4,(20u+r4),r7,4362929u);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4362938u,4362933u);r4=p;pc=t;goto out;}
L4292ba:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4292d1;
L4292be:steps+=3;
r7=r6;
r6=LD(u32,4,(20u+r4),4362944u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4362953u,4362948u);r4=p;pc=t;goto out;}
L4292c9:steps+=3;
r6=LD(u32,4,(0u+r0),4362953u);
ST(u32,4,(20u+r4),r6,4362955u);
goto L4292ee;
L4292d1:steps+=2;
r0=r7;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4362968u,4362963u);r4=p;pc=t;goto out;}
L4292d8:steps+=4;
r6=LD(u32,4,(20u+r4),4362968u);
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4362982u,4362977u);r4=p;pc=t;goto out;}
L4292e6:steps+=3;
r1=LD(u32,4,(0u+r0),4362982u);
ST(u32,4,(20u+r4),r1,4362984u);
r6=r1;
L4292ee:steps+=12;
r7=LD(u32,4,(44u+r4),4362990u);
r2=LD(u32,4,(72u+r7),4362994u);
r1=LD(u32,4,(80u+r7),4362997u);
r0=LD(u32,4,(84u+r7),4363000u);
ST(u32,4,(28u+r4),r2,4363003u);
r2=LD(u32,4,(32u+r6),4363007u);
ST(u32,4,(32u+r4),r2,4363010u);
r2=LD(u32,4,(36u+r6),4363014u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,4363019u);
ST(u32,4,(40u+r4),r0,4363023u);
if(!(sf^of))goto L42932b;
L429315:steps+=9;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(28u+r4),4363038u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4363038u);}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<1));
ST(u32,4,(36u+r4),r0,4363047u);
L42932b:steps+=2;
{u32 x=LD(u8,1,(96u+r7),4363051u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4293b9;
L429335:steps+=10;
ST(u32,4,(100u+r4),15u,4363061u);
ST(u32,4,(96u+r4),0u,4363069u);
ST(u8,1,(80u+r4),0u,4363077u);
r2=LD(u32,4,(20u+r4),4363082u);
ST(u32,4,(120u+r4),1u,4363086u);
r1=LD(u32,4,(28u+r6),4363094u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363097u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4363109u,4363104u);r4=p;pc=t;goto out;}
L429365:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363109u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363113u);r4=p;}
r1=(88u+r4);
ST(u8,1,(132u+r4),2u,4363118u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4363131u,4363126u);r4=p;pc=t;goto out;}
L42937b:steps+=3;
r1=r6;
ST(u8,1,(120u+r4),1u,4363133u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4363143u,4363138u);r4=p;pc=t;goto out;}
L429387:steps+=9;
r7=LD(u32,4,(0u+r7),4363143u);
r2=LD(u32,4,(0u+r7),4363145u);
r0=LD(u32,4,(4u+r2),4363147u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363150u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363152u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363154u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363156u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4363162u,4363160u);r4=p;pc=t;goto out;}
L42939a:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363162u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363167u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363172u);r4=p;}
r2=LD(u32,4,(52u+r4),4363173u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4363184u,4363179u);r4=p;pc=t;goto out;}
L4293b0:steps+=2;
r1=(76u+r4);
goto L42944d;
L4293b9:steps+=8;
r1=LD(u32,4,(0u+r7),4363193u);
r0=LD(u32,4,(0u+r1),4363195u);
r2=LD(u32,4,(4u+r0),4363197u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363200u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363204u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363206u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4363210u,4363208u);r4=p;pc=t;goto out;}
L4293ca:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363211u);r4=p;}
r6=LD(u32,4,(48u+r4),4363212u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363220u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4363230u,4363225u);r4=p;pc=t;goto out;}
L4293de:steps+=3;
r0=(56u+r7);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363240u,4363235u);r4=p;pc=t;goto out;}
L4293e8:steps+=3;
r1=LD(u32,4,(7785596u),4363240u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4363253u,4363248u);r4=p;pc=t;goto out;}
L4293f5:steps+=3;
{u32 x=7314404u,p=r4-4;ST(u32,4,p,x,4363253u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4363267u,4363262u);r4=p;pc=t;goto out;}
L429403:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363267u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363269u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363271u);r4=p;}
ST(u32,4,(132u+r4),3u,4363273u);
r1=LD(u32,4,(64u+r6),4363284u);
r2=LD(u32,4,(48u+r4),4363287u);
r0=LD(u32,4,(0u+r1),4363291u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4363293u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363295u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363297u);r4=p;}
r2=LD(u32,4,(4u+r0),4363298u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4363303u,4363301u);r4=p;pc=t;goto out;}
L429427:steps+=10;
r1=LD(u32,4,(504u+r3),4363303u);
{u32 x=r1,y=(LD(u32,4,(496u+r3),4363309u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(4294967234u+r0+(r1<<0));
r0=LD(u32,4,(52u+r4),4363319u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363324u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363329u);r4=p;}
r1=r6;
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4363337u,4363332u);r4=p;pc=t;goto out;}
L429449:steps+=1;
r1=(48u+r4);
L42944d:steps+=2;
ST(u32,4,(120u+r4),4294967295u,4363341u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4363354u,4363349u);r4=p;pc=t;goto out;}
L42945a:steps+=1;
r7=LD(u32,4,(24u+r4),4363354u);
L42945e:steps+=3;
r1=LD(u32,4,(476u+r3),4363358u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L429884;
L42946c:steps+=17;
r0=LD(u32,4,(504u+r3),4363372u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(508u+r3),4363381u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(496u+r3),4363389u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363395u);r4=p;}
r1=LD(u32,4,(168u+r3),4363396u);
r6=r0;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(176u+r3),4363408u);
ST(u32,4,(24u+r4),r0,4363414u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363418u);r4=p;}
r2=LD(u32,4,(172u+r3),4363419u);
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4363434u,4363429u);r4=p;pc=t;goto out;}
L4294aa:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363441u,4363436u);r4=p;pc=t;goto out;}
L4294b1:steps+=9;
r0=LD(u32,4,(480u+r3),4363441u);
r1=LD(u32,4,(512u+r3),4363447u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363453u);r4=p;}
r2=(0u+r0+(r1<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363459u);r4=p;}
r1=r7;
{u32 t=5142256u,p=r4-4;ST(u32,4,p,4363467u,4363462u);r4=p;pc=t;goto out;}
L4294cb:steps+=8;
r0=LD(u32,4,(20u+r4),4363467u);
r1=LD(u32,4,(480u+r3),4363471u);
r2=LD(u32,4,(512u+r3),4363477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363483u);r4=p;}
r2=(0u+r1+(r2<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363488u);r4=p;}
goto L42987c;
L4294e6:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429884;
L4294ef:steps+=7;
r6=LD(u32,4,(504u+r3),4363503u);
{u32 x=r6,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967256u+r6);
ST(u32,4,(20u+r4),r0,4363515u);
r0=(152u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363532u,4363527u);r4=p;pc=t;goto out;}
L42950c:steps+=9;
r0=LD(u32,4,(7893224u),4363532u);
r1=LD(u32,4,(196u+r0),4363537u);
r2=LD(u32,4,(192u+r0),4363543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363549u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363550u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363551u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363553u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4363562u,4363557u);r4=p;pc=t;goto out;}
L42952a:steps+=3;
r0=(184u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363575u,4363570u);r4=p;pc=t;goto out;}
L429537:steps+=10;
r0=LD(u32,4,(504u+r3),4363575u);
r1=LD(u32,4,(500u+r3),4363581u);
r2=LD(u32,4,(496u+r3),4363587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363593u);r4=p;}
r0=LD(u32,4,(492u+r3),4363594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363600u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363602u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4363610u,4363605u);r4=p;pc=t;goto out;}
L42955a:steps+=3;
r0=(200u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363623u,4363618u);r4=p;pc=t;goto out;}
L429567:steps+=10;
r1=LD(u32,4,(500u+r3),4363623u);
r2=LD(u32,4,(496u+r3),4363629u);
r0=LD(u32,4,(492u+r3),4363635u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363641u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363642u);r4=p;}
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363647u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4363655u,4363650u);r4=p;pc=t;goto out;}
L429587:steps+=3;
r0=(216u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363668u,4363663u);r4=p;pc=t;goto out;}
L429594:steps+=11;
r1=LD(u32,4,(20u+r4),4363668u);
r2=LD(u32,4,(500u+r3),4363672u);
r0=LD(u32,4,(496u+r3),4363678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363684u);r4=p;}
r1=LD(u32,4,(492u+r3),4363685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363691u);r4=p;}
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363696u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4363704u,4363699u);r4=p;pc=t;goto out;}
L4295b8:steps+=4;
r7=LD(u32,4,(468u+r3),4363704u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(136u+r3);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4363724u,4363719u);r4=p;pc=t;goto out;}
L4295cc:steps+=9;
r2=LD(u32,4,(0u+r0),4363724u);
r1=LD(u32,4,(4u+r2),4363726u);
r0=LD(u32,4,(0u+r1),4363729u);
r6=LD(u32,4,(24u+r4),4363731u);
r2=LD(u32,4,(60u+r0),4363735u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363738u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363742u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4363745u,4363743u);r4=p;pc=t;goto out;}
L4295e1:steps+=8;
r0=LD(u32,4,(44u+r4),4363745u);
r1=LD(u32,4,(4u+r0),4363749u);
r2=LD(u32,4,(0u+r1),4363752u);
r0=LD(u32,4,(60u+r2),4363754u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363757u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363761u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4363764u,4363762u);r4=p;pc=t;goto out;}
L4295f4:steps+=2;
r7=r6;
goto L429884;
L4295fb:steps+=3;
r0=(152u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363784u,4363779u);r4=p;pc=t;goto out;}
L429608:steps+=9;
r0=LD(u32,4,(7893224u),4363784u);
r1=LD(u32,4,(196u+r0),4363789u);
r2=LD(u32,4,(192u+r0),4363795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363801u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363802u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363803u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4363805u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4363814u,4363809u);r4=p;pc=t;goto out;}
L429626:steps+=2;
{u32 x=LD(u32,4,(508u+r3),4363814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L429884;
L429633:steps+=14;
r0=LD(u32,4,(504u+r3),4363827u);
r1=(4294967216u+r0);
r2=(4294967256u+r1);
ST(u32,4,(20u+r4),r2,4363839u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(508u+r3),4363848u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(496u+r3),4363856u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4363866u);
if(((sf^of)|zf))goto L4296a0;
L429660:steps+=3;
r0=(184u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363885u,4363880u);r4=p;pc=t;goto out;}
L42966d:steps+=13;
r1=LD(u32,4,(508u+r3),4363885u);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4363895u);
r0=LD(u32,4,(500u+r3),4363899u);
r2=(0u+r1+(r1<<0));
r1=LD(u32,4,(492u+r3),4363908u);
ST(u32,4,(36u+r4),r0,4363914u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4363918u);r4=p;}
r0=(32u+r4);
ST(u32,4,(32u+r4),r1,4363923u);
ST(u32,4,(44u+r4),r2,4363927u);
{u32 t=5138256u,p=r4-4;ST(u32,4,p,4363936u,4363931u);r4=p;pc=t;goto out;}
L4296a0:steps+=5;
r2=LD(u32,4,(508u+r3),4363936u);
r1=LD(u32,4,(20u+r4),4363942u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L42970d;
L4296b0:steps+=3;
r0=(200u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4363965u,4363960u);r4=p;pc=t;goto out;}
L4296bd:steps+=5;
r0=LD(u32,4,(508u+r3),4363965u);
r1=LD(u32,4,(24u+r4),4363971u);
r2=(0u+r0+(r0<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4296d5;
L4296ce:steps+=4;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4296d5:steps+=14;
r2=LD(u32,4,(500u+r3),4363989u);
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,4364001u);
r0=LD(u32,4,(492u+r3),4364005u);
ST(u32,4,(32u+r4),r1,4364011u);
r1=LD(u32,4,(60u+r4),4364015u);
ST(u32,4,(28u+r4),r0,4364019u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4364023u);r4=p;}
r0=(32u+r4);
ST(u32,4,(40u+r4),r2,4364028u);
ST(u32,4,(44u+r4),r1,4364032u);
{u32 t=5138256u,p=r4-4;ST(u32,4,p,4364041u,4364036u);r4=p;pc=t;goto out;}
L429709:steps+=1;
r1=LD(u32,4,(20u+r4),4364041u);
L42970d:steps+=4;
r0=LD(u32,4,(508u+r3),4364045u);
r2=(0u+r0+(r0<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L429721;
L42971a:steps+=4;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429721:steps+=15;
r2=LD(u32,4,(500u+r3),4364065u);
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,4364077u);
r0=LD(u32,4,(492u+r3),4364081u);
ST(u32,4,(28u+r4),r0,4364087u);
r0=LD(u32,4,(44u+r4),4364091u);
ST(u32,4,(32u+r4),r1,4364095u);
r1=LD(u32,4,(60u+r4),4364099u);
ST(u32,4,(40u+r4),r1,4364103u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
ST(u32,4,(36u+r4),r2,4364112u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4364121u,4364116u);r4=p;pc=t;goto out;}
L429759:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4364121u);r4=p;}
r0=(32u+r4);
{u32 t=5138256u,p=r4-4;ST(u32,4,p,4364131u,4364126u);r4=p;pc=t;goto out;}
L429763:steps+=2;
{u32 x=LD(u32,4,(472u+r3),4364131u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429884;
L429770:steps+=13;
r1=LD(u32,4,(508u+r3),4364144u);
r2=LD(u32,4,(476u+r3),4364150u);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4364160u);
r0=LD(u32,4,(176u+r3),4364164u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364170u);r4=p;}
r2=LD(u32,4,(172u+r3),4364171u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(168u+r3),4364179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364185u);r4=p;}
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4364195u,4364190u);r4=p;pc=t;goto out;}
L4297a3:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4364202u,4364197u);r4=p;pc=t;goto out;}
L4297aa:steps+=10;
r1=LD(u32,4,(480u+r3),4364202u);
r0=LD(u32,4,(20u+r4),4364208u);
r2=LD(u32,4,(512u+r3),4364212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364218u);r4=p;}
r2=(0u+r1+(r2<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4364224u);r4=p;}
r1=r7;
{u32 t=5142256u,p=r4-4;ST(u32,4,p,4364232u,4364227u);r4=p;pc=t;goto out;}
L4297c8:steps+=8;
r0=LD(u32,4,(480u+r3),4364232u);
r1=LD(u32,4,(512u+r3),4364238u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364244u);r4=p;}
r2=(0u+r0+(r1<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364250u);r4=p;}
goto L42987d;
L4297e0:steps+=8;
r0=LD(u32,4,(476u+r3),4364256u);
r1=LD(u32,4,(160u+r3),4364262u);
r2=LD(u32,4,(156u+r3),4364268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364274u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4364275u);r4=p;}
r1=LD(u32,4,(152u+r3),4364276u);
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4364291u,4364286u);r4=p;pc=t;goto out;}
L429803:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4364298u,4364293u);r4=p;pc=t;goto out;}
L42980a:steps+=9;
r0=LD(u32,4,(7893224u),4364298u);
r2=LD(u32,4,(196u+r0),4364303u);
r0=LD(u32,4,(192u+r0),4364309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364316u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364317u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364319u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4364328u,4364323u);r4=p;pc=t;goto out;}
L429828:steps+=9;
r0=LD(u32,4,(504u+r3),4364328u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(496u+r3),4364341u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(168u+r3);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4364360u,4364355u);r4=p;pc=t;goto out;}
L429848:steps+=9;
r0=LD(u32,4,(480u+r3),4364360u);
r1=LD(u32,4,(512u+r3),4364366u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364372u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4364375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364377u);r4=p;}
r1=r7;
{u32 t=5142256u,p=r4-4;ST(u32,4,p,4364385u,4364380u);r4=p;pc=t;goto out;}
L429861:steps+=9;
r1=LD(u32,4,(480u+r3),4364385u);
r0=LD(u32,4,(500u+r3),4364391u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(512u+r3),4364399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364405u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364408u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364409u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L42987c:steps+=1;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4364412u);r4=p;}
L42987d:steps+=2;
r1=r7;
{u32 t=5142256u,p=r4-4;ST(u32,4,p,4364420u,4364415u);r4=p;pc=t;goto out;}
L429884:steps+=2;
{u32 x=LD(u32,4,(472u+r3),4364420u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429923;
L429891:steps+=2;
{u32 x=LD(u32,4,(284u+r3),4364433u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L429923;
L42989e:steps+=2;
{u32 x=LD(u8,1,(532u+r3),4364446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429923;
L4298a7:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4364455u);r4=p;}
r1=(80u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4364469u,4364464u);r4=p;pc=t;goto out;}
L4298b5:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4364471u);r4=p;}
r0=(84u+r4);
ST(u32,4,(128u+r4),4u,4364476u);
r1=LD(u32,4,(7893164u),4364487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364493u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4364494u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4364500u,4364495u);r4=p;pc=t;goto out;}
L4298d4:steps+=3;
ST(u32,4,(120u+r4),4294967295u,4364500u);
{u32 x=LD(u32,4,(100u+r4),4364508u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4298f0;
L4298e3:steps+=3;
r2=LD(u32,4,(80u+r4),4364515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364519u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4364525u,4364520u);r4=p;pc=t;goto out;}
L4298ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4298f0:steps+=11;
r1=LD(u32,4,(7893164u),4364528u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364534u);r4=p;}
ST(u32,4,(104u+r4),15u,4364536u);
ST(u32,4,(100u+r4),0u,4364544u);
ST(u8,1,(84u+r4),0u,4364552u);
r0=LD(u32,4,(0u+r1),4364557u);
r2=LD(u32,4,(32u+r0),4364559u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4364562u);r4=p;}
{u32 x=r3,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4364570u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4364573u,4364571u);r4=p;pc=t;goto out;}
L42991d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4364573u);r4=p;}
{u32 t=6567664u,p=r4-4;ST(u32,4,p,4364579u,4364574u);r4=p;pc=t;goto out;}
L429923:steps+=9;
r1=LD(u32,4,(112u+r4),4364579u);
ST(u32,4,(0u+X->fs),r1,4364583u);
{u32 x=LD(u32,4,r4,4364590u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4364591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4364592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4364593u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),4364594u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4364605u,4364600u);r4=p;pc=t;goto out;}
L42993d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4364607u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4364608u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f429950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364624u:goto L429950;
case 4364664u:goto L429978;
case 4364675u:goto L429983;
case 4364689u:goto L429991;
case 4364708u:goto L4299a4;
case 4364712u:goto L4299a8;
case 4364721u:goto L4299b1;
case 4364726u:goto L4299b6;
case 4364764u:goto L4299dc;
case 4364773u:goto L4299e5;
default:goto out_flags;}
L429950:steps+=11;
r0=LD(u32,4,(7893224u),4364624u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4364629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364630u);r4=p;}
r6=r1;
ST(u32,4,(472u+r6),1u,4364633u);
ST(u8,1,(534u+r6),0u,4364643u);
r1=LD(u32,4,(800u+r0),4364650u);
r2=LD(u32,4,(0u+r1),4364656u);
r0=LD(u32,4,(44u+r2),4364658u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364661u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4364664u,4364662u);r4=p;pc=t;goto out;}
L429978:steps+=5;
r2=LD(u32,4,(0u+r6),4364664u);
r0=LD(u32,4,(124u+r2),4364666u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4364669u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4364675u,4364673u);r4=p;pc=t;goto out;}
L429983:steps+=5;
r2=LD(u32,4,(0u+r6),4364675u);
r0=LD(u32,4,(148u+r2),4364677u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364683u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4364689u,4364687u);r4=p;pc=t;goto out;}
L429991:steps+=5;
r0=LD(u32,4,(7893224u),4364689u);
r1=LD(u32,4,(2436u+r0),4364694u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),4364702u)))<<0)&255u);
if(zf)goto L4299b6;
L4299a4:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4299b6;
L4299a8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364712u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4364714u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4364721u,4364716u);r4=p;pc=t;goto out;}
L4299b1:steps+=1;
r0=LD(u32,4,(7893224u),4364721u);
L4299b6:steps+=9;
r1=LD(u32,4,(800u+r0),4364726u);
r2=LD(u32,4,(136u+r1),4364732u);
ST(u32,4,(232u+r6),r2,4364738u);
ST(u8,1,(533u+r6),((r3>>0)&255u),4364744u);
r2=LD(u32,4,(0u+r0),4364750u);
r1=r0;
r0=LD(u32,4,(252u+r2),4364754u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4364760u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4364764u,4364762u);r4=p;pc=t;goto out;}
L4299dc:steps+=4;
r2=LD(u32,4,(0u+r6),4364764u);
r0=LD(u32,4,(68u+r2),4364766u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4364773u,4364771u);r4=p;pc=t;goto out;}
L4299e5:steps+=3;
{u32 x=LD(u32,4,r4,4364773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4364774u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4364775u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4299f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364784u:goto L4299f0;
case 4364862u:goto L429a3e;
case 4364882u:goto L429a52;
case 4364921u:goto L429a79;
case 4364973u:goto L429aad;
case 4364993u:goto L429ac1;
case 4365032u:goto L429ae8;
case 4365084u:goto L429b1c;
case 4365128u:goto L429b48;
case 4365150u:goto L429b5e;
case 4365169u:goto L429b71;
case 4365183u:goto L429b7f;
case 4365240u:goto L429bb8;
case 4365253u:goto L429bc5;
case 4365266u:goto L429bd2;
default:goto out_flags;}
L4299f0:steps+=32;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4364787u);r4=p;}
r3=LD(u32,4,(7893224u),4364788u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4364794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364795u);r4=p;}
r6=r1;
r1=LD(u32,4,(196u+r3),4364798u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4364809u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4364809u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(0u+r6),4364811u);
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4364818u);r4=p;}
r7=(60u+r2+(r0<<0));
r2=LD(u32,4,(192u+r3),4364823u);
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4364831u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364832u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(332u+r5),4364843u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4364855u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364856u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4364862u,4364860u);r4=p;pc=t;goto out;}
L429a3e:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4364862u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364867u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4364882u,4364877u);r4=p;pc=t;goto out;}
L429a52:steps+=14;
r7=LD(u32,4,(0u+r0),4364882u);
r2=LD(u32,4,(0u+r6),4364884u);
r2=LD(u32,4,(304u+r2),4364886u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4364897u);
r7=LD(u32,4,(4u+r0),4364899u);
ST(u32,4,(4u+r1),r7,4364902u);
r7=LD(u32,4,(8u+r0),4364905u);
r0=LD(u32,4,(12u+r0),4364908u);
ST(u32,4,(8u+r1),r7,4364911u);
ST(u32,4,(12u+r1),r0,4364914u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4364921u,4364919u);r4=p;pc=t;goto out;}
L429a79:steps+=14;
r1=LD(u32,4,(7894480u),4364921u);
r2=LD(u32,4,(0u+r6),4364927u);
r2=LD(u32,4,(308u+r2),4364929u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4364940u);
r1=LD(u32,4,(7894484u),4364942u);
ST(u32,4,(4u+r0),r1,4364948u);
r1=LD(u32,4,(7894488u),4364951u);
ST(u32,4,(8u+r0),r1,4364957u);
r1=LD(u32,4,(7894492u),4364960u);
ST(u32,4,(12u+r0),r1,4364966u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4364973u,4364971u);r4=p;pc=t;goto out;}
L429aad:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4364973u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4364978u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4364993u,4364988u);r4=p;pc=t;goto out;}
L429ac1:steps+=14;
r7=LD(u32,4,(0u+r0),4364993u);
r2=LD(u32,4,(0u+r6),4364995u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4365002u);
r7=LD(u32,4,(4u+r0),4365004u);
ST(u32,4,(4u+r1),r7,4365007u);
r7=LD(u32,4,(8u+r0),4365010u);
ST(u32,4,(8u+r1),r7,4365013u);
r0=LD(u32,4,(12u+r0),4365016u);
r2=LD(u32,4,(312u+r2),4365019u);
ST(u32,4,(12u+r1),r0,4365025u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4365032u,4365030u);r4=p;pc=t;goto out;}
L429ae8:steps+=14;
r1=LD(u32,4,(7894496u),4365032u);
r2=LD(u32,4,(0u+r6),4365038u);
r2=LD(u32,4,(316u+r2),4365040u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4365051u);
r1=LD(u32,4,(7894500u),4365053u);
ST(u32,4,(4u+r0),r1,4365059u);
r1=LD(u32,4,(7894504u),4365062u);
ST(u32,4,(8u+r0),r1,4365068u);
r1=LD(u32,4,(7894508u),4365071u);
ST(u32,4,(12u+r0),r1,4365077u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4365084u,4365082u);r4=p;pc=t;goto out;}
L429b1c:steps+=14;
r1=LD(u32,4,(40u+r4),4365084u);
r2=LD(u32,4,(0u+r6),4365088u);
r2=LD(u32,4,(320u+r2),4365090u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4365101u);
r1=LD(u32,4,(60u+r4),4365103u);
ST(u32,4,(4u+r0),r1,4365107u);
r1=LD(u32,4,(64u+r4),4365110u);
ST(u32,4,(8u+r0),r1,4365114u);
r1=LD(u32,4,(68u+r4),4365117u);
ST(u32,4,(12u+r0),r1,4365121u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4365128u,4365126u);r4=p;pc=t;goto out;}
L429b48:steps+=8;
r1=LD(u32,4,(64u+r4),4365128u);
r0=LD(u32,4,(0u+r6),4365132u);
r2=LD(u32,4,(56u+r4),4365134u);
r0=LD(u32,4,(336u+r0),4365138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4365144u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4365145u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4365150u,4365148u);r4=p;pc=t;goto out;}
L429b5e:steps+=7;
r2=LD(u32,4,(0u+r6),4365150u);
r7=LD(u32,4,(36u+r4),4365152u);
r0=LD(u32,4,(344u+r2),4365156u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4365162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4365164u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4365169u,4365167u);r4=p;pc=t;goto out;}
L429b71:steps+=5;
r2=LD(u32,4,(0u+r6),4365169u);
r0=LD(u32,4,(352u+r2),4365171u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4365177u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4365183u,4365181u);r4=p;pc=t;goto out;}
L429b7f:steps+=16;
r1=LD(u32,4,(7894480u),4365183u);
r2=LD(u32,4,(0u+r6),4365189u);
r2=LD(u32,4,(356u+r2),4365191u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4365202u);
r1=LD(u32,4,(7894484u),4365204u);
ST(u32,4,(4u+r0),r1,4365210u);
r1=LD(u32,4,(7894488u),4365213u);
ST(u32,4,(8u+r0),r1,4365219u);
r1=LD(u32,4,(7894492u),4365222u);
ST(u32,4,(12u+r0),r1,4365228u);
r0=LD(u32,4,(76u+r4),4365231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365235u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4365240u,4365238u);r4=p;pc=t;goto out;}
L429bb8:steps+=5;
r0=LD(u32,4,(0u+r6),4365240u);
r2=LD(u32,4,(284u+r0),4365242u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4365248u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4365253u,4365251u);r4=p;pc=t;goto out;}
L429bc5:steps+=5;
r0=LD(u32,4,(0u+r6),4365253u);
r2=LD(u32,4,(300u+r0),4365255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4365261u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4365266u,4365264u);r4=p;pc=t;goto out;}
L429bd2:steps+=6;
{u32 x=LD(u32,4,r4,4365266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4365267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4365268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4365269u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4365273u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f429be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365280u:goto L429be0;
case 4365294u:goto L429bee;
case 4365304u:goto L429bf8;
case 4365314u:goto L429c02;
case 4365318u:goto L429c06;
case 4365329u:goto L429c11;
case 4365336u:goto L429c18;
case 4365351u:goto L429c27;
case 4365356u:goto L429c2c;
case 4365374u:goto L429c3e;
case 4365378u:goto L429c42;
case 4365384u:goto L429c48;
case 4365395u:goto L429c53;
case 4365402u:goto L429c5a;
case 4365417u:goto L429c69;
case 4365422u:goto L429c6e;
case 4365440u:goto L429c80;
case 4365457u:goto L429c91;
case 4365467u:goto L429c9b;
case 4365471u:goto L429c9f;
case 4365482u:goto L429caa;
case 4365489u:goto L429cb1;
case 4365504u:goto L429cc0;
case 4365509u:goto L429cc5;
case 4365535u:goto L429cdf;
case 4365539u:goto L429ce3;
case 4365543u:goto L429ce7;
case 4365554u:goto L429cf2;
case 4365561u:goto L429cf9;
case 4365576u:goto L429d08;
case 4365581u:goto L429d0d;
case 4365599u:goto L429d1f;
case 4365603u:goto L429d23;
case 4365609u:goto L429d29;
case 4365620u:goto L429d34;
case 4365627u:goto L429d3b;
case 4365642u:goto L429d4a;
case 4365647u:goto L429d4f;
case 4365665u:goto L429d61;
case 4365675u:goto L429d6b;
case 4365679u:goto L429d6f;
case 4365690u:goto L429d7a;
case 4365697u:goto L429d81;
case 4365712u:goto L429d90;
case 4365717u:goto L429d95;
case 4365750u:goto L429db6;
case 4365754u:goto L429dba;
case 4365758u:goto L429dbe;
case 4365769u:goto L429dc9;
case 4365776u:goto L429dd0;
case 4365791u:goto L429ddf;
case 4365796u:goto L429de4;
case 4365831u:goto L429e07;
case 4365841u:goto L429e11;
case 4365845u:goto L429e15;
case 4365856u:goto L429e20;
case 4365863u:goto L429e27;
case 4365878u:goto L429e36;
case 4365883u:goto L429e3b;
default:goto out_flags;}
L429be0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4365280u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4365281u);r4=p;}
r5=LD(u32,4,(12u+r4),4365282u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4365288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4365289u);r4=p;}
r6=r1;
if(!(sf^of))goto L429bf8;
L429bee:steps+=2;
r7=20u;
goto L429c91;
L429bf8:steps+=3;
r1=LD(u32,4,(140u+r6),4365304u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429c06;
L429c02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429c11;
L429c06:steps+=3;
r0=LD(u32,4,(144u+r6),4365318u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429c11:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429c27;
L429c18:steps+=5;
r0=LD(u32,4,(144u+r6),4365336u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429c2c;
L429c27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365356u,4365351u);r4=p;pc=t;goto out;}
L429c2c:steps+=5;
r0=LD(u32,4,(140u+r6),4365356u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4365362u);
r2=LD(u32,4,(4u+r1),4365365u);
{u32 x=LD(u32,4,(112u+r2),4365368u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429c42;
L429c3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429c80;
L429c42:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429c53;
L429c48:steps+=3;
r0=LD(u32,4,(144u+r6),4365384u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429c53:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429c69;
L429c5a:steps+=5;
r0=LD(u32,4,(144u+r6),4365402u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429c6e;
L429c69:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365422u,4365417u);r4=p;pc=t;goto out;}
L429c6e:steps+=5;
r0=LD(u32,4,(140u+r6),4365422u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4365428u);
r2=LD(u32,4,(4u+r1),4365431u);
r0=LD(u32,4,(112u+r2),4365434u);
r0=LD(u32,4,(36u+r0),4365437u);
L429c80:steps+=4;
r7=LD(u32,4,(500u+r6),4365440u);
{u32 x=r7,y=(LD(u32,4,(492u+r6),4365446u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L429c91:steps+=3;
r1=LD(u32,4,(140u+r6),4365457u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429c9f;
L429c9b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429caa;
L429c9f:steps+=3;
r0=LD(u32,4,(144u+r6),4365471u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429caa:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r0);
if(zf)goto L429cc0;
L429cb1:steps+=5;
r0=LD(u32,4,(144u+r6),4365489u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429cc5;
L429cc0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365509u,4365504u);r4=p;pc=t;goto out;}
L429cc5:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(140u+r6),4365511u);
r2=LD(u32,4,(0u+r1+(r3<<2)),4365517u);
ST(u32,4,(88u+r2),r7,4365520u);
r1=LD(u32,4,(140u+r6),4365523u);
if(!(sf^of))goto L429db6;
L429cdf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429ce7;
L429ce3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429cf2;
L429ce7:steps+=3;
r0=LD(u32,4,(144u+r6),4365543u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429cf2:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429d08;
L429cf9:steps+=5;
r0=LD(u32,4,(144u+r6),4365561u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429d0d;
L429d08:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365581u,4365576u);r4=p;pc=t;goto out;}
L429d0d:steps+=5;
r0=LD(u32,4,(140u+r6),4365581u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4365587u);
r2=LD(u32,4,(4u+r1),4365590u);
{u32 x=LD(u32,4,(112u+r2),4365593u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429d23;
L429d1f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L429d61;
L429d23:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429d34;
L429d29:steps+=3;
r0=LD(u32,4,(144u+r6),4365609u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429d34:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429d4a;
L429d3b:steps+=5;
r0=LD(u32,4,(144u+r6),4365627u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429d4f;
L429d4a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365647u,4365642u);r4=p;pc=t;goto out;}
L429d4f:steps+=5;
r0=LD(u32,4,(140u+r6),4365647u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4365653u);
r2=LD(u32,4,(4u+r1),4365656u);
r0=LD(u32,4,(112u+r2),4365659u);
r3=LD(u32,4,(36u+r0),4365662u);
L429d61:steps+=3;
r1=LD(u32,4,(140u+r6),4365665u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429d6f;
L429d6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429d7a;
L429d6f:steps+=3;
r0=LD(u32,4,(144u+r6),4365679u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429d7a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429d90;
L429d81:steps+=5;
r0=LD(u32,4,(144u+r6),4365697u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429d95;
L429d90:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365717u,4365712u);r4=p;pc=t;goto out;}
L429d95:steps+=9;
r1=LD(u32,4,(492u+r6),4365717u);
r2=LD(u32,4,(140u+r6),4365723u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4365729u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,4365734u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4365738u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4365738u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r0),4365742u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4365745u;if(X->exec(X->cpu,5,66322884984892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4365745u;}LOAD_REGS;LOAD_FLAGS;
goto L429e07;
L429db6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429dbe;
L429dba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429dc9;
L429dbe:steps+=3;
r0=LD(u32,4,(144u+r6),4365758u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429dc9:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429ddf;
L429dd0:steps+=5;
r0=LD(u32,4,(144u+r6),4365776u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429de4;
L429ddf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365796u,4365791u);r4=p;pc=t;goto out;}
L429de4:steps+=8;
r2=LD(u32,4,(500u+r6),4365796u);
{u32 x=r2,y=(LD(u32,4,(492u+r6),4365802u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(140u+r6),4365808u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4365814u);
ST(u32,4,(20u+r4),r2,4365817u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4365821u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4365821u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r1),4365825u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4365828u;if(X->exec(X->cpu,5,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4365828u;}LOAD_REGS;LOAD_FLAGS;
L429e07:steps+=3;
r1=LD(u32,4,(140u+r6),4365831u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429e15;
L429e11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429e20;
L429e15:steps+=3;
r0=LD(u32,4,(144u+r6),4365845u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429e20:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429e36;
L429e27:steps+=5;
r0=LD(u32,4,(144u+r6),4365863u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429e3b;
L429e36:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365883u,4365878u);r4=p;pc=t;goto out;}
L429e3b:steps+=8;
r0=LD(u32,4,(140u+r6),4365883u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4365889u);
{u32 x=LD(u32,4,r4,4365892u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4365893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4365894u);r4+=4;r5=x;}
ST(u8,1,(97u+r1),0u,4365895u);
{u32 x=LD(u32,4,r4,4365899u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4365900u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f429e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365904u:goto L429e50;
case 4365916u:goto L429e5c;
case 4365926u:goto L429e66;
case 4365936u:goto L429e70;
case 4365940u:goto L429e74;
case 4365951u:goto L429e7f;
case 4365958u:goto L429e86;
case 4365973u:goto L429e95;
case 4365978u:goto L429e9a;
case 4365996u:goto L429eac;
case 4366000u:goto L429eb0;
case 4366006u:goto L429eb6;
case 4366017u:goto L429ec1;
case 4366024u:goto L429ec8;
case 4366039u:goto L429ed7;
case 4366044u:goto L429edc;
case 4366062u:goto L429eee;
case 4366079u:goto L429eff;
case 4366093u:goto L429f0d;
case 4366097u:goto L429f11;
case 4366108u:goto L429f1c;
case 4366115u:goto L429f23;
case 4366130u:goto L429f32;
case 4366135u:goto L429f37;
case 4366164u:goto L429f54;
case 4366168u:goto L429f58;
case 4366179u:goto L429f63;
case 4366186u:goto L429f6a;
case 4366201u:goto L429f79;
case 4366206u:goto L429f7e;
case 4366229u:goto L429f95;
case 4366233u:goto L429f99;
case 4366244u:goto L429fa4;
case 4366251u:goto L429fab;
case 4366266u:goto L429fba;
case 4366271u:goto L429fbf;
default:goto out_flags;}
L429e50:steps+=6;
{u32 x=LD(u32,4,(4u+r4),4365904u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4365909u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4365910u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4365911u);r4=p;}
r6=r1;
if(!(sf^of))goto L429e66;
L429e5c:steps+=2;
r3=20u;
goto L429eff;
L429e66:steps+=3;
r1=LD(u32,4,(140u+r6),4365926u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429e74;
L429e70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429e7f;
L429e74:steps+=3;
r0=LD(u32,4,(144u+r6),4365940u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429e7f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429e95;
L429e86:steps+=5;
r0=LD(u32,4,(144u+r6),4365958u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429e9a;
L429e95:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4365978u,4365973u);r4=p;pc=t;goto out;}
L429e9a:steps+=5;
r0=LD(u32,4,(140u+r6),4365978u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4365984u);
r2=LD(u32,4,(4u+r1),4365987u);
{u32 x=LD(u32,4,(112u+r2),4365990u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429eb0;
L429eac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429eee;
L429eb0:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429ec1;
L429eb6:steps+=3;
r0=LD(u32,4,(144u+r6),4366006u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429ec1:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429ed7;
L429ec8:steps+=5;
r0=LD(u32,4,(144u+r6),4366024u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429edc;
L429ed7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366044u,4366039u);r4=p;pc=t;goto out;}
L429edc:steps+=5;
r0=LD(u32,4,(140u+r6),4366044u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4366050u);
r2=LD(u32,4,(4u+r1),4366053u);
r0=LD(u32,4,(112u+r2),4366056u);
r0=LD(u32,4,(36u+r0),4366059u);
L429eee:steps+=4;
r3=LD(u32,4,(500u+r6),4366062u);
{u32 x=r3,y=(LD(u32,4,(492u+r6),4366068u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L429eff:steps+=4;
r1=LD(u32,4,(140u+r6),4366079u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4366087u);
if(!zf)goto L429f11;
L429f0d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429f1c;
L429f11:steps+=3;
r0=LD(u32,4,(144u+r6),4366097u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429f1c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429f32;
L429f23:steps+=5;
r0=LD(u32,4,(144u+r6),4366115u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429f37;
L429f32:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366135u,4366130u);r4=p;pc=t;goto out;}
L429f37:steps+=8;
r1=LD(u32,4,(140u+r6),4366135u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4366141u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4366141u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r7<<2)),4366145u);
r0=LD(u32,4,(4u+r2),4366148u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4366151u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4366151u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r6),4366154u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429f58;
L429f54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429f63;
L429f58:steps+=3;
r0=LD(u32,4,(144u+r6),4366168u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429f63:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429f79;
L429f6a:steps+=5;
r0=LD(u32,4,(144u+r6),4366186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429f7e;
L429f79:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366206u,4366201u);r4=p;pc=t;goto out;}
L429f7e:steps+=6;
r1=LD(u32,4,(140u+r6),4366206u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4366212u);
ST(u8,1,(97u+r2),1u,4366215u);
r1=LD(u32,4,(140u+r6),4366219u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429f99;
L429f95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429fa4;
L429f99:steps+=3;
r0=LD(u32,4,(144u+r6),4366233u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429fa4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L429fba;
L429fab:steps+=5;
r0=LD(u32,4,(144u+r6),4366251u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429fbf;
L429fba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366271u,4366266u);r4=p;pc=t;goto out;}
L429fbf:steps+=7;
r0=LD(u32,4,(140u+r6),4366271u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4366277u);
{u32 x=LD(u32,4,r4,4366280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4366281u);r4+=4;r6=x;}
ST(u32,4,(88u+r1),r3,4366282u);
{u32 x=LD(u32,4,r4,4366285u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4366286u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f429fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4366304u:goto L429fe0;
case 4366318u:goto L429fee;
case 4366322u:goto L429ff2;
case 4366333u:goto L429ffd;
case 4366340u:goto L42a004;
case 4366355u:goto L42a013;
case 4366360u:goto L42a018;
case 4366385u:goto L42a031;
case 4366389u:goto L42a035;
case 4366400u:goto L42a040;
case 4366407u:goto L42a047;
case 4366422u:goto L42a056;
case 4366427u:goto L42a05b;
default:goto out_flags;}
L429fe0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4366304u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4366307u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4366315u);r4=p;}
if(!zf)goto L429ff2;
L429fee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L429ffd;
L429ff2:steps+=3;
r0=LD(u32,4,(144u+r6),4366322u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L429ffd:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42a013;
L42a004:steps+=5;
r0=LD(u32,4,(144u+r6),4366340u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a018;
L42a013:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366360u,4366355u);r4=p;pc=t;goto out;}
L42a018:steps+=7;
r0=LD(u32,4,(140u+r6),4366360u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4366366u);
r2=LD(u32,4,(12u+r4),4366369u);
ST(u32,4,(0u+r1),r2,4366373u);
r1=LD(u32,4,(140u+r6),4366375u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a035;
L42a031:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a040;
L42a035:steps+=3;
r0=LD(u32,4,(144u+r6),4366389u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42a040:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42a056;
L42a047:steps+=5;
r0=LD(u32,4,(144u+r6),4366407u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a05b;
L42a056:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366427u,4366422u);r4=p;pc=t;goto out;}
L42a05b:steps+=14;
r0=LD(u32,4,(140u+r6),4366427u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4366433u);
r1=LD(u32,4,(16u+r4),4366436u);
r2=LD(u32,4,(20u+r4),4366440u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4366447u);
r1=LD(u32,4,(24u+r4),4366449u);
ST(u32,4,(4u+r0),r2,4366453u);
r2=LD(u32,4,(28u+r4),4366456u);
{u32 x=LD(u32,4,r4,4366460u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r1,4366461u);
ST(u32,4,(12u+r0),r2,4366464u);
{u32 x=LD(u32,4,r4,4366467u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4366468u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4366480u:goto L42a090;
case 4366494u:goto L42a09e;
case 4366498u:goto L42a0a2;
case 4366509u:goto L42a0ad;
case 4366516u:goto L42a0b4;
case 4366531u:goto L42a0c3;
case 4366536u:goto L42a0c8;
default:goto out_flags;}
L42a090:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4366480u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4366483u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4366491u);r4=p;}
if(!zf)goto L42a0a2;
L42a09e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a0ad;
L42a0a2:steps+=3;
r0=LD(u32,4,(144u+r6),4366498u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42a0ad:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42a0c3;
L42a0b4:steps+=5;
r0=LD(u32,4,(144u+r6),4366516u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a0c8;
L42a0c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366536u,4366531u);r4=p;pc=t;goto out;}
L42a0c8:steps+=14;
r0=LD(u32,4,(140u+r6),4366536u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4366542u);
r1=LD(u32,4,(12u+r4),4366545u);
r2=LD(u32,4,(16u+r4),4366549u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4366556u);
r1=LD(u32,4,(20u+r4),4366558u);
ST(u32,4,(4u+r0),r2,4366562u);
r2=LD(u32,4,(24u+r4),4366565u);
{u32 x=LD(u32,4,r4,4366569u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r1,4366570u);
ST(u32,4,(12u+r0),r2,4366573u);
{u32 x=LD(u32,4,r4,4366576u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4366577u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4366592u:goto L42a100;
case 4366639u:goto L42a12f;
case 4366658u:goto L42a142;
case 4366665u:goto L42a149;
case 4366669u:goto L42a14d;
case 4366671u:goto L42a14f;
case 4366700u:goto L42a16c;
case 4366710u:goto L42a176;
case 4366716u:goto L42a17c;
case 4366724u:goto L42a184;
case 4366731u:goto L42a18b;
case 4366743u:goto L42a197;
case 4366748u:goto L42a19c;
case 4366836u:goto L42a1f4;
case 4366845u:goto L42a1fd;
default:goto out_flags;}
L42a100:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4366592u);r4=p;}
{u32 x=7119371u,p=r4-4;ST(u32,4,p,x,4366594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4366599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366605u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4366609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4366610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4366611u);r4=p;}
r0=LD(u32,4,(7721152u),4366612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366619u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4366624u);
r6=r1;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4366632u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4366639u,4366634u);r4=p;pc=t;goto out;}
L42a12f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4366642u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4366648u);
if(zf)goto L42a14d;
L42a142:steps+=2;
r2=r0;
{u32 t=4356112u,p=r4-4;ST(u32,4,p,4366665u,4366660u);r4=p;pc=t;goto out;}
L42a149:steps+=2;
r7=r0;
goto L42a14f;
L42a14d:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42a14f:steps+=6;
{u32 x=r6,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),4294967295u,4366677u);
r0=LD(u32,4,(4u+r6),4366685u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4366690u);
if(zf)goto L42a1f4;
L42a16c:steps+=4;
r1=LD(u32,4,(8u+r6),4366700u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L42a1f4;
L42a176:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a184;
L42a17c:steps+=3;
r0=LD(u32,4,(8u+r6),4366716u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42a184:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r0);
if(zf)goto L42a197;
L42a18b:steps+=5;
r0=LD(u32,4,(8u+r6),4366731u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a19c;
L42a197:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366748u,4366743u);r4=p;pc=t;goto out;}
L42a19c:steps+=30;
r2=LD(u32,4,(4u+r6),4366748u);
r0=LD(u32,4,(0u+r2+(r3<<2)),4366751u);
r1=LD(u32,4,(0u+r0),4366754u);
ST(u32,4,(0u+r7),r1,4366756u);
r2=LD(u32,4,(24u+r0),4366758u);
ST(u32,4,(24u+r7),r2,4366761u);
r1=LD(u32,4,(28u+r0),4366764u);
ST(u32,4,(28u+r7),r1,4366767u);
r2=LD(u32,4,(32u+r0),4366770u);
ST(u32,4,(32u+r7),r2,4366773u);
r1=LD(u32,4,(36u+r0),4366776u);
ST(u32,4,(36u+r7),r1,4366779u);
r2=LD(u32,4,(40u+r0),4366782u);
ST(u32,4,(40u+r7),r2,4366785u);
r1=LD(u32,4,(44u+r0),4366788u);
ST(u32,4,(44u+r7),r1,4366791u);
r2=LD(u32,4,(48u+r0),4366794u);
ST(u32,4,(48u+r7),r2,4366797u);
r1=LD(u32,4,(52u+r0),4366800u);
ST(u32,4,(52u+r7),r1,4366803u);
r2=LD(u32,4,(72u+r0),4366806u);
ST(u32,4,(72u+r7),r2,4366809u);
r1=LD(u32,4,(76u+r0),4366812u);
ST(u32,4,(76u+r7),r1,4366815u);
r2=LD(u32,4,(80u+r0),4366818u);
ST(u32,4,(80u+r7),r2,4366821u);
r1=LD(u32,4,(84u+r0),4366824u);
ST(u32,4,(84u+r7),r1,4366827u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(96u+r0),4366830u)))<<0)&255u);
ST(u8,1,(96u+r7),((r2>>0)&255u),4366833u);
L42a1f4:steps+=2;
r3=(16u+r4);
{u32 t=4372672u,p=r4-4;ST(u32,4,p,4366845u,4366840u);r4=p;pc=t;goto out;}
L42a1fd:steps+=8;
r1=LD(u32,4,(24u+r4),4366845u);
ST(u32,4,(0u+X->fs),r1,4366849u);
{u32 x=LD(u32,4,r4,4366856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4366857u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4366858u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4366859u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4366863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4366864u:goto L42a210;
case 4366881u:goto L42a221;
case 4366891u:goto L42a22b;
case 4366906u:goto L42a23a;
case 4366910u:goto L42a23e;
case 4366925u:goto L42a24d;
case 4366930u:goto L42a252;
case 4366952u:goto L42a268;
default:goto out_flags;}
L42a210:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4366864u);r4=p;}
r3=LD(u32,4,(8u+r4),4366865u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4366869u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4366872u);r4=p;}
ST(u32,4,(516u+r6),r3,4366873u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42a221:steps+=3;
r1=LD(u32,4,(140u+r6),4366881u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a268;
L42a22b:steps+=5;
r0=LD(u32,4,(144u+r6),4366891u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42a268;
L42a23a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a24d;
L42a23e:steps+=5;
r0=LD(u32,4,(144u+r6),4366910u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a252;
L42a24d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4366930u,4366925u);r4=p;pc=t;goto out;}
L42a252:steps+=7;
r1=LD(u32,4,(140u+r6),4366930u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4366936u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(96u+r2),((r0>>0)&255u),4366944u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4366881u;goto out_flags;}goto L42a221;}
L42a268:steps+=4;
{u32 x=LD(u32,4,r4,4366952u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4366953u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4366954u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4366955u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4366960u:goto L42a270;
case 4366975u:goto L42a27f;
case 4366979u:goto L42a283;
case 4366990u:goto L42a28e;
case 4366997u:goto L42a295;
case 4367012u:goto L42a2a4;
case 4367017u:goto L42a2a9;
case 4367042u:goto L42a2c2;
case 4367052u:goto L42a2cc;
case 4367056u:goto L42a2d0;
case 4367061u:goto L42a2d5;
case 4367081u:goto L42a2e9;
case 4367098u:goto L42a2fa;
case 4367130u:goto L42a31a;
default:goto out_flags;}
L42a270:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4366960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4366961u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4366964u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4366972u);r4=p;}
if(!zf)goto L42a283;
L42a27f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a28e;
L42a283:steps+=3;
r0=LD(u32,4,(144u+r6),4366979u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42a28e:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42a2a4;
L42a295:steps+=5;
r0=LD(u32,4,(144u+r6),4366997u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a2a9;
L42a2a4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4367017u,4367012u);r4=p;pc=t;goto out;}
L42a2a9:steps+=6;
r0=LD(u32,4,(140u+r6),4367017u);
r3=LD(u32,4,(0u+r0+(r7<<2)),4367023u);
r7=LD(u32,4,(496u+r6),4367026u);
{u32 x=r7,y=(70u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),4367035u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42a2e9;
L42a2c2:steps+=4;
r1=LD(u32,4,(4u+r3),4367042u);
r1=LD(u32,4,(112u+r1),4367045u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a2d0;
L42a2cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a2d5;
L42a2d0:steps+=1;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4367061u,4367056u);r4=p;pc=t;goto out;}
L42a2d5:steps+=6;
r2=LD(u32,4,(88u+r3),4367061u);
r2=(20u+r2+(r0<<0));
r0=LD(u32,4,(500u+r6),4367068u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a2fa;
L42a2e9:steps+=5;
r2=LD(u32,4,(492u+r6),4367081u);
r0=LD(u32,4,(88u+r3),4367087u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L42a2fa:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4367103u);
ST(u32,4,(4u+r1),r7,4367105u);
ST(u32,4,(8u+r1),r0,4367108u);
ST(u32,4,(12u+r1),400u,4367111u);
r0=LD(u32,4,(0u+r6),4367118u);
r2=LD(u32,4,(292u+r0),4367120u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4367130u,4367128u);r4=p;pc=t;goto out;}
L42a31a:steps+=4;
{u32 x=LD(u32,4,r4,4367130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4367131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4367132u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4367133u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4367136u:goto L42a320;
default:goto out_flags;}
L42a320:steps+=5;
r1=LD(u32,4,(7893224u),4367136u);
r0=LD(u32,4,(0u+r1),4367142u);
r2=LD(u32,4,(292u+r0),4367144u);
ST(u32,4,(4u+r4),7u,4367150u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4367168u:goto L42a340;
case 4367188u:goto L42a354;
case 4367202u:goto L42a362;
case 4367222u:goto L42a376;
case 4367232u:goto L42a380;
case 4367240u:goto L42a388;
case 4367247u:goto L42a38f;
case 4367257u:goto L42a399;
case 4367271u:goto L42a3a7;
case 4367277u:goto L42a3ad;
case 4367306u:goto L42a3ca;
case 4367323u:goto L42a3db;
case 4367340u:goto L42a3ec;
case 4367357u:goto L42a3fd;
case 4367374u:goto L42a40e;
case 4367391u:goto L42a41f;
case 4367408u:goto L42a430;
default:goto out_flags;}
L42a340:steps+=9;
r0=LD(u32,4,(0u+r6),4367168u);
r2=LD(u32,4,(124u+r0),4367170u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4367174u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367177u);r4=p;}
r1=r6;
ST(u32,4,(472u+r6),r3,4367180u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4367188u,4367186u);r4=p;pc=t;goto out;}
L42a354:steps+=5;
r0=LD(u32,4,(0u+r6),4367188u);
r2=LD(u32,4,(148u+r0),4367190u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4367196u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4367202u,4367200u);r4=p;pc=t;goto out;}
L42a362:steps+=6;
r7=LD(u32,4,(7893224u),4367202u);
r1=LD(u32,4,(800u+r7),4367208u);
r0=LD(u32,4,(0u+r1),4367214u);
r2=LD(u32,4,(48u+r0),4367216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4367219u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4367222u,4367220u);r4=p;pc=t;goto out;}
L42a376:steps+=3;
r1=LD(u32,4,(2436u+r7),4367222u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a38f;
L42a380:steps+=2;
{u32 x=LD(u8,1,(533u+r6),4367232u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a38f;
L42a388:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367241u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4367247u,4367242u);r4=p;pc=t;goto out;}
L42a38f:steps+=3;
r0=LD(u32,4,(232u+r6),4367247u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a3ad;
L42a399:steps+=5;
r1=LD(u32,4,(800u+r7),4367257u);
r2=LD(u32,4,(0u+r1),4367263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367265u);r4=p;}
r0=LD(u32,4,(32u+r2),4367266u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4367271u,4367269u);r4=p;pc=t;goto out;}
L42a3a7:steps+=1;
ST(u32,4,(232u+r6),r3,4367271u);
L42a3ad:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367277u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4367278u);r4=p;}
r1=(264u+r6);
ST(u32,4,(436u+r6),r3,4367289u);
ST(u32,4,(432u+r6),r3,4367295u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4367306u,4367301u);r4=p;pc=t;goto out;}
L42a3ca:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367306u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4367307u);r4=p;}
r1=(236u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4367323u,4367318u);r4=p;pc=t;goto out;}
L42a3db:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367323u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4367324u);r4=p;}
r1=(292u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4367340u,4367335u);r4=p;pc=t;goto out;}
L42a3ec:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367340u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4367341u);r4=p;}
r1=(320u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4367357u,4367352u);r4=p;pc=t;goto out;}
L42a3fd:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367357u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4367358u);r4=p;}
r1=(376u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4367374u,4367369u);r4=p;pc=t;goto out;}
L42a40e:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367374u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4367375u);r4=p;}
r1=(404u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4367391u,4367386u);r4=p;pc=t;goto out;}
L42a41f:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367391u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4367392u);r4=p;}
r1=(440u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4367408u,4367403u);r4=p;pc=t;goto out;}
L42a430:steps+=3;
{u32 x=LD(u32,4,r4,4367408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4367409u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4367410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4367424u:goto L42a440;
case 4367438u:goto L42a44e;
case 4367448u:goto L42a458;
case 4367452u:goto L42a45c;
case 4367463u:goto L42a467;
case 4367471u:goto L42a46f;
case 4367486u:goto L42a47e;
case 4367491u:goto L42a483;
case 4367505u:goto L42a491;
default:goto out_flags;}
L42a440:steps+=3;
r0=LD(u32,4,(7893224u),4367424u);
{u32 x=LD(u32,4,(2444u+r0),4367429u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a491;
L42a44e:steps+=3;
r1=LD(u32,4,(140u+r6),4367438u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a45c;
L42a458:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a467;
L42a45c:steps+=3;
r0=LD(u32,4,(144u+r6),4367452u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42a467:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4367465u);r4=p;}
r7=(4294967295u+r0);
if(zf)goto L42a47e;
L42a46f:steps+=5;
r0=LD(u32,4,(144u+r6),4367471u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a483;
L42a47e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4367491u,4367486u);r4=p;pc=t;goto out;}
L42a483:steps+=4;
r1=LD(u32,4,(140u+r6),4367491u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4367497u);
ST(u8,1,(98u+r2),1u,4367500u);
{u32 x=LD(u32,4,r4,4367504u);r4+=4;r7=x;}
L42a491:steps+=1;
{pc=LD(u32,4,r4,4367505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4367520u:goto L42a4a0;
case 4367559u:goto L42a4c7;
case 4367571u:goto L42a4d3;
case 4367576u:goto L42a4d8;
case 4367583u:goto L42a4df;
case 4367587u:goto L42a4e3;
case 4367595u:goto L42a4eb;
case 4367608u:goto L42a4f8;
case 4367640u:goto L42a518;
case 4367664u:goto L42a530;
case 4367677u:goto L42a53d;
case 4367690u:goto L42a54a;
case 4367702u:goto L42a556;
case 4367707u:goto L42a55b;
case 4367719u:goto L42a567;
case 4367745u:goto L42a581;
case 4367757u:goto L42a58d;
case 4367762u:goto L42a592;
case 4367793u:goto L42a5b1;
case 4367815u:goto L42a5c7;
case 4367819u:goto L42a5cb;
case 4367831u:goto L42a5d7;
case 4367836u:goto L42a5dc;
case 4367851u:goto L42a5eb;
case 4367855u:goto L42a5ef;
case 4367869u:goto L42a5fd;
case 4367882u:goto L42a60a;
case 4367884u:goto L42a60c;
case 4367900u:goto L42a61c;
case 4367912u:goto L42a628;
case 4367917u:goto L42a62d;
case 4367936u:goto L42a640;
case 4367940u:goto L42a644;
case 4367952u:goto L42a650;
case 4367957u:goto L42a655;
case 4367972u:goto L42a664;
case 4367976u:goto L42a668;
case 4367990u:goto L42a676;
case 4368003u:goto L42a683;
case 4368005u:goto L42a685;
case 4368021u:goto L42a695;
case 4368033u:goto L42a6a1;
case 4368038u:goto L42a6a6;
case 4368061u:goto L42a6bd;
case 4368077u:goto L42a6cd;
case 4368089u:goto L42a6d9;
case 4368094u:goto L42a6de;
case 4368106u:goto L42a6ea;
case 4368112u:goto L42a6f0;
case 4368124u:goto L42a6fc;
case 4368129u:goto L42a701;
case 4368152u:goto L42a718;
case 4368168u:goto L42a728;
case 4368180u:goto L42a734;
case 4368185u:goto L42a739;
case 4368239u:goto L42a76f;
case 4368263u:goto L42a787;
case 4368274u:goto L42a792;
default:goto out_flags;}
L42a4a0:steps+=11;
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367526u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4367527u);r4=p;}
r5=LD(u32,4,(156u+r4),4367528u);
r1=LD(u32,4,(140u+r5),4367535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(468u+r5),4367543u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4367549u);r4=p;}
r6=(136u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4367556u);r4=p;}
if(zf)goto L42a4d3;
L42a4c7:steps+=5;
r0=LD(u32,4,(8u+r6),4367559u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a4d8;
L42a4d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4367576u,4367571u);r4=p;pc=t;goto out;}
L42a4d8:steps+=3;
r1=LD(u32,4,(4u+r6),4367576u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a4e3;
L42a4df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a4eb;
L42a4e3:steps+=3;
r0=LD(u32,4,(8u+r6),4367587u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42a4eb:steps+=4;
r7=LD(u32,4,(468u+r5),4367595u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a53d;
L42a4f8:steps+=5;
r0=LD(u32,4,(164u+r5),4367608u);
{u32 x=LD(u32,4,(472u+r5),4367614u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r5),z,4367614u);}
{u32 x=LD(u32,4,(396u+r5),4367621u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(476u+r5),r0,4367628u);
if((cf|zf))goto L42a792;
L42a518:steps+=8;
r1=LD(u32,4,(7893164u),4367640u);
r2=LD(u32,4,(0u+r1),4367646u);
r0=LD(u32,4,(32u+r2),4367648u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4367651u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4367653u);r4=p;}
{u32 x=r5,y=(376u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4367661u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4367664u,4367662u);r4=p;pc=t;goto out;}
L42a530:steps+=6;
{u32 x=LD(u32,4,r4,4367664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4367665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4367666u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4367667u);r4+=4;r3=x;}
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4367674u);r4+=8;goto out;}
L42a53d:steps+=4;
ST(u32,4,(468u+r5),r7,4367677u);
r1=LD(u32,4,(4u+r6),4367683u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a556;
L42a54a:steps+=5;
r0=LD(u32,4,(8u+r6),4367690u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a55b;
L42a556:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4367707u,4367702u);r4=p;pc=t;goto out;}
L42a55b:steps+=4;
r1=LD(u32,4,(4u+r6),4367707u);
r3=LD(u32,4,(0u+r1+(r7<<2)),4367710u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4367713u);r4=p;}
{u32 t=4368288u,p=r4-4;ST(u32,4,p,4367719u,4367714u);r4=p;pc=t;goto out;}
L42a567:steps+=6;
r7=LD(u32,4,(468u+r5),4367719u);
ST(u32,4,(472u+r5),6u,4367725u);
r1=LD(u32,4,(4u+r6),4367735u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a58d;
L42a581:steps+=5;
r0=LD(u32,4,(8u+r6),4367745u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a592;
L42a58d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4367762u,4367757u);r4=p;pc=t;goto out;}
L42a592:steps+=8;
r2=LD(u32,4,(4u+r6),4367762u);
r1=LD(u32,4,(0u+r2+(r7<<2)),4367765u);
r0=LD(u32,4,(88u+r3),4367768u);
r7=LD(u32,4,(468u+r5),4367771u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r1),4367780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4367783u);
if(zf)goto L42a6ea;
L42a5b1:steps+=8;
r2=LD(u32,4,(4u+r3),4367793u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4367796u;if(X->exec(X->cpu,3,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4367796u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r6),4367799u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4367802u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4367802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4367806u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4367806u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4367808u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4367808u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L42a640;
L42a5c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a5d7;
L42a5cb:steps+=5;
r0=LD(u32,4,(8u+r6),4367819u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a5dc;
L42a5d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4367836u,4367831u);r4=p;pc=t;goto out;}
L42a5dc:steps+=5;
r0=LD(u32,4,(4u+r6),4367836u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4367839u);
r2=LD(u32,4,(4u+r1),4367842u);
{u32 x=LD(u32,4,(112u+r2),4367845u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a5ef;
L42a5eb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L42a60c;
L42a5ef:steps+=3;
r7=LD(u32,4,(468u+r5),4367855u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4367869u,4367864u);r4=p;pc=t;goto out;}
L42a5fd:steps+=4;
r0=LD(u32,4,(0u+r0),4367869u);
r0=LD(u32,4,(4u+r0),4367871u);
r1=LD(u32,4,(112u+r0),4367874u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4367882u,4367877u);r4=p;pc=t;goto out;}
L42a60a:steps+=1;
r3=r0;
L42a60c:steps+=5;
r7=LD(u32,4,(468u+r5),4367884u);
r1=LD(u32,4,(4u+r6),4367890u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a628;
L42a61c:steps+=5;
r0=LD(u32,4,(8u+r6),4367900u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a62d;
L42a628:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4367917u,4367912u);r4=p;pc=t;goto out;}
L42a62d:steps+=6;
r1=LD(u32,4,(492u+r5),4367917u);
r2=LD(u32,4,(4u+r6),4367923u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4367926u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r0),r1,4367931u);
goto L42a6bd;
L42a640:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a650;
L42a644:steps+=5;
r0=LD(u32,4,(8u+r6),4367940u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a655;
L42a650:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4367957u,4367952u);r4=p;pc=t;goto out;}
L42a655:steps+=5;
r1=LD(u32,4,(4u+r6),4367957u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4367960u);
r0=LD(u32,4,(4u+r2),4367963u);
{u32 x=LD(u32,4,(112u+r0),4367966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a668;
L42a664:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L42a685;
L42a668:steps+=3;
r7=LD(u32,4,(468u+r5),4367976u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4367990u,4367985u);r4=p;pc=t;goto out;}
L42a676:steps+=4;
r1=LD(u32,4,(0u+r0),4367990u);
r0=LD(u32,4,(4u+r1),4367992u);
r1=LD(u32,4,(112u+r0),4367995u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4368003u,4367998u);r4=p;pc=t;goto out;}
L42a683:steps+=1;
r3=r0;
L42a685:steps+=5;
r7=LD(u32,4,(468u+r5),4368005u);
r1=LD(u32,4,(4u+r6),4368011u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a6a1;
L42a695:steps+=5;
r0=LD(u32,4,(8u+r6),4368021u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a6a6;
L42a6a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4368038u,4368033u);r4=p;pc=t;goto out;}
L42a6a6:steps+=6;
r2=LD(u32,4,(500u+r5),4368038u);
{u32 x=r2,y=(LD(u32,4,(492u+r5),4368044u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r6),4368050u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4368053u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r1),r2,4368058u);
L42a6bd:steps+=5;
r7=LD(u32,4,(468u+r5),4368061u);
r1=LD(u32,4,(4u+r6),4368067u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a6d9;
L42a6cd:steps+=5;
r0=LD(u32,4,(8u+r6),4368077u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a6de;
L42a6d9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4368094u,4368089u);r4=p;pc=t;goto out;}
L42a6de:steps+=4;
r2=LD(u32,4,(4u+r6),4368094u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4368097u);
ST(u8,1,(97u+r0),0u,4368100u);
goto L42a718;
L42a6ea:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a6fc;
L42a6f0:steps+=5;
r0=LD(u32,4,(8u+r6),4368112u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a701;
L42a6fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4368129u,4368124u);r4=p;pc=t;goto out;}
L42a701:steps+=7;
r1=LD(u32,4,(4u+r6),4368129u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4368132u);
ST(u8,1,(97u+r2),1u,4368135u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4368139u;if(X->exec(X->cpu,7,66872640798808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4368139u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r3),4368142u);
ST(u8,1,(97u+r3),1u,4368145u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4368149u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4368149u;}LOAD_REGS;LOAD_FLAGS;
L42a718:steps+=5;
r7=LD(u32,4,(468u+r5),4368152u);
r1=LD(u32,4,(4u+r6),4368158u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a734;
L42a728:steps+=5;
r0=LD(u32,4,(8u+r6),4368168u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a739;
L42a734:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4368185u,4368180u);r4=p;pc=t;goto out;}
L42a739:steps+=13;
r1=LD(u32,4,(4u+r6),4368185u);
r0=LD(u32,4,(0u+r1+(r7<<2)),4368188u);
r2=LD(u32,4,(40u+r0),4368191u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(368u+r5),4368197u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r5),r2,4368204u);
r1=LD(u32,4,(4u+r0),4368210u);
ST(u32,4,(220u+r5),r1,4368213u);
r2=LD(u32,4,(8u+r0),4368219u);
ST(u32,4,(224u+r5),r2,4368222u);
r0=LD(u32,4,(12u+r0),4368228u);
ST(u32,4,(228u+r5),r0,4368231u);
if((cf|zf))goto L42a792;
L42a76f:steps+=8;
r1=LD(u32,4,(7893980u),4368239u);
r2=LD(u32,4,(0u+r1),4368245u);
r0=LD(u32,4,(32u+r2),4368247u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4368250u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4368252u);r4=p;}
{u32 x=r5,y=(348u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4368260u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4368263u,4368261u);r4=p;pc=t;goto out;}
L42a787:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368263u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368268u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4368274u,4368269u);r4=p;pc=t;goto out;}
L42a792:steps+=6;
{u32 x=LD(u32,4,r4,4368274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4368275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4368276u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4368277u);r4+=4;r3=x;}
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4368284u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42a7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4368288u:goto L42a7a0;
case 4368361u:goto L42a7e9;
case 4368370u:goto L42a7f2;
case 4368384u:goto L42a800;
case 4368417u:goto L42a821;
case 4368433u:goto L42a831;
case 4368446u:goto L42a83e;
case 4368460u:goto L42a84c;
case 4368470u:goto L42a856;
case 4368473u:goto L42a859;
case 4368486u:goto L42a866;
case 4368502u:goto L42a876;
case 4368516u:goto L42a884;
case 4368526u:goto L42a88e;
case 4368529u:goto L42a891;
case 4368542u:goto L42a89e;
case 4368553u:goto L42a8a9;
case 4368569u:goto L42a8b9;
case 4368584u:goto L42a8c8;
case 4368589u:goto L42a8cd;
case 4368605u:goto L42a8dd;
case 4368609u:goto L42a8e1;
case 4368617u:goto L42a8e9;
case 4368624u:goto L42a8f0;
case 4368628u:goto L42a8f4;
case 4368640u:goto L42a900;
case 4368645u:goto L42a905;
case 4368653u:goto L42a90d;
case 4368657u:goto L42a911;
case 4368661u:goto L42a915;
case 4368669u:goto L42a91d;
case 4368676u:goto L42a924;
case 4368688u:goto L42a930;
case 4368693u:goto L42a935;
case 4368699u:goto L42a93b;
case 4368714u:goto L42a94a;
case 4368726u:goto L42a956;
case 4368746u:goto L42a96a;
case 4368778u:goto L42a98a;
case 4368798u:goto L42a99e;
case 4368831u:goto L42a9bf;
case 4368859u:goto L42a9db;
case 4368882u:goto L42a9f2;
case 4368896u:goto L42aa00;
case 4368906u:goto L42aa0a;
case 4368909u:goto L42aa0d;
case 4368943u:goto L42aa2f;
case 4368953u:goto L42aa39;
case 4368956u:goto L42aa3c;
case 4368980u:goto L42aa54;
case 4368991u:goto L42aa5f;
case 4369001u:goto L42aa69;
case 4369004u:goto L42aa6c;
case 4369021u:goto L42aa7d;
case 4369039u:goto L42aa8f;
case 4369048u:goto L42aa98;
case 4369061u:goto L42aaa5;
case 4369064u:goto L42aaa8;
case 4369106u:goto L42aad2;
case 4369118u:goto L42aade;
case 4369141u:goto L42aaf5;
case 4369159u:goto L42ab07;
case 4369169u:goto L42ab11;
case 4369172u:goto L42ab14;
case 4369204u:goto L42ab34;
case 4369230u:goto L42ab4e;
case 4369244u:goto L42ab5c;
case 4369263u:goto L42ab6f;
case 4369275u:goto L42ab7b;
default:goto out_flags;}
L42a7a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4368288u);r4=p;}
{u32 x=7137247u,p=r4-4;ST(u32,4,p,x,4368290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4368295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368301u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368308u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4368309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4368310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4368311u);r4=p;}
r0=LD(u32,4,(7721152u),4368312u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368319u);r4=p;}
r0=(284u+r4);
ST(u32,4,(0u+X->fs),r0,4368327u);
r5=LD(u32,4,(300u+r4),4368333u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r7,4368342u);
r0=LD(u32,4,(7893224u),4368346u);
r0=LD(u32,4,(2444u+r0),4368351u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a800;
L42a7e9:steps+=2;
r6=(60u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4368370u,4368365u);r4=p;pc=t;goto out;}
L42a7f2:steps+=4;
r3=1u;
ST(u32,4,(24u+r4),r3,4368375u);
r6=(15u+r7);
goto L42a831;
L42a800:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4368384u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4368390u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,4368399u);
ST(u32,4,(60u+r4),r7,4368403u);
ST(u8,1,(44u+r4),0u,4368407u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4368417u,4368412u);r4=p;pc=t;goto out;}
L42a821:steps+=3;
ST(u32,4,(24u+r4),2u,4368417u);
r3=LD(u32,4,(24u+r4),4368425u);
r0=(32u+r4);
L42a831:steps+=4;
{u32 x=LD(u32,4,(20u+r0),4368433u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(31u+r4),zf,4368436u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a866;
L42a83e:steps+=4;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(56u+r4),4368449u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4368454u);
if(cf)goto L42a859;
L42a84c:steps+=3;
r1=LD(u32,4,(36u+r4),4368460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368464u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4368470u,4368465u);r4=p;pc=t;goto out;}
L42a856:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a859:steps+=3;
ST(u32,4,(56u+r4),r6,4368473u);
ST(u32,4,(52u+r4),r7,4368477u);
ST(u8,1,(36u+r4),0u,4368481u);
L42a866:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r4),4294967295u,4368489u);
if(zf)goto L42a89e;
L42a876:steps+=4;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(84u+r4),4368505u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4368510u);
if(cf)goto L42a891;
L42a884:steps+=3;
r2=LD(u32,4,(64u+r4),4368516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4368520u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4368526u,4368521u);r4=p;pc=t;goto out;}
L42a88e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a891:steps+=3;
ST(u32,4,(84u+r4),r6,4368529u);
ST(u32,4,(80u+r4),r7,4368533u);
ST(u8,1,(64u+r4),0u,4368537u);
L42a89e:steps+=2;
{u32 x=LD(u8,1,(31u+r4),4368542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ab7b;
L42a8a9:steps+=4;
r1=LD(u32,4,(140u+r5),4368553u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(468u+r5),4368561u);
if(zf)goto L42a8c8;
L42a8b9:steps+=5;
r0=LD(u32,4,(144u+r5),4368569u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a8cd;
L42a8c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4368589u,4368584u);r4=p;pc=t;goto out;}
L42a8cd:steps+=5;
r0=LD(u32,4,(140u+r5),4368589u);
r5=LD(u32,4,(0u+r0+(r6<<2)),4368595u);
r1=LD(u32,4,(12u+r5),4368598u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a8e1;
L42a8dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a8e9;
L42a8e1:steps+=3;
r0=LD(u32,4,(16u+r5),4368609u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42a8e9:steps+=3;
r6=LD(u32,4,(92u+r5),4368617u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42a90d;
L42a8f0:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a900;
L42a8f4:steps+=5;
r0=LD(u32,4,(16u+r5),4368628u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a905;
L42a900:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4368645u,4368640u);r4=p;pc=t;goto out;}
L42a905:steps+=3;
r1=LD(u32,4,(12u+r5),4368645u);
r3=LD(u32,4,(0u+r1+(r6<<2)),4368648u);
goto L42a93b;
L42a90d:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a915;
L42a911:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42a91d;
L42a915:steps+=3;
r0=LD(u32,4,(16u+r5),4368661u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42a91d:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L42a930;
L42a924:steps+=5;
r0=LD(u32,4,(16u+r5),4368676u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a935;
L42a930:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4368693u,4368688u);r4=p;pc=t;goto out;}
L42a935:steps+=2;
r2=LD(u32,4,(12u+r5),4368693u);
r3=LD(u32,4,(0u+r2+(r6<<2)),4368696u);
L42a93b:steps+=4;
r0=LD(u32,4,(7893224u),4368699u);
r0=LD(u32,4,(2444u+r0),4368704u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a96a;
L42a94a:steps+=2;
r6=(144u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4368726u,4368721u);r4=p;pc=t;goto out;}
L42a956:steps+=4;
r6=r0;
ST(u32,4,(292u+r4),1u,4368728u);
{u32 x=LD(u32,4,(24u+r4),4368739u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4368739u);}
goto L42a99e;
L42a96a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4368746u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4368747u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),15u,4368756u);
ST(u32,4,(88u+r4),r7,4368764u);
ST(u8,1,(72u+r4),0u,4368768u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4368778u,4368773u);r4=p;pc=t;goto out;}
L42a98a:steps+=3;
ST(u32,4,(292u+r4),2u,4368778u);
{u32 x=LD(u32,4,(24u+r4),4368789u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4368789u);}
r6=(60u+r4);
L42a99e:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4368798u);r4=p;}
{u32 x=7314364u,p=r4-4;ST(u32,4,p,x,4368800u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,4368809u);
ST(u32,4,(60u+r4),r7,4368817u);
ST(u8,1,(44u+r4),0u,4368821u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4368831u,4368826u);r4=p;pc=t;goto out;}
L42a9bf:steps+=7;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368835u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368836u);r4=p;}
r1=r6;
r7=(124u+r4);
ST(u32,4,(300u+r4),3u,4368843u);
{u32 t=4898224u,p=r4-4;ST(u32,4,p,4368859u,4368854u);r4=p;pc=t;goto out;}
L42a9db:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4368862u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4368864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368866u);r4=p;}
r1=r3;
ST(u8,1,(304u+r4),4u,4368869u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4368882u,4368877u);r4=p;pc=t;goto out;}
L42a9f2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(140u+r4),4368887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42aa0d;
L42aa00:steps+=3;
r2=LD(u32,4,(120u+r4),4368896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4368900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4368906u,4368901u);r4=p;pc=t;goto out;}
L42aa0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42aa0d:steps+=6;
{u32 x=LD(u32,4,(56u+r4),4368909u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(140u+r4),r7,4368918u);
ST(u32,4,(136u+r4),0u,4368925u);
ST(u8,1,(120u+r4),0u,4368936u);
if(cf)goto L42aa3c;
L42aa2f:steps+=3;
r0=LD(u32,4,(36u+r4),4368943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368947u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4368953u,4368948u);r4=p;pc=t;goto out;}
L42aa39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42aa3c:steps+=5;
{u32 x=LD(u8,1,(24u+r4),4368956u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4368961u);
ST(u32,4,(52u+r4),0u,4368965u);
ST(u8,1,(36u+r4),0u,4368973u);
if(zf)goto L42aa7d;
L42aa54:steps+=3;
{u32 x=LD(u32,4,(24u+r4),4368980u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4368980u);}
{u32 x=LD(u32,4,(84u+r4),4368985u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42aa6c;
L42aa5f:steps+=3;
r1=LD(u32,4,(64u+r4),4368991u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368995u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4369001u,4368996u);r4=p;pc=t;goto out;}
L42aa69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42aa6c:steps+=3;
ST(u32,4,(84u+r4),r7,4369004u);
ST(u32,4,(80u+r4),0u,4369008u);
ST(u8,1,(64u+r4),0u,4369016u);
L42aa7d:steps+=3;
ST(u32,4,(292u+r4),4294967295u,4369021u);
{u32 x=LD(u8,1,(24u+r4),4369032u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42aaa8;
L42aa8f:steps+=2;
{u32 x=LD(u32,4,(168u+r4),4369039u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42aaa8;
L42aa98:steps+=3;
r2=LD(u32,4,(148u+r4),4369048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4369055u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4369061u,4369056u);r4=p;pc=t;goto out;}
L42aaa5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42aaa8:steps+=14;
r0=LD(u32,4,(80u+r5),4369064u);
r6=LD(u32,4,(0u+r5),4369067u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4369070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369072u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4369078u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4369082u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4369084u);r4=p;}
ST(u32,4,(24u+r1),r7,4369086u);
ST(u32,4,(20u+r1),0u,4369089u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369096u);r4=p;}
ST(u8,1,(4u+r1),0u,4369097u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4369106u,4369101u);r4=p;pc=t;goto out;}
L42aad2:steps+=4;
r1=(124u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369110u);r4=p;}
r1=r6;
{u32 t=4369312u,p=r4-4;ST(u32,4,p,4369118u,4369113u);r4=p;pc=t;goto out;}
L42aade:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4369118u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4369120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369122u);r4=p;}
r1=r3;
ST(u32,4,(304u+r4),5u,4369125u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4369141u,4369136u);r4=p;pc=t;goto out;}
L42aaf5:steps+=3;
ST(u32,4,(292u+r4),4294967295u,4369141u);
{u32 x=LD(u32,4,(112u+r4),4369152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ab14;
L42ab07:steps+=3;
r2=LD(u32,4,(92u+r4),4369159u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4369163u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4369169u,4369164u);r4=p;pc=t;goto out;}
L42ab11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ab14:steps+=7;
r0=(172u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369179u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r7,4369182u);
ST(u32,4,(112u+r4),0u,4369186u);
ST(u8,1,(96u+r4),0u,4369194u);
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4369204u,4369199u);r4=p;pc=t;goto out;}
L42ab34:steps+=4;
ST(u32,4,(292u+r4),6u,4369204u);
r1=LD(u32,4,(0u+r5),4369215u);
r0=(172u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4369230u,4369225u);r4=p;pc=t;goto out;}
L42ab4e:steps+=6;
r1=LD(u32,4,(0u+r5),4369230u);
r0=LD(u32,4,(0u+r1),4369233u);
r2=(36u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4369238u);r4=p;}
r2=LD(u32,4,(4u+r0),4369239u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4369244u,4369242u);r4=p;pc=t;goto out;}
L42ab5c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369244u);r4=p;}
r0=LD(u32,4,(80u+r5),4369245u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369249u);r4=p;}
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369257u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4369263u,4369258u);r4=p;pc=t;goto out;}
L42ab6f:steps+=2;
r1=(172u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4369275u,4369270u);r4=p;pc=t;goto out;}
L42ab7b:steps+=9;
r1=LD(u32,4,(284u+r4),4369275u);
ST(u32,4,(0u+X->fs),r1,4369282u);
{u32 x=LD(u32,4,r4,4369289u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4369290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4369291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4369292u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4369293u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4369300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42aba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369312u:goto L42aba0;
case 4369400u:goto L42abf8;
case 4369413u:goto L42ac05;
case 4369417u:goto L42ac09;
case 4369422u:goto L42ac0e;
case 4369429u:goto L42ac15;
case 4369443u:goto L42ac23;
case 4369447u:goto L42ac27;
case 4369453u:goto L42ac2d;
case 4369457u:goto L42ac31;
case 4369462u:goto L42ac36;
case 4369476u:goto L42ac44;
case 4369480u:goto L42ac48;
case 4369491u:goto L42ac53;
case 4369498u:goto L42ac5a;
case 4369552u:goto L42ac90;
case 4369571u:goto L42aca3;
case 4369587u:goto L42acb3;
case 4369597u:goto L42acbd;
case 4369600u:goto L42acc0;
case 4369614u:goto L42acce;
case 4369636u:goto L42ace4;
case 4369671u:goto L42ad07;
case 4369689u:goto L42ad19;
case 4369708u:goto L42ad2c;
case 4369720u:goto L42ad38;
case 4369727u:goto L42ad3f;
case 4369752u:goto L42ad58;
case 4369771u:goto L42ad6b;
case 4369783u:goto L42ad77;
case 4369788u:goto L42ad7c;
case 4369793u:goto L42ad81;
case 4369796u:goto L42ad84;
case 4369812u:goto L42ad94;
case 4369834u:goto L42adaa;
case 4369853u:goto L42adbd;
case 4369873u:goto L42add1;
case 4369889u:goto L42ade1;
case 4369899u:goto L42adeb;
case 4369902u:goto L42adee;
case 4369917u:goto L42adfd;
case 4369937u:goto L42ae11;
case 4369943u:goto L42ae17;
case 4369953u:goto L42ae21;
case 4369956u:goto L42ae24;
case 4369960u:goto L42ae28;
case 4369975u:goto L42ae37;
case 4369985u:goto L42ae41;
case 4369988u:goto L42ae44;
case 4370001u:goto L42ae51;
case 4370011u:goto L42ae5b;
case 4370021u:goto L42ae65;
case 4370024u:goto L42ae68;
case 4370053u:goto L42ae85;
case 4370059u:goto L42ae8b;
case 4370067u:goto L42ae93;
case 4370081u:goto L42aea1;
case 4370083u:goto L42aea3;
case 4370099u:goto L42aeb3;
default:goto out_flags;}
L42aba0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4369312u);r4=p;}
{u32 x=7119313u,p=r4-4;ST(u32,4,p,x,4369314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4369319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369325u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4369329u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,4369336u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369340u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4369341u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4369342u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4369343u);r4=p;}
r0=LD(u32,4,(7721152u),4369344u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369351u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,4369356u);
r5=LD(u32,4,(116u+r4),4369362u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r4),r5,4369370u);
ST(u32,4,(32u+r4),r3,4369374u);
ST(u32,4,(28u+r4),r7,4369378u);
{u32 x=LD(u8,1,(152u+r4),4369382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),1u,4369390u);
if(zf)goto L42ac5a;
L42abf8:steps+=4;
r1=LD(u32,4,(140u+r4),4369400u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42ac5a;
L42ac05:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42ac15;
L42ac09:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4369422u,4369417u);r4=p;pc=t;goto out;}
L42ac0e:steps+=1;
r1=LD(u32,4,(140u+r4),4369422u);
L42ac15:steps+=3;
{u32 x=LD(u32,4,(144u+r4),4369429u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),4369437u);
if(!cf)goto L42ac27;
L42ac23:steps+=1;
r0=(124u+r4);
L42ac27:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),4369447u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ac53;
L42ac2d:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42ac36;
L42ac31:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4369462u,4369457u);r4=p;pc=t;goto out;}
L42ac36:steps+=3;
{u32 x=LD(u32,4,(144u+r4),4369462u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),4369470u);
if(!cf)goto L42ac48;
L42ac44:steps+=1;
r0=(124u+r4);
L42ac48:steps+=2;
ST(u8,1,(0u+r0+(r6<<0)),32u,4369480u);
r1=LD(u32,4,(140u+r4),4369484u);
L42ac53:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4369429u;goto out_flags;}goto L42ac15;}
L42ac5a:steps+=13;
r0=15u;
ST(u32,4,(24u+r5),r0,4369503u);
ST(u32,4,(20u+r5),r7,4369506u);
ST(u8,1,(4u+r5),0u,4369509u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4369513u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4369515u);r4=p;}
r1=(76u+r4);
ST(u32,4,(36u+r4),1u,4369524u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(100u+r4),r0,4369534u);
ST(u32,4,(96u+r4),r7,4369538u);
ST(u8,1,(80u+r4),0u,4369542u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4369552u,4369547u);r4=p;pc=t;goto out;}
L42ac90:steps+=7;
ST(u8,1,(108u+r4),2u,4369552u);
r0=LD(u32,4,(0u+r3),4369557u);
r2=LD(u32,4,(28u+r0),4369559u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369566u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4369571u,4369569u);r4=p;pc=t;goto out;}
L42aca3:steps+=4;
ST(u8,1,(108u+r4),1u,4369571u);
{u32 x=LD(u32,4,(92u+r4),4369576u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4369581u);
if(cf)goto L42acc0;
L42acb3:steps+=3;
r0=LD(u32,4,(72u+r4),4369587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369591u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4369597u,4369592u);r4=p;pc=t;goto out;}
L42acbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42acc0:steps+=2;
{u32 x=LD(u32,4,(140u+r4),4369600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42ae51;
L42acce:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4369614u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4369616u);r4=p;}
r1=(128u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369628u);r4=p;}
r0=r6;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4369636u,4369631u);r4=p;pc=t;goto out;}
L42ace4:steps+=8;
r3=r0;
ST(u32,4,(92u+r4),15u,4369638u);
ST(u32,4,(88u+r4),0u,4369646u);
ST(u8,1,(72u+r4),0u,4369654u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(108u+r4),3u,4369662u);
r1=r6;
if(zf)goto L42ad3f;
L42ad07:steps+=6;
r2=r3;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4369675u);r4=p;}
r6=(40u+r4);
r2=(124u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4369689u,4369684u);r4=p;pc=t;goto out;}
L42ad19:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4369689u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4369691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369693u);r4=p;}
r1=(80u+r4);
ST(u8,1,(120u+r4),4u,4369698u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4369708u,4369703u);r4=p;pc=t;goto out;}
L42ad2c:steps+=3;
ST(u8,1,(108u+r4),3u,4369708u);
{u32 x=LD(u32,4,(60u+r4),4369713u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ad84;
L42ad38:steps+=3;
r0=LD(u32,4,(40u+r4),4369720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369724u);r4=p;}
goto L42ad7c;
L42ad3f:steps+=7;
r0=LD(u32,4,(140u+r4),4369727u);
r3=r0;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369738u);r4=p;}
r6=(40u+r4);
r2=(124u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4369752u,4369747u);r4=p;pc=t;goto out;}
L42ad58:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4369752u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4369754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369756u);r4=p;}
r1=(80u+r4);
ST(u8,1,(120u+r4),5u,4369761u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4369771u,4369766u);r4=p;pc=t;goto out;}
L42ad6b:steps+=3;
ST(u8,1,(108u+r4),3u,4369771u);
{u32 x=LD(u32,4,(60u+r4),4369776u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ad84;
L42ad77:steps+=2;
r1=LD(u32,4,(40u+r4),4369783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369787u);r4=p;}
L42ad7c:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4369793u,4369788u);r4=p;pc=t;goto out;}
L42ad81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ad84:steps+=6;
r1=LD(u32,4,(32u+r4),4369796u);
r2=LD(u32,4,(0u+r1),4369800u);
r2=LD(u32,4,(28u+r2),4369802u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369809u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4369812u,4369810u);r4=p;pc=t;goto out;}
L42ad94:steps+=5;
r6=LD(u32,4,(24u+r4),4369812u);
r1=(0u+r0+(r6<<0));
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(148u+r4),4369821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42ae8b;
L42adaa:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4369834u);r4=p;}
r7=7314440u;
r6=(40u+r4);
ST(u32,4,(24u+r4),r0,4369844u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4369853u,4369848u);r4=p;pc=t;goto out;}
L42adbd:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4369856u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4369858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369860u);r4=p;}
r1=r5;
ST(u8,1,(120u+r4),6u,4369863u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4369873u,4369868u);r4=p;pc=t;goto out;}
L42add1:steps+=4;
r7=16u;
ST(u8,1,(108u+r4),3u,4369878u);
{u32 x=LD(u32,4,(60u+r4),4369883u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42adee;
L42ade1:steps+=3;
r2=LD(u32,4,(40u+r4),4369889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4369893u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4369899u,4369894u);r4=p;pc=t;goto out;}
L42adeb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42adee:steps+=5;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369906u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4369907u);r4=p;}
r6=(44u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4369917u,4369912u);r4=p;pc=t;goto out;}
L42adfd:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4369920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4369922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369924u);r4=p;}
r1=r5;
ST(u8,1,(120u+r4),7u,4369927u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4369937u,4369932u);r4=p;pc=t;goto out;}
L42ae11:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4369937u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ae24;
L42ae17:steps+=3;
r1=LD(u32,4,(40u+r4),4369943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369947u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4369953u,4369948u);r4=p;pc=t;goto out;}
L42ae21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ae24:steps+=1;
r7=LD(u32,4,(20u+r4),4369956u);
L42ae28:steps+=4;
ST(u8,1,(108u+r4),1u,4369960u);
{u32 x=LD(u32,4,(92u+r4),4369965u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(1u+r3);
if(cf)goto L42ae44;
L42ae37:steps+=3;
r0=LD(u32,4,(72u+r4),4369975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369979u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4369985u,4369980u);r4=p;pc=t;goto out;}
L42ae41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ae44:steps+=2;
{u32 x=r6,y=(LD(u32,4,(140u+r4),4369988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4369614u;goto out_flags;}goto L42acce;}
L42ae51:steps+=2;
{u32 x=LD(u32,4,(144u+r4),4370001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ae68;
L42ae5b:steps+=3;
r1=LD(u32,4,(124u+r4),4370011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4370015u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4370021u,4370016u);r4=p;pc=t;goto out;}
L42ae65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ae68:steps+=11;
r0=r5;
r1=LD(u32,4,(100u+r4),4370026u);
ST(u32,4,(0u+X->fs),r1,4370030u);
{u32 x=LD(u32,4,r4,4370037u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4370038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4370039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4370040u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4370041u);r4+=4;r3=x;}
r1=LD(u32,4,(76u+r4),4370042u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4370053u,4370048u);r4=p;pc=t;goto out;}
L42ae85:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4370056u);r4+=44;goto out;}
L42ae8b:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r5),4370061u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42aea3;
L42ae93:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4370067u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4370069u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,4370081u,4370076u);r4=p;pc=t;goto out;}
L42aea1:steps+=1;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42aea3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4370083u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4370085u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4370091u);r4=p;}
r1=r5;
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4370099u,4370094u);r4=p;pc=t;goto out;}
L42aeb3:steps+=1;
{if(steps>=X->end){pc=4369960u;goto out_flags;}goto L42ae28;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4370112u:goto L42aec0;
case 4370126u:goto L42aece;
case 4370130u:goto L42aed2;
case 4370141u:goto L42aedd;
case 4370148u:goto L42aee4;
case 4370163u:goto L42aef3;
case 4370168u:goto L42aef8;
default:goto out_flags;}
L42aec0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4370112u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4370115u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4370123u);r4=p;}
if(!zf)goto L42aed2;
L42aece:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42aedd;
L42aed2:steps+=3;
r0=LD(u32,4,(144u+r6),4370130u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42aedd:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42aef3;
L42aee4:steps+=5;
r0=LD(u32,4,(144u+r6),4370148u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42aef8;
L42aef3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4370168u,4370163u);r4=p;pc=t;goto out;}
L42aef8:steps+=14;
r0=LD(u32,4,(140u+r6),4370168u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4370174u);
r1=LD(u32,4,(12u+r4),4370177u);
r2=LD(u32,4,(16u+r4),4370181u);
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4370188u);
r1=LD(u32,4,(20u+r4),4370190u);
ST(u32,4,(4u+r0),r2,4370194u);
r2=LD(u32,4,(24u+r4),4370197u);
{u32 x=LD(u32,4,r4,4370201u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r1,4370202u);
ST(u32,4,(12u+r0),r2,4370205u);
{u32 x=LD(u32,4,r4,4370208u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4370209u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4370224u:goto L42af30;
case 4370240u:goto L42af40;
case 4370250u:goto L42af4a;
case 4370265u:goto L42af59;
case 4370269u:goto L42af5d;
case 4370284u:goto L42af6c;
case 4370289u:goto L42af71;
case 4370325u:goto L42af95;
default:goto out_flags;}
L42af30:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4370224u);r4=p;}
r3=LD(u32,4,(20u+r4),4370225u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4370229u);r4=p;}
r5=LD(u32,4,(20u+r4),4370230u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4370234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4370235u);r4=p;}
r7=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42af40:steps+=3;
r1=LD(u32,4,(140u+r7),4370240u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42af95;
L42af4a:steps+=5;
r0=LD(u32,4,(144u+r7),4370250u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42af95;
L42af59:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42af6c;
L42af5d:steps+=5;
r0=LD(u32,4,(144u+r7),4370269u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42af71;
L42af6c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4370289u,4370284u);r4=p;pc=t;goto out;}
L42af71:steps+=11;
r0=LD(u32,4,(140u+r7),4370289u);
r0=LD(u32,4,(0u+r0+(r6<<2)),4370295u);
r1=LD(u32,4,(20u+r4),4370298u);
r2=LD(u32,4,(24u+r4),4370302u);
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4370309u);
ST(u32,4,(4u+r0),r2,4370311u);
ST(u32,4,(8u+r0),r5,4370314u);
ST(u32,4,(12u+r0),r3,4370317u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4370240u;goto out_flags;}goto L42af40;}
L42af95:steps+=5;
{u32 x=LD(u32,4,r4,4370325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4370326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4370327u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4370328u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4370329u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42afa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4370336u:goto L42afa0;
case 4370416u:goto L42aff0;
case 4370431u:goto L42afff;
case 4370436u:goto L42b004;
case 4370452u:goto L42b014;
case 4370456u:goto L42b018;
case 4370464u:goto L42b020;
case 4370471u:goto L42b027;
case 4370475u:goto L42b02b;
case 4370487u:goto L42b037;
case 4370492u:goto L42b03c;
case 4370504u:goto L42b048;
case 4370508u:goto L42b04c;
case 4370512u:goto L42b050;
case 4370520u:goto L42b058;
case 4370527u:goto L42b05f;
case 4370539u:goto L42b06b;
case 4370544u:goto L42b070;
case 4370556u:goto L42b07c;
case 4370579u:goto L42b093;
case 4370588u:goto L42b09c;
case 4370602u:goto L42b0aa;
case 4370633u:goto L42b0c9;
case 4370645u:goto L42b0d5;
case 4370660u:goto L42b0e4;
case 4370672u:goto L42b0f0;
case 4370682u:goto L42b0fa;
case 4370685u:goto L42b0fd;
case 4370701u:goto L42b10d;
case 4370715u:goto L42b11b;
case 4370727u:goto L42b127;
case 4370737u:goto L42b131;
case 4370740u:goto L42b134;
case 4370756u:goto L42b144;
case 4370766u:goto L42b14e;
case 4370782u:goto L42b15e;
case 4370791u:goto L42b167;
case 4370808u:goto L42b178;
case 4370839u:goto L42b197;
case 4370859u:goto L42b1ab;
case 4370891u:goto L42b1cb;
case 4370926u:goto L42b1ee;
case 4370953u:goto L42b209;
case 4370964u:goto L42b214;
case 4370974u:goto L42b21e;
case 4370977u:goto L42b221;
case 4371000u:goto L42b238;
case 4371010u:goto L42b242;
case 4371013u:goto L42b245;
case 4371032u:goto L42b258;
case 4371043u:goto L42b263;
case 4371053u:goto L42b26d;
case 4371056u:goto L42b270;
case 4371068u:goto L42b27c;
case 4371082u:goto L42b28a;
case 4371091u:goto L42b293;
case 4371101u:goto L42b29d;
case 4371104u:goto L42b2a0;
case 4371112u:goto L42b2a8;
case 4371125u:goto L42b2b5;
case 4371140u:goto L42b2c4;
case 4371163u:goto L42b2db;
case 4371178u:goto L42b2ea;
case 4371204u:goto L42b304;
case 4371268u:goto L42b344;
case 4371270u:goto L42b346;
case 4371282u:goto L42b352;
case 4371335u:goto L42b387;
case 4371350u:goto L42b396;
case 4371369u:goto L42b3a9;
case 4371383u:goto L42b3b7;
case 4371393u:goto L42b3c1;
case 4371396u:goto L42b3c4;
case 4371422u:goto L42b3de;
case 4371435u:goto L42b3eb;
case 4371438u:goto L42b3ee;
default:goto out_flags;}
L42afa0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4370336u);r4=p;}
{u32 x=7137063u,p=r4-4;ST(u32,4,p,x,4370338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4370343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370349u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4370356u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4370357u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4370358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4370359u);r4=p;}
r0=LD(u32,4,(7721152u),4370360u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370367u);r4=p;}
r0=(260u+r4);
ST(u32,4,(0u+X->fs),r0,4370375u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r6,4370385u);
ST(u32,4,(20u+r4),r3,4370389u);
ST(u32,4,(268u+r4),r3,4370393u);
r1=LD(u32,4,(140u+r6),4370400u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(468u+r6),4370408u);
if(zf)goto L42afff;
L42aff0:steps+=5;
r0=LD(u32,4,(144u+r6),4370416u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b004;
L42afff:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4370436u,4370431u);r4=p;pc=t;goto out;}
L42b004:steps+=5;
r0=LD(u32,4,(140u+r6),4370436u);
r5=LD(u32,4,(0u+r0+(r7<<2)),4370442u);
r1=LD(u32,4,(12u+r5),4370445u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b018;
L42b014:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42b020;
L42b018:steps+=3;
r0=LD(u32,4,(16u+r5),4370456u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42b020:steps+=3;
r7=LD(u32,4,(92u+r5),4370464u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b048;
L42b027:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b037;
L42b02b:steps+=5;
r0=LD(u32,4,(16u+r5),4370475u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b03c;
L42b037:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4370492u,4370487u);r4=p;pc=t;goto out;}
L42b03c:steps+=4;
r1=LD(u32,4,(12u+r5),4370492u);
r7=LD(u32,4,(0u+r1+(r7<<2)),4370495u);
ST(u32,4,(32u+r4),r7,4370498u);
goto L42b07c;
L42b048:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b050;
L42b04c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42b058;
L42b050:steps+=3;
r0=LD(u32,4,(16u+r5),4370512u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42b058:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42b06b;
L42b05f:steps+=5;
r0=LD(u32,4,(16u+r5),4370527u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b070;
L42b06b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4370544u,4370539u);r4=p;pc=t;goto out;}
L42b070:steps+=4;
r2=LD(u32,4,(12u+r5),4370544u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4370547u);
ST(u32,4,(32u+r4),r0,4370550u);
r7=r0;
L42b07c:steps+=6;
r1=LD(u32,4,(7893224u),4370556u);
ST(u8,1,(96u+r5),1u,4370562u);
ST(u32,4,(28u+r7),r3,4370566u);
r0=LD(u32,4,(2444u+r1),4370569u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b0aa;
L42b093:steps+=2;
r6=(64u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4370588u,4370583u);r4=p;pc=t;goto out;}
L42b09c:steps+=3;
r6=LD(u32,4,(24u+r4),4370588u);
ST(u32,4,(20u+r4),1u,4370592u);
goto L42b0d5;
L42b0aa:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4370602u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4370603u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4370612u);
ST(u32,4,(64u+r4),r3,4370620u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4370624u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4370633u,4370628u);r4=p;pc=t;goto out;}
L42b0c9:steps+=2;
r0=(36u+r4);
ST(u32,4,(20u+r4),2u,4370637u);
L42b0d5:steps+=4;
{u32 x=LD(u32,4,(20u+r0),4370645u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(31u+r4),!(cf|zf),4370648u);
{u32 x=LD(u8,1,(20u+r4),4370653u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b10d;
L42b0e4:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4370660u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4370660u);}
{u32 x=LD(u32,4,(60u+r4),4370665u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b0fd;
L42b0f0:steps+=3;
r2=LD(u32,4,(40u+r4),4370672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4370676u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4370682u,4370677u);r4=p;pc=t;goto out;}
L42b0fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b0fd:steps+=3;
ST(u32,4,(60u+r4),15u,4370685u);
ST(u32,4,(56u+r4),r3,4370693u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4370697u);
L42b10d:steps+=3;
ST(u32,4,(268u+r4),r3,4370701u);
{u32 x=LD(u8,1,(20u+r4),4370708u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b144;
L42b11b:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4370715u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4370715u);}
{u32 x=LD(u32,4,(88u+r4),4370720u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b134;
L42b127:steps+=3;
r0=LD(u32,4,(68u+r4),4370727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370731u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4370737u,4370732u);r4=p;pc=t;goto out;}
L42b131:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b134:steps+=3;
ST(u32,4,(88u+r4),15u,4370740u);
ST(u32,4,(84u+r4),r3,4370748u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4370752u);
L42b144:steps+=2;
{u32 x=LD(u8,1,(31u+r4),4370756u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b2a8;
L42b14e:steps+=4;
r1=LD(u32,4,(7893224u),4370766u);
r0=LD(u32,4,(2444u+r1),4370772u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b178;
L42b15e:steps+=2;
r6=(120u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4370791u,4370786u);r4=p;pc=t;goto out;}
L42b167:steps+=4;
r6=r0;
ST(u8,1,(268u+r4),2u,4370793u);
{u32 x=LD(u32,4,(20u+r4),4370801u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4370801u);}
goto L42b1ab;
L42b178:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4370808u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4370809u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4370818u);
ST(u32,4,(92u+r4),r3,4370826u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4370830u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4370839u,4370834u);r4=p;pc=t;goto out;}
L42b197:steps+=3;
ST(u32,4,(268u+r4),3u,4370839u);
{u32 x=LD(u32,4,(20u+r4),4370850u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4370850u);}
r6=(64u+r4);
L42b1ab:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4370859u);r4=p;}
{u32 x=7314364u,p=r4-4;ST(u32,4,p,x,4370861u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4370870u);
ST(u32,4,(64u+r4),r3,4370878u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4370882u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4370891u,4370886u);r4=p;pc=t;goto out;}
L42b1cb:steps+=8;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4370895u);r4=p;}
r0=(280u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370903u);r4=p;}
r1=r6;
r7=(100u+r4);
ST(u32,4,(276u+r4),4u,4370910u);
{u32 t=4898224u,p=r4-4;ST(u32,4,p,4370926u,4370921u);r4=p;pc=t;goto out;}
L42b1ee:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4370929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4370931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370932u);r4=p;}
r1=(288u+r4);
ST(u8,1,(280u+r4),5u,4370940u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4370953u,4370948u);r4=p;pc=t;goto out;}
L42b209:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(116u+r4),4370958u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b221;
L42b214:steps+=3;
r1=LD(u32,4,(96u+r4),4370964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4370968u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4370974u,4370969u);r4=p;pc=t;goto out;}
L42b21e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b221:steps+=6;
{u32 x=LD(u32,4,(60u+r4),4370977u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(116u+r4),r7,4370986u);
ST(u32,4,(112u+r4),r3,4370990u);
ST(u8,1,(96u+r4),((r3>>0)&255u),4370994u);
if(cf)goto L42b245;
L42b238:steps+=3;
r2=LD(u32,4,(40u+r4),4371000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371004u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4371010u,4371005u);r4=p;pc=t;goto out;}
L42b242:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b245:steps+=5;
{u32 x=LD(u8,1,(20u+r4),4371013u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,4371018u);
ST(u32,4,(56u+r4),r3,4371022u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4371026u);
if(zf)goto L42b27c;
L42b258:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4371032u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4371032u);}
{u32 x=LD(u32,4,(88u+r4),4371037u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b270;
L42b263:steps+=3;
r0=LD(u32,4,(68u+r4),4371043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371047u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4371053u,4371048u);r4=p;pc=t;goto out;}
L42b26d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b270:steps+=3;
ST(u32,4,(88u+r4),r7,4371056u);
ST(u32,4,(84u+r4),r3,4371060u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4371064u);
L42b27c:steps+=3;
ST(u32,4,(268u+r4),r3,4371068u);
{u32 x=LD(u8,1,(20u+r4),4371075u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b2a0;
L42b28a:steps+=2;
{u32 x=LD(u32,4,(144u+r4),4371082u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b2a0;
L42b293:steps+=3;
r1=LD(u32,4,(124u+r4),4371091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371095u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4371101u,4371096u);r4=p;pc=t;goto out;}
L42b29d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b2a0:steps+=2;
r6=LD(u32,4,(24u+r4),4371104u);
r7=LD(u32,4,(32u+r4),4371108u);
L42b2a8:steps+=3;
{u32 x=LD(u32,4,(0u+r5),4371112u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4371115u);
if(zf)goto L42b346;
L42b2b5:steps+=4;
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371132u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4371140u,4371135u);r4=p;pc=t;goto out;}
L42b2c4:steps+=4;
ST(u8,1,(268u+r4),6u,4371140u);
r1=LD(u32,4,(0u+r5),4371148u);
r0=(148u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4371163u,4371158u);r4=p;pc=t;goto out;}
L42b2db:steps+=6;
r1=LD(u32,4,(0u+r5),4371163u);
r2=LD(u32,4,(0u+r1),4371166u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371172u);r4=p;}
r0=LD(u32,4,(4u+r2),4371173u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4371178u,4371176u);r4=p;pc=t;goto out;}
L42b2ea:steps+=8;
r2=LD(u32,4,(80u+r5),4371178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371181u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371190u);r4=p;}
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371198u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4371204u,4371199u);r4=p;pc=t;goto out;}
L42b304:steps+=19;
r1=r0;
r0=LD(u32,4,(504u+r6),4371206u);
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(496u+r6),4371220u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(268u+r4),((r3>>0)&255u),4371226u);
ST(u32,4,(32u+r4),r0,4371233u);
r0=r1;
r1=LD(u32,4,(32u+r4),4371239u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r7),r1,4371253u);
r1=(148u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4371268u,4371263u);r4=p;pc=t;goto out;}
L42b344:steps+=1;
goto L42b352;
L42b346:steps+=3;
r1=LD(u32,4,(496u+r6),4371270u);
{u32 x=r1,y=(70u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r7),r1,4371279u);
L42b352:steps+=17;
r2=LD(u32,4,(24u+r4),4371282u);
ST(u32,4,(36u+r7),r2,4371286u);
r0=LD(u32,4,(80u+r5),4371289u);
r5=LD(u32,4,(0u+r5),4371292u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4371295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371296u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4371302u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4371306u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4371308u);r4=p;}
r2=(320u+r4);
ST(u32,4,(24u+r1),15u,4371316u);
ST(u32,4,(20u+r1),r3,4371323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371326u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4371327u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4371335u,4371330u);r4=p;pc=t;goto out;}
L42b387:steps+=4;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371342u);r4=p;}
r1=r5;
{u32 t=4369312u,p=r4-4;ST(u32,4,p,4371350u,4371345u);r4=p;pc=t;goto out;}
L42b396:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4371350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4371352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371353u);r4=p;}
r1=r7;
ST(u8,1,(280u+r4),7u,4371356u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4371369u,4371364u);r4=p;pc=t;goto out;}
L42b3a9:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(144u+r4),4371374u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b3c4;
L42b3b7:steps+=3;
r1=LD(u32,4,(124u+r4),4371383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371387u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4371393u,4371388u);r4=p;pc=t;goto out;}
L42b3c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b3c4:steps+=4;
{u32 x=LD(u32,4,(300u+r4),4371396u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(472u+r6),3u,4371403u);
ST(u8,1,(534u+r6),1u,4371413u);
if(cf)goto L42b3ee;
L42b3de:steps+=3;
r2=LD(u32,4,(280u+r4),4371422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371429u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4371435u,4371430u);r4=p;pc=t;goto out;}
L42b3eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b3ee:steps+=9;
r1=LD(u32,4,(260u+r4),4371438u);
ST(u32,4,(0u+X->fs),r1,4371445u);
{u32 x=LD(u32,4,r4,4371452u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4371453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4371454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4371455u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4371456u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4371463u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42b410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371472u:goto L42b410;
case 4371558u:goto L42b466;
case 4371573u:goto L42b475;
case 4371578u:goto L42b47a;
case 4371598u:goto L42b48e;
case 4371602u:goto L42b492;
case 4371610u:goto L42b49a;
case 4371617u:goto L42b4a1;
case 4371621u:goto L42b4a5;
case 4371633u:goto L42b4b1;
case 4371638u:goto L42b4b6;
case 4371646u:goto L42b4be;
case 4371650u:goto L42b4c2;
case 4371654u:goto L42b4c6;
case 4371662u:goto L42b4ce;
case 4371669u:goto L42b4d5;
case 4371681u:goto L42b4e1;
case 4371686u:goto L42b4e6;
case 4371692u:goto L42b4ec;
case 4371721u:goto L42b509;
case 4371723u:goto L42b50b;
case 4371728u:goto L42b510;
case 4371734u:goto L42b516;
case 4371739u:goto L42b51b;
case 4371742u:goto L42b51e;
case 4371752u:goto L42b528;
case 4371772u:goto L42b53c;
case 4371789u:goto L42b54d;
case 4371793u:goto L42b551;
case 4371798u:goto L42b556;
case 4371807u:goto L42b55f;
case 4371815u:goto L42b567;
case 4371840u:goto L42b580;
case 4371862u:goto L42b596;
case 4371866u:goto L42b59a;
case 4371872u:goto L42b5a0;
case 4371896u:goto L42b5b8;
case 4371920u:goto L42b5d0;
case 4371948u:goto L42b5ec;
case 4371971u:goto L42b603;
case 4371978u:goto L42b60a;
case 4371987u:goto L42b613;
case 4371999u:goto L42b61f;
case 4372019u:goto L42b633;
case 4372023u:goto L42b637;
case 4372041u:goto L42b649;
case 4372063u:goto L42b65f;
case 4372072u:goto L42b668;
case 4372096u:goto L42b680;
case 4372108u:goto L42b68c;
case 4372125u:goto L42b69d;
case 4372138u:goto L42b6aa;
case 4372146u:goto L42b6b2;
case 4372164u:goto L42b6c4;
case 4372191u:goto L42b6df;
case 4372209u:goto L42b6f1;
case 4372219u:goto L42b6fb;
case 4372222u:goto L42b6fe;
case 4372267u:goto L42b72b;
case 4372280u:goto L42b738;
case 4372282u:goto L42b73a;
case 4372291u:goto L42b743;
case 4372328u:goto L42b768;
default:goto out_flags;}
L42b410:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4371472u);r4=p;}
{u32 x=7152552u,p=r4-4;ST(u32,4,p,x,4371474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4371479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371485u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4371492u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,4371499u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4371506u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4371507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4371508u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4371509u);r4=p;}
r0=LD(u32,4,(7721152u),4371510u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371517u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4371525u);
r7=r1;
r1=LD(u32,4,(140u+r7),4371533u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(468u+r7),4371541u);
ST(u32,4,(24u+r4),r7,4371547u);
ST(u8,1,(23u+r4),0u,4371551u);
if(zf)goto L42b475;
L42b466:steps+=5;
r0=LD(u32,4,(144u+r7),4371558u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b47a;
L42b475:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4371578u,4371573u);r4=p;pc=t;goto out;}
L42b47a:steps+=6;
r0=LD(u32,4,(140u+r7),4371578u);
r6=LD(u32,4,(0u+r0+(r6<<2)),4371584u);
r1=LD(u32,4,(12u+r6),4371587u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,4371592u);
if(!zf)goto L42b492;
L42b48e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42b49a;
L42b492:steps+=3;
r0=LD(u32,4,(16u+r6),4371602u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42b49a:steps+=3;
r7=LD(u32,4,(92u+r6),4371610u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b4be;
L42b4a1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b4b1;
L42b4a5:steps+=5;
r0=LD(u32,4,(16u+r6),4371621u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b4b6;
L42b4b1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4371638u,4371633u);r4=p;pc=t;goto out;}
L42b4b6:steps+=3;
r1=LD(u32,4,(12u+r6),4371638u);
r7=LD(u32,4,(0u+r1+(r7<<2)),4371641u);
goto L42b4ec;
L42b4be:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b4c6;
L42b4c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42b4ce;
L42b4c6:steps+=3;
r0=LD(u32,4,(16u+r6),4371654u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42b4ce:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42b4e1;
L42b4d5:steps+=5;
r0=LD(u32,4,(16u+r6),4371669u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b4e6;
L42b4e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4371686u,4371681u);r4=p;pc=t;goto out;}
L42b4e6:steps+=2;
r2=LD(u32,4,(12u+r6),4371686u);
r7=LD(u32,4,(0u+r2+(r7<<2)),4371689u);
L42b4ec:steps+=7;
r5=LD(u32,4,(28u+r7),4371692u);
r0=LD(u32,4,(20u+r7),4371695u);
r3=(1u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,4371703u);
ST(u32,4,(28u+r4),0u,4371707u);
if(!cf)goto L42b637;
L42b509:steps+=1;
if((cf|zf))goto L42b510;
L42b50b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4371728u,4371723u);r4=p;pc=t;goto out;}
L42b510:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4371728u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b51b;
L42b516:steps+=2;
r0=LD(u32,4,(4u+r7),4371734u);
goto L42b51e;
L42b51b:steps+=1;
r0=(4u+r7);
L42b51e:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),4371742u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b637;
L42b528:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4371752u);r4=p;}
{u32 x=7314444u,p=r4-4;ST(u32,4,p,x,4371754u);r4=p;}
r0=(2u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4371762u);r4=p;}
ST(u32,4,(44u+r4),r0,4371763u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4371772u,4371767u);r4=p;pc=t;goto out;}
L42b53c:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4371772u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4371774u);r4=p;}
r5=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4371781u);r4=p;}
r0=r3;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4371789u,4371784u);r4=p;pc=t;goto out;}
L42b54d:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42b556;
L42b551:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b567;
L42b556:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b637;
L42b55f:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b637;
L42b567:steps+=8;
r1=LD(u32,4,(32u+r4),4371815u);
r0=r5;
{u32 x=r0,y=(LD(u32,4,(36u+r4),4371821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(72u+r4);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371832u);r4=p;}
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4371840u,4371835u);r4=p;pc=t;goto out;}
L42b580:steps+=4;
ST(u32,4,(168u+r4),0u,4371840u);
{u32 x=LD(u32,4,(96u+r4),4371851u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4371856u);
if(!cf)goto L42b59a;
L42b596:steps+=1;
r0=(76u+r4);
L42b59a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371866u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4371872u,4371867u);r4=p;pc=t;goto out;}
L42b5a0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4371875u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(132u+r4);
r2=r7;
ST(u32,4,(32u+r4),r0,4371887u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4371896u,4371891u);r4=p;pc=t;goto out;}
L42b5b8:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4371896u);r4=p;}
r1=(1u+r5);
r6=(104u+r4);
r2=r7;
ST(u8,1,(172u+r4),1u,4371907u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4371920u,4371915u);r4=p;pc=t;goto out;}
L42b5d0:steps+=7;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371922u);r4=p;}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371930u);r4=p;}
r6=(52u+r4);
ST(u8,1,(176u+r4),2u,4371935u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4371948u,4371943u);r4=p;pc=t;goto out;}
L42b5ec:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4371951u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4371953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371955u);r4=p;}
r1=r7;
ST(u8,1,(180u+r4),3u,4371958u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4371971u,4371966u);r4=p;pc=t;goto out;}
L42b603:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4371978u,4371973u);r4=p;pc=t;goto out;}
L42b60a:steps+=2;
r1=(100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4371987u,4371982u);r4=p;pc=t;goto out;}
L42b613:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4371999u,4371994u);r4=p;pc=t;goto out;}
L42b61f:steps+=3;
r1=(72u+r4);
ST(u32,4,(168u+r4),4294967295u,4372003u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4372019u,4372014u);r4=p;pc=t;goto out;}
L42b633:steps+=1;
r6=LD(u32,4,(40u+r4),4372019u);
L42b637:steps+=6;
r0=LD(u32,4,(28u+r4),4372023u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r7),4372030u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r7),z,4372030u);}
r0=LD(u32,4,(28u+r7),4372033u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),4372036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b68c;
L42b649:steps+=5;
ST(u8,1,(96u+r6),0u,4372041u);
r6=LD(u32,4,(24u+r4),4372045u);
{u32 x=LD(u32,4,(340u+r6),4372049u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,4372056u);
if((cf|zf))goto L42b680;
L42b65f:steps+=2;
{u32 x=LD(u8,1,(534u+r6),4372063u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b680;
L42b668:steps+=8;
r1=LD(u32,4,(7893164u),4372072u);
r2=LD(u32,4,(0u+r1),4372078u);
r2=LD(u32,4,(32u+r2),4372080u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4372083u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4372085u);r4=p;}
r0=(320u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372093u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4372096u,4372094u);r4=p;pc=t;goto out;}
L42b680:steps+=2;
ST(u8,1,(534u+r6),0u,4372096u);
goto L42b73a;
L42b68c:steps+=3;
r3=LD(u32,4,(24u+r4),4372108u);
{u32 x=LD(u32,4,(312u+r3),4372112u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42b738;
L42b69d:steps+=2;
{u32 x=LD(u8,1,(534u+r3),4372125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b72b;
L42b6aa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372138u);r4=p;}
r1=r7;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,4372146u,4372141u);r4=p;pc=t;goto out;}
L42b6b2:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),4372146u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372149u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4372150u);r4=p;}
r6=(52u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4372164u,4372159u);r4=p;pc=t;goto out;}
L42b6c4:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(168u+r4),4u,4372167u);
r7=LD(u32,4,(7893164u),4372178u);
r6=r0;
{u32 t=6567888u,p=r4-4;ST(u32,4,p,4372191u,4372186u);r4=p;pc=t;goto out;}
L42b6df:steps+=3;
ST(u32,4,(168u+r4),4294967295u,4372191u);
{u32 x=LD(u32,4,(68u+r4),4372202u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b6fe;
L42b6f1:steps+=3;
r1=LD(u32,4,(48u+r4),4372209u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4372213u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4372219u,4372214u);r4=p;pc=t;goto out;}
L42b6fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b6fe:steps+=11;
r1=LD(u32,4,(7893164u),4372222u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4372228u);r4=p;}
ST(u32,4,(72u+r4),15u,4372230u);
ST(u32,4,(68u+r4),0u,4372238u);
ST(u8,1,(52u+r4),0u,4372246u);
r2=LD(u32,4,(0u+r1),4372251u);
r2=LD(u32,4,(32u+r2),4372253u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4372256u);r4=p;}
r0=(292u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372264u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4372267u,4372265u);r4=p;pc=t;goto out;}
L42b72b:steps+=3;
r6=LD(u32,4,(24u+r4),4372267u);
ST(u8,1,(534u+r3),0u,4372271u);
goto L42b73a;
L42b738:steps+=1;
r6=r3;
L42b73a:steps+=4;
r0=LD(u32,4,(0u+r6),4372282u);
r2=LD(u32,4,(68u+r0),4372284u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4372291u,4372289u);r4=p;pc=t;goto out;}
L42b743:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),4372291u)))<<0)&255u);
r1=LD(u32,4,(160u+r4),4372295u);
ST(u32,4,(0u+X->fs),r1,4372302u);
{u32 x=LD(u32,4,r4,4372309u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4372310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372312u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372313u);r4+=4;r3=x;}
r1=LD(u32,4,(136u+r4),4372314u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4372328u,4372323u);r4=p;pc=t;goto out;}
L42b768:steps+=2;
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4372334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
