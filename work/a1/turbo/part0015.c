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
u32 a1_f442300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4465408u:goto L442300;
case 4465420u:goto L44230c;
case 4465429u:goto L442315;
case 4465438u:goto L44231e;
default:goto out_flags;}
L442300:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4465408u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(385u+r7),4465411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44231e;
L44230c:steps+=2;
{u32 x=LD(u8,1,(257u+r7),4465420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44231e;
L442315:steps+=2;
r1=LD(u32,4,(8u+r4),4465429u);
{u32 t=4465456u,p=r4-4;ST(u32,4,p,4465438u,4465433u);r4=p;pc=t;goto out;}
L44231e:steps+=2;
{u32 x=LD(u32,4,r4,4465438u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4465439u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4465456u:goto L442330;
case 4465522u:goto L442372;
case 4465531u:goto L44237b;
case 4465536u:goto L442380;
case 4465551u:goto L44238f;
case 4465560u:goto L442398;
case 4465569u:goto L4423a1;
case 4465576u:goto L4423a8;
case 4465595u:goto L4423bb;
case 4465609u:goto L4423c9;
case 4465639u:goto L4423e7;
case 4465660u:goto L4423fc;
case 4465669u:goto L442405;
case 4465675u:goto L44240b;
case 4465681u:goto L442411;
case 4465687u:goto L442417;
case 4465691u:goto L44241b;
case 4465700u:goto L442424;
case 4465730u:goto L442442;
case 4465744u:goto L442450;
case 4465773u:goto L44246d;
case 4465810u:goto L442492;
case 4465825u:goto L4424a1;
case 4465838u:goto L4424ae;
case 4465848u:goto L4424b8;
case 4465856u:goto L4424c0;
case 4465864u:goto L4424c8;
case 4465869u:goto L4424cd;
case 4465877u:goto L4424d5;
case 4465882u:goto L4424da;
case 4465902u:goto L4424ee;
case 4465906u:goto L4424f2;
case 4465917u:goto L4424fd;
case 4465923u:goto L442503;
case 4465933u:goto L44250d;
case 4465953u:goto L442521;
case 4465961u:goto L442529;
case 4465973u:goto L442535;
case 4465982u:goto L44253e;
case 4465988u:goto L442544;
case 4466008u:goto L442558;
case 4466012u:goto L44255c;
case 4466020u:goto L442564;
case 4466029u:goto L44256d;
case 4466035u:goto L442573;
case 4466049u:goto L442581;
case 4466053u:goto L442585;
case 4466059u:goto L44258b;
case 4466072u:goto L442598;
case 4466081u:goto L4425a1;
case 4466109u:goto L4425bd;
case 4466116u:goto L4425c4;
case 4466138u:goto L4425da;
case 4466152u:goto L4425e8;
case 4466160u:goto L4425f0;
case 4466172u:goto L4425fc;
case 4466192u:goto L442610;
case 4466196u:goto L442614;
case 4466215u:goto L442627;
case 4466224u:goto L442630;
case 4466250u:goto L44264a;
case 4466269u:goto L44265d;
case 4466282u:goto L44266a;
case 4466289u:goto L442671;
case 4466298u:goto L44267a;
case 4466305u:goto L442681;
case 4466333u:goto L44269d;
case 4466340u:goto L4426a4;
case 4466365u:goto L4426bd;
case 4466372u:goto L4426c4;
case 4466377u:goto L4426c9;
case 4466397u:goto L4426dd;
case 4466401u:goto L4426e1;
case 4466413u:goto L4426ed;
case 4466433u:goto L442701;
case 4466437u:goto L442705;
case 4466456u:goto L442718;
case 4466465u:goto L442721;
case 4466493u:goto L44273d;
case 4466500u:goto L442744;
case 4466508u:goto L44274c;
case 4466516u:goto L442754;
case 4466530u:goto L442762;
case 4466534u:goto L442766;
case 4466547u:goto L442773;
case 4466556u:goto L44277c;
case 4466568u:goto L442788;
case 4466575u:goto L44278f;
case 4466582u:goto L442796;
case 4466588u:goto L44279c;
case 4466593u:goto L4427a1;
case 4466607u:goto L4427af;
case 4466616u:goto L4427b8;
case 4466618u:goto L4427ba;
case 4466624u:goto L4427c0;
case 4466637u:goto L4427cd;
case 4466643u:goto L4427d3;
case 4466650u:goto L4427da;
case 4466663u:goto L4427e7;
case 4466668u:goto L4427ec;
case 4466676u:goto L4427f4;
case 4466683u:goto L4427fb;
case 4466693u:goto L442805;
case 4466698u:goto L44280a;
case 4466701u:goto L44280d;
case 4466708u:goto L442814;
case 4466745u:goto L442839;
case 4466754u:goto L442842;
case 4466763u:goto L44284b;
case 4466784u:goto L442860;
case 4466793u:goto L442869;
case 4466798u:goto L44286e;
case 4466805u:goto L442875;
case 4466816u:goto L442880;
case 4466830u:goto L44288e;
case 4466839u:goto L442897;
case 4466846u:goto L44289e;
case 4466871u:goto L4428b7;
case 4466880u:goto L4428c0;
case 4466887u:goto L4428c7;
default:goto out_flags;}
L442330:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4465456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465462u);r4=p;}
{u32 x=7836875u,p=r4-4;ST(u32,4,p,x,4465464u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4465469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465475u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465480u);r4=p;}
r0=LD(u32,4,(8474856u),4465481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465488u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4465493u);
r6=r1;
{u32 x=LD(u8,1,(257u+r7),4465501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4465508u);
if(!zf)goto L4428c7;
L442372:steps+=2;
{u32 x=LD(u8,1,(385u+r7),4465522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44238f;
L44237b:steps+=1;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4465536u,4465531u);r4=p;pc=t;goto out;}
L442380:steps+=6;
r0=LD(u32,4,(52u+r7),4465536u);
r1=LD(u32,4,(48u+r7),4465539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465542u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4465543u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4465551u,4465546u);r4=p;pc=t;goto out;}
L44238f:steps+=2;
{u32 x=LD(u32,4,(172u+r7),4465551u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442405;
L442398:steps+=2;
{u32 x=LD(u32,4,(160u+r7),4465560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L442405;
L4423a1:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4465569u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4465576u,4465571u);r4=p;pc=t;goto out;}
L4423a8:steps+=7;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r3,4465581u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,4465589u);
if(zf)goto L4423e7;
L4423bb:steps+=3;
{u32 x=8049656u,p=r4-4;ST(u32,4,p,x,4465595u);r4=p;}
r1=(36u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4465609u,4465604u);r4=p;pc=t;goto out;}
L4423c9:steps+=9;
r2=LD(u32,4,(16u+r7),4465609u);
r0=LD(u32,4,(92u+r2),4465612u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4465615u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4465617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465619u);r4=p;}
r2=(44u+r4);
r0=r3;
ST(u32,4,(32u+r4),1u,4465626u);
{u32 t=5272832u,p=r4-4;ST(u32,4,p,4465639u,4465634u);r4=p;pc=t;goto out;}
L4423e7:steps+=4;
{u32 x=LD(u8,1,(20u+r4),4465639u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),4294967295u,4465644u);
ST(u32,4,(172u+r7),r0,4465652u);
if(zf)goto L442405;
L4423fc:steps+=2;
r1=(32u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4465669u,4465664u);r4=p;pc=t;goto out;}
L442405:steps+=2;
{u32 x=LD(u8,1,(88u+r7),4465669u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44241b;
L44240b:steps+=2;
{u32 x=LD(u8,1,(89u+r7),4465675u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44241b;
L442411:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4465681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44241b;
L442417:steps+=2;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
goto L442424;
L44241b:steps+=2;
ST(u8,1,(19u+r4),0u,4465691u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),4465696u)))<<0)&255u);
L442424:steps+=8;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(256u+r7),4465700u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(172u+r7),4465706u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r2>>0)&255u),4465716u);
ST(u32,4,(24u+r4),r0,4465720u);
ST(u32,4,(20u+r4),r0,4465724u);
if(zf)goto L4424a1;
L442442:steps+=5;
r2=LD(u32,4,(0u+r1),4465730u);
r2=LD(u32,4,(28u+r2),4465732u);
r0=(140u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465741u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4465744u,4465742u);r4=p;pc=t;goto out;}
L442450:steps+=11;
r1=LD(u32,4,(56u+r7),4465744u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r1=LD(u32,4,(172u+r7),4465751u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4465760u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,4465764u);
r0=LD(u32,4,(4u+r2),4465768u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4465773u,4465771u);r4=p;pc=t;goto out;}
L44246d:steps+=13;
r3=LD(u32,4,(60u+r7),4465773u);
r1=r0;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4465783u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4465783u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(172u+r7),4465794u);
r2=LD(u32,4,(0u+r1),4465800u);
r0=LD(u32,4,(4u+r2),4465802u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4465810u,4465808u);r4=p;pc=t;goto out;}
L442492:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),4465815u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,4465821u);
L4424a1:steps+=3;
r1=LD(u32,4,(172u+r7),4465825u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4465838u,4465833u);r4=p;pc=t;goto out;}
L4424ae:steps+=3;
r1=LD(u32,4,(176u+r7),4465838u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4424cd;
L4424b8:steps+=2;
{u32 x=LD(u32,4,(184u+r7),4465848u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4424cd;
L4424c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465856u);r4=p;}
r1=r7;
{u32 t=5393648u,p=r4-4;ST(u32,4,p,4465864u,4465859u);r4=p;pc=t;goto out;}
L4424c8:steps+=1;
goto L442839;
L4424cd:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4426c9;
L4424d5:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4465877u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4424fd;
L4424da:steps+=5;
r3=LD(u32,4,(188u+r7),4465882u);
r2=(240u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465894u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4465902u,4465897u);r4=p;pc=t;goto out;}
L4424ee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4424fd;
L4424f2:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4465906u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4465908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4465910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465911u);r4=p;}
goto L4427c0;
L4424fd:steps+=2;
{u32 x=LD(u8,1,(89u+r7),4465917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44250d;
L442503:steps+=2;
{u32 x=LD(u8,1,(88u+r7),4465923u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4425da;
L44250d:steps+=5;
r3=LD(u32,4,(180u+r7),4465933u);
r2=(208u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465945u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4465953u,4465948u);r4=p;pc=t;goto out;}
L442521:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4425da;
L442529:steps+=2;
{u32 x=LD(u32,4,(292u+r7),4465961u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4465906u;goto out_flags;}goto L4424f2;}
L442535:steps+=2;
{u32 x=LD(u8,1,(296u+r7),4465973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442544;
L44253e:steps+=2;
{u32 x=LD(u8,1,(88u+r7),4465982u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442564;
L442544:steps+=5;
r3=LD(u32,4,(184u+r7),4465988u);
r2=(224u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466000u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4466008u,4466003u);r4=p;pc=t;goto out;}
L442558:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442564;
L44255c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466012u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466014u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466017u);r4=p;}
goto L44258b;
L442564:steps+=2;
{u32 x=LD(u8,1,(296u+r7),4466020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442598;
L44256d:steps+=2;
{u32 x=LD(u8,1,(88u+r7),4466029u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442598;
L442573:steps+=4;
r2=(192u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466041u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4466049u,4466044u);r4=p;pc=t;goto out;}
L442581:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442598;
L442585:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466053u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466055u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466057u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466058u);r4=p;}
L44258b:steps+=5;
r0=LD(u32,4,(0u+r7),4466059u);
r2=LD(u32,4,(280u+r0),4466061u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466067u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466072u,4466070u);r4=p;pc=t;goto out;}
L442598:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4466072u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4466081u,4466076u);r4=p;pc=t;goto out;}
L4425a1:steps+=7;
r0=LD(u32,4,(292u+r7),4466081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466087u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4466093u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4466109u,4466104u);r4=p;pc=t;goto out;}
L4425bd:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4466116u,4466111u);r4=p;pc=t;goto out;}
L4425c4:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466116u);r4=p;}
r0=(208u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466126u);r4=p;}
r0=LD(u32,4,(180u+r7),4466127u);
goto L4427a1;
L4425da:steps+=4;
r3=(192u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466144u);r4=p;}
r0=r3;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4466152u,4466147u);r4=p;pc=t;goto out;}
L4425e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4427cd;
L4425f0:steps+=2;
{u32 x=LD(u32,4,(292u+r7),4466160u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44264a;
L4425fc:steps+=5;
r2=LD(u32,4,(180u+r7),4466172u);
r1=(208u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466184u);r4=p;}
r0=r1;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4466192u,4466187u);r4=p;pc=t;goto out;}
L442610:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442627;
L442614:steps+=9;
r0=LD(u32,4,(0u+r7),4466196u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466198u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466202u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466203u);r4=p;}
r2=LD(u32,4,(280u+r0),4466204u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466210u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466215u,4466213u);r4=p;pc=t;goto out;}
L442627:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4466215u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4466224u,4466219u);r4=p;pc=t;goto out;}
L442630:steps+=6;
r0=LD(u32,4,(292u+r7),4466224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466230u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4466231u);r4=p;}
r2=255u;
r0=(40u+r4);
goto L442788;
L44264a:steps+=9;
r0=LD(u32,4,(0u+r7),4466250u);
r2=LD(u32,4,(280u+r0),4466252u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466258u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466260u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466262u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466264u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466269u,4466267u);r4=p;pc=t;goto out;}
L44265d:steps+=2;
{u32 x=LD(u8,1,(298u+r7),4466269u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4427cd;
L44266a:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4466289u,4466284u);r4=p;pc=t;goto out;}
L442671:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4466289u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4466298u,4466293u);r4=p;pc=t;goto out;}
L44267a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4466298u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,4466305u,4466300u);r4=p;pc=t;goto out;}
L442681:steps+=7;
r0=LD(u32,4,(304u+r7),4466305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466311u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4466317u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4466333u,4466328u);r4=p;pc=t;goto out;}
L44269d:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4466340u,4466335u);r4=p;pc=t;goto out;}
L4426a4:steps+=10;
r0=LD(u32,4,(176u+r7),4466340u);
r2=LD(u32,4,(0u+r7),4466346u);
r2=LD(u32,4,(280u+r2),4466348u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466354u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466356u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466360u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466365u,4466363u);r4=p;pc=t;goto out;}
L4426bd:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4466372u,4466367u);r4=p;pc=t;goto out;}
L4426c4:steps+=1;
goto L4427cd;
L4426c9:steps+=5;
r2=LD(u32,4,(184u+r7),4466377u);
r3=(224u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466389u);r4=p;}
r0=r3;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4466397u,4466392u);r4=p;pc=t;goto out;}
L4426dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442754;
L4426e1:steps+=2;
{u32 x=LD(u32,4,(292u+r7),4466401u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44274c;
L4426ed:steps+=5;
r2=LD(u32,4,(180u+r7),4466413u);
r1=(208u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466425u);r4=p;}
r0=r1;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4466433u,4466428u);r4=p;pc=t;goto out;}
L442701:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442718;
L442705:steps+=9;
r0=LD(u32,4,(0u+r7),4466437u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466439u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466443u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466444u);r4=p;}
r2=LD(u32,4,(280u+r0),4466445u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466451u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466456u,4466454u);r4=p;pc=t;goto out;}
L442718:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4466456u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4466465u,4466460u);r4=p;pc=t;goto out;}
L442721:steps+=7;
r0=LD(u32,4,(292u+r7),4466465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466471u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4466477u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4466493u,4466488u);r4=p;pc=t;goto out;}
L44273d:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4466500u,4466495u);r4=p;pc=t;goto out;}
L442744:steps+=2;
r0=LD(u32,4,(184u+r7),4466500u);
goto L44279c;
L44274c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466508u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466513u);r4=p;}
goto L4427c0;
L442754:steps+=4;
r3=(192u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466522u);r4=p;}
r0=r3;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,4466530u,4466525u);r4=p;pc=t;goto out;}
L442762:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4427cd;
L442766:steps+=3;
r2=255u;
{u32 x=LD(u32,4,(292u+r7),4466539u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4427ba;
L442773:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4466547u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4466556u,4466551u);r4=p;pc=t;goto out;}
L44277c:steps+=4;
r0=LD(u32,4,(292u+r7),4466556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466562u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466563u);r4=p;}
r0=(68u+r4);
L442788:steps+=2;
r1=r2;
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4466575u,4466570u);r4=p;pc=t;goto out;}
L44278f:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4466582u,4466577u);r4=p;pc=t;goto out;}
L442796:steps+=1;
r0=LD(u32,4,(176u+r7),4466582u);
L44279c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466588u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466590u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466592u);r4=p;}
L4427a1:steps+=6;
r2=LD(u32,4,(0u+r7),4466593u);
r2=LD(u32,4,(280u+r2),4466595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466602u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466607u,4466605u);r4=p;pc=t;goto out;}
L4427af:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466607u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4466616u,4466611u);r4=p;pc=t;goto out;}
L4427b8:steps+=1;
goto L4427cd;
L4427ba:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466618u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466620u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466622u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466623u);r4=p;}
L4427c0:steps+=5;
r0=LD(u32,4,(0u+r7),4466624u);
r2=LD(u32,4,(280u+r0),4466626u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466632u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466637u,4466635u);r4=p;pc=t;goto out;}
L4427cd:steps+=2;
{u32 x=LD(u8,1,(89u+r7),4466637u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4427f4;
L4427d3:steps+=3;
r1=LD(u32,4,(96u+r7),4466643u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4427e7;
L4427da:steps+=5;
r0=LD(u32,4,(100u+r7),4466650u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4427ec;
L4427e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4466668u,4466663u);r4=p;pc=t;goto out;}
L4427ec:steps+=3;
r0=LD(u32,4,(96u+r7),4466668u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44280d;
L4427f4:steps+=3;
r0=LD(u32,4,(96u+r7),4466676u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442805;
L4427fb:steps+=4;
r1=LD(u32,4,(100u+r7),4466683u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L44280a;
L442805:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4466698u,4466693u);r4=p;pc=t;goto out;}
L44280a:steps+=1;
r0=LD(u32,4,(96u+r7),4466698u);
L44280d:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4466708u,4466703u);r4=p;pc=t;goto out;}
L442814:steps+=11;
r2=LD(u32,4,(420u+r7),4466708u);
r0=LD(u32,4,(20u+r4),4466714u);
r1=(1u+r2+(r0<<0));
r2=LD(u32,4,(24u+r4),4466722u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466726u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466730u);r4=p;}
r0=(140u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466737u);r4=p;}
r0=r6;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4466745u,4466740u);r4=p;pc=t;goto out;}
L442839:steps+=2;
{u32 x=LD(u8,1,(301u+r7),4466745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4428b7;
L442842:steps+=2;
{u32 x=LD(u32,4,(344u+r7),4466754u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4428b7;
L44284b:steps+=6;
r1=LD(u32,4,(324u+r7),4466763u);
r2=LD(u32,4,(320u+r7),4466769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466775u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466776u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4466784u,4466779u);r4=p;pc=t;goto out;}
L442860:steps+=2;
{u32 x=LD(u32,4,(336u+r7),4466784u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442880;
L442869:steps+=1;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4466798u,4466793u);r4=p;pc=t;goto out;}
L44286e:steps+=2;
r1=r6;
{u32 t=5200592u,p=r4-4;ST(u32,4,p,4466805u,4466800u);r4=p;pc=t;goto out;}
L442875:steps+=2;
r0=(328u+r7);
{u32 t=5200928u,p=r4-4;ST(u32,4,p,4466816u,4466811u);r4=p;pc=t;goto out;}
L442880:steps+=5;
r1=LD(u32,4,(344u+r7),4466816u);
r0=LD(u32,4,(0u+r1),4466822u);
r2=LD(u32,4,(104u+r0),4466824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4466830u,4466828u);r4=p;pc=t;goto out;}
L44288e:steps+=2;
{u32 x=LD(u32,4,(336u+r7),4466830u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44289e;
L442897:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4466846u,4466841u);r4=p;pc=t;goto out;}
L44289e:steps+=8;
r0=LD(u32,4,(324u+r7),4466846u);
r1=LD(u32,4,(320u+r7),4466852u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466862u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466863u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4466871u,4466866u);r4=p;pc=t;goto out;}
L4428b7:steps+=2;
{u32 x=LD(u8,1,(385u+r7),4466871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4428c7;
L4428c0:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4466887u,4466882u);r4=p;pc=t;goto out;}
L4428c7:steps+=8;
r1=LD(u32,4,(80u+r4),4466887u);
ST(u32,4,(0u+X->fs),r1,4466891u);
{u32 x=LD(u32,4,r4,4466898u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4466899u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4466900u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4466903u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4466904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4428e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466912u:goto L4428e0;
case 4466926u:goto L4428ee;
case 4466942u:goto L4428fe;
default:goto out_flags;}
L4428e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4466913u);r4=p;}
r7=LD(u32,4,(12u+r4),4466914u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4466918u);r4=p;}
r6=r1;
{u32 t=5347904u,p=r4-4;ST(u32,4,p,4466926u,4466921u);r4=p;pc=t;goto out;}
L4428ee:steps+=6;
r1=LD(u32,4,(396u+r6),4466926u);
r0=LD(u32,4,(0u+r7),4466932u);
r2=LD(u32,4,(44u+r0),4466934u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466937u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466942u,4466940u);r4=p;pc=t;goto out;}
L4428fe:steps+=3;
{u32 x=LD(u32,4,r4,4466942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4466943u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4466944u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466960u:goto L442910;
case 4466976u:goto L442920;
case 4466991u:goto L44292f;
case 4467010u:goto L442942;
case 4467028u:goto L442954;
case 4467039u:goto L44295f;
case 4467096u:goto L442998;
case 4467099u:goto L44299b;
default:goto out_flags;}
L442910:steps+=6;
r0=LD(u32,4,(4u+r4),4466960u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466968u);r4=p;}
r6=r1;
{u32 t=5356960u,p=r4-4;ST(u32,4,p,4466976u,4466971u);r4=p;pc=t;goto out;}
L442920:steps+=3;
r1=LD(u32,4,(396u+r6),4466976u);
{u32 x=LD(u32,4,(224u+r1),4466982u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44299b;
L44292f:steps+=7;
r2=LD(u32,4,(0u+r1),4466991u);
r0=LD(u32,4,(408u+r2),4466993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466999u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4467000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4467001u);r4=p;}
r7=LD(u32,4,(224u+r1),4467002u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4467010u,4467008u);r4=p;pc=t;goto out;}
L442942:steps+=5;
r1=LD(u32,4,(396u+r6),4467010u);
r2=LD(u32,4,(0u+r1),4467016u);
r3=r0;
r0=LD(u32,4,(404u+r2),4467020u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4467028u,4467026u);r4=p;pc=t;goto out;}
L442954:steps+=5;
r2=LD(u32,4,(0u+r7),4467028u);
r5=r0;
r0=LD(u32,4,(16u+r2),4467032u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4467039u,4467037u);r4=p;pc=t;goto out;}
L44295f:steps+=18;
r2=LD(u32,4,(56u+r6),4467039u);
r1=r0;
r0=LD(u32,4,(52u+r6),4467044u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r6),4467049u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r1,4467059u);
r1=LD(u32,4,(396u+r6),4467063u);
ST(u32,4,(20u+r4),r0,4467069u);
ST(u32,4,(24u+r4),r5,4467073u);
ST(u32,4,(28u+r4),r3,4467077u);
r2=LD(u32,4,(0u+r1),4467081u);
r2=LD(u32,4,(156u+r2),4467083u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467093u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4467096u,4467094u);r4=p;pc=t;goto out;}
L442998:steps+=3;
{u32 x=LD(u32,4,r4,4467096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4467097u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4467098u);r4+=4;r3=x;}
L44299b:steps+=3;
{u32 x=LD(u32,4,r4,4467099u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4467103u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4429b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467120u:goto L4429b0;
case 4467157u:goto L4429d5;
case 4467172u:goto L4429e4;
case 4467188u:goto L4429f4;
case 4467206u:goto L442a06;
case 4467219u:goto L442a13;
case 4467280u:goto L442a50;
default:goto out_flags;}
L4429b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4467120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),4467126u);
r2=LD(u32,4,(12u+r5),4467129u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4467135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4467136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4467137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467138u);r4=p;}
r0=LD(u32,4,(8u+r5),4467139u);
r6=r1;
r1=LD(u32,4,(16u+r5),4467144u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4467147u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467149u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4467157u,4467152u);r4=p;pc=t;goto out;}
L4429d5:steps+=3;
r1=LD(u32,4,(396u+r6),4467157u);
{u32 x=LD(u32,4,(224u+r1),4467163u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442a50;
L4429e4:steps+=4;
r2=LD(u32,4,(0u+r1),4467172u);
r0=LD(u32,4,(408u+r2),4467174u);
r7=LD(u32,4,(224u+r1),4467180u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4467188u,4467186u);r4=p;pc=t;goto out;}
L4429f4:steps+=5;
r1=LD(u32,4,(396u+r6),4467188u);
r2=LD(u32,4,(0u+r1),4467194u);
r3=r0;
r0=LD(u32,4,(404u+r2),4467198u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4467206u,4467204u);r4=p;pc=t;goto out;}
L442a06:steps+=5;
r2=LD(u32,4,(0u+r7),4467206u);
ST(u32,4,(12u+r4),r0,4467208u);
r0=LD(u32,4,(16u+r2),4467212u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4467219u,4467217u);r4=p;pc=t;goto out;}
L442a13:steps+=19;
r2=LD(u32,4,(56u+r6),4467219u);
r1=r0;
r0=LD(u32,4,(52u+r6),4467224u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r6),4467229u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(12u+r4),4467236u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r1,4467243u);
r1=LD(u32,4,(396u+r6),4467247u);
ST(u32,4,(20u+r4),r0,4467253u);
ST(u32,4,(24u+r4),r2,4467257u);
ST(u32,4,(28u+r4),r3,4467261u);
r0=LD(u32,4,(0u+r1),4467265u);
r0=LD(u32,4,(156u+r0),4467267u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467277u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4467280u,4467278u);r4=p;pc=t;goto out;}
L442a50:steps+=6;
{u32 x=LD(u32,4,r4,4467280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4467281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467282u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467285u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467286u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467296u:goto L442a60;
case 4467315u:goto L442a73;
default:goto out_flags;}
L442a60:steps+=7;
r0=r1;
r1=LD(u32,4,(16u+r0),4467298u);
r2=LD(u32,4,(0u+r1),4467301u);
r0=LD(u32,4,(396u+r0),4467303u);
r2=LD(u32,4,(44u+r2),4467309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467312u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4467315u,4467313u);r4=p;pc=t;goto out;}
L442a73:steps+=1;
{pc=LD(u32,4,r4,4467315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467328u:goto L442a80;
case 4467342u:goto L442a8e;
case 4467358u:goto L442a9e;
case 4467369u:goto L442aa9;
case 4467374u:goto L442aae;
case 4467381u:goto L442ab5;
case 4467416u:goto L442ad8;
case 4467424u:goto L442ae0;
default:goto out_flags;}
L442a80:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4467328u);r4=p;}
r3=LD(u32,4,(8u+r4),4467329u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4467333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4467334u);r4=p;}
r6=r1;
{u32 t=5395280u,p=r4-4;ST(u32,4,p,4467342u,4467337u);r4=p;pc=t;goto out;}
L442a8e:steps+=4;
r1=LD(u32,4,(396u+r6),4467342u);
r0=LD(u32,4,(0u+r1),4467348u);
r2=LD(u32,4,(396u+r0),4467350u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4467358u,4467356u);r4=p;pc=t;goto out;}
L442a9e:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(297u+r6),0u,4467360u);
if(!zf)goto L442ab5;
L442aa9:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4467369u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442ab5;
L442aae:steps+=1;
ST(u8,1,(297u+r6),1u,4467374u);
L442ab5:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(380u+r6),4467381u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(300u+r6),4467401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r6),r0,4467408u);
if(zf)goto L442ae0;
L442ad8:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(85u+r6),((r1>>0)&255u),4467421u);
L442ae0:steps+=3;
{u32 x=LD(u32,4,r4,4467424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467425u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4467426u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467456u:goto L442b00;
case 4467476u:goto L442b14;
case 4467484u:goto L442b1c;
case 4467507u:goto L442b33;
case 4467514u:goto L442b3a;
case 4467563u:goto L442b6b;
case 4467570u:goto L442b72;
case 4467578u:goto L442b7a;
case 4467597u:goto L442b8d;
case 4467604u:goto L442b94;
case 4467676u:goto L442bdc;
default:goto out_flags;}
L442b00:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4467456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),4467462u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),4467470u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4467473u);r4=p;}
if(zf)goto L442b72;
L442b14:steps+=2;
{u32 x=LD(u8,1,(299u+r1),4467476u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442b3a;
L442b1c:steps+=8;
r2=LD(u32,4,(24u+r5),4467484u);
r1=LD(u32,4,(176u+r1),4467487u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467493u);r4=p;}
r2=LD(u32,4,(20u+r5),4467494u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4467498u);r4=p;}
r1=LD(u32,4,(8u+r5),4467499u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,4467507u,4467502u);r4=p;pc=t;goto out;}
L442b33:steps+=4;
{u32 x=LD(u32,4,r4,4467507u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467510u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467511u);r4+=24;goto out;}
L442b3a:steps+=15;
r2=LD(u32,4,(20u+r5),4467514u);
ST(u32,4,(8u+r4),r2,4467517u);
r2=LD(u32,4,(24u+r5),4467521u);
ST(u32,4,(12u+r4),r2,4467524u);
r2=LD(u32,4,(56u+r1),4467528u);
ST(u32,4,(16u+r4),r2,4467531u);
r2=LD(u32,4,(60u+r1),4467535u);
r1=LD(u32,4,(176u+r1),4467538u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4467544u);r4=p;}
ST(u32,4,(24u+r4),r2,4467545u);
r2=LD(u32,4,(8u+r5),4467549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467552u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467553u);r4=p;}
r3=(20u+r4);
{u32 t=5201136u,p=r4-4;ST(u32,4,p,4467563u,4467558u);r4=p;pc=t;goto out;}
L442b6b:steps+=4;
{u32 x=LD(u32,4,r4,4467563u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467566u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467567u);r4+=24;goto out;}
L442b72:steps+=2;
{u32 x=LD(u8,1,(299u+r1),4467570u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442b94;
L442b7a:steps+=7;
r0=LD(u32,4,(24u+r5),4467578u);
r1=LD(u32,4,(20u+r5),4467581u);
r3=LD(u32,4,(12u+r5),4467584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467587u);r4=p;}
r0=LD(u32,4,(8u+r5),4467588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4467591u);r4=p;}
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4467597u,4467592u);r4=p;pc=t;goto out;}
L442b8d:steps+=4;
{u32 x=LD(u32,4,r4,4467597u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467600u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467601u);r4+=24;goto out;}
L442b94:steps+=22;
r0=LD(u32,4,(20u+r5),4467604u);
ST(u32,4,(24u+r4),r0,4467607u);
r0=LD(u32,4,(24u+r5),4467611u);
ST(u32,4,(28u+r4),r0,4467614u);
r0=LD(u32,4,(56u+r1),4467618u);
r1=LD(u32,4,(60u+r1),4467621u);
ST(u32,4,(32u+r4),r0,4467624u);
r0=LD(u32,4,(12u+r5),4467628u);
ST(u32,4,(8u+r4),r2,4467631u);
ST(u32,4,(12u+r4),r2,4467635u);
r2=LD(u32,4,(36u+r0),4467639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467642u);r4=p;}
ST(u32,4,(20u+r4),r2,4467643u);
ST(u32,4,(40u+r4),r1,4467647u);
r1=LD(u32,4,(40u+r0),4467651u);
r0=LD(u32,4,(8u+r5),4467654u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467662u);r4=p;}
r3=(36u+r4);
ST(u32,4,(32u+r4),r1,4467667u);
{u32 t=5201136u,p=r4-4;ST(u32,4,p,4467676u,4467671u);r4=p;pc=t;goto out;}
L442bdc:steps+=4;
{u32 x=LD(u32,4,r4,4467676u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467679u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467680u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467696u:goto L442bf0;
case 4467741u:goto L442c1d;
case 4467749u:goto L442c25;
case 4467759u:goto L442c2f;
case 4467778u:goto L442c42;
case 4467793u:goto L442c51;
case 4467795u:goto L442c53;
case 4467797u:goto L442c55;
case 4467822u:goto L442c6e;
case 4467862u:goto L442c96;
default:goto out_flags;}
L442bf0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4467696u);r4=p;}
{u32 x=7904619u,p=r4-4;ST(u32,4,p,x,4467698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4467703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467709u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4467713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467720u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4467725u);
r1=LD(u32,4,(344u+r6),4467731u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442c25;
L442c1d:steps+=4;
r0=LD(u32,4,(0u+r1),4467741u);
r2=LD(u32,4,(0u+r0),4467743u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4467745u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4467749u,4467747u);r4=p;pc=t;goto out;}
L442c25:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4467749u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4467759u,4467754u);r4=p;pc=t;goto out;}
L442c2f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,4467762u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4467768u);
if(zf)goto L442c53;
L442c42:steps+=5;
r1=(288u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4467784u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4467785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467787u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4467793u,4467788u);r4=p;pc=t;goto out;}
L442c51:steps+=1;
goto L442c55;
L442c53:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L442c55:steps+=5;
r2=LD(u32,4,(28u+r4),4467797u);
ST(u32,4,(20u+r4),4294967295u,4467801u);
r1=r0;
ST(u32,4,(344u+r6),r0,4467811u);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4467822u,4467817u);r4=p;pc=t;goto out;}
L442c6e:steps+=9;
r0=LD(u32,4,(36u+r4),4467822u);
r2=LD(u32,4,(32u+r4),4467826u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4467830u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4467832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467834u);r4=p;}
r1=(348u+r6);
ST(u32,4,(320u+r6),4294967265u,4467841u);
ST(u32,4,(324u+r6),r2,4467851u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4467862u,4467857u);r4=p;pc=t;goto out;}
L442c96:steps+=6;
ST(u8,1,(301u+r6),1u,4467862u);
r1=LD(u32,4,(12u+r4),4467869u);
ST(u32,4,(0u+X->fs),r1,4467873u);
{u32 x=LD(u32,4,r4,4467880u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4467884u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467888u:goto L442cb0;
case 4467894u:goto L442cb6;
case 4467907u:goto L442cc3;
case 4467909u:goto L442cc5;
default:goto out_flags;}
L442cb0:steps+=2;
{u32 x=LD(u8,1,(13u+r1),4467888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442cc5;
L442cb6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4467894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4467895u);r4=p;}
r6=LD(u32,4,(56u+r1),4467896u);
r3=(60u+r1);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4467907u,4467902u);r4=p;pc=t;goto out;}
L442cc3:steps+=2;
{u32 x=LD(u32,4,r4,4467907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467908u);r4+=4;r3=x;}
L442cc5:steps+=1;
{pc=LD(u32,4,r4,4467909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467920u:goto L442cd0;
case 4467932u:goto L442cdc;
case 4467943u:goto L442ce7;
case 4467950u:goto L442cee;
case 4467974u:goto L442d06;
case 4467980u:goto L442d0c;
default:goto out_flags;}
L442cd0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4467920u);r4=p;}
{u32 x=LD(u8,1,(12u+r4),4467921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4467926u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4467927u);r4=p;}
r6=r0;
if(zf)goto L442ce7;
L442cdc:steps+=2;
r1=LD(u32,4,(344u+r6),4467932u);
{u32 t=5429088u,p=r4-4;ST(u32,4,p,4467943u,4467938u);r4=p;pc=t;goto out;}
L442ce7:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4467943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442d0c;
L442cee:steps+=4;
ST(u8,1,(301u+r6),0u,4467950u);
r3=(348u+r6);
r6=LD(u32,4,(344u+r6),4467963u);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4467974u,4467969u);r4=p;pc=t;goto out;}
L442d06:steps+=4;
{u32 x=LD(u32,4,r4,4467974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467975u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4467976u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4467977u);r4+=12;goto out;}
L442d0c:steps+=5;
ST(u8,1,(301u+r6),1u,4467980u);
{u32 x=LD(u32,4,r4,4467987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467988u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4467989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4467990u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468000u:goto L442d20;
default:goto out_flags;}
L442d20:steps+=13;
{u32 x=LD(u32,4,(72u+r0),4468000u),y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4468000u);}
r2=LD(u32,4,(0u+r1),4468004u);
ST(u32,4,(328u+r0),r2,4468006u);
r2=LD(u32,4,(4u+r1),4468012u);
ST(u32,4,(332u+r0),r2,4468015u);
r2=LD(u32,4,(8u+r1),4468021u);
ST(u32,4,(336u+r0),r2,4468024u);
r1=LD(u32,4,(12u+r1),4468030u);
ST(u32,4,(340u+r0),r1,4468033u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(332u+r0),r1,4468041u);
ST(u32,4,(328u+r0),r1,4468047u);
{pc=LD(u32,4,r4,4468053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468064u:goto L442d60;
case 4468084u:goto L442d74;
case 4468093u:goto L442d7d;
case 4468121u:goto L442d99;
default:goto out_flags;}
L442d60:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4468064u);r4=p;}
r3=LD(u32,4,(8u+r4),4468065u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4468070u);r4=p;}
r7=LD(u32,4,(20u+r4),4468071u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4468075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4468076u);r4=p;}
r6=r1;
{u32 t=5395712u,p=r4-4;ST(u32,4,p,4468084u,4468079u);r4=p;pc=t;goto out;}
L442d74:steps+=2;
{u32 x=LD(u32,4,(376u+r6),4468084u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442d99;
L442d7d:steps+=10;
r2=LD(u32,4,(52u+r6),4468093u);
r1=LD(u32,4,(376u+r6),4468096u);
r0=LD(u32,4,(0u+r1),4468102u);
r0=LD(u32,4,(208u+r0),4468104u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468112u);r4=p;}
r2=LD(u32,4,(48u+r6),4468113u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468118u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4468121u,4468119u);r4=p;pc=t;goto out;}
L442d99:steps+=4;
{u32 x=LD(u32,4,r4,4468121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4468122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4468123u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4468124u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468128u:goto L442da0;
case 4468135u:goto L442da7;
case 4468147u:goto L442db3;
case 4468152u:goto L442db8;
case 4468186u:goto L442dda;
default:goto out_flags;}
L442da0:steps+=3;
r1=LD(u32,4,(4u+r6),4468128u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442db3;
L442da7:steps+=5;
r0=LD(u32,4,(8u+r6),4468135u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L442db8;
L442db3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4468152u,4468147u);r4=p;pc=t;goto out;}
L442db8:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4468157u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4468160u);r4+=4;goto out;}
L442dda:steps+=4;
r0=LD(u32,4,(8u+r0),4468186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4468194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468208u:goto L442df0;
default:goto out_flags;}
L442df0:steps+=2;
r0=8049980u;
{pc=LD(u32,4,r4,4468213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468224u:goto L442e00;
default:goto out_flags;}
L442e00:steps+=5;
r2=LD(u32,4,(4u+r0),4468224u);
ST(u32,4,(4u+r1),r2,4468227u);
r0=LD(u32,4,(0u+r0),4468230u);
ST(u32,4,(0u+r1),r0,4468232u);
{pc=LD(u32,4,r4,4468234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468240u:goto L442e10;
default:goto out_flags;}
L442e10:steps+=2;
r0=8049988u;
{pc=LD(u32,4,r4,4468245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468256u:goto L442e20;
default:goto out_flags;}
L442e20:steps+=2;
r0=8049988u;
{pc=LD(u32,4,r4,4468261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468272u:goto L442e30;
default:goto out_flags;}
L442e30:steps+=2;
r0=1840u;
{pc=LD(u32,4,r4,4468277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468288u:goto L442e40;
default:goto out_flags;}
L442e40:steps+=3;
r0=LD(u32,4,(4u+r4),4468288u);
ST(u32,4,(1156u+r1),r0,4468292u);
{pc=LD(u32,4,r4,4468298u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468304u:goto L442e50;
default:goto out_flags;}
L442e50:steps+=2;
r0=LD(u32,4,(1156u+r1),4468304u);
{pc=LD(u32,4,r4,4468310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468320u:goto L442e60;
default:goto out_flags;}
L442e60:steps+=3;
r0=LD(u32,4,(4u+r4),4468320u);
ST(u32,4,(192u+r1),r0,4468324u);
{pc=LD(u32,4,r4,4468330u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468336u:goto L442e70;
default:goto out_flags;}
L442e70:steps+=2;
r0=LD(u32,4,(192u+r1),4468336u);
{pc=LD(u32,4,r4,4468342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468352u:goto L442e80;
case 4468368u:goto L442e90;
default:goto out_flags;}
L442e80:steps+=3;
r0=LD(u32,4,(4u+r4),4468352u);
ST(u32,4,(196u+r1),r0,4468356u);
{pc=LD(u32,4,r4,4468362u);r4+=8;goto out;}
L442e90:steps+=2;
r0=LD(u32,4,(196u+r1),4468368u);
{pc=LD(u32,4,r4,4468374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468384u:goto L442ea0;
case 4468394u:goto L442eaa;
default:goto out_flags;}
L442ea0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468384u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4468385u);r4=p;}
r6=r1;
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4468394u,4468389u);r4=p;pc=t;goto out;}
L442eaa:steps+=2;
{u32 x=LD(u32,4,r4,4468394u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4468395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468400u:goto L442eb0;
case 4468409u:goto L442eb9;
case 4468418u:goto L442ec2;
case 4468424u:goto L442ec8;
default:goto out_flags;}
L442eb0:steps+=2;
{u32 x=LD(u8,1,(1464u+r1),4468400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442ec8;
L442eb9:steps+=2;
{u32 x=LD(u8,1,(1480u+r1),4468409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442ec8;
L442ec2:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4468423u);r4+=4;goto out;}
L442ec8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4468426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468432u:goto L442ed0;
default:goto out_flags;}
L442ed0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(231u+r0),4468432u)))<<0)&255u);
{pc=LD(u32,4,r4,4468438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468448u:goto L442ee0;
default:goto out_flags;}
L442ee0:steps+=2;
r0=LD(u32,4,(192u+r0),4468448u);
{pc=LD(u32,4,r4,4468454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468464u:goto L442ef0;
default:goto out_flags;}
L442ef0:steps+=5;
r1=LD(u32,4,(8u+r4),4468464u);
r2=LD(u32,4,(4u+r4),4468468u);
ST(u32,4,(436u+r0),r1,4468472u);
ST(u32,4,(432u+r0),r2,4468478u);
{pc=LD(u32,4,r4,4468484u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468496u:goto L442f10;
case 4468560u:goto L442f50;
case 4468567u:goto L442f57;
case 4468577u:goto L442f61;
case 4468580u:goto L442f64;
default:goto out_flags;}
L442f10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4468496u);r4=p;}
{u32 x=7797400u,p=r4-4;ST(u32,4,p,x,4468498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4468503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468509u);r4=p;}
r0=LD(u32,4,(8474856u),4468510u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468517u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4468522u);
r0=LD(u32,4,(20u+r4),4468528u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4468532u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4468534u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4468540u);r4=p;}
r1=(404u+r0);
ST(u32,4,(24u+r4),0u,4468547u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4468560u,4468555u);r4=p;pc=t;goto out;}
L442f50:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4468560u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L442f64;
L442f57:steps+=3;
r2=LD(u32,4,(28u+r4),4468567u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468571u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4468577u,4468572u);r4=p;pc=t;goto out;}
L442f61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L442f64:steps+=5;
r1=LD(u32,4,(4u+r4),4468580u);
ST(u32,4,(0u+X->fs),r1,4468584u);
{u32 x=LD(u32,4,r4,4468591u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4468595u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468608u:goto L442f80;
case 4468656u:goto L442fb0;
default:goto out_flags;}
L442f80:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4468608u);r4=p;}
{u32 x=7852443u,p=r4-4;ST(u32,4,p,x,4468610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4468615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468622u);r4=p;}
r0=LD(u32,4,(8474856u),4468623u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468630u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4468635u);
r6=LD(u32,4,(24u+r4),4468641u);
ST(u32,4,(0u+r6),8055880u,4468645u);
{u32 t=4545216u,p=r4-4;ST(u32,4,p,4468656u,4468651u);r4=p;pc=t;goto out;}
L442fb0:steps+=20;
ST(u32,4,(8u+r6),r0,4468656u);
ST(u8,1,(49u+r0),1u,4468659u);
r0=LD(u32,4,(8u+r6),4468663u);
ST(u32,4,(4u+r0),r0,4468666u);
r0=LD(u32,4,(8u+r6),4468669u);
ST(u32,4,(0u+r0),r0,4468672u);
r0=LD(u32,4,(8u+r6),4468674u);
ST(u32,4,(8u+r0),r0,4468677u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,4468682u);
ST(u32,4,(20u+r6),r0,4468685u);
ST(u32,4,(24u+r6),r0,4468688u);
ST(u32,4,(28u+r6),r0,4468691u);
r0=r6;
r1=LD(u32,4,(8u+r4),4468696u);
ST(u32,4,(0u+X->fs),r1,4468700u);
{u32 x=LD(u32,4,r4,4468707u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4468708u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4468712u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468720u:goto L442ff0;
case 4468728u:goto L442ff8;
case 4468735u:goto L442fff;
case 4468741u:goto L443005;
case 4468744u:goto L443008;
default:goto out_flags;}
L442ff0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468720u);r4=p;}
r6=r1;
{u32 t=4740992u,p=r4-4;ST(u32,4,p,4468728u,4468723u);r4=p;pc=t;goto out;}
L442ff8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4468728u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443008;
L442fff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468735u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4468741u,4468736u);r4=p;pc=t;goto out;}
L443005:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443008:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4468746u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4468747u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468752u:goto L443010;
default:goto out_flags;}
L443010:steps+=1;
{pc=4537424u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468768u:goto L443020;
default:goto out_flags;}
L443020:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(104u+r0),4468768u)))<<0)&255u);
{pc=LD(u32,4,r4,4468771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468784u:goto L443030;
case 4468841u:goto L443069;
case 4468852u:goto L443074;
case 4468862u:goto L44307e;
case 4468865u:goto L443081;
default:goto out_flags;}
L443030:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4468784u);r4=p;}
{u32 x=7797352u,p=r4-4;ST(u32,4,p,x,4468786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4468791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468797u);r4=p;}
r0=LD(u32,4,(8474856u),4468798u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468805u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4468810u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4468816u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4468818u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468824u);r4=p;}
r1=(48u+r6);
ST(u32,4,(24u+r4),0u,4468828u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4468841u,4468836u);r4=p;pc=t;goto out;}
L443069:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4468841u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(104u+r6),0u,4468846u);
if(cf)goto L443081;
L443074:steps+=3;
r1=LD(u32,4,(24u+r4),4468852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4468856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4468862u,4468857u);r4=p;pc=t;goto out;}
L44307e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443081:steps+=5;
r1=LD(u32,4,(4u+r4),4468865u);
ST(u32,4,(0u+X->fs),r1,4468869u);
{u32 x=LD(u32,4,r4,4468876u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4468880u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4430a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468896u:goto L4430a0;
case 4468934u:goto L4430c6;
default:goto out_flags;}
L4430a0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4468896u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4468899u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4468902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468904u);r4=p;}
ST(u32,4,(8u+r4),r0,4468905u);
ST(u32,4,(24u+r6),15u,4468909u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4468916u);
r0=LD(u32,4,(16u+r4),4468919u);
{u32 x=r0,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468926u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4468934u,4468929u);r4=p;pc=t;goto out;}
L4430c6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4468936u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4468937u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4430d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468944u:goto L4430d0;
default:goto out_flags;}
L4430d0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(209u+r0),4468944u)))<<0)&255u);
{pc=LD(u32,4,r4,4468950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4430e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4468960u:goto L4430e0;
case 4469032u:goto L443128;
default:goto out_flags;}
L4430e0:steps+=2;
ST(u8,1,(331u+r0),1u,4468960u);
{pc=LD(u32,4,r4,4468967u);r4+=4;goto out;}
L443128:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4469034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469040u:goto L443130;
default:goto out_flags;}
L443130:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(149u+r0),4469040u)))<<0)&255u);
{pc=LD(u32,4,r4,4469046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469056u:goto L443140;
default:goto out_flags;}
L443140:steps+=2;
ST(u8,1,(343u+r0),1u,4469056u);
{pc=LD(u32,4,r4,4469063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469072u:goto L443150;
default:goto out_flags;}
L443150:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(343u+r0),4469072u)))<<0)&255u);
{pc=LD(u32,4,r4,4469078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469088u:goto L443160;
default:goto out_flags;}
L443160:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(229u+r0),4469088u)))<<0)&255u);
{pc=LD(u32,4,r4,4469094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469104u:goto L443170;
default:goto out_flags;}
L443170:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(230u+r0),4469104u)))<<0)&255u);
{pc=LD(u32,4,r4,4469110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469120u:goto L443180;
default:goto out_flags;}
L443180:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(231u+r0),4469120u)))<<0)&255u);
{pc=LD(u32,4,r4,4469126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469136u:goto L443190;
case 4469152u:goto L4431a0;
case 4469172u:goto L4431b4;
case 4469192u:goto L4431c8;
case 4469212u:goto L4431dc;
case 4469232u:goto L4431f0;
case 4469266u:goto L443212;
default:goto out_flags;}
L443190:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4469136u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4469138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469140u);r4=p;}
r1=(364u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4469152u,4469147u);r4=p;pc=t;goto out;}
L4431a0:steps+=6;
r1=LD(u32,4,(4u+r4),4469152u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4469156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4469158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4469160u);r4=p;}
r1=(392u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4469172u,4469167u);r4=p;pc=t;goto out;}
L4431b4:steps+=6;
r2=LD(u32,4,(8u+r4),4469172u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4469176u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4469178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4469180u);r4=p;}
r1=(420u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4469192u,4469187u);r4=p;pc=t;goto out;}
L4431c8:steps+=6;
r0=LD(u32,4,(12u+r4),4469192u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4469196u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4469198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469200u);r4=p;}
r1=(448u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4469212u,4469207u);r4=p;pc=t;goto out;}
L4431dc:steps+=6;
r1=LD(u32,4,(16u+r4),4469212u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4469216u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4469218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4469220u);r4=p;}
r1=(476u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4469232u,4469227u);r4=p;pc=t;goto out;}
L4431f0:steps+=1;
{pc=LD(u32,4,r4,4469232u);r4+=20;goto out;}
L443212:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r6),15u,4469268u);
ST(u32,4,(52u+r6),r0,4469275u);
ST(u8,1,(36u+r6),((r0>>0)&255u),4469278u);
{pc=LD(u32,4,r4,4469281u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469296u:goto L443230;
default:goto out_flags;}
L443230:steps+=2;
ST(u8,1,(301u+r0),0u,4469296u);
{pc=LD(u32,4,r4,4469303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469312u:goto L443240;
default:goto out_flags;}
L443240:steps+=2;
ST(u8,1,(296u+r0),0u,4469312u);
{pc=LD(u32,4,r4,4469319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469344u:goto L443260;
case 4469379u:goto L443283;
default:goto out_flags;}
L443260:steps+=2;
r0=8050024u;
{pc=LD(u32,4,r4,4469349u);r4+=4;goto out;}
L443283:steps+=8;
r0=LD(u32,4,(212u+r0),4469379u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4469398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4432a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469408u:goto L4432a0;
case 4469436u:goto L4432bc;
default:goto out_flags;}
L4432a0:steps+=9;
r1=LD(u32,4,(8540156u),4469408u);
r2=LD(u32,4,(8539784u),4469414u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4469420u);r4=p;}
r6=r0;
r0=LD(u32,4,(8539280u),4469423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469428u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4469429u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4469430u);r4=p;}
{u32 t=5359488u,p=r4-4;ST(u32,4,p,4469436u,4469431u);r4=p;pc=t;goto out;}
L4432bc:steps+=5;
ST(u32,4,(0u+r6),8056380u,4469436u);
ST(u32,4,(136u+r6),8056688u,4469442u);
r0=r6;
{u32 x=LD(u32,4,r4,4469454u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4469455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4432d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469456u:goto L4432d0;
case 4469488u:goto L4432f0;
default:goto out_flags;}
L4432d0:steps+=3;
ST(u32,4,(0u+r1),8056380u,4469456u);
ST(u32,4,(136u+r1),8056688u,4469462u);
{pc=5360112u;goto out_flags;}
L4432f0:steps+=1;
{pc=LD(u32,4,r4,4469488u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469504u:goto L443300;
case 4469528u:goto L443318;
case 4469535u:goto L44331f;
case 4469541u:goto L443325;
case 4469544u:goto L443328;
default:goto out_flags;}
L443300:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4469504u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8056380u,4469507u);
ST(u32,4,(136u+r6),8056688u,4469513u);
{u32 t=5360112u,p=r4-4;ST(u32,4,p,4469528u,4469523u);r4=p;pc=t;goto out;}
L443318:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4469528u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443328;
L44331f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4469535u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4469541u,4469536u);r4=p;pc=t;goto out;}
L443325:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443328:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4469546u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4469547u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469552u:goto L443330;
default:goto out_flags;}
L443330:steps+=2;
r0=LD(u32,4,(40u+r0),4469552u);
{pc=LD(u32,4,r4,4469555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4469568u:goto L443340;
case 4469617u:goto L443371;
case 4469620u:goto L443374;
case 4469711u:goto L4433cf;
case 4469894u:goto L443486;
case 4469999u:goto L4434ef;
case 4470023u:goto L443507;
case 4470048u:goto L443520;
case 4470055u:goto L443527;
case 4470065u:goto L443531;
case 4470068u:goto L443534;
case 4470092u:goto L44354c;
case 4470102u:goto L443556;
case 4470105u:goto L443559;
case 4470120u:goto L443568;
case 4470135u:goto L443577;
case 4470157u:goto L44358d;
case 4470173u:goto L44359d;
case 4470183u:goto L4435a7;
case 4470186u:goto L4435aa;
case 4470218u:goto L4435ca;
case 4470238u:goto L4435de;
case 4470249u:goto L4435e9;
case 4470259u:goto L4435f3;
case 4470262u:goto L4435f6;
case 4470277u:goto L443605;
case 4470405u:goto L443685;
case 4470421u:goto L443695;
case 4470428u:goto L44369c;
case 4470430u:goto L44369e;
case 4470432u:goto L4436a0;
case 4470528u:goto L443700;
case 4470544u:goto L443710;
case 4470550u:goto L443716;
case 4470552u:goto L443718;
case 4470554u:goto L44371a;
default:goto out_flags;}
L443340:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4469568u);r4=p;}
{u32 x=7892867u,p=r4-4;ST(u32,4,p,x,4469570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4469575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469581u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4469585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4469586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4469587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4469588u);r4=p;}
r0=LD(u32,4,(8474856u),4469589u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469596u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4469601u);
r5=LD(u32,4,(96u+r4),4469607u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4469611u);r4=p;}
{u32 t=6681936u,p=r4-4;ST(u32,4,p,4469617u,4469612u);r4=p;pc=t;goto out;}
L443371:steps+=16;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,4469619u);
ST(u32,4,(0u+r5),8055900u,4469623u);
ST(u32,4,(4u+r5),8056328u,4469630u);
ST(u32,4,(1840u+r5),8056340u,4469637u);
ST(u32,4,(1916u+r5),r3,4469647u);
ST(u32,4,(1920u+r5),r3,4469653u);
ST(u32,4,(1924u+r5),r3,4469659u);
ST(u32,4,(1932u+r5),r3,4469665u);
ST(u32,4,(1936u+r5),r3,4469671u);
ST(u32,4,(1940u+r5),r3,4469677u);
ST(u32,4,(1948u+r5),r3,4469683u);
ST(u32,4,(1952u+r5),r3,4469689u);
ST(u32,4,(1956u+r5),r3,4469695u);
ST(u8,1,(88u+r4),3u,4469701u);
{u32 t=4544240u,p=r4-4;ST(u32,4,p,4469711u,4469706u);r4=p;pc=t;goto out;}
L443374:steps+=16;
{u32 x=LD(u32,4,r4,4469620u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+r5),8055900u,4469623u);
ST(u32,4,(4u+r5),8056328u,4469630u);
ST(u32,4,(1840u+r5),8056340u,4469637u);
ST(u32,4,(1916u+r5),r3,4469647u);
ST(u32,4,(1920u+r5),r3,4469653u);
ST(u32,4,(1924u+r5),r3,4469659u);
ST(u32,4,(1932u+r5),r3,4469665u);
ST(u32,4,(1936u+r5),r3,4469671u);
ST(u32,4,(1940u+r5),r3,4469677u);
ST(u32,4,(1948u+r5),r3,4469683u);
ST(u32,4,(1952u+r5),r3,4469689u);
ST(u32,4,(1956u+r5),r3,4469695u);
ST(u8,1,(88u+r4),3u,4469701u);
{u32 t=4544240u,p=r4-4;ST(u32,4,p,4469711u,4469706u);r4=p;pc=t;goto out;}
L4433cf:steps+=33;
ST(u32,4,(1964u+r5),r0,4469711u);
ST(u8,1,(17u+r0),1u,4469717u);
r0=LD(u32,4,(1964u+r5),4469721u);
ST(u32,4,(4u+r0),r0,4469727u);
r0=LD(u32,4,(1964u+r5),4469730u);
ST(u32,4,(0u+r0),r0,4469736u);
r0=LD(u32,4,(1964u+r5),4469738u);
ST(u32,4,(8u+r0),r0,4469744u);
ST(u32,4,(1968u+r5),r3,4469747u);
ST(u32,4,(2024u+r5),r3,4469753u);
r7=15u;
ST(u32,4,(2028u+r5),r7,4469764u);
ST(u8,1,(2008u+r5),((r3>>0)&255u),4469770u);
ST(u32,4,(2056u+r5),r7,4469776u);
ST(u32,4,(2052u+r5),r3,4469782u);
ST(u8,1,(2036u+r5),((r3>>0)&255u),4469788u);
ST(u32,4,(2084u+r5),r7,4469794u);
ST(u32,4,(2080u+r5),r3,4469800u);
ST(u8,1,(2064u+r5),((r3>>0)&255u),4469806u);
ST(u32,4,(2136u+r5),r7,4469812u);
ST(u32,4,(2132u+r5),r3,4469818u);
ST(u8,1,(2116u+r5),((r3>>0)&255u),4469824u);
ST(u32,4,(2164u+r5),r7,4469830u);
ST(u32,4,(2160u+r5),r3,4469836u);
ST(u8,1,(2144u+r5),((r3>>0)&255u),4469842u);
ST(u32,4,(2192u+r5),r7,4469848u);
ST(u32,4,(2188u+r5),r3,4469854u);
ST(u8,1,(2172u+r5),((r3>>0)&255u),4469860u);
ST(u8,1,(88u+r4),8u,4469866u);
r0=(2216u+r5);
ST(u32,4,(2196u+r5),r3,4469877u);
ST(u32,4,(2200u+r5),r3,4469883u);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,4469894u,4469889u);r4=p;pc=t;goto out;}
L443486:steps+=20;
ST(u32,4,(2272u+r5),r7,4469894u);
ST(u32,4,(2268u+r5),r3,4469900u);
ST(u8,1,(2252u+r5),((r3>>0)&255u),4469906u);
ST(u32,4,(2340u+r5),r3,4469912u);
ST(u32,4,(2344u+r5),r3,4469918u);
ST(u32,4,(2348u+r5),r3,4469924u);
ST(u32,4,(2356u+r5),r3,4469930u);
ST(u32,4,(2360u+r5),r3,4469936u);
ST(u32,4,(2364u+r5),r3,4469942u);
ST(u32,4,(2392u+r5),r3,4469948u);
ST(u32,4,(2396u+r5),r3,4469954u);
ST(u32,4,(2400u+r5),r3,4469960u);
ST(u8,1,(88u+r4),13u,4469966u);
ST(u32,4,(48u+r4),r7,4469971u);
ST(u32,4,(44u+r4),r3,4469975u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4469979u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4469983u);r4=p;}
{u32 x=8050040u,p=r4-4;ST(u32,4,p,x,4469985u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4469999u,4469994u);r4=p;pc=t;goto out;}
L4434ef:steps+=6;
r0=(24u+r4);
{u32 x=8493320u,p=r4-4;ST(u32,4,p,x,4470003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470008u);r4=p;}
r6=(60u+r4);
ST(u8,1,(96u+r4),14u,4470013u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4470023u,4470018u);r4=p;pc=t;goto out;}
L443507:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4470026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4470028u);r4=p;}
r6=(920u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470035u);r4=p;}
r1=r6;
ST(u8,1,(100u+r4),15u,4470038u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4470048u,4470043u);r4=p;pc=t;goto out;}
L443520:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4470048u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443534;
L443527:steps+=3;
r1=LD(u32,4,(56u+r4),4470055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4470059u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4470065u,4470060u);r4=p;pc=t;goto out;}
L443531:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443534:steps+=6;
ST(u8,1,(88u+r4),13u,4470068u);
{u32 x=LD(u32,4,(48u+r4),4470073u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,4470078u);
ST(u32,4,(72u+r4),r3,4470082u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4470086u);
if(cf)goto L443559;
L44354c:steps+=3;
r2=LD(u32,4,(28u+r4),4470092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4470096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4470102u,4470097u);r4=p;pc=t;goto out;}
L443556:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443559:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4470105u);r4=p;}
{u32 x=8050044u,p=r4-4;ST(u32,4,p,x,4470107u);r4=p;}
r1=(68u+r5);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4470120u,4470115u);r4=p;pc=t;goto out;}
L443568:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4470120u);r4=p;}
r7=8050052u;
r6=(56u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,4470135u,4470130u);r4=p;pc=t;goto out;}
L443577:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4470138u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4470140u);r4=p;}
r6=(96u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470144u);r4=p;}
r1=r6;
ST(u8,1,(100u+r4),16u,4470147u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4470157u,4470152u);r4=p;pc=t;goto out;}
L44358d:steps+=4;
r7=16u;
ST(u8,1,(88u+r4),13u,4470162u);
{u32 x=LD(u32,4,(76u+r4),4470167u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4435aa;
L44359d:steps+=3;
r0=LD(u32,4,(56u+r4),4470173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470177u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4470183u,4470178u);r4=p;pc=t;goto out;}
L4435a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4435aa:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470186u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4470188u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4470197u);
ST(u32,4,(52u+r4),r3,4470205u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4470209u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4470218u,4470213u);r4=p;pc=t;goto out;}
L4435ca:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4470218u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4470220u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4470225u);r4=p;}
r1=r6;
ST(u8,1,(100u+r4),17u,4470228u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4470238u,4470233u);r4=p;pc=t;goto out;}
L4435de:steps+=3;
ST(u8,1,(88u+r4),13u,4470238u);
{u32 x=LD(u32,4,(48u+r4),4470243u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4435f6;
L4435e9:steps+=3;
r2=LD(u32,4,(28u+r4),4470249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4470253u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4470259u,4470254u);r4=p;pc=t;goto out;}
L4435f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4435f6:steps+=4;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4470262u);r4=p;}
{u32 x=8050080u,p=r4-4;ST(u32,4,p,x,4470264u);r4=p;}
r1=(124u+r5);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4470277u,4470272u);r4=p;pc=t;goto out;}
L443605:steps+=20;
{u32 x=1096u,p=r4-4;ST(u32,4,p,x,4470277u);r4=p;}
ST(u8,1,(1909u+r5),((r3>>0)&255u),4470282u);
ST(u8,1,(1452u+r5),((r3>>0)&255u),4470288u);
ST(u32,4,(2372u+r5),r3,4470294u);
ST(u32,4,(2404u+r5),r3,4470300u);
ST(u8,1,(1296u+r5),((r3>>0)&255u),4470306u);
ST(u32,4,(192u+r5),800u,4470312u);
ST(u32,4,(196u+r5),600u,4470322u);
ST(u8,1,(1272u+r5),((r3>>0)&255u),4470332u);
ST(u32,4,(2212u+r5),r3,4470338u);
ST(u8,1,(1483u+r5),1u,4470344u);
ST(u8,1,(2330u+r5),((r3>>0)&255u),4470351u);
ST(u32,4,(2408u+r5),r3,4470357u);
ST(u32,4,(2432u+r5),r3,4470363u);
ST(u8,1,(2332u+r5),((r3>>0)&255u),4470369u);
ST(u8,1,(2333u+r5),((r3>>0)&255u),4470375u);
ST(u8,1,(2416u+r5),((r3>>0)&255u),4470381u);
ST(u32,4,(2376u+r5),r3,4470387u);
ST(u8,1,(2413u+r5),1u,4470393u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4470405u,4470400u);r4=p;pc=t;goto out;}
L443685:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4470408u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),18u,4470414u);
if(zf)goto L44369e;
L443695:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4470421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470422u);r4=p;}
{u32 t=7012048u,p=r4-4;ST(u32,4,p,4470428u,4470423u);r4=p;pc=t;goto out;}
L44369c:steps+=1;
goto L4436a0;
L44369e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4436a0:steps+=17;
ST(u8,1,(88u+r4),13u,4470432u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4470437u);r4=p;}
ST(u32,4,(1972u+r5),r0,4470439u);
ST(u32,4,(2100u+r5),r3,4470445u);
ST(u32,4,(1996u+r5),r3,4470451u);
ST(u8,1,(2331u+r5),((r3>>0)&255u),4470457u);
ST(u32,4,(2316u+r5),r3,4470463u);
ST(u32,4,(2312u+r5),r3,4470469u);
ST(u32,4,(2308u+r5),r3,4470475u);
ST(u8,1,(2329u+r5),((r3>>0)&255u),4470481u);
ST(u8,1,(2328u+r5),((r3>>0)&255u),4470487u);
ST(u32,4,(2368u+r5),r3,4470493u);
ST(u32,4,(1976u+r5),r3,4470499u);
ST(u32,4,(1980u+r5),r3,4470505u);
ST(u32,4,(1984u+r5),r3,4470511u);
ST(u32,4,(1988u+r5),r3,4470517u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4470528u,4470523u);r4=p;pc=t;goto out;}
L443700:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4470531u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),19u,4470537u);
if(zf)goto L443718;
L443710:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470544u);r4=p;}
{u32 t=4468608u,p=r4-4;ST(u32,4,p,4470550u,4470545u);r4=p;pc=t;goto out;}
L443716:steps+=1;
goto L44371a;
L443718:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44371a:steps+=45;
ST(u32,4,(1992u+r5),r0,4470554u);
ST(u32,4,(2372u+r5),r3,4470560u);
ST(u32,4,(2384u+r5),r3,4470566u);
ST(u32,4,(2088u+r5),r3,4470572u);
ST(u32,4,(2000u+r5),r3,4470578u);
ST(u32,4,(2104u+r5),r3,4470584u);
ST(u32,4,(2208u+r5),r3,4470590u);
ST(u8,1,(2412u+r5),1u,4470596u);
ST(u8,1,(2327u+r5),((r3>>0)&255u),4470603u);
ST(u32,4,(2428u+r5),r3,4470609u);
ST(u32,4,(2420u+r5),r3,4470615u);
ST(u32,4,(2424u+r5),r3,4470621u);
ST(u8,1,(2324u+r5),((r3>>0)&255u),4470627u);
ST(u32,4,(2296u+r5),r3,4470633u);
ST(u32,4,(2300u+r5),r3,4470639u);
ST(u8,1,(2415u+r5),((r3>>0)&255u),4470645u);
ST(u8,1,(2326u+r5),1u,4470651u);
ST(u32,4,(2280u+r5),r3,4470658u);
ST(u8,1,(2322u+r5),((r3>>0)&255u),4470664u);
ST(u8,1,(1464u+r5),1u,4470670u);
ST(u8,1,(1480u+r5),1u,4470677u);
ST(u8,1,(1481u+r5),((r3>>0)&255u),4470684u);
ST(u8,1,(2320u+r5),((r3>>0)&255u),4470690u);
ST(u32,4,(2304u+r5),r3,4470696u);
ST(u32,4,(2284u+r5),r3,4470702u);
ST(u8,1,(2321u+r5),((r3>>0)&255u),4470708u);
ST(u32,4,(2292u+r5),r3,4470714u);
ST(u32,4,(2288u+r5),r3,4470720u);
ST(u8,1,(2323u+r5),((r3>>0)&255u),4470726u);
ST(u32,4,(2108u+r5),r3,4470732u);
ST(u8,1,(2325u+r5),((r3>>0)&255u),4470738u);
ST(u8,1,(2414u+r5),((r3>>0)&255u),4470744u);
ST(u32,4,(2092u+r5),r3,4470750u);
ST(u32,4,(2276u+r5),r3,4470756u);
ST(u32,4,(2204u+r5),r3,4470762u);
r0=r5;
r1=LD(u32,4,(80u+r4),4470770u);
ST(u32,4,(0u+X->fs),r1,4470774u);
{u32 x=LD(u32,4,r4,4470781u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4470782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4470783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4470784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4470785u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4470789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4470800u:goto L443810;
case 4470808u:goto L443818;
case 4470815u:goto L44381f;
case 4470821u:goto L443825;
case 4470824u:goto L443828;
default:goto out_flags;}
L443810:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4470800u);r4=p;}
r6=r1;
{u32 t=4471072u,p=r4-4;ST(u32,4,p,4470808u,4470803u);r4=p;pc=t;goto out;}
L443818:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4470808u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443828;
L44381f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4470815u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4470821u,4470816u);r4=p;pc=t;goto out;}
L443825:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443828:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4470826u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4470827u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4470832u:goto L443830;
case 4470848u:goto L443840;
case 4470855u:goto L443847;
case 4470861u:goto L44384d;
case 4470864u:goto L443850;
default:goto out_flags;}
L443830:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4470834u);
ST(u32,4,(8u+r0),r1,4470837u);
ST(u32,4,(12u+r0),r1,4470840u);
{pc=LD(u32,4,r4,4470843u);r4+=4;goto out;}
L443840:steps+=3;
r0=LD(u32,4,(4u+r6),4470848u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443850;
L443847:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4470861u,4470856u);r4=p;pc=t;goto out;}
L44384d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443850:steps+=4;
ST(u32,4,(4u+r6),0u,4470864u);
ST(u32,4,(8u+r6),0u,4470871u);
ST(u32,4,(12u+r6),0u,4470878u);
{pc=LD(u32,4,r4,4470885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4470896u:goto L443870;
default:goto out_flags;}
L443870:steps+=1;
{pc=4536256u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4470912u:goto L443880;
default:goto out_flags;}
L443880:steps+=12;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r1,4470914u);
r2=15u;
ST(u32,4,(24u+r0),r2,4470922u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4470925u);
ST(u32,4,(52u+r0),r2,4470928u);
ST(u32,4,(48u+r0),r1,4470931u);
ST(u8,1,(32u+r0),((r1>>0)&255u),4470934u);
ST(u32,4,(80u+r0),r2,4470937u);
ST(u32,4,(76u+r0),r1,4470940u);
ST(u8,1,(60u+r0),((r1>>0)&255u),4470943u);
{pc=LD(u32,4,r4,4470946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4438b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4470960u:goto L4438b0;
case 4470966u:goto L4438b6;
case 4470975u:goto L4438bf;
case 4470978u:goto L4438c2;
case 4471000u:goto L4438d8;
case 4471009u:goto L4438e1;
case 4471012u:goto L4438e4;
case 4471031u:goto L4438f7;
case 4471040u:goto L443900;
case 4471043u:goto L443903;
default:goto out_flags;}
L4438b0:steps+=2;
{u32 x=LD(u32,4,(80u+r6),4470960u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4438c2;
L4438b6:steps+=3;
r0=LD(u32,4,(60u+r6),4470966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4470975u,4470970u);r4=p;pc=t;goto out;}
L4438bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4438c2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4470978u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r6),15u,4470981u);
ST(u32,4,(76u+r6),r3,4470988u);
ST(u8,1,(60u+r6),((r3>>0)&255u),4470991u);
{u32 x=LD(u32,4,(52u+r6),4470994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4438e4;
L4438d8:steps+=3;
r1=LD(u32,4,(32u+r6),4471000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4471003u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471009u,4471004u);r4=p;pc=t;goto out;}
L4438e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4438e4:steps+=5;
ST(u32,4,(52u+r6),15u,4471012u);
ST(u32,4,(48u+r6),r3,4471019u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4471022u);
{u32 x=LD(u32,4,(24u+r6),4471025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443903;
L4438f7:steps+=3;
r2=LD(u32,4,(4u+r6),4471031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471034u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471040u,4471035u);r4=p;pc=t;goto out;}
L443900:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443903:steps+=5;
ST(u32,4,(20u+r6),r3,4471043u);
ST(u32,4,(24u+r6),15u,4471046u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4471053u);
{u32 x=LD(u32,4,r4,4471056u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4471057u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4471072u:goto L443920;
case 4471183u:goto L44398f;
case 4471206u:goto L4439a6;
case 4471218u:goto L4439b2;
case 4471228u:goto L4439bc;
case 4471231u:goto L4439bf;
case 4471258u:goto L4439da;
case 4471269u:goto L4439e5;
case 4471291u:goto L4439fb;
case 4471297u:goto L443a01;
case 4471328u:goto L443a20;
case 4471339u:goto L443a2b;
case 4471343u:goto L443a2f;
case 4471348u:goto L443a34;
case 4471358u:goto L443a3e;
case 4471362u:goto L443a42;
case 4471367u:goto L443a47;
case 4471376u:goto L443a50;
case 4471381u:goto L443a55;
case 4471397u:goto L443a65;
case 4471403u:goto L443a6b;
case 4471417u:goto L443a79;
case 4471429u:goto L443a85;
case 4471433u:goto L443a89;
case 4471445u:goto L443a95;
case 4471455u:goto L443a9f;
case 4471464u:goto L443aa8;
case 4471473u:goto L443ab1;
case 4471480u:goto L443ab8;
case 4471495u:goto L443ac7;
case 4471506u:goto L443ad2;
case 4471518u:goto L443ade;
case 4471530u:goto L443aea;
case 4471567u:goto L443b0f;
case 4471577u:goto L443b19;
case 4471584u:goto L443b20;
case 4471590u:goto L443b26;
case 4471593u:goto L443b29;
case 4471611u:goto L443b3b;
case 4471620u:goto L443b44;
case 4471629u:goto L443b4d;
case 4471632u:goto L443b50;
case 4471642u:goto L443b5a;
case 4471651u:goto L443b63;
case 4471661u:goto L443b6d;
case 4471667u:goto L443b73;
case 4471673u:goto L443b79;
case 4471676u:goto L443b7c;
case 4471686u:goto L443b86;
case 4471694u:goto L443b8e;
case 4471704u:goto L443b98;
case 4471712u:goto L443ba0;
case 4471744u:goto L443bc0;
case 4471767u:goto L443bd7;
case 4471778u:goto L443be2;
case 4471788u:goto L443bec;
case 4471791u:goto L443bef;
case 4471819u:goto L443c0b;
case 4471835u:goto L443c1b;
case 4471847u:goto L443c27;
case 4471855u:goto L443c2f;
case 4471883u:goto L443c4b;
case 4471889u:goto L443c51;
case 4471892u:goto L443c54;
case 4471920u:goto L443c70;
case 4471937u:goto L443c81;
case 4471949u:goto L443c8d;
case 4471952u:goto L443c90;
case 4471978u:goto L443caa;
case 4471990u:goto L443cb6;
case 4471993u:goto L443cb9;
case 4472022u:goto L443cd6;
case 4472030u:goto L443cde;
case 4472042u:goto L443cea;
case 4472045u:goto L443ced;
case 4472071u:goto L443d07;
case 4472083u:goto L443d13;
case 4472086u:goto L443d16;
case 4472112u:goto L443d30;
case 4472124u:goto L443d3c;
case 4472127u:goto L443d3f;
case 4472156u:goto L443d5c;
case 4472172u:goto L443d6c;
case 4472182u:goto L443d76;
case 4472188u:goto L443d7c;
case 4472191u:goto L443d7f;
case 4472219u:goto L443d9b;
case 4472236u:goto L443dac;
case 4472248u:goto L443db8;
case 4472251u:goto L443dbb;
case 4472279u:goto L443dd7;
case 4472295u:goto L443de7;
case 4472307u:goto L443df3;
case 4472310u:goto L443df6;
case 4472343u:goto L443e17;
case 4472388u:goto L443e44;
case 4472406u:goto L443e56;
case 4472415u:goto L443e5f;
case 4472424u:goto L443e68;
default:goto out_flags;}
L443920:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4471072u);r4=p;}
{u32 x=7892589u,p=r4-4;ST(u32,4,p,x,4471074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4471079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471085u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4471089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4471090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4471091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4471092u);r4=p;}
r0=LD(u32,4,(8474856u),4471093u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471100u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4471105u);
r5=r1;
ST(u32,4,(28u+r4),r5,4471113u);
ST(u32,4,(0u+r5),8055900u,4471117u);
ST(u32,4,(4u+r5),8056328u,4471124u);
ST(u32,4,(1840u+r5),8056340u,4471131u);
ST(u32,4,(76u+r4),13u,4471141u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4471151u);r4=p;}
{u32 x=8050096u,p=r4-4;ST(u32,4,p,x,4471153u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4471162u);
ST(u32,4,(68u+r4),r0,4471170u);
ST(u8,1,(52u+r4),((r0>>0)&255u),4471174u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4471183u,4471178u);r4=p;pc=t;goto out;}
L44398f:steps+=6;
ST(u8,1,(76u+r4),14u,4471183u);
r0=LD(u32,4,(2304u+r5),4471188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471194u);r4=p;}
r3=(44u+r4);
r1=r5;
{u32 t=5509600u,p=r4-4;ST(u32,4,p,4471206u,4471201u);r4=p;pc=t;goto out;}
L4439a6:steps+=3;
ST(u8,1,(76u+r4),13u,4471206u);
{u32 x=LD(u32,4,(64u+r4),4471211u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4439bf;
L4439b2:steps+=3;
r1=LD(u32,4,(44u+r4),4471218u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4471222u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471228u,4471223u);r4=p;pc=t;goto out;}
L4439bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4439bf:steps+=7;
r0=LD(u32,4,(8542876u),4471231u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4471240u);
ST(u32,4,(60u+r4),r3,4471248u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4471252u);
if(zf)goto L443a01;
L4439da:steps+=5;
r1=LD(u32,4,(16u+r0),4471258u);
r2=LD(u32,4,(0u+r1),4471261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471263u);r4=p;}
r0=LD(u32,4,(16u+r2),4471264u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4471269u,4471267u);r4=p;pc=t;goto out;}
L4439e5:steps+=6;
r1=LD(u32,4,(8546708u),4471269u);
r2=LD(u32,4,(0u+r1),4471275u);
r0=LD(u32,4,(8542876u),4471277u);
r2=LD(u32,4,(136u+r2),4471282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471288u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4471291u,4471289u);r4=p;pc=t;goto out;}
L4439fb:steps+=1;
ST(u32,4,(8542876u),r3,4471291u);
L443a01:steps+=7;
r0=LD(u32,4,(808u+r5),4471297u);
r0=LD(u32,4,(0u+r0),4471303u);
r7=(804u+r5);
r6=r7;
ST(u32,4,(24u+r4),r0,4471313u);
ST(u32,4,(20u+r4),r6,4471317u);
r4=(0u+r4);
L443a20:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4471330u);
ST(u32,4,(36u+r4),r1,4471333u);
if(zf)goto L443a2f;
L443a2b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443a34;
L443a2f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4471348u,4471343u);r4=p;pc=t;goto out;}
L443a34:steps+=3;
r2=LD(u32,4,(36u+r4),4471348u);
{u32 x=LD(u32,4,(24u+r4),4471352u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443ab1;
L443a3e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443a47;
L443a42:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4471367u,4471362u);r4=p;pc=t;goto out;}
L443a47:steps+=3;
r0=LD(u32,4,(24u+r4),4471367u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4471371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443a55;
L443a50:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4471381u,4471376u);r4=p;pc=t;goto out;}
L443a55:steps+=4;
r1=LD(u32,4,(24u+r4),4471381u);
r6=LD(u32,4,(16u+r1),4471385u);
{u32 x=LD(u32,4,(324u+r6),4471388u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443a6b;
L443a65:steps+=1;
ST(u32,4,(324u+r6),r3,4471397u);
L443a6b:steps+=5;
r1=LD(u32,4,(800u+r5),4471403u);
r2=LD(u32,4,(0u+r1),4471409u);
r0=LD(u32,4,(16u+r2),4471411u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4471414u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4471417u,4471415u);r4=p;pc=t;goto out;}
L443a79:steps+=4;
r2=LD(u32,4,(0u+r6),4471417u);
r0=LD(u32,4,(296u+r2),4471419u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4471429u,4471427u);r4=p;pc=t;goto out;}
L443a85:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443a95;
L443a89:steps+=3;
r0=LD(u32,4,(800u+r5),4471433u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4471439u);r4=p;}
{u32 t=5352512u,p=r4-4;ST(u32,4,p,4471445u,4471440u);r4=p;pc=t;goto out;}
L443a95:steps+=5;
r2=LD(u32,4,(0u+r6),4471445u);
r0=LD(u32,4,(0u+r2),4471447u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471449u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4471455u,4471453u);r4=p;pc=t;goto out;}
L443a9f:steps+=2;
r6=(20u+r4);
{u32 t=4542848u,p=r4-4;ST(u32,4,p,4471464u,4471459u);r4=p;pc=t;goto out;}
L443aa8:steps+=2;
r6=LD(u32,4,(20u+r4),4471464u);
{if(steps>=X->end){pc=4471328u;goto out_flags;}goto L443a20;}
L443ab1:steps+=2;
r1=r5;
{u32 t=4521280u,p=r4-4;ST(u32,4,p,4471480u,4471475u);r4=p;pc=t;goto out;}
L443ab8:steps+=5;
r1=LD(u32,4,(4u+r7),4471480u);
r6=LD(u32,4,(4u+r1),4471483u);
{u32 x=LD(u8,1,(21u+r6),4471486u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4471489u);
if(!zf)goto L443aea;
L443ac7:steps+=4;
r2=LD(u32,4,(8u+r6),4471495u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471498u);r4=p;}
r1=r7;
{u32 t=4533872u,p=r4-4;ST(u32,4,p,4471506u,4471501u);r4=p;pc=t;goto out;}
L443ad2:steps+=4;
r0=LD(u32,4,(20u+r4),4471506u);
r6=LD(u32,4,(0u+r6),4471510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471518u,4471513u);r4=p;pc=t;goto out;}
L443ade:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),4471521u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4471524u);
if(zf){if(steps>=X->end){pc=4471495u;goto out_flags;}goto L443ac7;}
L443aea:steps+=13;
r0=LD(u32,4,(4u+r7),4471530u);
ST(u32,4,(4u+r0),r0,4471533u);
r0=LD(u32,4,(4u+r7),4471536u);
ST(u32,4,(8u+r7),r3,4471539u);
ST(u32,4,(0u+r0),r0,4471542u);
r7=LD(u32,4,(4u+r7),4471544u);
ST(u32,4,(8u+r7),r7,4471547u);
r1=LD(u32,4,(800u+r5),4471550u);
r2=LD(u32,4,(0u+r1),4471556u);
r0=LD(u32,4,(28u+r2),4471558u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471561u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471563u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4471567u,4471565u);r4=p;pc=t;goto out;}
L443b0f:steps+=3;
r6=LD(u32,4,(2368u+r5),4471567u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443b50;
L443b19:steps+=3;
r0=LD(u32,4,(20u+r6),4471577u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443b29;
L443b20:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471584u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471590u,4471585u);r4=p;pc=t;goto out;}
L443b26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443b29:steps+=6;
r7=(4u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4471596u);r4=p;}
ST(u32,4,(20u+r6),r3,4471597u);
ST(u32,4,(24u+r6),r3,4471600u);
ST(u32,4,(28u+r6),r3,4471603u);
{u32 t=4968160u,p=r4-4;ST(u32,4,p,4471611u,4471606u);r4=p;pc=t;goto out;}
L443b3b:steps+=3;
r0=LD(u32,4,(4u+r7),4471611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471614u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471620u,4471615u);r4=p;pc=t;goto out;}
L443b44:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4471620u);r4=p;}
ST(u32,4,(4u+r7),r3,4471621u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471629u,4471624u);r4=p;pc=t;goto out;}
L443b4d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443b50:steps+=3;
r1=LD(u32,4,(1992u+r5),4471632u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443b63;
L443b5a:steps+=4;
r2=LD(u32,4,(0u+r1),4471642u);
r0=LD(u32,4,(8u+r2),4471644u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471647u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4471651u,4471649u);r4=p;pc=t;goto out;}
L443b63:steps+=3;
r6=LD(u32,4,(2384u+r5),4471651u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443b7c;
L443b6d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4471661u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4471667u,4471662u);r4=p;pc=t;goto out;}
L443b73:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4471667u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471673u,4471668u);r4=p;pc=t;goto out;}
L443b79:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443b7c:steps+=3;
r1=LD(u32,4,(1972u+r5),4471676u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443b8e;
L443b86:steps+=4;
r2=LD(u32,4,(0u+r1),4471686u);
r0=LD(u32,4,(0u+r2),4471688u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471690u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4471694u,4471692u);r4=p;pc=t;goto out;}
L443b8e:steps+=3;
r1=LD(u32,4,(8546644u),4471694u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443ba0;
L443b98:steps+=4;
r2=LD(u32,4,(0u+r1),4471704u);
r0=LD(u32,4,(0u+r2),4471706u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471708u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4471712u,4471710u);r4=p;pc=t;goto out;}
L443ba0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4471712u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4471718u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4471727u);
ST(u32,4,(68u+r4),r3,4471731u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4471735u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4471744u,4471739u);r4=p;pc=t;goto out;}
L443bc0:steps+=7;
ST(u8,1,(76u+r4),15u,4471744u);
r1=LD(u32,4,(1588u+r5),4471749u);
r2=LD(u32,4,(0u+r1),4471755u);
r2=LD(u32,4,(24u+r2),4471757u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471764u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4471767u,4471765u);r4=p;pc=t;goto out;}
L443bd7:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(64u+r4),4471772u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443bef;
L443be2:steps+=3;
r0=LD(u32,4,(44u+r4),4471778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471782u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471788u,4471783u);r4=p;pc=t;goto out;}
L443bec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443bef:steps+=7;
r0=LD(u32,4,(2392u+r5),4471791u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4471799u);
ST(u32,4,(60u+r4),r3,4471803u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4471807u);
ST(u32,4,(8546644u),r3,4471811u);
if(zf)goto L443c2f;
L443c0b:steps+=4;
r1=LD(u32,4,(28u+r4),4471819u);
r7=LD(u32,4,(2396u+r5),4471823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4471829u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4471835u,4471830u);r4=p;pc=t;goto out;}
L443c1b:steps+=3;
r0=LD(u32,4,(2392u+r5),4471835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471841u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471847u,4471842u);r4=p;pc=t;goto out;}
L443c27:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L443c2f:steps+=6;
ST(u32,4,(2392u+r5),r3,4471855u);
ST(u32,4,(2396u+r5),r3,4471861u);
ST(u32,4,(2400u+r5),r3,4471867u);
r0=LD(u32,4,(2356u+r5),4471873u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443c54;
L443c4b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471883u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471889u,4471884u);r4=p;pc=t;goto out;}
L443c51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443c54:steps+=6;
ST(u32,4,(2356u+r5),r3,4471892u);
ST(u32,4,(2360u+r5),r3,4471898u);
ST(u32,4,(2364u+r5),r3,4471904u);
r0=LD(u32,4,(2340u+r5),4471910u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443c90;
L443c70:steps+=5;
r2=LD(u32,4,(28u+r4),4471920u);
r1=LD(u32,4,(2344u+r5),4471924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4471931u);r4=p;}
{u32 t=4564608u,p=r4-4;ST(u32,4,p,4471937u,4471932u);r4=p;pc=t;goto out;}
L443c81:steps+=3;
r0=LD(u32,4,(2340u+r5),4471937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471943u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471949u,4471944u);r4=p;pc=t;goto out;}
L443c8d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443c90:steps+=5;
ST(u32,4,(2340u+r5),r3,4471952u);
ST(u32,4,(2344u+r5),r3,4471958u);
ST(u32,4,(2348u+r5),r3,4471964u);
{u32 x=LD(u32,4,(2272u+r5),4471970u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443cb9;
L443caa:steps+=3;
r0=LD(u32,4,(2252u+r5),4471978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4471990u,4471985u);r4=p;pc=t;goto out;}
L443cb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443cb9:steps+=5;
ST(u32,4,(2272u+r5),r6,4471993u);
ST(u32,4,(2268u+r5),r3,4471999u);
r1=(2216u+r5);
ST(u8,1,(2252u+r5),((r3>>0)&255u),4472011u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,4472022u,4472017u);r4=p;pc=t;goto out;}
L443cd6:steps+=2;
{u32 x=LD(u32,4,(2192u+r5),4472022u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443ced;
L443cde:steps+=3;
r0=LD(u32,4,(2172u+r5),4472030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472042u,4472037u);r4=p;pc=t;goto out;}
L443cea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443ced:steps+=5;
ST(u32,4,(2192u+r5),r6,4472045u);
ST(u32,4,(2188u+r5),r3,4472051u);
ST(u8,1,(2172u+r5),((r3>>0)&255u),4472057u);
{u32 x=LD(u32,4,(2164u+r5),4472063u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443d16;
L443d07:steps+=3;
r0=LD(u32,4,(2144u+r5),4472071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472077u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472083u,4472078u);r4=p;pc=t;goto out;}
L443d13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443d16:steps+=5;
ST(u32,4,(2164u+r5),r6,4472086u);
ST(u32,4,(2160u+r5),r3,4472092u);
ST(u8,1,(2144u+r5),((r3>>0)&255u),4472098u);
{u32 x=LD(u32,4,(2136u+r5),4472104u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443d3f;
L443d30:steps+=3;
r0=LD(u32,4,(2116u+r5),4472112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472118u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472124u,4472119u);r4=p;pc=t;goto out;}
L443d3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443d3f:steps+=5;
ST(u32,4,(2136u+r5),r6,4472127u);
ST(u32,4,(2132u+r5),r3,4472133u);
r6=(2004u+r5);
ST(u8,1,(2116u+r5),((r3>>0)&255u),4472145u);
{u32 t=4470960u,p=r4-4;ST(u32,4,p,4472156u,4472151u);r4=p;pc=t;goto out;}
L443d5c:steps+=3;
r0=(1960u+r5);
ST(u8,1,(76u+r4),3u,4472162u);
{u32 t=4536256u,p=r4-4;ST(u32,4,p,4472172u,4472167u);r4=p;pc=t;goto out;}
L443d6c:steps+=3;
r0=LD(u32,4,(1948u+r5),4472172u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443d7f;
L443d76:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472188u,4472183u);r4=p;pc=t;goto out;}
L443d7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443d7f:steps+=6;
ST(u32,4,(1948u+r5),r3,4472191u);
ST(u32,4,(1952u+r5),r3,4472197u);
ST(u32,4,(1956u+r5),r3,4472203u);
r0=LD(u32,4,(1932u+r5),4472209u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443dbb;
L443d9b:steps+=5;
r2=LD(u32,4,(28u+r4),4472219u);
r1=LD(u32,4,(1936u+r5),4472223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4472229u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472230u);r4=p;}
{u32 t=4564176u,p=r4-4;ST(u32,4,p,4472236u,4472231u);r4=p;pc=t;goto out;}
L443dac:steps+=3;
r0=LD(u32,4,(1932u+r5),4472236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472242u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472248u,4472243u);r4=p;pc=t;goto out;}
L443db8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443dbb:steps+=6;
ST(u32,4,(1932u+r5),r3,4472251u);
ST(u32,4,(1936u+r5),r3,4472257u);
ST(u32,4,(1940u+r5),r3,4472263u);
r0=LD(u32,4,(1916u+r5),4472269u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443df6;
L443dd7:steps+=4;
r1=LD(u32,4,(28u+r4),4472279u);
r7=LD(u32,4,(1920u+r5),4472283u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472289u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4472295u,4472290u);r4=p;pc=t;goto out;}
L443de7:steps+=3;
r0=LD(u32,4,(1916u+r5),4472295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472301u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472307u,4472302u);r4=p;pc=t;goto out;}
L443df3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443df6:steps+=6;
r1=r5;
ST(u32,4,(1916u+r5),r3,4472312u);
ST(u32,4,(1920u+r5),r3,4472318u);
ST(u32,4,(1924u+r5),r3,4472324u);
ST(u32,4,(76u+r4),4294967295u,4472330u);
{u32 t=6682128u,p=r4-4;ST(u32,4,p,4472343u,4472338u);r4=p;pc=t;goto out;}
L443e17:steps+=9;
r1=LD(u32,4,(68u+r4),4472343u);
ST(u32,4,(0u+X->fs),r1,4472347u);
{u32 x=LD(u32,4,r4,4472354u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4472355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4472356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4472357u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4472358u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4472362u);r4+=4;goto out;}
L443e44:steps+=6;
r7=(4u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4472391u);r4=p;}
ST(u32,4,(20u+r6),r3,4472392u);
ST(u32,4,(24u+r6),r3,4472395u);
ST(u32,4,(28u+r6),r3,4472398u);
{u32 t=4968160u,p=r4-4;ST(u32,4,p,4472406u,4472401u);r4=p;pc=t;goto out;}
L443e56:steps+=3;
r0=LD(u32,4,(4u+r7),4472406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472409u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472415u,4472410u);r4=p;pc=t;goto out;}
L443e5f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472415u);r4=p;}
ST(u32,4,(4u+r7),r3,4472416u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472424u,4472419u);r4=p;pc=t;goto out;}
L443e68:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4472427u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4472430u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4472431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472432u:goto L443e70;
case 4472439u:goto L443e77;
case 4472445u:goto L443e7d;
default:goto out_flags;}
L443e70:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472432u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472433u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4472439u,4472434u);r4=p;pc=t;goto out;}
L443e77:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472439u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472445u,4472440u);r4=p;pc=t;goto out;}
L443e7d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,4472450u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4472451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472464u:goto L443e90;
case 4472505u:goto L443eb9;
case 4472548u:goto L443ee4;
default:goto out_flags;}
L443e90:steps+=1;
{pc=5329952u;goto out_flags;}
L443eb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4472507u);r4+=4;goto out;}
L443ee4:steps+=1;
{pc=LD(u32,4,r4,4472548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472560u:goto L443ef0;
case 4472612u:goto L443f24;
case 4472629u:goto L443f35;
case 4472655u:goto L443f4f;
case 4472657u:goto L443f51;
case 4472675u:goto L443f63;
default:goto out_flags;}
L443ef0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4472560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472566u);r4=p;}
{u32 x=7947419u,p=r4-4;ST(u32,4,p,x,4472568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4472573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472579u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4472583u);r4=p;}
r0=LD(u32,4,(8474856u),4472584u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472591u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4472596u);
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4472602u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4472612u,4472607u);r4=p;pc=t;goto out;}
L443f24:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,4472615u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4472623u);
if(zf)goto L443f51;
L443f35:steps+=12;
r1=LD(u32,4,(28u+r5),4472629u);
r2=LD(u32,4,(24u+r5),4472632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472635u);r4=p;}
r1=LD(u32,4,(20u+r5),4472636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4472639u);r4=p;}
r2=LD(u32,4,(16u+r5),4472640u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472643u);r4=p;}
r1=LD(u32,4,(8u+r5),4472644u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4472647u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472649u);r4=p;}
{u32 t=4975984u,p=r4-4;ST(u32,4,p,4472655u,4472650u);r4=p;pc=t;goto out;}
L443f4f:steps+=1;
r7=r0;
L443f51:steps+=3;
r0=348u;
ST(u32,4,(24u+r4),4294967295u,4472662u);
{u32 t=4975104u,p=r4-4;ST(u32,4,p,4472675u,4472670u);r4=p;pc=t;goto out;}
L443f63:steps+=8;
r0=r7;
r1=LD(u32,4,(16u+r4),4472677u);
ST(u32,4,(0u+X->fs),r1,4472681u);
{u32 x=LD(u32,4,r4,4472688u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4472689u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4472692u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4472693u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f443f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472704u:goto L443f80;
case 4472759u:goto L443fb7;
case 4472768u:goto L443fc0;
case 4472782u:goto L443fce;
case 4472795u:goto L443fdb;
case 4472813u:goto L443fed;
case 4472845u:goto L44400d;
case 4472879u:goto L44402f;
case 4472896u:goto L444040;
case 4472906u:goto L44404a;
case 4472909u:goto L44404d;
case 4472939u:goto L44406b;
case 4472952u:goto L444078;
case 4472970u:goto L44408a;
case 4472989u:goto L44409d;
case 4473007u:goto L4440af;
case 4473029u:goto L4440c5;
case 4473047u:goto L4440d7;
case 4473065u:goto L4440e9;
case 4473075u:goto L4440f3;
case 4473078u:goto L4440f6;
case 4473109u:goto L444115;
case 4473123u:goto L444123;
default:goto out_flags;}
L443f80:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4472704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472710u);r4=p;}
{u32 x=7852392u,p=r4-4;ST(u32,4,p,x,4472712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4472717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472723u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4472727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472728u);r4=p;}
r0=LD(u32,4,(8474856u),4472729u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472736u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4472741u);
r1=LD(u32,4,(2376u+r7),4472747u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443fdb;
L443fb7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472759u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472761u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4472768u,4472763u);r4=p;pc=t;goto out;}
L443fc0:steps+=5;
r0=LD(u32,4,(0u+r7),4472768u);
r2=LD(u32,4,(252u+r0),4472770u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472776u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4472782u,4472780u);r4=p;pc=t;goto out;}
L443fce:steps+=3;
r0=LD(u32,4,(1972u+r7),4472782u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472788u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4472795u,4472790u);r4=p;pc=t;goto out;}
L443fdb:steps+=6;
r0=LD(u32,4,(16u+r5),4472795u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4472800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472801u);r4=p;}
r1=(2168u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4472813u,4472808u);r4=p;pc=t;goto out;}
L443fed:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4472813u);r4=p;}
{u32 x=8050104u,p=r4-4;ST(u32,4,p,x,4472815u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4472824u);
ST(u32,4,(44u+r4),r3,4472832u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4472836u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4472845u,4472840u);r4=p;pc=t;goto out;}
L44400d:steps+=14;
r1=LD(u32,4,(12u+r5),4472845u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4472848u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472854u);r4=p;}
r0=LD(u32,4,(8u+r5),4472855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472859u);r4=p;}
ST(u32,4,(72u+r4),r3,4472860u);
r2=LD(u32,4,(0u+r7),4472864u);
r2=LD(u32,4,(288u+r2),4472866u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4472874u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4472879u,4472877u);r4=p;pc=t;goto out;}
L44402f:steps+=4;
ST(u32,4,(56u+r4),4294967295u,4472879u);
{u32 x=LD(u32,4,(40u+r4),4472887u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L44404d;
L444040:steps+=3;
r0=LD(u32,4,(20u+r4),4472896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4472906u,4472901u);r4=p;pc=t;goto out;}
L44404a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44404d:steps+=8;
r2=LD(u32,4,(0u+r7),4472909u);
r0=LD(u32,4,(252u+r2),4472911u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472917u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),15u,4472921u);
ST(u32,4,(40u+r4),r3,4472929u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4472933u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4472939u,4472937u);r4=p;pc=t;goto out;}
L44406b:steps+=3;
r0=LD(u32,4,(1972u+r7),4472939u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472945u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4472952u,4472947u);r4=p;pc=t;goto out;}
L444078:steps+=6;
r2=LD(u32,4,(0u+r6),4472952u);
r0=LD(u32,4,(8539220u),4472954u);
r2=LD(u32,4,(284u+r2),4472959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472965u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4472970u,4472968u);r4=p;pc=t;goto out;}
L44408a:steps+=6;
r1=LD(u32,4,(8540140u),4472970u);
r0=LD(u32,4,(0u+r6),4472976u);
r2=LD(u32,4,(288u+r0),4472978u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472984u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4472989u,4472987u);r4=p;pc=t;goto out;}
L44409d:steps+=6;
r0=LD(u32,4,(0u+r6),4472989u);
r2=LD(u32,4,(136u+r0),4472991u);
{u32 x=8548016u,p=r4-4;ST(u32,4,p,x,4472997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4473002u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4473007u,4473005u);r4=p;pc=t;goto out;}
L4440af:steps+=4;
{u32 x=LD(u32,4,(288u+r6),4473007u),y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r6),z,4473007u);}
{u32 x=LD(u32,4,(20u+r5),4473014u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r6),25u,4473017u);
if(zf)goto L4440e9;
L4440c5:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4473029u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4473031u);r4=p;}
r1=(160u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4473047u,4473042u);r4=p;pc=t;goto out;}
L4440d7:steps+=7;
r1=LD(u32,4,(20u+r5),4473047u);
r0=LD(u32,4,(0u+r6),4473050u);
r2=LD(u32,4,(328u+r0),4473052u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4473058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473060u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4473065u,4473063u);r4=p;pc=t;goto out;}
L4440e9:steps+=3;
r0=525u;
{u32 x=LD(u32,4,(60u+r6),4473070u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4440f6;
L4440f3:steps+=1;
ST(u32,4,(60u+r6),r0,4473075u);
L4440f6:steps+=13;
r1=LD(u32,4,(60u+r6),4473078u);
r2=LD(u32,4,(56u+r6),4473081u);
r0=LD(u32,4,(0u+r6),4473084u);
r0=LD(u32,4,(160u+r0),4473086u);
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473095u);r4=p;}
r1=LD(u32,4,(52u+r6),4473096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4473099u);r4=p;}
r2=LD(u32,4,(48u+r6),4473100u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473103u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4473104u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4473109u,4473107u);r4=p;pc=t;goto out;}
L444115:steps+=5;
r1=LD(u32,4,(800u+r7),4473109u);
r2=LD(u32,4,(0u+r1),4473115u);
r0=LD(u32,4,(32u+r2),4473117u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4473120u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4473123u,4473121u);r4=p;pc=t;goto out;}
L444123:steps+=8;
r1=LD(u32,4,(48u+r4),4473123u);
ST(u32,4,(0u+X->fs),r1,4473127u);
{u32 x=LD(u32,4,r4,4473134u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4473135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4473136u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4473139u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4473140u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f444140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4473152u:goto L444140;
case 4473208u:goto L444178;
case 4473213u:goto L44417d;
case 4473222u:goto L444186;
case 4473253u:goto L4441a5;
case 4473269u:goto L4441b5;
case 4473284u:goto L4441c4;
case 4473294u:goto L4441ce;
case 4473297u:goto L4441d1;
case 4473311u:goto L4441df;
case 4473316u:goto L4441e4;
case 4473350u:goto L444206;
case 4473364u:goto L444214;
case 4473404u:goto L44423c;
case 4473421u:goto L44424d;
case 4473431u:goto L444257;
case 4473454u:goto L44426e;
case 4473464u:goto L444278;
case 4473483u:goto L44428b;
case 4473498u:goto L44429a;
case 4473500u:goto L44429c;
case 4473502u:goto L44429e;
case 4473526u:goto L4442b6;
case 4473536u:goto L4442c0;
case 4473539u:goto L4442c3;
case 4473553u:goto L4442d1;
case 4473567u:goto L4442df;
default:goto out_flags;}
L444140:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4473152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4473158u);r4=p;}
{u32 x=7947371u,p=r4-4;ST(u32,4,p,x,4473160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4473165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473171u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4473175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4473176u);r4=p;}
r0=LD(u32,4,(8474856u),4473177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473184u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4473189u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8u+r5),4473199u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44426e;
L444178:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4473208u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444186;
L44417d:steps+=2;
{u32 x=LD(u8,1,(16u+r5),4473213u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44426e;
L444186:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4473222u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4473223u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4473232u);
ST(u32,4,(48u+r4),r3,4473240u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4473244u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4473253u,4473248u);r4=p;pc=t;goto out;}
L4441a5:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473257u);r4=p;}
r1=r6;
ST(u32,4,(92u+r4),r3,4473260u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4473269u,4473264u);r4=p;pc=t;goto out;}
L4441b5:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4473269u);
{u32 x=LD(u32,4,(44u+r4),4473277u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4441d1;
L4441c4:steps+=3;
r1=LD(u32,4,(24u+r4),4473284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473288u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4473294u,4473289u);r4=p;pc=t;goto out;}
L4441ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4441d1:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r5),4473297u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=4473776u;
if(!zf)goto L4441e4;
L4441df:steps+=1;
r0=4473600u;
L4441e4:steps+=7;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2200u+r6),r0,4473320u);
ST(u32,4,(2196u+r6),r1,4473326u);
r0=LD(u32,4,(1988u+r6),4473332u);
ST(u8,1,(296u+r0),((r3>>0)&255u),4473338u);
if(!zf)goto L4442df;
L444206:steps+=3;
{u32 x=8050108u,p=r4-4;ST(u32,4,p,x,4473350u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4473364u,4473359u);r4=p;pc=t;goto out;}
L444214:steps+=10;
r0=1u;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4473369u);r4=p;}
ST(u32,4,(92u+r4),r0,4473371u);
r6=LD(u32,4,(2088u+r6),4473375u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4473381u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4473386u);r4=p;}
r1=(156u+r6);
ST(u8,1,(152u+r6),((r0>>0)&255u),4473393u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4473404u,4473399u);r4=p;pc=t;goto out;}
L44423c:steps+=3;
ST(u8,1,(153u+r6),((r3>>0)&255u),4473404u);
{u32 x=LD(u32,4,(72u+r4),4473410u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4442df;
L44424d:steps+=3;
r0=LD(u32,4,(52u+r4),4473421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473425u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4473431u,4473426u);r4=p;pc=t;goto out;}
L444257:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(80u+r4),4473434u);
ST(u32,4,(0u+X->fs),r1,4473438u);
{u32 x=LD(u32,4,r4,4473445u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4473446u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4473447u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4473450u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4473451u);r4+=16;goto out;}
L44426e:steps+=2;
{u32 x=252u,p=r4-4;ST(u32,4,p,x,4473454u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4473464u,4473459u);r4=p;pc=t;goto out;}
L444278:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4473467u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),2u,4473473u);
if(zf)goto L44429c;
L44428b:steps+=7;
r1=LD(u32,4,(12u+r5),4473483u);
r2=LD(u32,4,(8u+r5),4473486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4473489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4473491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473492u);r4=p;}
{u32 t=4798576u,p=r4-4;ST(u32,4,p,4473498u,4473493u);r4=p;pc=t;goto out;}
L44429a:steps+=1;
goto L44429e;
L44429c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44429e:steps+=7;
ST(u32,4,(88u+r4),4294967295u,4473502u);
ST(u32,4,(2092u+r6),r0,4473510u);
r2=LD(u32,4,(0u+r0),4473516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473518u);r4=p;}
r1=r0;
r0=LD(u32,4,(12u+r2),4473521u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4473526u,4473524u);r4=p;pc=t;goto out;}
L4442b6:steps+=3;
r0=LD(u32,4,(2092u+r6),4473526u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4442c3;
L4442c0:steps+=1;
r3=(40u+r0);
L4442c3:steps+=5;
r1=LD(u32,4,(800u+r6),4473539u);
r2=LD(u32,4,(0u+r1),4473545u);
r0=LD(u32,4,(12u+r2),4473547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4473550u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4473553u,4473551u);r4=p;pc=t;goto out;}
L4442d1:steps+=5;
r2=LD(u32,4,(0u+r6),4473553u);
r0=LD(u32,4,(252u+r2),4473555u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4473561u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4473567u,4473565u);r4=p;pc=t;goto out;}
L4442df:steps+=8;
r1=LD(u32,4,(80u+r4),4473567u);
ST(u32,4,(0u+X->fs),r1,4473571u);
{u32 x=LD(u32,4,r4,4473578u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4473579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4473580u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4473583u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4473584u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f444300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4473600u:goto L444300;
case 4473648u:goto L444330;
case 4473667u:goto L444343;
case 4473679u:goto L44434f;
case 4473681u:goto L444351;
case 4473683u:goto L444353;
case 4473707u:goto L44436b;
case 4473717u:goto L444375;
case 4473722u:goto L44437a;
case 4473724u:goto L44437c;
case 4473738u:goto L44438a;
case 4473758u:goto L44439e;
default:goto out_flags;}
L444300:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4473600u);r4=p;}
{u32 x=7947307u,p=r4-4;ST(u32,4,p,x,4473602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4473607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473613u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4473617u);r4=p;}
r0=LD(u32,4,(8474856u),4473618u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473625u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4473630u);
r6=r1;
{u32 x=252u,p=r4-4;ST(u32,4,p,x,4473638u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4473648u,4473643u);r4=p;pc=t;goto out;}
L444330:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4473651u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4473657u);
if(zf)goto L444351;
L444343:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4473667u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4473669u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4473671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473673u);r4=p;}
{u32 t=4798576u,p=r4-4;ST(u32,4,p,4473679u,4473674u);r4=p;pc=t;goto out;}
L44434f:steps+=1;
goto L444353;
L444351:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L444353:steps+=7;
ST(u32,4,(24u+r4),4294967295u,4473683u);
ST(u32,4,(2092u+r6),r0,4473691u);
r2=LD(u32,4,(0u+r0),4473697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473699u);r4=p;}
r1=r0;
r0=LD(u32,4,(12u+r2),4473702u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4473707u,4473705u);r4=p;pc=t;goto out;}
L44436b:steps+=3;
r0=LD(u32,4,(2092u+r6),4473707u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44437a;
L444375:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44437c;
L44437a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44437c:steps+=5;
r1=LD(u32,4,(800u+r6),4473724u);
r2=LD(u32,4,(0u+r1),4473730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473732u);r4=p;}
r0=LD(u32,4,(12u+r2),4473733u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4473738u,4473736u);r4=p;pc=t;goto out;}
L44438a:steps+=6;
r1=LD(u32,4,(800u+r6),4473738u);
r2=LD(u32,4,(0u+r1),4473744u);
r0=LD(u32,4,(2088u+r6),4473746u);
r2=LD(u32,4,(44u+r2),4473752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473755u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4473758u,4473756u);r4=p;pc=t;goto out;}
L44439e:steps+=6;
r1=LD(u32,4,(16u+r4),4473758u);
ST(u32,4,(0u+X->fs),r1,4473762u);
{u32 x=LD(u32,4,r4,4473769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4473770u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4473774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4443b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4473776u:goto L4443b0;
case 4473824u:goto L4443e0;
case 4473843u:goto L4443f3;
case 4473855u:goto L4443ff;
case 4473857u:goto L444401;
case 4473859u:goto L444403;
case 4473883u:goto L44441b;
case 4473893u:goto L444425;
case 4473898u:goto L44442a;
case 4473900u:goto L44442c;
case 4473914u:goto L44443a;
case 4473921u:goto L444441;
case 4473934u:goto L44444e;
default:goto out_flags;}
L4443b0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4473776u);r4=p;}
{u32 x=7947259u,p=r4-4;ST(u32,4,p,x,4473778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4473783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473789u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4473793u);r4=p;}
r0=LD(u32,4,(8474856u),4473794u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473801u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4473806u);
r6=r1;
{u32 x=252u,p=r4-4;ST(u32,4,p,x,4473814u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4473824u,4473819u);r4=p;pc=t;goto out;}
L4443e0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4473827u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4473833u);
if(zf)goto L444401;
L4443f3:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4473843u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4473845u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4473847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473849u);r4=p;}
{u32 t=4798576u,p=r4-4;ST(u32,4,p,4473855u,4473850u);r4=p;pc=t;goto out;}
L4443ff:steps+=1;
goto L444403;
L444401:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L444403:steps+=7;
ST(u32,4,(24u+r4),4294967295u,4473859u);
ST(u32,4,(2092u+r6),r0,4473867u);
r2=LD(u32,4,(0u+r0),4473873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473875u);r4=p;}
r1=r0;
r0=LD(u32,4,(12u+r2),4473878u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4473883u,4473881u);r4=p;pc=t;goto out;}
L44441b:steps+=3;
r0=LD(u32,4,(2092u+r6),4473883u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44442a;
L444425:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44442c;
L44442a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44442c:steps+=5;
r1=LD(u32,4,(800u+r6),4473900u);
r2=LD(u32,4,(0u+r1),4473906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473908u);r4=p;}
r0=LD(u32,4,(12u+r2),4473909u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4473914u,4473912u);r4=p;pc=t;goto out;}
L44443a:steps+=6;
r1=LD(u32,4,(800u+r6),4473914u);
r2=LD(u32,4,(0u+r1),4473920u);
r0=LD(u32,4,(2088u+r6),4473922u);
r2=LD(u32,4,(44u+r2),4473928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473931u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4473934u,4473932u);r4=p;pc=t;goto out;}
L444441:steps+=8;
{u32 x=LD(u32,4,(534662u+r3),4473921u),y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(534662u+r3),z,4473921u);}
{u32 x=LD(u8,1,(4283444306u+r3),4473927u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4283444306u+r3),z,4473927u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4473933u;if(X->exec(X->cpu,10,66822779970636ull,296352743424ull,0ull)){X->fault=3;*X->steps=steps;return 4473933u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u),r1,4473939u);
{u32 x=LD(u32,4,r4,4473945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4473946u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4473950u);r4+=4;goto out;}
L44444e:steps+=6;
r1=LD(u32,4,(16u+r4),4473934u);
ST(u32,4,(0u+X->fs),r1,4473938u);
{u32 x=LD(u32,4,r4,4473945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4473946u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4473950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f444460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4473952u:goto L444460;
case 4474012u:goto L44449c;
case 4474020u:goto L4444a4;
case 4474028u:goto L4444ac;
case 4474059u:goto L4444cb;
case 4474075u:goto L4444db;
case 4474082u:goto L4444e2;
case 4474092u:goto L4444ec;
case 4474095u:goto L4444ef;
case 4474128u:goto L444510;
case 4474132u:goto L444514;
case 4474137u:goto L444519;
case 4474139u:goto L44451b;
case 4474153u:goto L444529;
case 4474163u:goto L444533;
case 4474168u:goto L444538;
case 4474170u:goto L44453a;
case 4474180u:goto L444544;
case 4474181u:goto L444545;
case 4474183u:goto L444547;
case 4474184u:goto L444548;
case 4474192u:goto L444550;
case 4474194u:goto L444552;
case 4474202u:goto L44455a;
default:goto out_flags;}
L444460:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4473952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4473958u);r4=p;}
{u32 x=7897976u,p=r4-4;ST(u32,4,p,x,4473960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4473965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473971u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4473975u);r4=p;}
r0=LD(u32,4,(8474856u),4473976u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473983u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4473988u);
r0=LD(u32,4,(2092u+r6),4473994u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(229u+r0),4474000u)))<<0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444510;
L44449c:steps+=2;
{u32 x=LD(u8,1,(230u+r0),4474012u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4444ac;
L4444a4:steps+=2;
{u32 x=LD(u8,1,(231u+r0),4474020u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444510;
L4444ac:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4474028u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4474029u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4474038u);
ST(u32,4,(36u+r4),r3,4474046u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4474050u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4474059u,4474054u);r4=p;pc=t;goto out;}
L4444cb:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474063u);r4=p;}
r1=r6;
ST(u32,4,(52u+r4),r3,4474066u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4474075u,4474070u);r4=p;pc=t;goto out;}
L4444db:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4474075u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4444ef;
L4444e2:steps+=3;
r1=LD(u32,4,(12u+r4),4474082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4474086u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4474092u,4474087u);r4=p;pc=t;goto out;}
L4444ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4444ef:steps+=9;
ST(u32,4,(2200u+r6),4474208u,4474095u);
ST(u32,4,(2196u+r6),r6,4474105u);
r1=LD(u32,4,(40u+r4),4474111u);
ST(u32,4,(0u+X->fs),r1,4474115u);
{u32 x=LD(u32,4,r4,4474122u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4474123u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4474126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4474127u);r4+=4;goto out;}
L444510:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444519;
L444514:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44451b;
L444519:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44451b:steps+=5;
r1=LD(u32,4,(800u+r6),4474139u);
r2=LD(u32,4,(0u+r1),4474145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474147u);r4=p;}
r0=LD(u32,4,(16u+r2),4474148u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4474153u,4474151u);r4=p;pc=t;goto out;}
L444529:steps+=3;
r0=LD(u32,4,(2092u+r6),4474153u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444538;
L444533:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44453a;
L444538:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44453a:steps+=4;
r2=LD(u32,4,(0u+r6),4474170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474172u);r4=p;}
r0=LD(u32,4,(136u+r2),4474173u);
r1=r6;
goto L444545;
L444544:steps+=1;
X->fpc=4474180u;X->fault=2;goto fault;
L444545:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,4474183u,4474181u);r4=p;pc=t;goto out;}
L444547:steps+=5;
ST(u32,4,(2092u+r6),r3,4474183u);
r1=LD(u32,4,(40u+r4),4474189u);
ST(u32,4,(0u+X->fs),r1,4474193u);
{u32 x=LD(u32,4,r4,4474200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4474201u);r4+=4;r3=x;}
goto L44455a;
L444548:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4474184u;if(X->exec(X->cpu,38,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4474184u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4474187u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4474187u);}
r1=LD(u32,4,(40u+r4),4474189u);
ST(u32,4,(0u+X->fs),r1,4474193u);
{u32 x=LD(u32,4,r4,4474200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4474201u);r4+=4;r3=x;}
goto L44455a;
L444550:steps+=5;
{u32 x=LD(u8,1,(13u+r1+(r1<<2)),4474192u),y=(((r0>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(13u+r1+(r1<<2)),z,4474192u);}
{u32 x=LD(u8,1,(0u+r0),4474196u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4474196u);}
{u32 x=LD(u8,1,(0u+r0),4474198u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4474198u);}
{u32 x=LD(u32,4,r4,4474200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4474201u);r4+=4;r3=x;}
goto L44455a;
L444552:steps+=3;
ST(u32,4,(0u),r1,4474194u);
{u32 x=LD(u32,4,r4,4474200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4474201u);r4+=4;r3=x;}
L44455a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4474204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4474205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f444560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4474208u:goto L444560;
case 4474221u:goto L44456d;
case 4474226u:goto L444572;
case 4474228u:goto L444574;
case 4474242u:goto L444582;
case 4474252u:goto L44458c;
case 4474257u:goto L444591;
case 4474259u:goto L444593;
case 4474272u:goto L4445a0;
default:goto out_flags;}
L444560:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4474208u);r4=p;}
r6=r1;
r0=LD(u32,4,(2092u+r6),4474211u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444572;
L44456d:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L444574;
L444572:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L444574:steps+=5;
r1=LD(u32,4,(800u+r6),4474228u);
r2=LD(u32,4,(0u+r1),4474234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474236u);r4=p;}
r0=LD(u32,4,(16u+r2),4474237u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4474242u,4474240u);r4=p;pc=t;goto out;}
L444582:steps+=3;
r0=LD(u32,4,(2092u+r6),4474242u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444591;
L44458c:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L444593;
L444591:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L444593:steps+=5;
r2=LD(u32,4,(0u+r6),4474259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474261u);r4=p;}
r0=LD(u32,4,(136u+r2),4474262u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4474272u,4474270u);r4=p;pc=t;goto out;}
L4445a0:steps+=3;
ST(u32,4,(2092u+r6),0u,4474272u);
{u32 x=LD(u32,4,r4,4474282u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4474283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4445b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4474288u:goto L4445b0;
case 4474373u:goto L444605;
case 4474390u:goto L444616;
case 4474394u:goto L44461a;
case 4474398u:goto L44461e;
case 4474403u:goto L444623;
case 4474411u:goto L44462b;
case 4474416u:goto L444630;
case 4474420u:goto L444634;
case 4474428u:goto L44463c;
case 4474430u:goto L44463e;
case 4474441u:goto L444649;
case 4474448u:goto L444650;
case 4474450u:goto L444652;
case 4474480u:goto L444670;
case 4474489u:goto L444679;
case 4474505u:goto L444689;
case 4474526u:goto L44469e;
case 4474530u:goto L4446a2;
case 4474534u:goto L4446a6;
case 4474539u:goto L4446ab;
case 4474547u:goto L4446b3;
case 4474552u:goto L4446b8;
case 4474556u:goto L4446bc;
case 4474564u:goto L4446c4;
case 4474566u:goto L4446c6;
case 4474577u:goto L4446d1;
case 4474584u:goto L4446d8;
case 4474586u:goto L4446da;
case 4474611u:goto L4446f3;
case 4474620u:goto L4446fc;
case 4474633u:goto L444709;
case 4474668u:goto L44472c;
case 4474694u:goto L444746;
case 4474708u:goto L444754;
case 4474712u:goto L444758;
case 4474716u:goto L44475c;
case 4474721u:goto L444761;
case 4474729u:goto L444769;
case 4474734u:goto L44476e;
case 4474738u:goto L444772;
case 4474746u:goto L44477a;
case 4474748u:goto L44477c;
case 4474759u:goto L444787;
case 4474766u:goto L44478e;
case 4474768u:goto L444790;
case 4474773u:goto L444795;
case 4474782u:goto L44479e;
case 4474795u:goto L4447ab;
case 4474804u:goto L4447b4;
case 4474822u:goto L4447c6;
case 4474850u:goto L4447e2;
case 4474863u:goto L4447ef;
case 4474867u:goto L4447f3;
case 4474886u:goto L444806;
case 4474890u:goto L44480a;
case 4474894u:goto L44480e;
case 4474900u:goto L444814;
case 4474904u:goto L444818;
case 4474911u:goto L44481f;
case 4474916u:goto L444824;
case 4474926u:goto L44482e;
case 4474929u:goto L444831;
case 4474949u:goto L444845;
case 4474954u:goto L44484a;
case 4474963u:goto L444853;
case 4474979u:goto L444863;
case 4474986u:goto L44486a;
case 4475014u:goto L444886;
case 4475032u:goto L444898;
case 4475041u:goto L4448a1;
case 4475052u:goto L4448ac;
case 4475062u:goto L4448b6;
case 4475065u:goto L4448b9;
case 4475091u:goto L4448d3;
case 4475101u:goto L4448dd;
case 4475104u:goto L4448e0;
case 4475128u:goto L4448f8;
case 4475141u:goto L444905;
case 4475144u:goto L444908;
case 4475179u:goto L44492b;
default:goto out_flags;}
L4445b0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4474288u);r4=p;}
{u32 x=7882887u,p=r4-4;ST(u32,4,p,x,4474290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4474295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474301u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4474308u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,4474315u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4474322u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4474323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4474324u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4474325u);r4=p;}
r0=LD(u32,4,(8474856u),4474326u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474333u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,4474341u);
r6=LD(u32,4,(180u+r4),4474347u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r1,4474356u);
ST(u32,4,(28u+r4),r6,4474360u);
ST(u32,4,(24u+r4),r3,4474364u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4474373u,4474368u);r4=p;pc=t;goto out;}
L444605:steps+=6;
r5=r0;
r7=LD(u32,4,(120u+r5),4474375u);
r6=LD(u32,4,(12u+r7),4474378u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4474381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,4474384u);
if(!cf)goto L44461a;
L444616:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44461e;
L44461a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L444652;
L44461e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4474398u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44462b;
L444623:steps+=3;
r6=LD(u32,4,(8u+r6),4474403u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L444652;
L44462b:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4474416u,4474411u);r4=p;pc=t;goto out;}
L444630:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44463c;
L444634:steps+=3;
r6=LD(u32,4,(8u+r6),4474420u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44463e;
L44463c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44463e:steps+=4;
r0=LD(u32,4,(16u+r7),4474430u);
r1=LD(u32,4,(60u+r0),4474433u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4474436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444652;
L444649:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4474448u,4474443u);r4=p;pc=t;goto out;}
L444650:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L444652:steps+=5;
r0=r6;
ST(u32,4,(156u+r4),15u,4474452u);
ST(u32,4,(152u+r4),r3,4474463u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4474470u);
r2=(1u+r0);
L444670:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4474480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4474480u;goto out_flags;}goto L444670;}
L444679:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4474492u);r4=p;}
r1=(140u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4474505u,4474500u);r4=p;pc=t;goto out;}
L444689:steps+=6;
ST(u32,4,(172u+r4),r3,4474505u);
r7=LD(u32,4,(120u+r5),4474512u);
r6=LD(u32,4,(12u+r7),4474515u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4474521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4446a2;
L44469e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4446a6;
L4446a2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4446da;
L4446a6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4474534u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4446b3;
L4446ab:steps+=3;
r6=LD(u32,4,(8u+r6),4474539u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4446da;
L4446b3:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4474552u,4474547u);r4=p;pc=t;goto out;}
L4446b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4446c4;
L4446bc:steps+=3;
r6=LD(u32,4,(8u+r6),4474556u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4446c6;
L4446c4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4446c6:steps+=4;
r0=LD(u32,4,(16u+r7),4474566u);
r2=LD(u32,4,(60u+r0),4474569u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4474572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4446da;
L4446d1:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4474584u,4474579u);r4=p;pc=t;goto out;}
L4446d8:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4446da:steps+=6;
r7=15u;
r0=r6;
ST(u32,4,(128u+r4),r7,4474593u);
ST(u32,4,(124u+r4),r3,4474600u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4474604u);
r2=(1u+r0);
L4446f3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4474611u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4474611u;goto out_flags;}goto L4446f3;}
L4446fc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474622u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4474623u);r4=p;}
r1=(112u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4474633u,4474628u);r4=p;pc=t;goto out;}
L444709:steps+=8;
ST(u8,1,(172u+r4),1u,4474633u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4474641u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4474642u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,4474651u);
ST(u32,4,(104u+r4),r3,4474655u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4474659u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4474668u,4474663u);r4=p;pc=t;goto out;}
L44472c:steps+=7;
r0=LD(u32,4,(28u+r4),4474668u);
ST(u8,1,(172u+r4),2u,4474672u);
r1=LD(u32,4,(8u+r0),4474680u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4474683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4447b4;
L444746:steps+=5;
r7=LD(u32,4,(120u+r5),4474694u);
r6=LD(u32,4,(12u+r7),4474697u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4474703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L444758;
L444754:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44475c;
L444758:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L444790;
L44475c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4474716u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444769;
L444761:steps+=3;
r6=LD(u32,4,(8u+r6),4474721u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L444790;
L444769:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4474734u,4474729u);r4=p;pc=t;goto out;}
L44476e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44477a;
L444772:steps+=3;
r6=LD(u32,4,(8u+r6),4474738u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44477c;
L44477a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44477c:steps+=4;
r0=LD(u32,4,(16u+r7),4474748u);
r2=LD(u32,4,(60u+r0),4474751u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4474754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444790;
L444787:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4474766u,4474761u);r4=p;pc=t;goto out;}
L44478e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L444790:steps+=2;
r0=r6;
r2=(1u+r0);
L444795:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4474773u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4474773u;goto out_flags;}goto L444795;}
L44479e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4474785u);r4=p;}
r1=(84u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4474795u,4474790u);r4=p;pc=t;goto out;}
L4447ab:steps+=2;
r0=LD(u32,4,(28u+r4),4474795u);
r7=15u;
L4447b4:steps+=5;
r1=LD(u32,4,(8u+r0),4474804u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4474807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44484a;
L4447c6:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4474822u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,4474824u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4474833u);
ST(u32,4,(64u+r4),r3,4474837u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4474841u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4474850u,4474845u);r4=p;pc=t;goto out;}
L4447e2:steps+=4;
r5=LD(u32,4,(60u+r4),4474850u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),4474857u);
if(!cf)goto L4447f3;
L4447ef:steps+=1;
r7=(40u+r4);
L4447f3:steps+=5;
r1=LD(u32,4,(20u+r4),4474867u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4474875u);r4=p;}
r0=4u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4474886u,4474881u);r4=p;pc=t;goto out;}
L444806:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44480e;
L44480a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44481f;
L44480e:steps+=3;
r0=LD(u32,4,(0u+r0),4474894u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444818;
L444814:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44481f;
L444818:steps+=2;
r1=LD(u32,4,(20u+r4),4474904u);
r6=(0u+r0+(r1<<0));
L44481f:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444831;
L444824:steps+=3;
r2=LD(u32,4,(40u+r4),4474916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4474920u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4474926u,4474921u);r4=p;pc=t;goto out;}
L44482e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444831:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,4474931u);
ST(u32,4,(56u+r4),r3,4474939u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4474943u);
if(zf)goto L44484a;
L444845:steps+=2;
r0=(40u+r6);
goto L444863;
L44484a:steps+=2;
r0=(64u+r4);
{u32 t=5276816u,p=r4-4;ST(u32,4,p,4474963u,4474958u);r4=p;pc=t;goto out;}
L444853:steps+=2;
ST(u8,1,(172u+r4),3u,4474963u);
ST(u32,4,(24u+r4),1u,4474971u);
L444863:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4474986u,4474981u);r4=p;pc=t;goto out;}
L44486a:steps+=9;
r7=LD(u32,4,(32u+r4),4474986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474990u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474995u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475000u);r4=p;}
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4475008u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4475014u,4475009u);r4=p;pc=t;goto out;}
L444886:steps+=3;
ST(u32,4,(172u+r4),2u,4475014u);
{u32 x=LD(u8,1,(24u+r4),4475025u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4448a1;
L444898:steps+=2;
r6=(64u+r4);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4475041u,4475036u);r4=p;pc=t;goto out;}
L4448a1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),4475046u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4448b9;
L4448ac:steps+=3;
r0=LD(u32,4,(80u+r4),4475052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4475062u,4475057u);r4=p;pc=t;goto out;}
L4448b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4448b9:steps+=6;
{u32 x=LD(u32,4,(128u+r4),4475065u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(100u+r4),r7,4475077u);
ST(u32,4,(96u+r4),r3,4475081u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4475085u);
if(cf)goto L4448e0;
L4448d3:steps+=3;
r1=LD(u32,4,(108u+r4),4475091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475095u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4475101u,4475096u);r4=p;pc=t;goto out;}
L4448dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4448e0:steps+=5;
{u32 x=LD(u32,4,(156u+r4),4475104u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,4475111u);
ST(u32,4,(124u+r4),r3,4475118u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4475122u);
if(cf)goto L444908;
L4448f8:steps+=3;
r2=LD(u32,4,(136u+r4),4475128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4475135u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4475141u,4475136u);r4=p;pc=t;goto out;}
L444905:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444908:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),4475146u);
ST(u32,4,(0u+X->fs),r1,4475153u);
{u32 x=LD(u32,4,r4,4475160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4475161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4475162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4475163u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4475164u);r4+=4;r3=x;}
r1=LD(u32,4,(140u+r4),4475165u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4475179u,4475174u);r4=p;pc=t;goto out;}
L44492b:steps+=2;
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4475185u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f444940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4475200u:goto L444940;
case 4475221u:goto L444955;
case 4475222u:goto L444956;
case 4475225u:goto L444959;
case 4475250u:goto L444972;
case 4475255u:goto L444977;
case 4475267u:goto L444983;
case 4475276u:goto L44498c;
case 4475290u:goto L44499a;
case 4475303u:goto L4449a7;
case 4475321u:goto L4449b9;
case 4475323u:goto L4449bb;
case 4475361u:goto L4449e1;
case 4475395u:goto L444a03;
case 4475412u:goto L444a14;
case 4475422u:goto L444a1e;
case 4475425u:goto L444a21;
case 4475455u:goto L444a3f;
case 4475468u:goto L444a4c;
case 4475544u:goto L444a98;
case 4475563u:goto L444aab;
case 4475582u:goto L444abe;
case 4475601u:goto L444ad1;
case 4475622u:goto L444ae6;
case 4475640u:goto L444af8;
default:goto out_flags;}
L444940:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4475200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4475206u);r4=p;}
{u32 x=7852344u,p=r4-4;ST(u32,4,p,x,4475208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4475213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475219u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4475224u);r4=p;}
goto L444959;
L444955:steps+=1;
X->fpc=4475221u;X->fault=2;goto fault;
L444956:steps+=2;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4475224u);r4=p;}
L444959:steps+=8;
r0=LD(u32,4,(8474856u),4475225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475232u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4475237u);
r6=r1;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444977;
L444972:steps+=1;
r6=18u;
L444977:steps+=4;
r1=LD(u32,4,(2376u+r7),4475255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4449a7;
L444983:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475267u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475269u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4475276u,4475271u);r4=p;pc=t;goto out;}
L44498c:steps+=5;
r0=LD(u32,4,(0u+r7),4475276u);
r2=LD(u32,4,(252u+r0),4475278u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475284u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475290u,4475288u);r4=p;pc=t;goto out;}
L44499a:steps+=3;
r0=LD(u32,4,(1972u+r7),4475290u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475296u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4475303u,4475298u);r4=p;pc=t;goto out;}
L4449a7:steps+=6;
r0=LD(u32,4,(20u+r5),4475303u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4475306u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475309u);r4=p;}
r1=(2168u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4475321u,4475316u);r4=p;pc=t;goto out;}
L4449b9:steps+=9;
r1=LD(u32,4,(16u+r5),4475321u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475324u);r4=p;}
ST(u32,4,(2104u+r7),r1,4475325u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4475331u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4475340u);
ST(u32,4,(44u+r4),r3,4475348u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4475352u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4475361u,4475356u);r4=p;pc=t;goto out;}
L4449bb:steps+=1;
{u32 x=LD(u8,1,(4294967177u+r3),4475323u),y=(((r2>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967177u+r3),z,4475323u);}
{pc=4475326u;goto out_flags;}
L4449e1:steps+=14;
r1=LD(u32,4,(12u+r5),4475361u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475364u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475370u);r4=p;}
r0=LD(u32,4,(8u+r5),4475371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475375u);r4=p;}
ST(u32,4,(72u+r4),r3,4475376u);
r2=LD(u32,4,(0u+r7),4475380u);
r2=LD(u32,4,(288u+r2),4475382u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4475390u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475395u,4475393u);r4=p;pc=t;goto out;}
L444a03:steps+=4;
ST(u32,4,(56u+r4),4294967295u,4475395u);
{u32 x=LD(u32,4,(40u+r4),4475403u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L444a21;
L444a14:steps+=3;
r0=LD(u32,4,(20u+r4),4475412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475416u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4475422u,4475417u);r4=p;pc=t;goto out;}
L444a1e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444a21:steps+=8;
r2=LD(u32,4,(0u+r7),4475425u);
r0=LD(u32,4,(252u+r2),4475427u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475433u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),15u,4475437u);
ST(u32,4,(40u+r4),r3,4475445u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4475449u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4475455u,4475453u);r4=p;pc=t;goto out;}
L444a3f:steps+=3;
r0=LD(u32,4,(1972u+r7),4475455u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475461u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4475468u,4475463u);r4=p;pc=t;goto out;}
L444a4c:steps+=32;
r1=LD(u32,4,(60u+r6),4475468u);
r0=LD(u32,4,(56u+r6),4475471u);
r2=(50u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4475477u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475478u);r4=p;}
r0=LD(u32,4,(196u+r7),4475479u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,4475490u);
r0=r1;
r1=LD(u32,4,(20u+r4),4475496u);
r2=(u32)((i32)r0>>31);
r3=LD(u32,4,(0u+r6),4475501u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(192u+r7),4475509u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475518u);r4=p;}
r1=r0;
r0=LD(u32,4,(56u+r6),4475521u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r3),4475527u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475539u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475544u,4475542u);r4=p;pc=t;goto out;}
L444a98:steps+=6;
r1=LD(u32,4,(8539220u),4475544u);
r0=LD(u32,4,(0u+r6),4475550u);
r2=LD(u32,4,(284u+r0),4475552u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475558u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475563u,4475561u);r4=p;pc=t;goto out;}
L444aab:steps+=6;
r1=LD(u32,4,(8540140u),4475563u);
r0=LD(u32,4,(0u+r6),4475569u);
r2=LD(u32,4,(288u+r0),4475571u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475577u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475582u,4475580u);r4=p;pc=t;goto out;}
L444abe:steps+=6;
r0=LD(u32,4,(0u+r6),4475582u);
r2=LD(u32,4,(136u+r0),4475584u);
{u32 x=8548016u,p=r4-4;ST(u32,4,p,x,4475590u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4475595u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475601u,4475599u);r4=p;pc=t;goto out;}
L444ad1:steps+=7;
r1=LD(u32,4,(8540280u),4475601u);
r0=LD(u32,4,(0u+r6),4475607u);
r2=LD(u32,4,(328u+r0),4475609u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4475615u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475617u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475622u,4475620u);r4=p;pc=t;goto out;}
L444ae6:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4475622u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4475624u);r4=p;}
r1=(160u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4475640u,4475635u);r4=p;pc=t;goto out;}
L444af8:steps+=10;
{u32 x=LD(u32,4,(288u+r6),4475640u),y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r6),z,4475640u);}
ST(u32,4,(300u+r6),25u,4475647u);
r1=LD(u32,4,(48u+r4),4475657u);
ST(u32,4,(0u+X->fs),r1,4475661u);
{u32 x=LD(u32,4,r4,4475668u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4475669u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4475670u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4475673u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4475674u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f444b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4475680u:goto L444b20;
case 4475710u:goto L444b3e;
case 4475717u:goto L444b45;
case 4475731u:goto L444b53;
case 4475749u:goto L444b65;
case 4475765u:goto L444b75;
default:goto out_flags;}
L444b20:steps+=13;
r0=LD(u32,4,(12u+r4),4475680u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475684u);r4=p;}
r3=LD(u32,4,(8u+r4),4475685u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4475689u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4475690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475691u);r4=p;}
r7=r1;
r1=LD(u32,4,(24u+r4),4475694u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4475698u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475701u);r4=p;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4475710u,4475705u);r4=p;pc=t;goto out;}
L444b3e:steps+=2;
{u32 x=LD(u8,1,(28u+r4),4475710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444b75;
L444b45:steps+=5;
r2=LD(u32,4,(0u+r7),4475717u);
r0=LD(u32,4,(292u+r2),4475719u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4475725u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4475731u,4475729u);r4=p;pc=t;goto out;}
L444b53:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4475731u);r4=p;}
r6=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4475735u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475737u);r4=p;}
r1=(160u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4475749u,4475744u);r4=p;pc=t;goto out;}
L444b65:steps+=6;
r2=LD(u32,4,(0u+r6),4475749u);
r0=LD(u32,4,(328u+r2),4475751u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4475757u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4475759u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4475765u,4475763u);r4=p;pc=t;goto out;}
L444b75:steps+=4;
{u32 x=LD(u32,4,r4,4475765u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4475766u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4475767u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4475768u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f444b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4475776u:goto L444b80;
case 4475887u:goto L444bef;
case 4475903u:goto L444bff;
case 4475934u:goto L444c1e;
case 4475946u:goto L444c2a;
case 4475960u:goto L444c38;
case 4475970u:goto L444c42;
case 4475973u:goto L444c45;
case 4475982u:goto L444c4e;
case 4475983u:goto L444c4f;
case 4475989u:goto L444c55;
case 4475991u:goto L444c57;
case 4475992u:goto L444c58;
case 4476002u:goto L444c62;
case 4476005u:goto L444c65;
case 4476025u:goto L444c79;
case 4476032u:goto L444c80;
case 4476044u:goto L444c8c;
case 4476077u:goto L444cad;
case 4476095u:goto L444cbf;
case 4476105u:goto L444cc9;
case 4476134u:goto L444ce6;
case 4476139u:goto L444ceb;
case 4476143u:goto L444cef;
case 4476158u:goto L444cfe;
case 4476178u:goto L444d12;
case 4476182u:goto L444d16;
case 4476187u:goto L444d1b;
case 4476204u:goto L444d2c;
case 4476224u:goto L444d40;
case 4476228u:goto L444d44;
case 4476242u:goto L444d52;
case 4476253u:goto L444d5d;
case 4476263u:goto L444d67;
case 4476266u:goto L444d6a;
case 4476301u:goto L444d8d;
case 4476311u:goto L444d97;
case 4476314u:goto L444d9a;
case 4476325u:goto L444da5;
case 4476374u:goto L444dd6;
case 4476393u:goto L444de9;
case 4476401u:goto L444df1;
case 4476416u:goto L444e00;
case 4476428u:goto L444e0c;
case 4476461u:goto L444e2d;
case 4476480u:goto L444e40;
case 4476485u:goto L444e45;
case 4476493u:goto L444e4d;
case 4476495u:goto L444e4f;
case 4476522u:goto L444e6a;
case 4476527u:goto L444e6f;
case 4476531u:goto L444e73;
case 4476541u:goto L444e7d;
case 4476546u:goto L444e82;
case 4476549u:goto L444e85;
case 4476555u:goto L444e8b;
case 4476561u:goto L444e91;
case 4476565u:goto L444e95;
case 4476572u:goto L444e9c;
case 4476595u:goto L444eb3;
case 4476605u:goto L444ebd;
case 4476608u:goto L444ec0;
case 4476612u:goto L444ec4;
case 4476629u:goto L444ed5;
case 4476639u:goto L444edf;
case 4476658u:goto L444ef2;
case 4476686u:goto L444f0e;
case 4476701u:goto L444f1d;
case 4476711u:goto L444f27;
case 4476714u:goto L444f2a;
case 4476724u:goto L444f34;
case 4476747u:goto L444f4b;
case 4476785u:goto L444f71;
case 4476797u:goto L444f7d;
case 4476801u:goto L444f81;
case 4476803u:goto L444f83;
case 4476821u:goto L444f95;
case 4476867u:goto L444fc3;
case 4476887u:goto L444fd7;
case 4476897u:goto L444fe1;
case 4476910u:goto L444fee;
case 4476913u:goto L444ff1;
case 4476947u:goto L445013;
case 4476961u:goto L445021;
case 4476974u:goto L44502e;
case 4476977u:goto L445031;
case 4476997u:goto L445045;
case 4477011u:goto L445053;
case 4477024u:goto L445060;
case 4477027u:goto L445063;
case 4477060u:goto L445084;
default:goto out_flags;}
L444b80:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4475776u);r4=p;}
{u32 x=7947193u,p=r4-4;ST(u32,4,p,x,4475778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4475783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475789u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4475796u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,4475803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475810u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4475811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4475812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4475813u);r4=p;}
r0=LD(u32,4,(8474856u),4475814u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475821u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4475829u);
r0=LD(u32,4,(176u+r4),4475835u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4475842u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
{u32 x=8050136u,p=r4-4;ST(u32,4,p,x,4475851u);r4=p;}
r1=(108u+r4);
ST(u32,4,(44u+r4),r0,4475860u);
ST(u32,4,(132u+r4),r7,4475864u);
ST(u32,4,(128u+r4),r3,4475871u);
ST(u8,1,(112u+r4),((r3>>0)&255u),4475878u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4475887u,4475882u);r4=p;pc=t;goto out;}
L444bef:steps+=3;
r6=(72u+r4);
ST(u32,4,(168u+r4),r3,4475891u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4475903u,4475898u);r4=p;pc=t;goto out;}
L444bff:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(196u+r4),1u,4475906u);
r6=r4;
r1=(128u+r4);
ST(u32,4,(60u+r4),r4,4475923u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475927u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475928u);r4=p;}
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4475934u,4475929u);r4=p;pc=t;goto out;}
L444c1e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(84u+r4);
{u32 t=6984880u,p=r4-4;ST(u32,4,p,4475946u,4475941u);r4=p;pc=t;goto out;}
L444c2a:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(96u+r4),4475954u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444c45;
L444c38:steps+=3;
r2=LD(u32,4,(76u+r4),4475960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4475964u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4475970u,4475965u);r4=p;pc=t;goto out;}
L444c42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444c45:steps+=5;
ST(u32,4,(96u+r4),r7,4475973u);
ST(u32,4,(92u+r4),r3,4475977u);
ST(u8,1,(76u+r4),0u,4475981u);
{u32 x=LD(u32,4,(124u+r4),4475986u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444c65;
goto L444c58;
L444c4e:steps+=1;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444c4f:steps+=3;
{u32 x=((r0>>0)&255u),y=(76u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r1),4475985u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4475985u);}
if(zf)goto L444c79;
L444c55:steps+=1;
if((sf^of))goto L444cc9;
L444c57:steps+=3;
{u32 x=r0,y=(1747207307u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4476002u,4475997u);r4=p;pc=t;goto out;}
L444c58:steps+=3;
r0=LD(u32,4,(104u+r4),4475992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4476002u,4475997u);r4=p;pc=t;goto out;}
L444c62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444c65:steps+=4;
ST(u32,4,(44u+r4),r3,4476005u);
ST(u32,4,(48u+r4),r3,4476009u);
ST(u32,4,(52u+r4),r3,4476013u);
ST(u8,1,(168u+r4),5u,4476017u);
L444c79:steps+=2;
ST(u8,1,(27u+r4),0u,4476025u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L444c80:steps+=3;
r6=LD(u32,4,(60u+r4),4476032u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444da5;
L444c8c:steps+=11;
r1=LD(u32,4,(64u+r4),4476044u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4476055u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4476055u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L444da5;
L444cad:steps+=6;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4476077u);r4=p;}
r0=(0u+r6+(r3<<0));
{u32 x=8050148u,p=r4-4;ST(u32,4,p,x,4476082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476087u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4476095u,4476090u);r4=p;pc=t;goto out;}
L444cbf:steps+=4;
r6=LD(u32,4,(60u+r4),4476095u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L444ce6;
L444cc9:steps+=11;
r1=LD(u32,4,(64u+r4),4476105u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4476116u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4476116u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444cef;
L444ce6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4476139u,4476134u);r4=p;pc=t;goto out;}
L444ceb:steps+=1;
r6=LD(u32,4,(60u+r4),4476139u);
L444cef:steps+=5;
r2=(0u+r6+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4476146u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(76u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4476158u,4476153u);r4=p;pc=t;goto out;}
L444cfe:steps+=4;
r2=8050156u;
r7=r6;
ST(u8,1,(168u+r4),6u,4476165u);
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4476178u,4476173u);r4=p;pc=t;goto out;}
L444d12:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444d1b;
L444d16:steps+=1;
ST(u8,1,(27u+r4),1u,4476182u);
L444d1b:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4476187u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(104u+r4);
r2=(76u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4476204u,4476199u);r4=p;pc=t;goto out;}
L444d2c:steps+=4;
r2=8050156u;
r7=r6;
ST(u8,1,(168u+r4),7u,4476211u);
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4476224u,4476219u);r4=p;pc=t;goto out;}
L444d40:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444d52;
L444d44:steps+=4;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4476232u);r4=p;}
r6=(44u+r4);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4476242u,4476237u);r4=p;pc=t;goto out;}
L444d52:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(124u+r4),4476247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444d6a;
L444d5d:steps+=3;
r2=LD(u32,4,(104u+r4),4476253u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4476257u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4476263u,4476258u);r4=p;pc=t;goto out;}
L444d67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444d6a:steps+=6;
ST(u8,1,(168u+r4),5u,4476266u);
{u32 x=LD(u32,4,(96u+r4),4476274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,4476278u);
ST(u32,4,(120u+r4),0u,4476286u);
ST(u8,1,(104u+r4),0u,4476294u);
if(cf)goto L444d9a;
L444d8d:steps+=3;
r0=LD(u32,4,(76u+r4),4476301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476305u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4476311u,4476306u);r4=p;pc=t;goto out;}
L444d97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444d9a:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4476032u;goto out_flags;}goto L444c80;}
L444da5:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4476325u);r4=p;}
{u32 x=8050156u,p=r4-4;ST(u32,4,p,x,4476327u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),15u,4476339u);
ST(u32,4,(156u+r4),0u,4476350u);
ST(u8,1,(140u+r4),0u,4476361u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4476374u,4476369u);r4=p;pc=t;goto out;}
L444dd6:steps+=3;
{u32 x=LD(u8,1,(27u+r4),4476374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(168u+r4),8u,4476379u);
if(zf)goto L444f2a;
L444de9:steps+=1;
ST(u32,4,(28u+r4),2u,4476393u);
L444df1:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,4476405u);
r4=(0u+r4);
L444e00:steps+=3;
r0=LD(u32,4,(44u+r4),4476416u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444edf;
L444e0c:steps+=11;
r1=LD(u32,4,(48u+r4),4476428u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4476439u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4476439u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L444edf;
L444e2d:steps+=5;
r1=LD(u32,4,(28u+r4),4476461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4476465u);r4=p;}
{u32 x=8050160u,p=r4-4;ST(u32,4,p,x,4476466u);r4=p;}
r6=(80u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4476480u,4476475u);r4=p;pc=t;goto out;}
L444e40:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
L444e45:steps+=3;
r6=LD(u32,4,(44u+r4),4476485u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444e6a;
L444e4d:steps+=11;
r1=LD(u32,4,(48u+r4),4476493u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4476504u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4476504u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444e73;
goto L444e6a;
L444e4f:steps+=11;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4476504u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4476504u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444e73;
L444e6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4476527u,4476522u);r4=p;pc=t;goto out;}
L444e6f:steps+=1;
r6=LD(u32,4,(44u+r4),4476527u);
L444e73:steps+=3;
r0=16u;
{u32 x=LD(u32,4,(24u+r7),4476536u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444e82;
L444e7d:steps+=2;
r7=LD(u32,4,(4u+r7),4476541u);
goto L444e85;
L444e82:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L444e85:steps+=2;
{u32 x=LD(u32,4,(24u+r6+(r3<<0)),4476549u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444e91;
L444e8b:steps+=2;
r6=LD(u32,4,(4u+r6+(r3<<0)),4476555u);
goto L444e95;
L444e91:steps+=1;
r6=(4u+r6+(r3<<0));
L444e95:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4476565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4476566u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,4476572u,4476567u);r4=p;pc=t;goto out;}
L444e9c:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(168u+r4),8u,4476580u);
{u32 x=LD(u32,4,(96u+r4),4476588u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444ec0;
L444eb3:steps+=3;
r2=LD(u32,4,(76u+r4),4476595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4476599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4476605u,4476600u);r4=p;pc=t;goto out;}
L444ebd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444ec0:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444ed5;
L444ec4:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r4),4476615u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4476615u);}
r3=LD(u32,4,(32u+r4),4476620u);
{if(steps>=X->end){pc=4476416u;goto out_flags;}goto L444e00;}
L444ed5:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4476629u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4476629u);}
{if(steps>=X->end){pc=4476401u;goto out_flags;}goto L444df1;}
L444edf:steps+=5;
r0=LD(u32,4,(28u+r4),4476639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476643u);r4=p;}
{u32 x=8050160u,p=r4-4;ST(u32,4,p,x,4476644u);r4=p;}
r6=(80u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4476658u,4476653u);r4=p;pc=t;goto out;}
L444ef2:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4476661u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4476663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476665u);r4=p;}
r1=(140u+r4);
ST(u8,1,(180u+r4),10u,4476673u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4476686u,4476681u);r4=p;pc=t;goto out;}
L444f0e:steps+=3;
ST(u8,1,(168u+r4),8u,4476686u);
{u32 x=LD(u32,4,(96u+r4),4476694u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444f2a;
L444f1d:steps+=3;
r1=LD(u32,4,(76u+r4),4476701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4476705u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4476711u,4476706u);r4=p;pc=t;goto out;}
L444f27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444f2a:steps+=2;
{u32 x=372u,p=r4-4;ST(u32,4,p,x,4476714u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4476724u,4476719u);r4=p;pc=t;goto out;}
L444f34:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r7,4476729u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(168u+r4),11u,4476737u);
if(zf)goto L444f81;
L444f4b:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4476752u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4476756u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4476758u);r4=p;}
r2=(164u+r4);
ST(u32,4,(24u+r1),15u,4476766u);
ST(u32,4,(20u+r1),r3,4476773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4476776u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4476777u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4476785u,4476780u);r4=p;pc=t;goto out;}
L444f71:steps+=2;
r1=LD(u32,4,(208u+r4),4476785u);
{u32 t=4728272u,p=r4-4;ST(u32,4,p,4476797u,4476792u);r4=p;pc=t;goto out;}
L444f7d:steps+=2;
r7=r0;
goto L444f83;
L444f81:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L444f83:steps+=3;
r0=500u;
ST(u8,1,(168u+r4),8u,4476808u);
{u32 t=4975104u,p=r4-4;ST(u32,4,p,4476821u,4476816u);r4=p;pc=t;goto out;}
L444f95:steps+=17;
r6=LD(u32,4,(36u+r4),4476821u);
r0=LD(u32,4,(196u+r6),4476825u);
{u32 x=r0,y=(LD(u32,4,(60u+r7),4476831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(0u+r7),4476834u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476841u);r4=p;}
r0=LD(u32,4,(192u+r6),4476842u);
{u32 x=r0,y=(LD(u32,4,(56u+r7),4476848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476858u);r4=p;}
r0=LD(u32,4,(164u+r5),4476859u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4476867u,4476865u);r4=p;pc=t;goto out;}
L444fc3:steps+=7;
r2=LD(u32,4,(0u+r6),4476867u);
r0=LD(u32,4,(316u+r7),4476869u);
r2=LD(u32,4,(300u+r2),4476875u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4476881u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476882u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4476887u,4476885u);r4=p;pc=t;goto out;}
L444fd7:steps+=2;
{u32 x=LD(u32,4,(152u+r4),4476887u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444ff1;
L444fe1:steps+=3;
r0=LD(u32,4,(132u+r4),4476897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476904u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4476910u,4476905u);r4=p;pc=t;goto out;}
L444fee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444ff1:steps+=6;
r0=LD(u32,4,(44u+r4),4476913u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),15u,4476919u);
ST(u32,4,(148u+r4),r3,4476930u);
ST(u8,1,(132u+r4),0u,4476937u);
if(zf)goto L445031;
L445013:steps+=4;
r1=LD(u32,4,(36u+r4),4476947u);
r7=LD(u32,4,(48u+r4),4476951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4476955u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4476961u,4476956u);r4=p;pc=t;goto out;}
L445021:steps+=4;
r2=LD(u32,4,(48u+r4),4476961u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4476968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4476974u,4476969u);r4=p;pc=t;goto out;}
L44502e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445031:steps+=6;
r0=LD(u32,4,(60u+r4),4476977u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,4476983u);
ST(u32,4,(48u+r4),r3,4476987u);
ST(u32,4,(52u+r4),r3,4476991u);
if(zf)goto L445063;
L445045:steps+=4;
r1=LD(u32,4,(36u+r4),4476997u);
r7=LD(u32,4,(64u+r4),4477001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4477005u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4477011u,4477006u);r4=p;pc=t;goto out;}
L445053:steps+=4;
r2=LD(u32,4,(64u+r4),4477011u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4477018u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4477024u,4477019u);r4=p;pc=t;goto out;}
L445060:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445063:steps+=10;
r1=LD(u32,4,(160u+r4),4477027u);
ST(u32,4,(0u+X->fs),r1,4477034u);
{u32 x=LD(u32,4,r4,4477041u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4477042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4477043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4477044u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4477045u);r4+=4;r3=x;}
r1=LD(u32,4,(136u+r4),4477046u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4477060u,4477055u);r4=p;pc=t;goto out;}
L445084:steps+=2;
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4477066u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f445090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4477072u:goto L445090;
case 4477147u:goto L4450db;
case 4477156u:goto L4450e4;
case 4477172u:goto L4450f4;
case 4477182u:goto L4450fe;
case 4477189u:goto L445105;
case 4477197u:goto L44510d;
case 4477207u:goto L445117;
case 4477212u:goto L44511c;
case 4477231u:goto L44512f;
case 4477242u:goto L44513a;
case 4477244u:goto L44513c;
case 4477248u:goto L445140;
case 4477254u:goto L445146;
case 4477260u:goto L44514c;
case 4477263u:goto L44514f;
case 4477270u:goto L445156;
case 4477288u:goto L445168;
case 4477324u:goto L44518c;
case 4477331u:goto L445193;
case 4477333u:goto L445195;
case 4477335u:goto L445197;
case 4477345u:goto L4451a1;
case 4477357u:goto L4451ad;
case 4477367u:goto L4451b7;
case 4477377u:goto L4451c1;
case 4477381u:goto L4451c5;
case 4477393u:goto L4451d1;
case 4477402u:goto L4451da;
case 4477410u:goto L4451e2;
case 4477424u:goto L4451f0;
case 4477435u:goto L4451fb;
case 4477441u:goto L445201;
case 4477462u:goto L445216;
case 4477471u:goto L44521f;
case 4477475u:goto L445223;
case 4477486u:goto L44522e;
case 4477500u:goto L44523c;
case 4477502u:goto L44523e;
case 4477534u:goto L44525e;
case 4477540u:goto L445264;
case 4477550u:goto L44526e;
case 4477553u:goto L445271;
case 4477564u:goto L44527c;
case 4477578u:goto L44528a;
case 4477584u:goto L445290;
case 4477594u:goto L44529a;
case 4477597u:goto L44529d;
case 4477623u:goto L4452b7;
default:goto out_flags;}
L445090:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4477072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4477078u);r4=p;}
{u32 x=7949987u,p=r4-4;ST(u32,4,p,x,4477080u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4477085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477091u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4477095u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4477102u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4477106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4477107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4477108u);r4=p;}
r0=LD(u32,4,(8474856u),4477109u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477116u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4477121u);
r7=LD(u32,4,(8546708u),4477127u);
r0=LD(u32,4,(0u+r7),4477133u);
r2=LD(u32,4,(292u+r0),4477135u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4477141u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4477147u,4477145u);r4=p;pc=t;goto out;}
L4450db:steps+=2;
r6=(52u+r4);
{u32 t=4730688u,p=r4-4;ST(u32,4,p,4477156u,4477151u);r4=p;pc=t;goto out;}
L4450e4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r3,4477158u);
{u32 x=LD(u32,4,(72u+r4),4477162u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4451ad;
L4450f4:steps+=3;
r1=LD(u32,4,(1988u+r7),4477172u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44510d;
L4450fe:steps+=2;
r2=r6;
{u32 t=4706880u,p=r4-4;ST(u32,4,p,4477189u,4477184u);r4=p;pc=t;goto out;}
L445105:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4451ad;
L44510d:steps+=3;
r6=LD(u32,4,(2384u+r7),4477197u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44514f;
L445117:steps+=2;
{u32 x=LD(u8,1,(104u+r6),4477207u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44513c;
L44511c:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(80u+r4);
r1=r4;
ST(u32,4,(44u+r4),r4,4477221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477225u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,4477231u,4477226u);r4=p;pc=t;goto out;}
L44512f:steps+=2;
r6=LD(u32,4,(2384u+r7),4477231u);
{u32 t=4468784u,p=r4-4;ST(u32,4,p,4477242u,4477237u);r4=p;pc=t;goto out;}
L44513a:steps+=1;
goto L4451a1;
L44513c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44514f;
L445140:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4477248u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4477254u,4477249u);r4=p;pc=t;goto out;}
L445146:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4477254u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4477260u,4477255u);r4=p;pc=t;goto out;}
L44514c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44514f:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4477263u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4477270u,4477265u);r4=p;pc=t;goto out;}
L445156:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4477275u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(96u+r4),1u,4477281u);
if(zf)goto L445195;
L445168:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4477288u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4477294u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4477298u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4477300u);r4=p;}
r2=(92u+r4);
ST(u32,4,(24u+r1),15u,4477305u);
ST(u32,4,(20u+r1),r3,4477312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4477315u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4477316u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4477324u,4477319u);r4=p;pc=t;goto out;}
L44518c:steps+=2;
r1=r6;
{u32 t=4750304u,p=r4-4;ST(u32,4,p,4477331u,4477326u);r4=p;pc=t;goto out;}
L445193:steps+=1;
goto L445197;
L445195:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L445197:steps+=2;
ST(u8,1,(96u+r4),((r3>>0)&255u),4477335u);
ST(u32,4,(2384u+r7),r0,4477339u);
L4451a1:steps+=3;
r0=LD(u32,4,(2384u+r7),4477345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477351u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4477357u,4477352u);r4=p;pc=t;goto out;}
L4451ad:steps+=3;
r1=LD(u32,4,(2372u+r7),4477357u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4451da;
L4451b7:steps+=3;
r2=LD(u32,4,(0u+r1),4477367u);
r0=LD(u32,4,(368u+r2),4477369u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4477377u,4477375u);r4=p;pc=t;goto out;}
L4451c1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4451da;
L4451c5:steps+=3;
r6=LD(u32,4,(2372u+r7),4477381u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4477387u);r4=p;}
{u32 t=4399616u,p=r4-4;ST(u32,4,p,4477393u,4477388u);r4=p;pc=t;goto out;}
L4451d1:steps+=4;
r2=LD(u32,4,(0u+r6),4477393u);
r0=LD(u32,4,(68u+r2),4477395u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4477402u,4477400u);r4=p;pc=t;goto out;}
L4451da:steps+=2;
{u32 x=LD(u8,1,(2322u+r7),4477402u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445201;
L4451e2:steps+=3;
r6=LD(u32,4,(2000u+r7),4477410u);
{u32 x=LD(u8,1,(209u+r6),4477416u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4451fb;
L4451f0:steps+=2;
r1=LD(u32,4,(144u+r6),4477424u);
{u32 t=5407776u,p=r4-4;ST(u32,4,p,4477435u,4477430u);r4=p;pc=t;goto out;}
L4451fb:steps+=1;
ST(u8,1,(208u+r6),((r3>>0)&255u),4477435u);
L445201:steps+=5;
r2=LD(u32,4,(1988u+r7),4477441u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2322u+r7),((r3>>0)&255u),4477449u);
r6=16u;
if(zf)goto L44523e;
L445216:steps+=2;
r1=(52u+r4);
{u32 t=4707280u,p=r4-4;ST(u32,4,p,4477471u,4477466u);r4=p;pc=t;goto out;}
L44521f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44528a;
L445223:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4477479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4477480u);r4=p;}
{u32 t=4477632u,p=r4-4;ST(u32,4,p,4477486u,4477481u);r4=p;pc=t;goto out;}
L44522e:steps+=5;
r2=LD(u32,4,(0u+r7),4477486u);
r0=LD(u32,4,(308u+r2),4477488u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4477494u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4477500u,4477498u);r4=p;pc=t;goto out;}
L44523c:steps+=1;
goto L44528a;
L44523e:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4477502u);r4=p;}
{u32 x=8050168u,p=r4-4;ST(u32,4,p,x,4477504u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4477513u);
ST(u32,4,(52u+r4),r3,4477521u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4477525u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4477534u,4477529u);r4=p;pc=t;goto out;}
L44525e:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4477534u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445271;
L445264:steps+=3;
r1=LD(u32,4,(28u+r4),4477540u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4477544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4477550u,4477545u);r4=p;pc=t;goto out;}
L44526e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445271:steps+=4;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4477557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4477558u);r4=p;}
{u32 t=4477632u,p=r4-4;ST(u32,4,p,4477564u,4477559u);r4=p;pc=t;goto out;}
L44527c:steps+=5;
r0=LD(u32,4,(0u+r7),4477564u);
r2=LD(u32,4,(308u+r0),4477566u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4477572u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4477578u,4477576u);r4=p;pc=t;goto out;}
L44528a:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4477578u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44529d;
L445290:steps+=3;
r0=LD(u32,4,(56u+r4),4477584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477588u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4477594u,4477589u);r4=p;pc=t;goto out;}
L44529a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44529d:steps+=9;
r1=LD(u32,4,(88u+r4),4477597u);
ST(u32,4,(0u+X->fs),r1,4477601u);
{u32 x=LD(u32,4,r4,4477608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4477609u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4477610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4477611u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4477612u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4477623u,4477618u);r4=p;pc=t;goto out;}
L4452b7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4477625u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4477626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4452c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4477632u:goto L4452c0;
case 4477694u:goto L4452fe;
case 4477699u:goto L445303;
case 4477702u:goto L445306;
case 4477720u:goto L445318;
case 4477743u:goto L44532f;
case 4477762u:goto L445342;
case 4477765u:goto L445345;
case 4477777u:goto L445351;
case 4477783u:goto L445357;
case 4477793u:goto L445361;
case 4477796u:goto L445364;
case 4477822u:goto L44537e;
case 4477835u:goto L44538b;
case 4477838u:goto L44538e;
case 4477879u:goto L4453b7;
case 4477892u:goto L4453c4;
case 4477895u:goto L4453c7;
case 4477923u:goto L4453e3;
case 4477962u:goto L44540a;
case 4477982u:goto L44541e;
case 4478008u:goto L445438;
case 4478037u:goto L445455;
case 4478065u:goto L445471;
case 4478077u:goto L44547d;
case 4478089u:goto L445489;
case 4478102u:goto L445496;
case 4478105u:goto L445499;
case 4478135u:goto L4454b7;
case 4478148u:goto L4454c4;
case 4478151u:goto L4454c7;
case 4478181u:goto L4454e5;
case 4478194u:goto L4454f2;
case 4478197u:goto L4454f5;
case 4478224u:goto L445510;
case 4478234u:goto L44551a;
case 4478237u:goto L44551d;
case 4478255u:goto L44552f;
case 4478265u:goto L445539;
case 4478268u:goto L44553c;
case 4478274u:goto L445542;
case 4478282u:goto L44554a;
case 4478313u:goto L445569;
case 4478332u:goto L44557c;
case 4478344u:goto L445588;
case 4478356u:goto L445594;
case 4478369u:goto L4455a1;
case 4478372u:goto L4455a4;
default:goto out_flags;}
L4452c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4477632u);r4=p;}
{u32 x=7863185u,p=r4-4;ST(u32,4,p,x,4477634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4477639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477645u);r4=p;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4477652u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4477653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4477654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4477655u);r4=p;}
r0=LD(u32,4,(8474856u),4477656u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477663u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,4477671u);
r0=LD(u32,4,(284u+r4),4477677u);
r7=16u;
{u32 x=LD(u32,4,(24u+r0),4477689u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445303;
L4452fe:steps+=2;
r0=LD(u32,4,(4u+r0),4477694u);
goto L445306;
L445303:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L445306:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477702u);r4=p;}
{u32 x=8050184u,p=r4-4;ST(u32,4,p,x,4477703u);r4=p;}
r6=(244u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4477720u,4477715u);r4=p;pc=t;goto out;}
L445318:steps+=5;
r5=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(160u+r4);
ST(u32,4,(280u+r4),r3,4477731u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4477743u,4477738u);r4=p;pc=t;goto out;}
L44532f:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4477743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477744u);r4=p;}
r6=(112u+r4);
ST(u8,1,(288u+r4),1u,4477749u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4477762u,4477757u);r4=p;pc=t;goto out;}
L445342:steps+=3;
r1=LD(u32,4,(296u+r4),4477762u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5517936u,p=r4-4;ST(u32,4,p,4477777u,4477772u);r4=p;pc=t;goto out;}
L445345:steps+=4;
{u32 x=LD(u8,1,(0u+r1),4477765u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4477765u);}
{u32 x=LD(u8,1,(0u+r0),4477767u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4477767u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5517936u,p=r4-4;ST(u32,4,p,4477777u,4477772u);r4=p;pc=t;goto out;}
L445351:steps+=2;
{u32 x=LD(u32,4,(120u+r4),4477777u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445364;
L445357:steps+=3;
r0=LD(u32,4,(100u+r4),4477783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477787u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4477793u,4477788u);r4=p;pc=t;goto out;}
L445361:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445364:steps+=6;
{u32 x=LD(u32,4,(176u+r4),4477796u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(120u+r4),r5,4477808u);
ST(u32,4,(116u+r4),r3,4477812u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4477816u);
if(cf)goto L44538e;
L44537e:steps+=3;
r1=LD(u32,4,(156u+r4),4477822u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4477829u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4477835u,4477830u);r4=p;pc=t;goto out;}
L44538b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44538e:steps+=6;
ST(u32,4,(272u+r4),4294967295u,4477838u);
{u32 x=LD(u32,4,(260u+r4),4477849u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r5,4477856u);
ST(u32,4,(172u+r4),r3,4477863u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4477870u);
if(cf)goto L4453c7;
L4453b7:steps+=3;
r2=LD(u32,4,(240u+r4),4477879u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4477886u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4477892u,4477887u);r4=p;pc=t;goto out;}
L4453c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4453c7:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4477895u);r4=p;}
{u32 x=8050204u,p=r4-4;ST(u32,4,p,x,4477897u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r5,4477906u);
ST(u32,4,(96u+r4),r3,4477910u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4477914u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4477923u,4477918u);r4=p;pc=t;goto out;}
L4453e3:steps+=8;
ST(u32,4,(272u+r4),2u,4477923u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4477934u);r4=p;}
{u32 x=8050212u,p=r4-4;ST(u32,4,p,x,4477936u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,4477945u);
ST(u32,4,(52u+r4),r3,4477949u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4477953u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4477962u,4477957u);r4=p;pc=t;goto out;}
L44540a:steps+=3;
r6=(180u+r4);
ST(u8,1,(272u+r4),3u,4477969u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4477982u,4477977u);r4=p;pc=t;goto out;}
L44541e:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4477986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477987u);r4=p;}
r6=(132u+r4);
ST(u8,1,(280u+r4),4u,4477995u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4478008u,4478003u);r4=p;pc=t;goto out;}
L445438:steps+=6;
r2=LD(u32,4,(292u+r4),4478008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478016u);r4=p;}
r6=(224u+r4);
ST(u8,1,(288u+r4),5u,4478024u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4478037u,4478032u);r4=p;pc=t;goto out;}
L445455:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(300u+r4),6u,4478040u);
r6=r4;
r1=(96u+r4);
ST(u32,4,(48u+r4),r4,4478054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478059u);r4=p;}
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4478065u,4478060u);r4=p;pc=t;goto out;}
L445471:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(80u+r4);
{u32 t=6984880u,p=r4-4;ST(u32,4,p,4478077u,4478072u);r4=p;pc=t;goto out;}
L44547d:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(232u+r4),4478080u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445499;
L445489:steps+=3;
r2=LD(u32,4,(212u+r4),4478089u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4478102u,4478097u);r4=p;pc=t;goto out;}
L445496:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445499:steps+=5;
{u32 x=LD(u32,4,(148u+r4),4478105u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r5,4478112u);
ST(u32,4,(228u+r4),r3,4478119u);
ST(u8,1,(212u+r4),((r3>>0)&255u),4478126u);
if(cf)goto L4454c7;
L4454b7:steps+=3;
r0=LD(u32,4,(128u+r4),4478135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478142u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4478148u,4478143u);r4=p;pc=t;goto out;}
L4454c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4454c7:steps+=5;
{u32 x=LD(u32,4,(204u+r4),4478151u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r5,4478158u);
ST(u32,4,(144u+r4),r3,4478165u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4478172u);
if(cf)goto L4454f5;
L4454e5:steps+=3;
r1=LD(u32,4,(184u+r4),4478181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478188u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4478194u,4478189u);r4=p;pc=t;goto out;}
L4454f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4454f5:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4478197u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r5,4478201u);
ST(u32,4,(200u+r4),r3,4478208u);
ST(u8,1,(184u+r4),((r3>>0)&255u),4478215u);
if(cf)goto L44551d;
L445510:steps+=3;
r2=LD(u32,4,(28u+r4),4478224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4478234u,4478229u);r4=p;pc=t;goto out;}
L44551a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44551d:steps+=5;
{u32 x=LD(u32,4,(92u+r4),4478237u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,4478241u);
ST(u32,4,(44u+r4),r3,4478245u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4478249u);
if(cf)goto L44553c;
L44552f:steps+=3;
r0=LD(u32,4,(72u+r4),4478255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478259u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4478265u,4478260u);r4=p;pc=t;goto out;}
L445539:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44553c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r3,4478270u);
L445542:steps+=3;
r6=LD(u32,4,(56u+r4),4478274u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4455a4;
L44554a:steps+=12;
r7=LD(u32,4,(60u+r4),4478282u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4478295u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4478295u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L445588;
L445569:steps+=4;
r7=LD(u32,4,(20u+r4),4478313u);
r1=LD(u32,4,(280u+r4),4478317u);
r0=(0u+r7+(r6<<0));
{u32 t=5517936u,p=r4-4;ST(u32,4,p,4478332u,4478327u);r4=p;pc=t;goto out;}
L44557c:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,4478338u);
{if(steps>=X->end){pc=4478274u;goto out_flags;}goto L445542;}
L445588:steps+=4;
r1=LD(u32,4,(20u+r4),4478344u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478348u);r4=p;}
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4478356u,4478351u);r4=p;pc=t;goto out;}
L445594:steps+=4;
r2=LD(u32,4,(60u+r4),4478356u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478363u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4478369u,4478364u);r4=p;pc=t;goto out;}
L4455a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4455a4:steps+=9;
r1=LD(u32,4,(264u+r4),4478372u);
ST(u32,4,(0u+X->fs),r1,4478379u);
{u32 x=LD(u32,4,r4,4478386u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4478387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4478388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4478389u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4478390u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4478397u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4455c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478400u:goto L4455c0;
case 4478446u:goto L4455ee;
case 4478455u:goto L4455f7;
case 4478469u:goto L445605;
case 4478479u:goto L44560f;
case 4478498u:goto L445622;
case 4478515u:goto L445633;
case 4478519u:goto L445637;
case 4478521u:goto L445639;
case 4478539u:goto L44564b;
case 4478554u:goto L44565a;
case 4478568u:goto L445668;
case 4478581u:goto L445675;
case 4478590u:goto L44567e;
default:goto out_flags;}
L4455c0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4478400u);r4=p;}
{u32 x=7947067u,p=r4-4;ST(u32,4,p,x,4478402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4478407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478413u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478417u);r4=p;}
r0=LD(u32,4,(8474856u),4478418u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478425u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4478430u);
r1=LD(u32,4,(2376u+r6),4478436u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445605;
L4455ee:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478446u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478448u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4478455u,4478450u);r4=p;pc=t;goto out;}
L4455f7:steps+=5;
r0=LD(u32,4,(0u+r6),4478455u);
r2=LD(u32,4,(252u+r0),4478457u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478463u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4478469u,4478467u);r4=p;pc=t;goto out;}
L445605:steps+=2;
{u32 x=408u,p=r4-4;ST(u32,4,p,x,4478469u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4478479u,4478474u);r4=p;pc=t;goto out;}
L44560f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4478482u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4478488u);
if(zf)goto L445637;
L445622:steps+=5;
{u32 x=LD(u32,4,(2376u+r6),4478498u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478509u);r4=p;}
{u32 t=4735776u,p=r4-4;ST(u32,4,p,4478515u,4478510u);r4=p;pc=t;goto out;}
L445633:steps+=2;
r7=r0;
goto L445639;
L445637:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L445639:steps+=3;
r0=500u;
ST(u32,4,(24u+r4),4294967295u,4478526u);
{u32 t=4975104u,p=r4-4;ST(u32,4,p,4478539u,4478534u);r4=p;pc=t;goto out;}
L44564b:steps+=6;
r2=LD(u32,4,(0u+r6),4478539u);
r0=LD(u32,4,(300u+r2),4478541u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478547u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478548u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4478554u,4478552u);r4=p;pc=t;goto out;}
L44565a:steps+=5;
r2=LD(u32,4,(0u+r6),4478554u);
r0=LD(u32,4,(252u+r2),4478556u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478562u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4478568u,4478566u);r4=p;pc=t;goto out;}
L445668:steps+=3;
r0=LD(u32,4,(1972u+r6),4478568u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478574u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4478581u,4478576u);r4=p;pc=t;goto out;}
L445675:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4478581u);r4=p;}
r1=r6;
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4478590u,4478585u);r4=p;pc=t;goto out;}
L44567e:steps+=6;
r1=LD(u32,4,(16u+r4),4478590u);
ST(u32,4,(0u+X->fs),r1,4478594u);
{u32 x=LD(u32,4,r4,4478601u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4478602u);r4+=4;r7=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4478606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f445690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478608u:goto L445690;
case 4478678u:goto L4456d6;
case 4478688u:goto L4456e0;
case 4478697u:goto L4456e9;
case 4478711u:goto L4456f7;
case 4478720u:goto L445700;
case 4478736u:goto L445710;
case 4478746u:goto L44571a;
case 4478765u:goto L44572d;
case 4478796u:goto L44574c;
case 4478798u:goto L44574e;
case 4478800u:goto L445750;
case 4478821u:goto L445765;
case 4478835u:goto L445773;
case 4478848u:goto L445780;
default:goto out_flags;}
L445690:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4478608u);r4=p;}
{u32 x=7947019u,p=r4-4;ST(u32,4,p,x,4478610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4478615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478621u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478626u);r4=p;}
r0=LD(u32,4,(8474856u),4478627u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478634u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4478639u);
r0=LD(u32,4,(800u+r3),4478645u);
r1=LD(u32,4,(228u+r0),4478651u);
r2=LD(u32,4,(224u+r0),4478657u);
r7=LD(u32,4,(2404u+r3),4478663u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478671u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478672u);r4=p;}
{u32 t=4241968u,p=r4-4;ST(u32,4,p,4478678u,4478673u);r4=p;pc=t;goto out;}
L4456d6:steps+=3;
r1=LD(u32,4,(2376u+r3),4478678u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4456f7;
L4456e0:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478688u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478690u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4478697u,4478692u);r4=p;pc=t;goto out;}
L4456e9:steps+=5;
r0=LD(u32,4,(0u+r3),4478697u);
r2=LD(u32,4,(252u+r0),4478699u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478705u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4478711u,4478709u);r4=p;pc=t;goto out;}
L4456f7:steps+=2;
{u32 x=LD(u32,4,(1996u+r3),4478711u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445710;
L445700:steps+=4;
r1=LD(u32,4,(1996u+r3),4478720u);
r0=LD(u32,4,(0u+r1),4478726u);
r2=LD(u32,4,(204u+r0),4478728u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4478736u,4478734u);r4=p;pc=t;goto out;}
L445710:steps+=2;
{u32 x=380u,p=r4-4;ST(u32,4,p,x,4478736u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4478746u,4478741u);r4=p;pc=t;goto out;}
L44571a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4478749u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4478755u);
if(zf)goto L44574e;
L44572d:steps+=9;
r1=LD(u8,1,(2415u+r3),4478765u);
{u32 x=LD(u32,4,(2376u+r3),4478772u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(36u+r4),4478779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478783u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478787u);r4=p;}
r6=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478790u);r4=p;}
{u32 t=4717888u,p=r4-4;ST(u32,4,p,4478796u,4478791u);r4=p;pc=t;goto out;}
L44574c:steps+=1;
goto L445750;
L44574e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L445750:steps+=6;
ST(u32,4,(28u+r4),4294967295u,4478800u);
r2=LD(u32,4,(0u+r3),4478808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478810u);r4=p;}
r0=LD(u32,4,(296u+r2),4478811u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4478821u,4478819u);r4=p;pc=t;goto out;}
L445765:steps+=5;
r2=LD(u32,4,(0u+r3),4478821u);
r0=LD(u32,4,(252u+r2),4478823u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478829u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4478835u,4478833u);r4=p;pc=t;goto out;}
L445773:steps+=3;
r0=LD(u32,4,(1972u+r3),4478835u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478841u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4478848u,4478843u);r4=p;pc=t;goto out;}
L445780:steps+=7;
r1=LD(u32,4,(20u+r4),4478848u);
ST(u32,4,(0u+X->fs),r1,4478852u);
{u32 x=LD(u32,4,r4,4478859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4478860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4478861u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4478865u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4457a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4478880u:goto L4457a0;
case 4478902u:goto L4457b6;
case 4478912u:goto L4457c0;
case 4478923u:goto L4457cb;
case 4478939u:goto L4457db;
case 4478964u:goto L4457f4;
case 4478977u:goto L445801;
case 4478993u:goto L445811;
case 4479013u:goto L445825;
case 4479024u:goto L445830;
case 4479048u:goto L445848;
case 4479066u:goto L44585a;
case 4479073u:goto L445861;
case 4479080u:goto L445868;
case 4479094u:goto L445876;
case 4479104u:goto L445880;
case 4479115u:goto L44588b;
default:goto out_flags;}
L4457a0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4478883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4478884u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),4478887u);
r2=LD(u32,4,(292u+r0),4478889u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4478895u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4478896u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4478902u,4478900u);r4=p;pc=t;goto out;}
L4457b6:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44588b;
L4457c0:steps+=2;
{u32 x=LD(u8,1,(28u+r4),4478912u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445868;
L4457cb:steps+=4;
r1=LD(u32,4,(376u+r3),4478923u);
r0=LD(u32,4,(0u+r1),4478929u);
r2=LD(u32,4,(284u+r0),4478931u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4478939u,4478937u);r4=p;pc=t;goto out;}
L4457db:steps+=7;
r1=LD(u32,4,(384u+r3),4478939u);
r2=LD(u32,4,(0u+r1),4478945u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),4478952u);
r0=LD(u32,4,(284u+r2),4478956u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4478964u,4478962u);r4=p;pc=t;goto out;}
L4457f4:steps+=3;
{u32 x=LD(u32,4,(2384u+r6),4478964u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r0>>0)&255u),4478971u);
if(zf)goto L445830;
L445801:steps+=4;
r1=LD(u32,4,(392u+r3),4478977u);
r2=LD(u32,4,(0u+r1),4478983u);
r0=LD(u32,4,(284u+r2),4478985u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4478993u,4478991u);r4=p;pc=t;goto out;}
L445811:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478993u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4478999u);
{u32 x=8050228u,p=r4-4;ST(u32,4,p,x,4479003u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4479013u,4479008u);r4=p;pc=t;goto out;}
L445825:steps+=2;
r7=LD(u32,4,(2384u+r6),4479013u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4479024u,4479019u);r4=p;pc=t;goto out;}
L445830:steps+=9;
r0=LD(u32,4,(28u+r4),4479024u);
r1=LD(u32,4,(16u+r4),4479028u);
r2=LD(u32,4,(0u+r6),4479032u);
r2=LD(u32,4,(272u+r2),4479034u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4479040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479042u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479043u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4479048u,4479046u);r4=p;pc=t;goto out;}
L445848:steps+=5;
r3=LD(u32,4,(380u+r3),4479048u);
r0=LD(u32,4,(0u+r3),4479054u);
r2=LD(u32,4,(284u+r0),4479056u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4479066u,4479064u);r4=p;pc=t;goto out;}
L44585a:steps+=2;
r1=r6;
{u32 t=5557648u,p=r4-4;ST(u32,4,p,4479073u,4479068u);r4=p;pc=t;goto out;}
L445861:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4479073u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4479080u,4479075u);r4=p;pc=t;goto out;}
L445868:steps+=5;
r0=LD(u32,4,(0u+r6),4479080u);
r2=LD(u32,4,(308u+r0),4479082u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4479088u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4479094u,4479092u);r4=p;pc=t;goto out;}
L445876:steps+=3;
r6=LD(u32,4,(2376u+r6),4479094u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44588b;
L445880:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4479104u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4479106u);r4=p;}
r1=r6;
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4479115u,4479110u);r4=p;pc=t;goto out;}
L44588b:steps+=5;
{u32 x=LD(u32,4,r4,4479115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4479116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4479117u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4479121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4458a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479136u:goto L4458a0;
case 4479148u:goto L4458ac;
case 4479153u:goto L4458b1;
case 4479173u:goto L4458c5;
case 4479187u:goto L4458d3;
case 4479208u:goto L4458e8;
case 4479215u:goto L4458ef;
case 4479231u:goto L4458ff;
case 4479245u:goto L44590d;
case 4479267u:goto L445923;
case 4479281u:goto L445931;
case 4479285u:goto L445935;
case 4479307u:goto L44594b;
default:goto out_flags;}
L4458a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479136u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(838u+r6),4479139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4458b1;
L4458ac:steps+=1;
ST(u8,1,(8u+r4),0u,4479148u);
L4458b1:steps+=4;
r0=LD(u32,4,(876u+r6),4479153u);
r1=LD(u32,4,(192u+r6),4479159u);
{u32 x=r1,y=(LD(u32,4,(140u+r0),4479165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4458d3;
L4458c5:steps+=3;
r2=LD(u32,4,(196u+r6),4479173u);
{u32 x=r2,y=(LD(u32,4,(144u+r0),4479179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4458e8;
L4458d3:steps+=4;
ST(u8,1,(8u+r4),0u,4479187u);
ST(u8,1,(1464u+r6),1u,4479192u);
ST(u8,1,(1480u+r6),1u,4479199u);
goto L44590d;
L4458e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4479208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4458ff;
L4458ef:steps+=3;
ST(u8,1,(1464u+r6),1u,4479215u);
ST(u8,1,(1480u+r6),1u,4479222u);
goto L44590d;
L4458ff:steps+=2;
ST(u8,1,(1464u+r6),0u,4479231u);
ST(u8,1,(1480u+r6),0u,4479238u);
L44590d:steps+=8;
r0=LD(u32,4,(16u+r4),4479245u);
r1=LD(u32,4,(12u+r4),4479249u);
r2=LD(u32,4,(8u+r4),4479253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479257u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4479259u);r4=p;}
r1=r6;
{u32 t=5543376u,p=r4-4;ST(u32,4,p,4479267u,4479262u);r4=p;pc=t;goto out;}
L445923:steps+=5;
r0=LD(u32,4,(0u+r6),4479267u);
r2=LD(u32,4,(292u+r0),4479269u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4479275u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4479281u,4479279u);r4=p;pc=t;goto out;}
L445931:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44594b;
L445935:steps+=4;
{u32 x=LD(u8,1,(835u+r6),4479285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(376u+r0),4479292u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(144u+r2),((r1>>0)&255u),4479301u);
L44594b:steps+=2;
{u32 x=LD(u32,4,r4,4479307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4479308u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f445950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479312u:goto L445950;
case 4479328u:goto L445960;
case 4479342u:goto L44596e;
case 4479348u:goto L445974;
case 4479358u:goto L44597e;
case 4479377u:goto L445991;
case 4479394u:goto L4459a2;
case 4479400u:goto L4459a8;
case 4479410u:goto L4459b2;
case 4479415u:goto L4459b7;
case 4479425u:goto L4459c1;
case 4479436u:goto L4459cc;
case 4479446u:goto L4459d6;
case 4479458u:goto L4459e2;
case 4479462u:goto L4459e6;
case 4479465u:goto L4459e9;
case 4479481u:goto L4459f9;
case 4479485u:goto L4459fd;
case 4479499u:goto L445a0b;
case 4479501u:goto L445a0d;
case 4479507u:goto L445a13;
case 4479512u:goto L445a18;
case 4479523u:goto L445a23;
case 4479527u:goto L445a27;
case 4479540u:goto L445a34;
case 4479550u:goto L445a3e;
case 4479557u:goto L445a45;
case 4479563u:goto L445a4b;
case 4479566u:goto L445a4e;
case 4479586u:goto L445a62;
default:goto out_flags;}
L445950:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4479312u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(833u+r7),4479315u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L445a62;
L445960:steps+=6;
r0=LD(u32,4,(2384u+r7),4479328u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4479334u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479339u);r4=p;}
if(zf)goto L445974;
L44596e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479342u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4479348u,4479343u);r4=p;pc=t;goto out;}
L445974:steps+=3;
r6=LD(u32,4,(2376u+r7),4479348u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4459a8;
L44597e:steps+=6;
r0=LD(u32,4,(8546708u),4479358u);
r1=LD(u32,4,(800u+r0),4479363u);
r2=LD(u32,4,(0u+r1),4479369u);
r0=LD(u32,4,(16u+r2),4479371u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479374u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4479377u,4479375u);r4=p;pc=t;goto out;}
L445991:steps+=5;
r1=LD(u32,4,(8546708u),4479377u);
r2=LD(u32,4,(0u+r1),4479383u);
r0=LD(u32,4,(136u+r2),4479385u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479391u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4479394u,4479392u);r4=p;pc=t;goto out;}
L4459a2:steps+=1;
ST(u32,4,(2376u+r7),r3,4479394u);
L4459a8:steps+=3;
r0=LD(u32,4,(2432u+r7),4479400u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4459b7;
L4459b2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L445a34;
L4459b7:steps+=3;
r6=LD(u32,4,(2408u+r7),4479415u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445a34;
L4459c1:steps+=4;
r1=LD(u32,4,(4u+r6),4479425u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4479428u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479429u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4479430u),p=r4-4;ST(u32,4,p,4479436u,4479430u);r4=p;pc=t;goto out;}
L4459cc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7963812u),4479438u);
if(zf)goto L4459e6;
L4459d6:steps+=7;
r2=LD(u32,4,(44u+r6),4479446u);
r0=LD(u32,4,(4u+r6),4479449u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4479452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4479453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4479454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479455u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4479458u,4479456u);r4=p;pc=t;goto out;}
L4459e2:steps+=2;
r3=r0;
goto L4459e9;
L4459e6:steps+=1;
ST(u8,1,(16u+r6),((r3>>0)&255u),4479462u);
L4459e9:steps+=4;
r6=LD(u32,4,(2408u+r7),4479465u);
r1=LD(u32,4,(4u+r6),4479471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479474u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4479475u),p=r4-4;ST(u32,4,p,4479481u,4479475u);r4=p;pc=t;goto out;}
L4459f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445a0d;
L4459fd:steps+=7;
r2=LD(u32,4,(44u+r6),4479485u);
r0=LD(u32,4,(4u+r6),4479488u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4479491u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4479493u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4479495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479496u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4479499u,4479497u);r4=p;pc=t;goto out;}
L445a0b:steps+=1;
goto L445a13;
L445a0d:steps+=2;
ST(u8,1,(16u+r6),0u,4479501u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L445a13:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4479509u);r4+=4;r5=x;}
if((sf^of))goto L445a34;
L445a18:steps+=2;
r6=LD(u32,4,(2408u+r7),4479512u);
{u32 t=4979280u,p=r4-4;ST(u32,4,p,4479523u,4479518u);r4=p;pc=t;goto out;}
L445a23:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L445a34;
L445a27:steps+=3;
r0=LD(u32,4,(2408u+r7),4479527u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4479533u);r4=p;}
{u32 t=4979328u,p=r4-4;ST(u32,4,p,4479540u,4479535u);r4=p;pc=t;goto out;}
L445a34:steps+=3;
r6=LD(u32,4,(2408u+r7),4479540u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445a4e;
L445a3e:steps+=2;
r0=r6;
{u32 t=4978336u,p=r4-4;ST(u32,4,p,4479557u,4479552u);r4=p;pc=t;goto out;}
L445a45:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479557u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4479563u,4479558u);r4=p;pc=t;goto out;}
L445a4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445a4e:steps+=6;
{u32 x=LD(u32,4,r4,4479566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4479567u);r4+=4;r3=x;}
ST(u32,4,(2408u+r7),0u,4479568u);
r1=r7;
{u32 x=LD(u32,4,r4,4479580u);r4+=4;r7=x;}
{pc=6692464u;goto out_flags;}
L445a62:steps+=2;
{u32 x=LD(u32,4,r4,4479586u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4479587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f445a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4479632u:goto L445a90;
case 4479712u:goto L445ae0;
case 4479732u:goto L445af4;
case 4479738u:goto L445afa;
case 4479740u:goto L445afc;
case 4479742u:goto L445afe;
case 4479785u:goto L445b29;
case 4479792u:goto L445b30;
case 4479797u:goto L445b35;
case 4479805u:goto L445b3d;
case 4479814u:goto L445b46;
case 4479831u:goto L445b57;
case 4479852u:goto L445b6c;
case 4479862u:goto L445b76;
case 4479865u:goto L445b79;
case 4479874u:goto L445b82;
case 4479891u:goto L445b93;
case 4479912u:goto L445ba8;
case 4479922u:goto L445bb2;
case 4479925u:goto L445bb5;
case 4479934u:goto L445bbe;
case 4479989u:goto L445bf5;
case 4480013u:goto L445c0d;
case 4480031u:goto L445c1f;
case 4480044u:goto L445c2c;
case 4480047u:goto L445c2f;
case 4480056u:goto L445c38;
case 4480065u:goto L445c41;
case 4480148u:goto L445c94;
case 4480175u:goto L445caf;
case 4480193u:goto L445cc1;
case 4480206u:goto L445cce;
case 4480209u:goto L445cd1;
case 4480220u:goto L445cdc;
case 4480364u:goto L445d6c;
case 4480511u:goto L445dff;
case 4480655u:goto L445e8f;
case 4480799u:goto L445f1f;
case 4480891u:goto L445f7b;
case 4480897u:goto L445f81;
case 4480908u:goto L445f8c;
case 4480919u:goto L445f97;
case 4480925u:goto L445f9d;
case 4480931u:goto L445fa3;
case 4480942u:goto L445fae;
case 4480948u:goto L445fb4;
case 4480954u:goto L445fba;
case 4480960u:goto L445fc0;
case 4480971u:goto L445fcb;
case 4480982u:goto L445fd6;
case 4480988u:goto L445fdc;
case 4480999u:goto L445fe7;
case 4481010u:goto L445ff2;
case 4481021u:goto L445ffd;
case 4481032u:goto L446008;
case 4481043u:goto L446013;
case 4481049u:goto L446019;
case 4481055u:goto L44601f;
case 4481061u:goto L446025;
case 4481072u:goto L446030;
case 4481083u:goto L44603b;
case 4481089u:goto L446041;
case 4481100u:goto L44604c;
case 4481111u:goto L446057;
case 4481117u:goto L44605d;
case 4481123u:goto L446063;
case 4481134u:goto L44606e;
case 4481145u:goto L446079;
case 4481156u:goto L446084;
case 4481167u:goto L44608f;
case 4481178u:goto L44609a;
case 4481189u:goto L4460a5;
case 4481200u:goto L4460b0;
case 4481211u:goto L4460bb;
case 4481222u:goto L4460c6;
case 4481228u:goto L4460cc;
case 4481239u:goto L4460d7;
case 4481250u:goto L4460e2;
case 4481261u:goto L4460ed;
case 4481272u:goto L4460f8;
case 4481278u:goto L4460fe;
case 4481289u:goto L446109;
case 4481300u:goto L446114;
case 4481311u:goto L44611f;
case 4481322u:goto L44612a;
case 4481333u:goto L446135;
case 4481339u:goto L44613b;
case 4481350u:goto L446146;
case 4481361u:goto L446151;
case 4481372u:goto L44615c;
case 4481383u:goto L446167;
case 4481394u:goto L446172;
case 4481405u:goto L44617d;
case 4481411u:goto L446183;
case 4481417u:goto L446189;
case 4481423u:goto L44618f;
case 4481429u:goto L446195;
case 4481440u:goto L4461a0;
case 4481451u:goto L4461ab;
case 4481462u:goto L4461b6;
case 4481473u:goto L4461c1;
case 4481484u:goto L4461cc;
case 4481495u:goto L4461d7;
case 4481506u:goto L4461e2;
case 4481517u:goto L4461ed;
case 4481528u:goto L4461f8;
case 4481539u:goto L446203;
case 4481550u:goto L44620e;
case 4481561u:goto L446219;
case 4481572u:goto L446224;
case 4481583u:goto L44622f;
case 4481594u:goto L44623a;
case 4481608u:goto L446248;
case 4481617u:goto L446251;
case 4481627u:goto L44625b;
case 4481648u:goto L446270;
case 4481662u:goto L44627e;
case 4481670u:goto L446286;
case 4481672u:goto L446288;
case 4481695u:goto L44629f;
case 4481711u:goto L4462af;
case 4481725u:goto L4462bd;
case 4481775u:goto L4462ef;
case 4481800u:goto L446308;
case 4481818u:goto L44631a;
case 4481831u:goto L446327;
case 4481834u:goto L44632a;
case 4481841u:goto L446331;
case 4481886u:goto L44635e;
case 4481912u:goto L446378;
case 4481943u:goto L446397;
case 4481956u:goto L4463a4;
case 4481959u:goto L4463a7;
case 4482005u:goto L4463d5;
case 4482047u:goto L4463ff;
case 4482064u:goto L446410;
case 4482077u:goto L44641d;
case 4482080u:goto L446420;
case 4482109u:goto L44643d;
case 4482122u:goto L44644a;
case 4482174u:goto L44647e;
case 4482203u:goto L44649b;
case 4482228u:goto L4464b4;
case 4482241u:goto L4464c1;
case 4482244u:goto L4464c4;
case 4482251u:goto L4464cb;
case 4482260u:goto L4464d4;
case 4482271u:goto L4464df;
case 4482275u:goto L4464e3;
case 4482284u:goto L4464ec;
case 4482325u:goto L446515;
case 4482354u:goto L446532;
case 4482379u:goto L44654b;
case 4482392u:goto L446558;
case 4482395u:goto L44655b;
case 4482402u:goto L446562;
case 4482411u:goto L44656b;
case 4482422u:goto L446576;
case 4482426u:goto L44657a;
case 4482435u:goto L446583;
case 4482450u:goto L446592;
case 4482468u:goto L4465a4;
case 4482486u:goto L4465b6;
case 4482504u:goto L4465c8;
case 4482514u:goto L4465d2;
case 4482533u:goto L4465e5;
case 4482541u:goto L4465ed;
case 4482543u:goto L4465ef;
case 4482545u:goto L4465f1;
case 4482566u:goto L446606;
case 4482570u:goto L44660a;
case 4482614u:goto L446636;
case 4482642u:goto L446652;
case 4482652u:goto L44665c;
case 4482665u:goto L446669;
case 4482668u:goto L44666c;
case 4482676u:goto L446674;
case 4482708u:goto L446694;
case 4482728u:goto L4466a8;
case 4482741u:goto L4466b5;
case 4482786u:goto L4466e2;
case 4482821u:goto L446705;
case 4482843u:goto L44671b;
case 4482856u:goto L446728;
case 4482859u:goto L44672b;
case 4482904u:goto L446758;
case 4482959u:goto L44678f;
case 4482974u:goto L44679e;
case 4482991u:goto L4467af;
case 4483004u:goto L4467bc;
case 4483007u:goto L4467bf;
case 4483016u:goto L4467c8;
case 4483031u:goto L4467d7;
case 4483076u:goto L446804;
case 4483108u:goto L446824;
case 4483125u:goto L446835;
case 4483138u:goto L446842;
case 4483141u:goto L446845;
case 4483150u:goto L44684e;
case 4483165u:goto L44685d;
case 4483184u:goto L446870;
case 4483189u:goto L446875;
case 4483212u:goto L44688c;
case 4483217u:goto L446891;
case 4483268u:goto L4468c4;
case 4483298u:goto L4468e2;
case 4483323u:goto L4468fb;
case 4483336u:goto L446908;
case 4483339u:goto L44690b;
case 4483346u:goto L446912;
case 4483371u:goto L44692b;
case 4483402u:goto L44694a;
case 4483412u:goto L446954;
case 4483425u:goto L446961;
case 4483428u:goto L446964;
case 4483434u:goto L44696a;
case 4483513u:goto L4469b9;
case 4483520u:goto L4469c0;
case 4483538u:goto L4469d2;
case 4483571u:goto L4469f3;
case 4483580u:goto L4469fc;
case 4483596u:goto L446a0c;
case 4483626u:goto L446a2a;
case 4483635u:goto L446a33;
case 4483659u:goto L446a4b;
case 4483678u:goto L446a5e;
case 4483686u:goto L446a66;
case 4483695u:goto L446a6f;
case 4483709u:goto L446a7d;
case 4483722u:goto L446a8a;
case 4483725u:goto L446a8d;
case 4483762u:goto L446ab2;
case 4483775u:goto L446abf;
case 4483778u:goto L446ac2;
case 4483813u:goto L446ae5;
case 4483826u:goto L446af2;
case 4483836u:goto L446afc;
case 4483862u:goto L446b16;
case 4483882u:goto L446b2a;
case 4483899u:goto L446b3b;
case 4483917u:goto L446b4d;
case 4483923u:goto L446b53;
case 4483941u:goto L446b65;
case 4483954u:goto L446b72;
case 4483957u:goto L446b75;
case 4483996u:goto L446b9c;
case 4484026u:goto L446bba;
case 4484039u:goto L446bc7;
case 4484045u:goto L446bcd;
case 4484063u:goto L446bdf;
case 4484074u:goto L446bea;
case 4484099u:goto L446c03;
case 4484119u:goto L446c17;
case 4484132u:goto L446c24;
case 4484135u:goto L446c27;
case 4484170u:goto L446c4a;
case 4484178u:goto L446c52;
case 4484183u:goto L446c57;
case 4484186u:goto L446c5a;
case 4484218u:goto L446c7a;
default:goto out_flags;}
L445a90:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4479632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4479638u);r4=p;}
{u32 x=7951008u,p=r4-4;ST(u32,4,p,x,4479640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4479645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479651u);r4=p;}
{u32 x=r4,y=(424u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4479658u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(368u+r4),r0,4479665u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4479672u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4479673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4479674u);r4=p;}
r0=LD(u32,4,(8474856u),4479675u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479682u);r4=p;}
r0=(440u+r4);
ST(u32,4,(0u+X->fs),r0,4479690u);
r7=r1;
{u32 x=800u,p=r4-4;ST(u32,4,p,x,4479698u);r4=p;}
ST(u32,4,(68u+r4),r7,4479703u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4479712u,4479707u);r4=p;pc=t;goto out;}
L445ae0:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r0,4479715u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(448u+r4),r3,4479723u);
if(zf)goto L445afc;
L445af4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479732u);r4=p;}
{u32 t=5001200u,p=r4-4;ST(u32,4,p,4479738u,4479733u);r4=p;pc=t;goto out;}
L445afa:steps+=1;
goto L445afe;
L445afc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L445afe:steps+=9;
ST(u32,4,(448u+r4),4294967295u,4479742u);
ST(u32,4,(2380u+r7),r0,4479753u);
ST(u32,4,(1880u+r7),r0,4479759u);
ST(u32,4,(8546584u),r0,4479765u);
ST(u8,1,(91u+r0),((r3>>0)&255u),4479770u);
r0=LD(u32,4,(0u+r7),4479773u);
r2=LD(u32,4,(420u+r0),4479775u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4479785u,4479783u);r4=p;pc=t;goto out;}
L445b29:steps+=2;
r1=r7;
{u32 t=5331264u,p=r4-4;ST(u32,4,p,4479792u,4479787u);r4=p;pc=t;goto out;}
L445b30:steps+=1;
{u32 t=5687792u,p=r4-4;ST(u32,4,p,4479797u,4479792u);r4=p;pc=t;goto out;}
L445b35:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445c41;
L445b3d:steps+=2;
r6=(80u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4479814u,4479809u);r4=p;pc=t;goto out;}
L445b46:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479814u);r4=p;}
ST(u32,4,(452u+r4),1u,4479815u);
{u32 t=5694928u,p=r4-4;ST(u32,4,p,4479831u,4479826u);r4=p;pc=t;goto out;}
L445b57:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(448u+r4),4294967295u,4479834u);
{u32 x=LD(u32,4,(104u+r4),4479845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445b79;
L445b6c:steps+=3;
r0=LD(u32,4,(84u+r4),4479852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4479862u,4479857u);r4=p;pc=t;goto out;}
L445b76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445b79:steps+=2;
r6=(80u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4479874u,4479869u);r4=p;pc=t;goto out;}
L445b82:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479874u);r4=p;}
ST(u32,4,(452u+r4),2u,4479875u);
{u32 t=5693360u,p=r4-4;ST(u32,4,p,4479891u,4479886u);r4=p;pc=t;goto out;}
L445b93:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(448u+r4),4294967295u,4479894u);
{u32 x=LD(u32,4,(104u+r4),4479905u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445bb5;
L445ba8:steps+=3;
r1=LD(u32,4,(84u+r4),4479912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4479916u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4479922u,4479917u);r4=p;pc=t;goto out;}
L445bb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445bb5:steps+=2;
r6=(68u+r4);
{u32 t=5760640u,p=r4-4;ST(u32,4,p,4479934u,4479929u);r4=p;pc=t;goto out;}
L445bbe:steps+=8;
ST(u32,4,(448u+r4),3u,4479934u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4479945u);r4=p;}
{u32 x=8050248u,p=r4-4;ST(u32,4,p,x,4479947u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),15u,4479959u);
ST(u32,4,(328u+r4),r3,4479970u);
ST(u8,1,(312u+r4),((r3>>0)&255u),4479977u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4479989u,4479984u);r4=p;pc=t;goto out;}
L445bf5:steps+=6;
r2=(300u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4479996u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4479999u);r4=p;}
ST(u8,1,(456u+r4),4u,4480000u);
{u32 t=5760704u,p=r4-4;ST(u32,4,p,4480013u,4480008u);r4=p;pc=t;goto out;}
L445c0d:steps+=3;
ST(u8,1,(448u+r4),3u,4480013u);
{u32 x=LD(u32,4,(324u+r4),4480021u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445c2f;
L445c1f:steps+=3;
r1=LD(u32,4,(304u+r4),4480031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4480038u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4480044u,4480039u);r4=p;pc=t;goto out;}
L445c2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445c2f:steps+=2;
r1=(68u+r4);
{u32 t=5761488u,p=r4-4;ST(u32,4,p,4480056u,4480051u);r4=p;pc=t;goto out;}
L445c38:steps+=2;
r6=(68u+r4);
{u32 t=5760672u,p=r4-4;ST(u32,4,p,4480065u,4480060u);r4=p;pc=t;goto out;}
L445c41:steps+=13;
r0=15u;
ST(u8,1,(1452u+r7),((r3>>0)&255u),4480070u);
ST(u32,4,(380u+r4),r0,4480076u);
ST(u32,4,(376u+r4),r3,4480083u);
ST(u8,1,(360u+r4),((r3>>0)&255u),4480090u);
ST(u32,4,(448u+r4),5u,4480097u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4480108u);r4=p;}
{u32 x=8050256u,p=r4-4;ST(u32,4,p,x,4480110u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),r0,4480122u);
ST(u32,4,(328u+r4),r3,4480129u);
ST(u8,1,(312u+r4),((r3>>0)&255u),4480136u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4480148u,4480143u);r4=p;pc=t;goto out;}
L445c94:steps+=5;
r0=(920u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4480154u);r4=p;}
r3=(304u+r4);
ST(u8,1,(452u+r4),6u,4480162u);
{u32 t=5509536u,p=r4-4;ST(u32,4,p,4480175u,4480170u);r4=p;pc=t;goto out;}
L445caf:steps+=3;
ST(u8,1,(448u+r4),5u,4480175u);
{u32 x=LD(u32,4,(324u+r4),4480183u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445cd1;
L445cc1:steps+=3;
r2=LD(u32,4,(304u+r4),4480193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4480200u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4480206u,4480201u);r4=p;pc=t;goto out;}
L445cce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445cd1:steps+=2;
r1=LD(u32,4,(2380u+r7),4480209u);
{u32 t=5003920u,p=r4-4;ST(u32,4,p,4480220u,4480215u);r4=p;pc=t;goto out;}
L445cdc:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4480222u);r4=p;}
r0=4468352u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480228u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4480233u);r4=p;}
r2=4468368u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4480239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480240u);r4=p;}
r3=4468320u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4480246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480247u);r4=p;}
r0=4468336u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480253u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480256u);r4=p;}
r0=4468288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480262u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480265u);r4=p;}
r0=4468304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480271u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480274u);r4=p;}
r0=4523648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480280u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480283u);r4=p;}
r0=4508336u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480289u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480292u);r4=p;}
r0=4507856u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480298u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480301u);r4=p;}
r0=4513920u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480307u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480310u);r4=p;}
r0=4517968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480316u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480319u);r4=p;}
r0=4517984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480325u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480328u);r4=p;}
r0=4520976u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480334u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480337u);r4=p;}
r0=4521056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480343u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480346u);r4=p;}
r0=4521280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480352u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480355u);r4=p;}
r0=4520688u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480361u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L445d6c:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480364u);r4=p;}
r0=4473152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480370u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480373u);r4=p;}
r0=4519520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480379u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480382u);r4=p;}
r0=4519040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480388u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480391u);r4=p;}
r6=1840u;
r0=4519456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480402u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480405u);r4=p;}
r0=4519808u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480411u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480414u);r4=p;}
r0=4519776u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480420u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480423u);r4=p;}
r0=4519712u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480429u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480432u);r4=p;}
r0=4519664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480438u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480441u);r4=p;}
r0=4529344u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480447u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480450u);r4=p;}
r0=4518992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480456u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480459u);r4=p;}
r0=4510240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480465u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480468u);r4=p;}
r0=4519632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480474u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480477u);r4=p;}
r0=4493136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480483u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480486u);r4=p;}
r0=4509616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480492u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480495u);r4=p;}
r0=4205440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480501u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480504u);r4=p;}
r0=4520256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480510u);r4=p;}
L445dff:steps+=64;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480513u);r4=p;}
r0=4499568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480519u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480522u);r4=p;}
r0=4365488u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480528u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480531u);r4=p;}
r0=4468400u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480537u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480540u);r4=p;}
r0=4523168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480546u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480549u);r4=p;}
r0=4519600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480555u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480558u);r4=p;}
r0=4524768u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480564u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480567u);r4=p;}
r0=4519584u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480573u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480576u);r4=p;}
r0=4529776u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480582u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480585u);r4=p;}
r0=4519568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480591u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480594u);r4=p;}
r0=4519296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480600u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480603u);r4=p;}
r0=4513776u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480609u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480612u);r4=p;}
r0=4513616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480618u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480621u);r4=p;}
r0=4513696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480627u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480630u);r4=p;}
r0=4527088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480636u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480639u);r4=p;}
r0=4509888u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480645u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480648u);r4=p;}
r0=4509680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480654u);r4=p;}
L445e8f:steps+=64;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480657u);r4=p;}
r0=4527584u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480663u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480666u);r4=p;}
r0=4525120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480672u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480675u);r4=p;}
r0=4508992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480681u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480684u);r4=p;}
r0=4520128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480690u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480693u);r4=p;}
r0=4508896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480699u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480702u);r4=p;}
r0=4528832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480708u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480711u);r4=p;}
r0=4528672u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480717u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480720u);r4=p;}
r0=4508848u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480726u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480729u);r4=p;}
r0=4508576u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480735u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480738u);r4=p;}
r0=4285296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480744u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480747u);r4=p;}
r0=4508528u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480753u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480756u);r4=p;}
r0=4519360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480762u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480765u);r4=p;}
r0=4468384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480771u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480774u);r4=p;}
r0=4503488u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480780u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480783u);r4=p;}
r0=4503136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480789u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480792u);r4=p;}
r0=4504080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480798u);r4=p;}
L445f1f:steps+=38;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480801u);r4=p;}
r0=4504528u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480807u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480810u);r4=p;}
r0=4505792u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480816u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480819u);r4=p;}
r0=4507088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480825u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480828u);r4=p;}
r0=4507056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480834u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480837u);r4=p;}
r0=4505408u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480843u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480846u);r4=p;}
r0=4475680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480852u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480855u);r4=p;}
r0=4474288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480861u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480864u);r4=p;}
r0=4506576u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480870u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4480871u);r4=p;}
r0=4578928u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480877u);r4=p;}
r0=(652u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480885u);r4=p;}
{u32 t=4533024u,p=r4-4;ST(u32,4,p,4480891u,4480886u);r4=p;pc=t;goto out;}
L445f7b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480891u);r4=p;}
{u32 t=4547280u,p=r4-4;ST(u32,4,p,4480897u,4480892u);r4=p;pc=t;goto out;}
L445f81:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480897u);r4=p;}
r7=8050272u;
{u32 t=4547616u,p=r4-4;ST(u32,4,p,4480908u,4480903u);r4=p;pc=t;goto out;}
L445f8c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480908u);r4=p;}
r1=8050288u;
{u32 t=4533280u,p=r4-4;ST(u32,4,p,4480919u,4480914u);r4=p;pc=t;goto out;}
L445f97:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480919u);r4=p;}
{u32 t=4547952u,p=r4-4;ST(u32,4,p,4480925u,4480920u);r4=p;pc=t;goto out;}
L445f9d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480925u);r4=p;}
{u32 t=4548288u,p=r4-4;ST(u32,4,p,4480931u,4480926u);r4=p;pc=t;goto out;}
L445fa3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480931u);r4=p;}
r7=8050332u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4480942u,4480937u);r4=p;pc=t;goto out;}
L445fae:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480942u);r4=p;}
{u32 t=4548960u,p=r4-4;ST(u32,4,p,4480948u,4480943u);r4=p;pc=t;goto out;}
L445fb4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480948u);r4=p;}
{u32 t=4549296u,p=r4-4;ST(u32,4,p,4480954u,4480949u);r4=p;pc=t;goto out;}
L445fba:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480954u);r4=p;}
{u32 t=4549632u,p=r4-4;ST(u32,4,p,4480960u,4480955u);r4=p;pc=t;goto out;}
L445fc0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480960u);r4=p;}
r7=8050404u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4480971u,4480966u);r4=p;pc=t;goto out;}
L445fcb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480971u);r4=p;}
r7=8050428u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4480982u,4480977u);r4=p;pc=t;goto out;}
L445fd6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480982u);r4=p;}
{u32 t=4549968u,p=r4-4;ST(u32,4,p,4480988u,4480983u);r4=p;pc=t;goto out;}
L445fdc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480988u);r4=p;}
r7=8050456u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4480999u,4480994u);r4=p;pc=t;goto out;}
L445fe7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4480999u);r4=p;}
r7=8050476u;
{u32 t=4550304u,p=r4-4;ST(u32,4,p,4481010u,4481005u);r4=p;pc=t;goto out;}
L445ff2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481010u);r4=p;}
r7=8050496u;
{u32 t=4550640u,p=r4-4;ST(u32,4,p,4481021u,4481016u);r4=p;pc=t;goto out;}
L445ffd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481021u);r4=p;}
r7=8050516u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481032u,4481027u);r4=p;pc=t;goto out;}
L446008:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481032u);r4=p;}
r7=8050536u;
{u32 t=4550640u,p=r4-4;ST(u32,4,p,4481043u,4481038u);r4=p;pc=t;goto out;}
L446013:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481043u);r4=p;}
{u32 t=4551312u,p=r4-4;ST(u32,4,p,4481049u,4481044u);r4=p;pc=t;goto out;}
L446019:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481049u);r4=p;}
{u32 t=4551648u,p=r4-4;ST(u32,4,p,4481055u,4481050u);r4=p;pc=t;goto out;}
L44601f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481055u);r4=p;}
{u32 t=4551984u,p=r4-4;ST(u32,4,p,4481061u,4481056u);r4=p;pc=t;goto out;}
L446025:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481061u);r4=p;}
r7=8050612u;
{u32 t=4547616u,p=r4-4;ST(u32,4,p,4481072u,4481067u);r4=p;pc=t;goto out;}
L446030:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481072u);r4=p;}
r7=8050628u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481083u,4481078u);r4=p;pc=t;goto out;}
L44603b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481083u);r4=p;}
{u32 t=4552320u,p=r4-4;ST(u32,4,p,4481089u,4481084u);r4=p;pc=t;goto out;}
L446041:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481089u);r4=p;}
r7=8050660u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481100u,4481095u);r4=p;pc=t;goto out;}
L44604c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481100u);r4=p;}
r7=8050672u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481111u,4481106u);r4=p;pc=t;goto out;}
L446057:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481111u);r4=p;}
{u32 t=4552656u,p=r4-4;ST(u32,4,p,4481117u,4481112u);r4=p;pc=t;goto out;}
L44605d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481117u);r4=p;}
{u32 t=4552992u,p=r4-4;ST(u32,4,p,4481123u,4481118u);r4=p;pc=t;goto out;}
L446063:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481123u);r4=p;}
r7=8050756u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481134u,4481129u);r4=p;pc=t;goto out;}
L44606e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481134u);r4=p;}
r7=8050780u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481145u,4481140u);r4=p;pc=t;goto out;}
L446079:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481145u);r4=p;}
r7=8050804u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481156u,4481151u);r4=p;pc=t;goto out;}
L446084:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481156u);r4=p;}
r7=8050824u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481167u,4481162u);r4=p;pc=t;goto out;}
L44608f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481167u);r4=p;}
r7=8050848u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481178u,4481173u);r4=p;pc=t;goto out;}
L44609a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481178u);r4=p;}
r7=8050872u;
{u32 t=4553328u,p=r4-4;ST(u32,4,p,4481189u,4481184u);r4=p;pc=t;goto out;}
L4460a5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481189u);r4=p;}
r7=8050884u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481200u,4481195u);r4=p;pc=t;goto out;}
L4460b0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481200u);r4=p;}
r7=8050908u;
{u32 t=4553328u,p=r4-4;ST(u32,4,p,4481211u,4481206u);r4=p;pc=t;goto out;}
L4460bb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481211u);r4=p;}
r7=8050920u;
{u32 t=4547616u,p=r4-4;ST(u32,4,p,4481222u,4481217u);r4=p;pc=t;goto out;}
L4460c6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481222u);r4=p;}
{u32 t=4553664u,p=r4-4;ST(u32,4,p,4481228u,4481223u);r4=p;pc=t;goto out;}
L4460cc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481228u);r4=p;}
r7=8050960u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481239u,4481234u);r4=p;pc=t;goto out;}
L4460d7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481239u);r4=p;}
r7=8050988u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481250u,4481245u);r4=p;pc=t;goto out;}
L4460e2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481250u);r4=p;}
r7=8051004u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481261u,4481256u);r4=p;pc=t;goto out;}
L4460ed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481261u);r4=p;}
r7=8051024u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481272u,4481267u);r4=p;pc=t;goto out;}
L4460f8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481272u);r4=p;}
{u32 t=4554000u,p=r4-4;ST(u32,4,p,4481278u,4481273u);r4=p;pc=t;goto out;}
L4460fe:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481278u);r4=p;}
r7=8051064u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481289u,4481284u);r4=p;pc=t;goto out;}
L446109:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481289u);r4=p;}
r7=8051076u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481300u,4481295u);r4=p;pc=t;goto out;}
L446114:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481300u);r4=p;}
r7=8051092u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481311u,4481306u);r4=p;pc=t;goto out;}
L44611f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481311u);r4=p;}
r7=8051112u;
{u32 t=4554336u,p=r4-4;ST(u32,4,p,4481322u,4481317u);r4=p;pc=t;goto out;}
L44612a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481322u);r4=p;}
r7=8051136u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481333u,4481328u);r4=p;pc=t;goto out;}
L446135:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481333u);r4=p;}
{u32 t=4554672u,p=r4-4;ST(u32,4,p,4481339u,4481334u);r4=p;pc=t;goto out;}
L44613b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481339u);r4=p;}
r7=8051176u;
{u32 t=4550976u,p=r4-4;ST(u32,4,p,4481350u,4481345u);r4=p;pc=t;goto out;}
L446146:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481350u);r4=p;}
r7=8051200u;
{u32 t=4555008u,p=r4-4;ST(u32,4,p,4481361u,4481356u);r4=p;pc=t;goto out;}
L446151:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481361u);r4=p;}
r7=8051216u;
{u32 t=4555008u,p=r4-4;ST(u32,4,p,4481372u,4481367u);r4=p;pc=t;goto out;}
L44615c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481372u);r4=p;}
r7=8051232u;
{u32 t=4550304u,p=r4-4;ST(u32,4,p,4481383u,4481378u);r4=p;pc=t;goto out;}
L446167:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481383u);r4=p;}
r7=8051252u;
{u32 t=4553328u,p=r4-4;ST(u32,4,p,4481394u,4481389u);r4=p;pc=t;goto out;}
L446172:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481394u);r4=p;}
r7=8051272u;
{u32 t=4554336u,p=r4-4;ST(u32,4,p,4481405u,4481400u);r4=p;pc=t;goto out;}
L44617d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481405u);r4=p;}
{u32 t=4555344u,p=r4-4;ST(u32,4,p,4481411u,4481406u);r4=p;pc=t;goto out;}
L446183:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481411u);r4=p;}
{u32 t=4555680u,p=r4-4;ST(u32,4,p,4481417u,4481412u);r4=p;pc=t;goto out;}
L446189:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481417u);r4=p;}
{u32 t=4556016u,p=r4-4;ST(u32,4,p,4481423u,4481418u);r4=p;pc=t;goto out;}
L44618f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481423u);r4=p;}
{u32 t=4556352u,p=r4-4;ST(u32,4,p,4481429u,4481424u);r4=p;pc=t;goto out;}
L446195:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481429u);r4=p;}
r7=8051364u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481440u,4481435u);r4=p;pc=t;goto out;}
L4461a0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481440u);r4=p;}
r1=8051384u;
{u32 t=4533280u,p=r4-4;ST(u32,4,p,4481451u,4481446u);r4=p;pc=t;goto out;}
L4461ab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481451u);r4=p;}
r7=8051400u;
{u32 t=4548624u,p=r4-4;ST(u32,4,p,4481462u,4481457u);r4=p;pc=t;goto out;}
L4461b6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481462u);r4=p;}
r1=8051416u;
{u32 t=4533280u,p=r4-4;ST(u32,4,p,4481473u,4481468u);r4=p;pc=t;goto out;}
L4461c1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481473u);r4=p;}
r1=8051432u;
{u32 t=4533280u,p=r4-4;ST(u32,4,p,4481484u,4481479u);r4=p;pc=t;goto out;}
L4461cc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481484u);r4=p;}
r1=8051444u;
{u32 t=4533280u,p=r4-4;ST(u32,4,p,4481495u,4481490u);r4=p;pc=t;goto out;}
L4461d7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481495u);r4=p;}
r1=8051472u;
{u32 t=4533280u,p=r4-4;ST(u32,4,p,4481506u,4481501u);r4=p;pc=t;goto out;}
L4461e2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481506u);r4=p;}
r1=8051484u;
{u32 t=4533280u,p=r4-4;ST(u32,4,p,4481517u,4481512u);r4=p;pc=t;goto out;}
L4461ed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481517u);r4=p;}
r1=8051500u;
{u32 t=4533280u,p=r4-4;ST(u32,4,p,4481528u,4481523u);r4=p;pc=t;goto out;}
L4461f8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481528u);r4=p;}
r7=8051520u;
{u32 t=4556688u,p=r4-4;ST(u32,4,p,4481539u,4481534u);r4=p;pc=t;goto out;}
L446203:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481539u);r4=p;}
r7=8051536u;
{u32 t=4553328u,p=r4-4;ST(u32,4,p,4481550u,4481545u);r4=p;pc=t;goto out;}
L44620e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481550u);r4=p;}
r7=8051552u;
{u32 t=4556688u,p=r4-4;ST(u32,4,p,4481561u,4481556u);r4=p;pc=t;goto out;}
L446219:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481561u);r4=p;}
r7=8051564u;
{u32 t=4553328u,p=r4-4;ST(u32,4,p,4481572u,4481567u);r4=p;pc=t;goto out;}
L446224:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481572u);r4=p;}
r7=8051576u;
{u32 t=4556688u,p=r4-4;ST(u32,4,p,4481583u,4481578u);r4=p;pc=t;goto out;}
L44622f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481583u);r4=p;}
r7=8051588u;
{u32 t=4553328u,p=r4-4;ST(u32,4,p,4481594u,4481589u);r4=p;pc=t;goto out;}
L44623a:steps+=4;
r3=LD(u32,4,(64u+r4),4481594u);
r1=LD(u32,4,(1588u+r3),4481598u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446251;
L446248:steps+=4;
r2=LD(u32,4,(0u+r1),4481608u);
r0=LD(u32,4,(44u+r2),4481610u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4481613u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4481617u,4481615u);r4=p;pc=t;goto out;}
L446251:steps+=2;
{u32 x=220u,p=r4-4;ST(u32,4,p,x,4481617u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4481627u,4481622u);r4=p;pc=t;goto out;}
L44625b:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r6,4481632u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(448u+r4),7u,4481638u);
if(zf)goto L446286;
L446270:steps+=5;
r0=LD(u32,4,(2380u+r3),4481648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4481654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4481655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4481656u);r4=p;}
{u32 t=6675472u,p=r4-4;ST(u32,4,p,4481662u,4481657u);r4=p;pc=t;goto out;}
L44627e:steps+=2;
ST(u32,4,(0u+r6),8084948u,4481662u);
goto L446288;
L446286:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L446288:steps+=4;
ST(u8,1,(448u+r4),5u,4481672u);
{u32 x=LD(u8,1,(835u+r3),4481680u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1588u+r3),r6,4481687u);
if(!zf)goto L4462af;
L44629f:steps+=3;
ST(u8,1,(1464u+r3),1u,4481695u);
ST(u8,1,(1480u+r3),1u,4481702u);
goto L4462bd;
L4462af:steps+=2;
ST(u8,1,(1464u+r3),0u,4481711u);
ST(u8,1,(1480u+r3),0u,4481718u);
L4462bd:steps+=8;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4481725u);r4=p;}
r7=15u;
{u32 x=8051600u,p=r4-4;ST(u32,4,p,x,4481732u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),r7,4481744u);
ST(u32,4,(328u+r4),0u,4481751u);
ST(u8,1,(312u+r4),0u,4481762u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4481775u,4481770u);r4=p;pc=t;goto out;}
L4462ef:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4481775u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4481777u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4481779u);r4=p;}
r1=(312u+r4);
ST(u8,1,(460u+r4),8u,4481787u);
{u32 t=5547280u,p=r4-4;ST(u32,4,p,4481800u,4481795u);r4=p;pc=t;goto out;}
L446308:steps+=3;
ST(u8,1,(448u+r4),5u,4481800u);
{u32 x=LD(u32,4,(324u+r4),4481808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44632a;
L44631a:steps+=3;
r1=LD(u32,4,(304u+r4),4481818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4481825u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4481831u,4481826u);r4=p;pc=t;goto out;}
L446327:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44632a:steps+=2;
r6=r3;
{u32 t=5548352u,p=r4-4;ST(u32,4,p,4481841u,4481836u);r4=p;pc=t;goto out;}
L446331:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4481841u);r4=p;}
{u32 x=8051624u,p=r4-4;ST(u32,4,p,x,4481843u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),r7,4481855u);
ST(u32,4,(328u+r4),0u,4481862u);
ST(u8,1,(312u+r4),0u,4481873u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4481886u,4481881u);r4=p;pc=t;goto out;}
L44635e:steps+=4;
ST(u8,1,(448u+r4),9u,4481886u);
r7=LD(u32,4,(1588u+r3),4481894u);
r6=(300u+r4);
{u32 t=5740768u,p=r4-4;ST(u32,4,p,4481912u,4481907u);r4=p;pc=t;goto out;}
L446378:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=16u;
ST(u8,1,(448u+r4),5u,4481920u);
{u32 x=LD(u32,4,(324u+r4),4481928u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1288u+r3),r0,4481935u);
if(cf)goto L4463a7;
L446397:steps+=3;
r2=LD(u32,4,(304u+r4),4481943u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4481950u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4481956u,4481951u);r4=p;pc=t;goto out;}
L4463a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4463a7:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4481959u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8051636u,p=r4-4;ST(u32,4,p,x,4481962u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),15u,4481974u);
ST(u32,4,(328u+r4),r6,4481985u);
ST(u8,1,(312u+r4),0u,4481992u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4482005u,4482000u);r4=p;pc=t;goto out;}
L4463d5:steps+=11;
ST(u8,1,(448u+r4),10u,4482005u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4482013u;if(X->exec(X->cpu,4,70239903328736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4482013u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r3),4482019u);
r0=LD(u32,4,(0u+r1),4482025u);
r0=LD(u32,4,(80u+r0),4482027u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4482033u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4482033u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4482036u);r4=p;}
r2=(312u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4482044u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4482047u,4482045u);r4=p;pc=t;goto out;}
L4463ff:steps+=3;
ST(u8,1,(448u+r4),5u,4482047u);
{u32 x=LD(u32,4,(324u+r4),4482055u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446420;
L446410:steps+=3;
r1=LD(u32,4,(304u+r4),4482064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4482071u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4482077u,4482072u);r4=p;pc=t;goto out;}
L44641d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446420:steps+=6;
r7=LD(u32,4,(884u+r3),4482080u);
r0=LD(u32,4,(60u+r7),4482086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482089u);r4=p;}
ST(u32,4,(24u+r7),320u,4482090u);
ST(u32,4,(28u+r7),240u,4482097u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,4482109u,4482104u);r4=p;pc=t;goto out;}
L44643d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=76800u,p=r4-4;ST(u32,4,p,x,4482112u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,4482122u,4482117u);r4=p;pc=t;goto out;}
L44644a:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r7),r0,4482125u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4482128u);r4=p;}
r7=15u;
{u32 x=8051656u,p=r4-4;ST(u32,4,p,x,4482135u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),r7,4482147u);
ST(u32,4,(328u+r4),r6,4482154u);
ST(u8,1,(312u+r4),0u,4482161u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4482174u,4482169u);r4=p;pc=t;goto out;}
L44647e:steps+=7;
ST(u8,1,(448u+r4),11u,4482174u);
r1=LD(u32,4,(1588u+r3),4482182u);
r2=LD(u32,4,(0u+r1),4482188u);
r2=LD(u32,4,(60u+r2),4482190u);
r0=(300u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482200u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4482203u,4482201u);r4=p;pc=t;goto out;}
L44649b:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(63u+r4),zf,4482205u);
ST(u8,1,(448u+r4),5u,4482210u);
{u32 x=LD(u32,4,(324u+r4),4482218u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4464c4;
L4464b4:steps+=3;
r0=LD(u32,4,(304u+r4),4482228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482235u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4482241u,4482236u);r4=p;pc=t;goto out;}
L4464c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4464c4:steps+=2;
{u32 x=LD(u8,1,(63u+r4),4482244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4464d4;
L4464cb:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4482251u);r4=p;}
r1=r3;
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4482260u,4482255u);r4=p;pc=t;goto out;}
L4464d4:steps+=2;
r1=LD(u32,4,(1588u+r3),4482260u);
{u32 t=4937808u,p=r4-4;ST(u32,4,p,4482271u,4482266u);r4=p;pc=t;goto out;}
L4464df:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4464ec;
L4464e3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4482275u);r4=p;}
r1=r3;
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4482284u,4482279u);r4=p;pc=t;goto out;}
L4464ec:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4482284u);r4=p;}
{u32 x=8051668u,p=r4-4;ST(u32,4,p,x,4482286u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),r7,4482298u);
ST(u32,4,(328u+r4),r6,4482305u);
ST(u8,1,(312u+r4),0u,4482312u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4482325u,4482320u);r4=p;pc=t;goto out;}
L446515:steps+=7;
ST(u8,1,(448u+r4),12u,4482325u);
r1=LD(u32,4,(1588u+r3),4482333u);
r2=LD(u32,4,(0u+r1),4482339u);
r2=LD(u32,4,(60u+r2),4482341u);
r0=(300u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482351u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4482354u,4482352u);r4=p;pc=t;goto out;}
L446532:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(63u+r4),zf,4482356u);
ST(u8,1,(448u+r4),5u,4482361u);
{u32 x=LD(u32,4,(324u+r4),4482369u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44655b;
L44654b:steps+=3;
r0=LD(u32,4,(304u+r4),4482379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4482392u,4482387u);r4=p;pc=t;goto out;}
L446558:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44655b:steps+=2;
{u32 x=LD(u8,1,(63u+r4),4482395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44656b;
L446562:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4482402u);r4=p;}
r1=r3;
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4482411u,4482406u);r4=p;pc=t;goto out;}
L44656b:steps+=2;
r1=LD(u32,4,(1588u+r3),4482411u);
{u32 t=4929616u,p=r4-4;ST(u32,4,p,4482422u,4482417u);r4=p;pc=t;goto out;}
L446576:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L446583;
L44657a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4482426u);r4=p;}
r1=r3;
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4482435u,4482430u);r4=p;pc=t;goto out;}
L446583:steps+=4;
r2=LD(u32,4,(8539624u),4482435u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=5497408u,p=r4-4;ST(u32,4,p,4482450u,4482445u);r4=p;pc=t;goto out;}
L446592:steps+=4;
r2=LD(u32,4,(8540348u),4482450u);
r0=1u;
r1=r3;
{u32 t=5497408u,p=r4-4;ST(u32,4,p,4482468u,4482463u);r4=p;pc=t;goto out;}
L4465a4:steps+=4;
r2=LD(u32,4,(8540712u),4482468u);
r0=2u;
r1=r3;
{u32 t=5497408u,p=r4-4;ST(u32,4,p,4482486u,4482481u);r4=p;pc=t;goto out;}
L4465b6:steps+=4;
r2=LD(u32,4,(8540752u),4482486u);
r0=3u;
r1=r3;
{u32 t=5497408u,p=r4-4;ST(u32,4,p,4482504u,4482499u);r4=p;pc=t;goto out;}
L4465c8:steps+=2;
{u32 x=348u,p=r4-4;ST(u32,4,p,x,4482504u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4482514u,4482509u);r4=p;pc=t;goto out;}
L4465d2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r0,4482517u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(448u+r4),13u,4482523u);
if(zf)goto L4465ef;
L4465e5:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4482533u);r4=p;}
r7=r0;
{u32 t=4842032u,p=r4-4;ST(u32,4,p,4482541u,4482536u);r4=p;pc=t;goto out;}
L4465ed:steps+=1;
goto L4465f1;
L4465ef:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4465f1:steps+=4;
ST(u8,1,(448u+r4),5u,4482545u);
r7=r0;
ST(u32,4,(1976u+r3),r0,4482555u);
{u32 t=4843776u,p=r4-4;ST(u32,4,p,4482566u,4482561u);r4=p;pc=t;goto out;}
L446606:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L446674;
L44660a:steps+=7;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,4482570u);r4=p;}
{u32 x=8051680u,p=r4-4;ST(u32,4,p,x,4482572u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),15u,4482584u);
ST(u32,4,(328u+r4),r6,4482595u);
ST(u8,1,(312u+r4),((r0>>0)&255u),4482602u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4482614u,4482609u);r4=p;pc=t;goto out;}
L446636:steps+=7;
ST(u8,1,(448u+r4),14u,4482614u);
r2=LD(u32,4,(0u+r3),4482622u);
r2=LD(u32,4,(128u+r2),4482624u);
r0=(300u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482637u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4482642u,4482640u);r4=p;pc=t;goto out;}
L446652:steps+=2;
{u32 x=LD(u32,4,(324u+r4),4482642u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44666c;
L44665c:steps+=3;
r0=LD(u32,4,(304u+r4),4482652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482659u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4482665u,4482660u);r4=p;pc=t;goto out;}
L446669:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44666c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482668u);r4=p;}
r7=r3;
{u32 t=5519760u,p=r4-4;ST(u32,4,p,4482676u,4482671u);r4=p;pc=t;goto out;}
L446674:steps+=10;
r0=LD(u32,4,(196u+r3),4482676u);
r1=LD(u32,4,(1976u+r3),4482682u);
r2=LD(u32,4,(0u+r1),4482688u);
r2=LD(u32,4,(160u+r2),4482690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482696u);r4=p;}
r0=LD(u32,4,(192u+r3),4482697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4482705u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4482708u,4482706u);r4=p;pc=t;goto out;}
L446694:steps+=6;
r1=LD(u32,4,(800u+r3),4482708u);
r0=LD(u32,4,(0u+r1),4482714u);
r2=LD(u32,4,(1976u+r3),4482716u);
r0=LD(u32,4,(12u+r0),4482722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4482725u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4482728u,4482726u);r4=p;pc=t;goto out;}
L4466a8:steps+=4;
r1=LD(u32,4,(1976u+r3),4482728u);
r2=LD(u32,4,(0u+r1),4482734u);
r0=LD(u32,4,(68u+r2),4482736u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4482741u,4482739u);r4=p;pc=t;goto out;}
L4466b5:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4482741u);r4=p;}
{u32 x=8043656u,p=r4-4;ST(u32,4,p,x,4482743u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),15u,4482755u);
ST(u32,4,(328u+r4),r6,4482766u);
ST(u8,1,(312u+r4),0u,4482773u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4482786u,4482781u);r4=p;pc=t;goto out;}
L4466e2:steps+=7;
ST(u8,1,(448u+r4),15u,4482786u);
r1=LD(u8,1,(1884u+r3),4482794u);
r7=LD(u32,4,(2380u+r3),4482801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4482807u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4482815u);r4=p;}
{u32 t=7174976u,p=r4-4;ST(u32,4,p,4482821u,4482816u);r4=p;pc=t;goto out;}
L446705:steps+=4;
r7=16u;
ST(u8,1,(448u+r4),5u,4482826u);
{u32 x=LD(u32,4,(324u+r4),4482834u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44672b;
L44671b:steps+=3;
r0=LD(u32,4,(304u+r4),4482843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482850u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4482856u,4482851u);r4=p;pc=t;goto out;}
L446728:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44672b:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4482859u);r4=p;}
{u32 x=8051748u,p=r4-4;ST(u32,4,p,x,4482861u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),15u,4482873u);
ST(u32,4,(328u+r4),r6,4482884u);
ST(u8,1,(312u+r4),0u,4482891u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4482904u,4482899u);r4=p;pc=t;goto out;}
L446758:steps+=14;
ST(u8,1,(448u+r4),16u,4482904u);
r1=LD(u32,4,(8547524u),4482912u);
r0=LD(u32,4,(120u+r1),4482918u);
r2=LD(u32,4,(8u+r0),4482921u);
ST(u32,4,(0u+r2),1u,4482924u);
ST(u32,4,(8u+r2),1u,4482930u);
{u32 x=LD(u32,4,(8u+r0),4482937u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4482937u);}
r2=LD(u32,4,(0u+r1),4482940u);
r2=LD(u32,4,(32u+r2),4482942u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4482945u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4482947u);r4=p;}
r0=(308u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4482956u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4482959u,4482957u);r4=p;pc=t;goto out;}
L44678f:steps+=4;
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4482966u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4482974u,4482969u);r4=p;pc=t;goto out;}
L44679e:steps+=3;
ST(u8,1,(448u+r4),5u,4482974u);
{u32 x=LD(u32,4,(324u+r4),4482982u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4467bf;
L4467af:steps+=3;
r2=LD(u32,4,(304u+r4),4482991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4482998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4483004u,4482999u);r4=p;pc=t;goto out;}
L4467bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4467bf:steps+=2;
{u32 x=LD(u8,1,(2328u+r3),4483007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4467d7;
L4467c8:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483017u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483018u);r4=p;}
{u32 x=666u,p=r4-4;ST(u32,4,p,x,4483020u);r4=p;}
{u32 t=LD(u32,4,(7962848u),4483025u),p=r4-4;ST(u32,4,p,4483031u,4483025u);r4=p;pc=t;goto out;}
L4467d7:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4483031u);r4=p;}
{u32 x=8043676u,p=r4-4;ST(u32,4,p,x,4483033u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),15u,4483045u);
ST(u32,4,(328u+r4),r6,4483056u);
ST(u8,1,(312u+r4),0u,4483063u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4483076u,4483071u);r4=p;pc=t;goto out;}
L446804:steps+=9;
ST(u8,1,(448u+r4),17u,4483076u);
r1=LD(u32,4,(2380u+r3),4483084u);
r0=LD(u32,4,(0u+r1),4483090u);
r0=LD(u32,4,(32u+r0),4483092u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483097u);r4=p;}
r2=(308u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483105u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4483108u,4483106u);r4=p;pc=t;goto out;}
L446824:steps+=3;
ST(u8,1,(448u+r4),5u,4483108u);
{u32 x=LD(u32,4,(324u+r4),4483116u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446845;
L446835:steps+=3;
r1=LD(u32,4,(304u+r4),4483125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4483132u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4483138u,4483133u);r4=p;pc=t;goto out;}
L446842:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446845:steps+=2;
{u32 x=LD(u8,1,(2328u+r3),4483141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44685d;
L44684e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4483151u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483152u);r4=p;}
{u32 x=666u,p=r4-4;ST(u32,4,p,x,4483154u);r4=p;}
{u32 t=LD(u32,4,(7962848u),4483159u),p=r4-4;ST(u32,4,p,4483165u,4483159u);r4=p;pc=t;goto out;}
L44685d:steps+=4;
r1=LD(u32,4,(2380u+r3),4483165u);
r1=LD(u32,4,(120u+r1),4483171u);
r0=1u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4483184u,4483179u);r4=p;pc=t;goto out;}
L446870:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4483189u,4483184u);r4=p;pc=t;goto out;}
L446875:steps+=5;
r1=LD(u32,4,(2380u+r3),4483189u);
r1=LD(u32,4,(120u+r1),4483195u);
ST(u32,4,(68u+r4),r0,4483198u);
r0=2u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4483212u,4483207u);r4=p;pc=t;goto out;}
L44688c:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4483217u,4483212u);r4=p;pc=t;goto out;}
L446891:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4483217u);r4=p;}
{u32 x=8051772u,p=r4-4;ST(u32,4,p,x,4483219u);r4=p;}
r1=(308u+r4);
ST(u32,4,(2296u+r3),r0,4483231u);
ST(u32,4,(332u+r4),15u,4483237u);
ST(u32,4,(328u+r4),r6,4483248u);
ST(u8,1,(312u+r4),0u,4483255u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4483268u,4483263u);r4=p;pc=t;goto out;}
L4468c4:steps+=7;
r7=(2300u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4483274u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483282u);r4=p;}
r2=r3;
ST(u8,1,(456u+r4),18u,4483285u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,4483298u,4483293u);r4=p;pc=t;goto out;}
L4468e2:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(63u+r4),zf,4483300u);
ST(u8,1,(448u+r4),5u,4483305u);
{u32 x=LD(u32,4,(324u+r4),4483313u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44690b;
L4468fb:steps+=3;
r0=LD(u32,4,(304u+r4),4483323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483330u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4483336u,4483331u);r4=p;pc=t;goto out;}
L446908:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44690b:steps+=2;
{u32 x=LD(u8,1,(63u+r4),4483339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44696a;
L446912:steps+=5;
r1=LD(u32,4,(2296u+r3),4483346u);
ST(u32,4,(0u+r7),r1,4483352u);
{u32 x=8051772u,p=r4-4;ST(u32,4,p,x,4483354u);r4=p;}
r1=(304u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4483371u,4483366u);r4=p;pc=t;goto out;}
L44692b:steps+=6;
r1=LD(u32,4,(64u+r4),4483371u);
ST(u8,1,(448u+r4),19u,4483375u);
r2=LD(u32,4,(2296u+r3),4483383u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483389u);r4=p;}
r3=(304u+r4);
{u32 t=5509600u,p=r4-4;ST(u32,4,p,4483402u,4483397u);r4=p;pc=t;goto out;}
L44694a:steps+=2;
{u32 x=LD(u32,4,(324u+r4),4483402u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446964;
L446954:steps+=3;
r0=LD(u32,4,(304u+r4),4483412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483419u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4483425u,4483420u);r4=p;pc=t;goto out;}
L446961:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446964:steps+=2;
r3=LD(u32,4,(64u+r4),4483428u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44696a:steps+=14;
r1=LD(u32,4,(68u+r4),4483434u);
{u32 x=LD(u32,4,(1288u+r3),4483438u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1288u+r3),z,4483438u);}
ST(u32,4,(352u+r4),15u,4483444u);
ST(u32,4,(348u+r4),r6,4483455u);
ST(u8,1,(332u+r4),0u,4483462u);
ST(u8,1,(448u+r4),20u,4483470u);
r2=LD(u32,4,(2380u+r3),4483478u);
r0=LD(u32,4,(120u+r2),4483484u);
r1=LD(u32,4,(8u+r0),4483487u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4483490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),3u,4483493u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L446b9c;
L4469b9:steps+=1;
r4=(0u+r4);
L4469c0:steps+=4;
r1=LD(u32,4,(2380u+r3),4483520u);
r0=LD(u32,4,(64u+r4),4483526u);
r1=LD(u32,4,(120u+r1),4483530u);
{u32 t=7272112u,p=r4-4;ST(u32,4,p,4483538u,4483533u);r4=p;pc=t;goto out;}
L4469d2:steps+=6;
r7=r0;
r1=r7;
ST(u32,4,(320u+r4),r6,4483542u);
ST(u32,4,(324u+r4),15u,4483549u);
ST(u8,1,(304u+r4),0u,4483560u);
r6=(1u+r1);
L4469f3:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4483571u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4483571u;goto out_flags;}goto L4469f3;}
L4469fc:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4483582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4483583u);r4=p;}
r1=(308u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4483596u,4483591u);r4=p;pc=t;goto out;}
L446a0c:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4483596u);r4=p;}
{u32 x=8051784u,p=r4-4;ST(u32,4,p,x,4483598u);r4=p;}
r2=(308u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483610u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(460u+r4),21u,4483613u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4483626u,4483621u);r4=p;pc=t;goto out;}
L446a2a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446af2;
L446a33:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4483635u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4483637u);r4=p;}
r0=(308u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483646u);r4=p;}
r1=(340u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4483659u,4483654u);r4=p;pc=t;goto out;}
L446a4b:steps+=4;
r1=LD(u32,4,(1588u+r3),4483659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4483665u);r4=p;}
r1=(304u+r4);
{u32 t=5734400u,p=r4-4;ST(u32,4,p,4483678u,4483673u);r4=p;pc=t;goto out;}
L446a5e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L446b53;
L446a66:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4483686u);r4=p;}
r1=r3;
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4483695u,4483690u);r4=p;pc=t;goto out;}
L446a6f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(324u+r4),4483700u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446a8d;
L446a7d:steps+=3;
r0=LD(u32,4,(304u+r4),4483709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483716u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4483722u,4483717u);r4=p;pc=t;goto out;}
L446a8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446a8d:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(352u+r4),4483727u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(324u+r4),r7,4483739u);
ST(u32,4,(320u+r4),r3,4483746u);
ST(u8,1,(304u+r4),((r3>>0)&255u),4483753u);
if(cf)goto L446ac2;
L446ab2:steps+=3;
r1=LD(u32,4,(332u+r4),4483762u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4483769u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4483775u,4483770u);r4=p;pc=t;goto out;}
L446abf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446ac2:steps+=5;
{u32 x=LD(u32,4,(380u+r4),4483778u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),r7,4483785u);
ST(u32,4,(348u+r4),r3,4483792u);
ST(u8,1,(332u+r4),0u,4483799u);
if(cf)goto L446c5a;
L446ae5:steps+=3;
r2=LD(u32,4,(360u+r4),4483813u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483820u);r4=p;}
goto L446c52;
L446af2:steps+=2;
{u32 x=LD(u32,4,(320u+r4),4483826u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L446b53;
L446afc:steps+=7;
r2=(300u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483843u);r4=p;}
r0=(332u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483851u);r4=p;}
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4483856u);r4=p;}
{u32 t=4533632u,p=r4-4;ST(u32,4,p,4483862u,4483857u);r4=p;pc=t;goto out;}
L446b16:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4483862u);r4=p;}
r6=(2336u+r3);
ST(u8,1,(452u+r4),22u,4483869u);
{u32 t=4532400u,p=r4-4;ST(u32,4,p,4483882u,4483877u);r4=p;pc=t;goto out;}
L446b2a:steps+=3;
r6=(108u+r4);
ST(u8,1,(448u+r4),21u,4483886u);
{u32 t=4484224u,p=r4-4;ST(u32,4,p,4483899u,4483894u);r4=p;pc=t;goto out;}
L446b3b:steps+=3;
r7=LD(u32,4,(1588u+r3),4483899u);
r6=(300u+r4);
{u32 t=5740768u,p=r4-4;ST(u32,4,p,4483917u,4483912u);r4=p;pc=t;goto out;}
L446b4d:steps+=1;
{u32 x=LD(u32,4,(1288u+r3),4483917u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1288u+r3),z,4483917u);}
L446b53:steps+=3;
ST(u8,1,(448u+r4),20u,4483923u);
{u32 x=LD(u32,4,(324u+r4),4483931u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446b75;
L446b65:steps+=3;
r2=LD(u32,4,(304u+r4),4483941u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4483948u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4483954u,4483949u);r4=p;pc=t;goto out;}
L446b72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446b75:steps+=11;
r0=LD(u32,4,(2380u+r3),4483957u);
r0=LD(u32,4,(120u+r0),4483963u);
r2=LD(u32,4,(8u+r0),4483966u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4483969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(64u+r4),4483972u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r1,4483986u);
if(((sf^of)|zf)){if(steps>=X->end){pc=4483520u;goto out_flags;}goto L4469c0;}
L446b9c:steps+=7;
r0=LD(u32,4,(1288u+r3),4483996u);
r7=LD(u32,4,(2380u+r3),4484002u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538836u),r0,4484011u);
r0=LD(u32,4,(332u+r7),4484016u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446bcd;
L446bba:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r7),4484031u);
{u32 t=7270768u,p=r4-4;ST(u32,4,p,4484039u,4484034u);r4=p;pc=t;goto out;}
L446bc7:steps+=1;
ST(u32,4,(332u+r7),r6,4484039u);
L446bcd:steps+=5;
r2=LD(u32,4,(1840u+r3),4484045u);
r0=LD(u32,4,(12u+r2),4484051u);
r1=(1840u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484060u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4484063u,4484061u);r4=p;pc=t;goto out;}
L446bdf:steps+=3;
r1=LD(u32,4,(8546924u),4484063u);
r2=LD(u32,4,(12u+r1),4484069u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4484074u,4484072u);r4=p;pc=t;goto out;}
L446bea:steps+=6;
r1=r0;
r2=((r0>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(2312u+r3),r1,4484082u);
ST(u32,4,(2316u+r3),r2,4484088u);
{u32 t=6986400u,p=r4-4;ST(u32,4,p,4484099u,4484094u);r4=p;pc=t;goto out;}
L446c03:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(352u+r4),4484104u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2308u+r3),r0,4484111u);
if(cf)goto L446c27;
L446c17:steps+=3;
r0=LD(u32,4,(332u+r4),4484119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484126u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484132u,4484127u);r4=p;pc=t;goto out;}
L446c24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446c27:steps+=5;
{u32 x=LD(u32,4,(380u+r4),4484135u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),15u,4484142u);
ST(u32,4,(348u+r4),r6,4484153u);
ST(u8,1,(332u+r4),0u,4484160u);
if(cf)goto L446c5a;
L446c4a:steps+=2;
r1=LD(u32,4,(360u+r4),4484170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484177u);r4=p;}
L446c52:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484183u,4484178u);r4=p;pc=t;goto out;}
L446c57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446c5a:steps+=9;
r1=LD(u32,4,(440u+r4),4484186u);
ST(u32,4,(0u+X->fs),r1,4484193u);
{u32 x=LD(u32,4,r4,4484200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4484201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4484202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4484203u);r4+=4;r3=x;}
r1=LD(u32,4,(368u+r4),4484204u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4484218u,4484213u);r4=p;pc=t;goto out;}
L446c7a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4484220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4484221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
