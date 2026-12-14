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
u32 a2_f637710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6518544u:goto L637710;
case 6518597u:goto L637745;
case 6518604u:goto L63774c;
case 6518621u:goto L63775d;
case 6518640u:goto L637770;
case 6518665u:goto L637789;
case 6518667u:goto L63778b;
case 6518704u:goto L6377b0;
case 6518713u:goto L6377b9;
case 6518730u:goto L6377ca;
case 6518768u:goto L6377f0;
case 6518777u:goto L6377f9;
case 6518790u:goto L637806;
case 6518823u:goto L637827;
case 6518834u:goto L637832;
case 6518844u:goto L63783c;
case 6518847u:goto L63783f;
case 6518869u:goto L637855;
case 6518879u:goto L63785f;
case 6518882u:goto L637862;
case 6518907u:goto L63787b;
default:goto out_flags;}
L637710:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6518544u);r4=p;}
{u32 x=7178923u,p=r4-4;ST(u32,4,p,x,6518546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6518551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518557u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6518561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6518563u);r4=p;}
r0=LD(u32,4,(7721152u),6518564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518571u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6518576u);
r7=LD(u32,4,(100u+r4),6518582u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6518588u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63787b;
L637745:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6518597u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6518604u,6518599u);r4=p;pc=t;goto out;}
L63774c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6518609u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6518615u);
if(zf)goto L637789;
L63775d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6518625u);
ST(u32,4,(20u+r4),r6,6518631u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6518640u,6518635u);r4=p;pc=t;goto out;}
L637770:steps+=7;
r0=LD(u32,4,(104u+r4),6518640u);
r1=LD(u32,4,(108u+r4),6518644u);
ST(u32,4,(0u+r6),7416244u,6518648u);
ST(u32,4,(8u+r6),r0,6518654u);
ST(u32,4,(12u+r6),r1,6518657u);
ST(u32,4,(16u+r6),r3,6518660u);
goto L63778b;
L637789:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63778b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6518667u);
r0=7303564u;
ST(u32,4,(80u+r4),15u,6518680u);
ST(u32,4,(76u+r4),r3,6518688u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6518692u);
r2=(1u+r0);
goto L6377b0;
L6377b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6518704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6518704u;goto out_flags;}goto L6377b0;}
L6377b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518715u);r4=p;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6518716u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6518730u,6518725u);r4=p;pc=t;goto out;}
L6377ca:steps+=8;
ST(u32,4,(92u+r4),1u,6518730u);
r1=LD(u32,4,(0u+r7),6518738u);
r0=r1;
ST(u32,4,(52u+r4),15u,6518742u);
ST(u32,4,(48u+r4),r3,6518750u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6518754u);
r7=(1u+r0);
r4=(0u+r4);
L6377f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6518768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6518768u;goto out_flags;}goto L6377f0;}
L6377f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6518780u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6518790u,6518785u);r4=p;pc=t;goto out;}
L637806:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518790u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6518791u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6518800u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6518805u);
r1=LD(u32,4,(7893980u),6518810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518816u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6518817u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6518823u,6518818u);r4=p;pc=t;goto out;}
L637827:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6518828u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63783f;
L637832:steps+=3;
r2=LD(u32,4,(32u+r4),6518834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6518838u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6518844u,6518839u);r4=p;pc=t;goto out;}
L63783c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63783f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6518847u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6518851u);
ST(u32,4,(48u+r4),r3,6518859u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6518863u);
if(cf)goto L637862;
L637855:steps+=3;
r0=LD(u32,4,(60u+r4),6518869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518873u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6518879u,6518874u);r4=p;pc=t;goto out;}
L63785f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637862:steps+=9;
r0=LD(u32,4,(100u+r4),6518882u);
r1=LD(u32,4,(84u+r4),6518886u);
ST(u32,4,(0u+X->fs),r1,6518890u);
{u32 x=LD(u32,4,r4,6518897u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6518898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6518899u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6518900u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6518904u);r4+=16;goto out;}
L63787b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6518909u);
ST(u32,4,(0u+X->fs),r1,6518913u);
{u32 x=LD(u32,4,r4,6518920u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6518921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6518922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6518923u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6518927u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6378a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6518944u:goto L6378a0;
case 6518997u:goto L6378d5;
case 6519004u:goto L6378dc;
case 6519021u:goto L6378ed;
case 6519040u:goto L637900;
case 6519065u:goto L637919;
case 6519067u:goto L63791b;
case 6519104u:goto L637940;
case 6519113u:goto L637949;
case 6519130u:goto L63795a;
case 6519168u:goto L637980;
case 6519177u:goto L637989;
case 6519190u:goto L637996;
case 6519223u:goto L6379b7;
case 6519234u:goto L6379c2;
case 6519244u:goto L6379cc;
case 6519247u:goto L6379cf;
case 6519269u:goto L6379e5;
case 6519279u:goto L6379ef;
case 6519282u:goto L6379f2;
case 6519307u:goto L637a0b;
default:goto out_flags;}
L6378a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6518944u);r4=p;}
{u32 x=7178859u,p=r4-4;ST(u32,4,p,x,6518946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6518951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518957u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6518961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6518963u);r4=p;}
r0=LD(u32,4,(7721152u),6518964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518971u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6518976u);
r7=LD(u32,4,(100u+r4),6518982u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6518988u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637a0b;
L6378d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6518997u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6519004u,6518999u);r4=p;pc=t;goto out;}
L6378dc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6519009u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6519015u);
if(zf)goto L637919;
L6378ed:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6519025u);
ST(u32,4,(20u+r4),r6,6519031u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6519040u,6519035u);r4=p;pc=t;goto out;}
L637900:steps+=7;
r0=LD(u32,4,(104u+r4),6519040u);
r1=LD(u32,4,(108u+r4),6519044u);
ST(u32,4,(0u+r6),7416256u,6519048u);
ST(u32,4,(8u+r6),r0,6519054u);
ST(u32,4,(12u+r6),r1,6519057u);
ST(u32,4,(16u+r6),r3,6519060u);
goto L63791b;
L637919:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63791b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6519067u);
r0=7303580u;
ST(u32,4,(80u+r4),15u,6519080u);
ST(u32,4,(76u+r4),r3,6519088u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6519092u);
r2=(1u+r0);
goto L637940;
L637940:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6519104u;goto out_flags;}goto L637940;}
L637949:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519115u);r4=p;}
{u32 x=7303580u,p=r4-4;ST(u32,4,p,x,6519116u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6519130u,6519125u);r4=p;pc=t;goto out;}
L63795a:steps+=8;
ST(u32,4,(92u+r4),1u,6519130u);
r1=LD(u32,4,(0u+r7),6519138u);
r0=r1;
ST(u32,4,(52u+r4),15u,6519142u);
ST(u32,4,(48u+r4),r3,6519150u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6519154u);
r7=(1u+r0);
r4=(0u+r4);
L637980:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6519168u;goto out_flags;}goto L637980;}
L637989:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6519180u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6519190u,6519185u);r4=p;pc=t;goto out;}
L637996:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6519190u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6519191u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6519200u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6519205u);
r1=LD(u32,4,(7893980u),6519210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6519217u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6519223u,6519218u);r4=p;pc=t;goto out;}
L6379b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6519228u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6379cf;
L6379c2:steps+=3;
r2=LD(u32,4,(32u+r4),6519234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6519238u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6519244u,6519239u);r4=p;pc=t;goto out;}
L6379cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6379cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6519247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6519251u);
ST(u32,4,(48u+r4),r3,6519259u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6519263u);
if(cf)goto L6379f2;
L6379e5:steps+=3;
r0=LD(u32,4,(60u+r4),6519269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6519279u,6519274u);r4=p;pc=t;goto out;}
L6379ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6379f2:steps+=9;
r0=LD(u32,4,(100u+r4),6519282u);
r1=LD(u32,4,(84u+r4),6519286u);
ST(u32,4,(0u+X->fs),r1,6519290u);
{u32 x=LD(u32,4,r4,6519297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6519298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6519300u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6519304u);r4+=16;goto out;}
L637a0b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6519309u);
ST(u32,4,(0u+X->fs),r1,6519313u);
{u32 x=LD(u32,4,r4,6519320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6519321u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519322u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6519323u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6519327u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f637a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519344u:goto L637a30;
case 6519397u:goto L637a65;
case 6519404u:goto L637a6c;
case 6519421u:goto L637a7d;
case 6519440u:goto L637a90;
case 6519465u:goto L637aa9;
case 6519467u:goto L637aab;
case 6519504u:goto L637ad0;
case 6519513u:goto L637ad9;
case 6519530u:goto L637aea;
case 6519568u:goto L637b10;
case 6519577u:goto L637b19;
case 6519590u:goto L637b26;
case 6519623u:goto L637b47;
case 6519634u:goto L637b52;
case 6519644u:goto L637b5c;
case 6519647u:goto L637b5f;
case 6519669u:goto L637b75;
case 6519679u:goto L637b7f;
case 6519682u:goto L637b82;
case 6519707u:goto L637b9b;
default:goto out_flags;}
L637a30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6519344u);r4=p;}
{u32 x=7178795u,p=r4-4;ST(u32,4,p,x,6519346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6519351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519357u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6519361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6519362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6519363u);r4=p;}
r0=LD(u32,4,(7721152u),6519364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519371u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6519376u);
r7=LD(u32,4,(100u+r4),6519382u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6519388u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637b9b;
L637a65:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6519397u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6519404u,6519399u);r4=p;pc=t;goto out;}
L637a6c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6519409u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6519415u);
if(zf)goto L637aa9;
L637a7d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6519425u);
ST(u32,4,(20u+r4),r6,6519431u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6519440u,6519435u);r4=p;pc=t;goto out;}
L637a90:steps+=7;
r0=LD(u32,4,(104u+r4),6519440u);
r1=LD(u32,4,(108u+r4),6519444u);
ST(u32,4,(0u+r6),7416268u,6519448u);
ST(u32,4,(8u+r6),r0,6519454u);
ST(u32,4,(12u+r6),r1,6519457u);
ST(u32,4,(16u+r6),r3,6519460u);
goto L637aab;
L637aa9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L637aab:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6519467u);
r0=7303608u;
ST(u32,4,(80u+r4),15u,6519480u);
ST(u32,4,(76u+r4),r3,6519488u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6519492u);
r2=(1u+r0);
goto L637ad0;
L637ad0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6519504u;goto out_flags;}goto L637ad0;}
L637ad9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519515u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,6519516u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6519530u,6519525u);r4=p;pc=t;goto out;}
L637aea:steps+=8;
ST(u32,4,(92u+r4),1u,6519530u);
r1=LD(u32,4,(0u+r7),6519538u);
r0=r1;
ST(u32,4,(52u+r4),15u,6519542u);
ST(u32,4,(48u+r4),r3,6519550u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6519554u);
r7=(1u+r0);
r4=(0u+r4);
L637b10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6519568u;goto out_flags;}goto L637b10;}
L637b19:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6519580u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6519590u,6519585u);r4=p;pc=t;goto out;}
L637b26:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6519590u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6519591u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6519600u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6519605u);
r1=LD(u32,4,(7893980u),6519610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6519617u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6519623u,6519618u);r4=p;pc=t;goto out;}
L637b47:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6519628u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L637b5f;
L637b52:steps+=3;
r2=LD(u32,4,(32u+r4),6519634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6519638u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6519644u,6519639u);r4=p;pc=t;goto out;}
L637b5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637b5f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6519647u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6519651u);
ST(u32,4,(48u+r4),r3,6519659u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6519663u);
if(cf)goto L637b82;
L637b75:steps+=3;
r0=LD(u32,4,(60u+r4),6519669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519673u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6519679u,6519674u);r4=p;pc=t;goto out;}
L637b7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637b82:steps+=9;
r0=LD(u32,4,(100u+r4),6519682u);
r1=LD(u32,4,(84u+r4),6519686u);
ST(u32,4,(0u+X->fs),r1,6519690u);
{u32 x=LD(u32,4,r4,6519697u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6519698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6519700u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6519704u);r4+=16;goto out;}
L637b9b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6519709u);
ST(u32,4,(0u+X->fs),r1,6519713u);
{u32 x=LD(u32,4,r4,6519720u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6519721u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6519723u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6519727u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f637bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519744u:goto L637bc0;
case 6519797u:goto L637bf5;
case 6519804u:goto L637bfc;
case 6519821u:goto L637c0d;
case 6519840u:goto L637c20;
case 6519865u:goto L637c39;
case 6519867u:goto L637c3b;
case 6519904u:goto L637c60;
case 6519913u:goto L637c69;
case 6519930u:goto L637c7a;
case 6519968u:goto L637ca0;
case 6519977u:goto L637ca9;
case 6519990u:goto L637cb6;
case 6520023u:goto L637cd7;
case 6520034u:goto L637ce2;
case 6520044u:goto L637cec;
case 6520047u:goto L637cef;
case 6520069u:goto L637d05;
case 6520079u:goto L637d0f;
case 6520082u:goto L637d12;
case 6520107u:goto L637d2b;
default:goto out_flags;}
L637bc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6519744u);r4=p;}
{u32 x=7178731u,p=r4-4;ST(u32,4,p,x,6519746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6519751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519757u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6519761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6519762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6519763u);r4=p;}
r0=LD(u32,4,(7721152u),6519764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519771u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6519776u);
r7=LD(u32,4,(100u+r4),6519782u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6519788u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637d2b;
L637bf5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6519797u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6519804u,6519799u);r4=p;pc=t;goto out;}
L637bfc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6519809u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6519815u);
if(zf)goto L637c39;
L637c0d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6519825u);
ST(u32,4,(20u+r4),r6,6519831u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6519840u,6519835u);r4=p;pc=t;goto out;}
L637c20:steps+=7;
r0=LD(u32,4,(104u+r4),6519840u);
r1=LD(u32,4,(108u+r4),6519844u);
ST(u32,4,(0u+r6),7416280u,6519848u);
ST(u32,4,(8u+r6),r0,6519854u);
ST(u32,4,(12u+r6),r1,6519857u);
ST(u32,4,(16u+r6),r3,6519860u);
goto L637c3b;
L637c39:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L637c3b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6519867u);
r0=7303620u;
ST(u32,4,(80u+r4),15u,6519880u);
ST(u32,4,(76u+r4),r3,6519888u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6519892u);
r2=(1u+r0);
goto L637c60;
L637c60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6519904u;goto out_flags;}goto L637c60;}
L637c69:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519915u);r4=p;}
{u32 x=7303620u,p=r4-4;ST(u32,4,p,x,6519916u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6519930u,6519925u);r4=p;pc=t;goto out;}
L637c7a:steps+=8;
ST(u32,4,(92u+r4),1u,6519930u);
r1=LD(u32,4,(0u+r7),6519938u);
r0=r1;
ST(u32,4,(52u+r4),15u,6519942u);
ST(u32,4,(48u+r4),r3,6519950u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6519954u);
r7=(1u+r0);
r4=(0u+r4);
L637ca0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6519968u;goto out_flags;}goto L637ca0;}
L637ca9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6519979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6519980u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6519990u,6519985u);r4=p;pc=t;goto out;}
L637cb6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6519990u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6519991u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6520000u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6520005u);
r1=LD(u32,4,(7893980u),6520010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520017u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6520023u,6520018u);r4=p;pc=t;goto out;}
L637cd7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6520028u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L637cef;
L637ce2:steps+=3;
r2=LD(u32,4,(32u+r4),6520034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6520038u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6520044u,6520039u);r4=p;pc=t;goto out;}
L637cec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637cef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6520047u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6520051u);
ST(u32,4,(48u+r4),r3,6520059u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6520063u);
if(cf)goto L637d12;
L637d05:steps+=3;
r0=LD(u32,4,(60u+r4),6520069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520073u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6520079u,6520074u);r4=p;pc=t;goto out;}
L637d0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637d12:steps+=9;
r0=LD(u32,4,(100u+r4),6520082u);
r1=LD(u32,4,(84u+r4),6520086u);
ST(u32,4,(0u+X->fs),r1,6520090u);
{u32 x=LD(u32,4,r4,6520097u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6520098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6520099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6520100u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6520104u);r4+=16;goto out;}
L637d2b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6520109u);
ST(u32,4,(0u+X->fs),r1,6520113u);
{u32 x=LD(u32,4,r4,6520120u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6520121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6520122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6520123u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6520127u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f637d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520144u:goto L637d50;
case 6520199u:goto L637d87;
case 6520206u:goto L637d8e;
case 6520223u:goto L637d9f;
case 6520242u:goto L637db2;
case 6520267u:goto L637dcb;
case 6520269u:goto L637dcd;
case 6520304u:goto L637df0;
case 6520313u:goto L637df9;
case 6520326u:goto L637e06;
case 6520368u:goto L637e30;
case 6520377u:goto L637e39;
case 6520390u:goto L637e46;
case 6520423u:goto L637e67;
case 6520434u:goto L637e72;
case 6520444u:goto L637e7c;
case 6520447u:goto L637e7f;
case 6520469u:goto L637e95;
case 6520479u:goto L637e9f;
case 6520482u:goto L637ea2;
case 6520486u:goto L637ea6;
default:goto out_flags;}
L637d50:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6520144u);r4=p;}
{u32 x=7178667u,p=r4-4;ST(u32,4,p,x,6520146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6520151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520157u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6520161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6520163u);r4=p;}
r0=LD(u32,4,(7721152u),6520164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520171u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6520176u);
r7=r1;
r0=LD(u32,4,(100u+r4),6520184u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6520190u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637ea6;
L637d87:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6520199u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6520206u,6520201u);r4=p;pc=t;goto out;}
L637d8e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6520211u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6520217u);
if(zf)goto L637dcb;
L637d9f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6520227u);
ST(u32,4,(20u+r4),r6,6520233u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6520242u,6520237u);r4=p;pc=t;goto out;}
L637db2:steps+=7;
r0=LD(u32,4,(104u+r4),6520242u);
r1=LD(u32,4,(108u+r4),6520246u);
ST(u32,4,(0u+r6),7416292u,6520250u);
ST(u32,4,(8u+r6),r0,6520256u);
ST(u32,4,(12u+r6),r1,6520259u);
ST(u32,4,(16u+r6),r3,6520262u);
goto L637dcd;
L637dcb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L637dcd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6520269u);
r0=r7;
ST(u32,4,(80u+r4),15u,6520279u);
ST(u32,4,(76u+r4),r3,6520287u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6520291u);
r2=(1u+r0);
r3=(0u+r3);
L637df0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6520304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6520304u;goto out_flags;}goto L637df0;}
L637df9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6520316u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6520326u,6520321u);r4=p;pc=t;goto out;}
L637e06:steps+=9;
r2=LD(u32,4,(100u+r4),6520326u);
ST(u32,4,(92u+r4),1u,6520330u);
r1=LD(u32,4,(0u+r2),6520338u);
r0=r1;
ST(u32,4,(52u+r4),15u,6520342u);
ST(u32,4,(48u+r4),r3,6520350u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6520354u);
r7=(1u+r0);
r4=(0u+r4);
L637e30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6520368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6520368u;goto out_flags;}goto L637e30;}
L637e39:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520380u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6520390u,6520385u);r4=p;pc=t;goto out;}
L637e46:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520390u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6520391u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520400u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6520405u);
r2=LD(u32,4,(7893980u),6520410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6520417u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6520423u,6520418u);r4=p;pc=t;goto out;}
L637e67:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6520428u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L637e7f;
L637e72:steps+=3;
r0=LD(u32,4,(32u+r4),6520434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520438u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6520444u,6520439u);r4=p;pc=t;goto out;}
L637e7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637e7f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6520447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6520451u);
ST(u32,4,(48u+r4),r3,6520459u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6520463u);
if(cf)goto L637ea2;
L637e95:steps+=3;
r1=LD(u32,4,(60u+r4),6520469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520473u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6520479u,6520474u);r4=p;pc=t;goto out;}
L637e9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637ea2:steps+=1;
r0=LD(u32,4,(100u+r4),6520482u);
L637ea6:steps+=8;
r1=LD(u32,4,(84u+r4),6520486u);
ST(u32,4,(0u+X->fs),r1,6520490u);
{u32 x=LD(u32,4,r4,6520497u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6520498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6520499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6520500u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6520504u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f637ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520512u:goto L637ec0;
case 6520565u:goto L637ef5;
case 6520572u:goto L637efc;
case 6520589u:goto L637f0d;
case 6520608u:goto L637f20;
case 6520633u:goto L637f39;
case 6520635u:goto L637f3b;
case 6520672u:goto L637f60;
case 6520681u:goto L637f69;
case 6520698u:goto L637f7a;
case 6520736u:goto L637fa0;
case 6520745u:goto L637fa9;
case 6520758u:goto L637fb6;
case 6520791u:goto L637fd7;
case 6520802u:goto L637fe2;
case 6520812u:goto L637fec;
case 6520815u:goto L637fef;
case 6520837u:goto L638005;
case 6520847u:goto L63800f;
case 6520850u:goto L638012;
case 6520875u:goto L63802b;
default:goto out_flags;}
L637ec0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6520512u);r4=p;}
{u32 x=7178603u,p=r4-4;ST(u32,4,p,x,6520514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6520519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520525u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6520529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520530u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6520531u);r4=p;}
r0=LD(u32,4,(7721152u),6520532u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520539u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6520544u);
r7=LD(u32,4,(100u+r4),6520550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6520556u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63802b;
L637ef5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6520565u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6520572u,6520567u);r4=p;pc=t;goto out;}
L637efc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6520577u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6520583u);
if(zf)goto L637f39;
L637f0d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6520593u);
ST(u32,4,(20u+r4),r6,6520599u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6520608u,6520603u);r4=p;pc=t;goto out;}
L637f20:steps+=7;
r0=LD(u32,4,(104u+r4),6520608u);
r1=LD(u32,4,(108u+r4),6520612u);
ST(u32,4,(0u+r6),7416304u,6520616u);
ST(u32,4,(8u+r6),r0,6520622u);
ST(u32,4,(12u+r6),r1,6520625u);
ST(u32,4,(16u+r6),r3,6520628u);
goto L637f3b;
L637f39:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L637f3b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6520635u);
r0=7303748u;
ST(u32,4,(80u+r4),15u,6520648u);
ST(u32,4,(76u+r4),r3,6520656u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6520660u);
r2=(1u+r0);
goto L637f60;
L637f60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6520672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6520672u;goto out_flags;}goto L637f60;}
L637f69:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520683u);r4=p;}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,6520684u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6520698u,6520693u);r4=p;pc=t;goto out;}
L637f7a:steps+=8;
ST(u32,4,(92u+r4),1u,6520698u);
r1=LD(u32,4,(0u+r7),6520706u);
r0=r1;
ST(u32,4,(52u+r4),15u,6520710u);
ST(u32,4,(48u+r4),r3,6520718u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6520722u);
r7=(1u+r0);
r4=(0u+r4);
L637fa0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6520736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6520736u;goto out_flags;}goto L637fa0;}
L637fa9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520748u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6520758u,6520753u);r4=p;pc=t;goto out;}
L637fb6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520758u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6520759u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6520768u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6520773u);
r1=LD(u32,4,(7893980u),6520778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520785u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6520791u,6520786u);r4=p;pc=t;goto out;}
L637fd7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6520796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L637fef;
L637fe2:steps+=3;
r2=LD(u32,4,(32u+r4),6520802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6520806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6520812u,6520807u);r4=p;pc=t;goto out;}
L637fec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637fef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6520815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6520819u);
ST(u32,4,(48u+r4),r3,6520827u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6520831u);
if(cf)goto L638012;
L638005:steps+=3;
r0=LD(u32,4,(60u+r4),6520837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520841u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6520847u,6520842u);r4=p;pc=t;goto out;}
L63800f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638012:steps+=9;
r0=LD(u32,4,(100u+r4),6520850u);
r1=LD(u32,4,(84u+r4),6520854u);
ST(u32,4,(0u+X->fs),r1,6520858u);
{u32 x=LD(u32,4,r4,6520865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6520866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6520867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6520868u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6520872u);r4+=16;goto out;}
L63802b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6520877u);
ST(u32,4,(0u+X->fs),r1,6520881u);
{u32 x=LD(u32,4,r4,6520888u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6520889u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6520890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6520891u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6520895u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520912u:goto L638050;
case 6520935u:goto L638067;
default:goto out_flags;}
L638050:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6520912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6520918u);
r1=LD(u32,4,(8u+r1),6520921u);
r2=LD(u32,4,(8u+r5),6520924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520927u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520928u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6520929u);r4=p;}
{u32 t=6523792u,p=r4-4;ST(u32,4,p,6520935u,6520930u);r4=p;pc=t;goto out;}
L638067:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6520940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6520941u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520944u:goto L638070;
case 6520967u:goto L638087;
default:goto out_flags;}
L638070:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6520944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6520950u);
r1=LD(u32,4,(8u+r1),6520953u);
r2=LD(u32,4,(8u+r5),6520956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520959u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6520961u);r4=p;}
{u32 t=6524080u,p=r4-4;ST(u32,4,p,6520967u,6520962u);r4=p;pc=t;goto out;}
L638087:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6520972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6520973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520976u:goto L638090;
case 6520999u:goto L6380a7;
default:goto out_flags;}
L638090:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6520976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6520982u);
r1=LD(u32,4,(8u+r1),6520985u);
r2=LD(u32,4,(8u+r5),6520988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520992u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6520993u);r4=p;}
{u32 t=6524480u,p=r4-4;ST(u32,4,p,6520999u,6520994u);r4=p;pc=t;goto out;}
L6380a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521004u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521005u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6380b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521008u:goto L6380b0;
case 6521027u:goto L6380c3;
default:goto out_flags;}
L6380b0:steps+=7;
r0=LD(u32,4,(8u+r1),6521008u);
r1=LD(u32,4,(12u+r1),6521011u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521018u);r4=p;}
r2=LD(u32,4,(8u+r4),6521019u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6521027u,6521025u);r4=p;pc=t;goto out;}
L6380c3:steps+=2;
r0=LD(u32,4,(0u+r0),6521027u);
{pc=LD(u32,4,r4,6521029u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6380d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521040u:goto L6380d0;
case 6521063u:goto L6380e7;
default:goto out_flags;}
L6380d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521046u);
r1=LD(u32,4,(8u+r1),6521049u);
r2=LD(u32,4,(8u+r5),6521052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521057u);r4=p;}
{u32 t=6524912u,p=r4-4;ST(u32,4,p,6521063u,6521058u);r4=p;pc=t;goto out;}
L6380e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6380f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521072u:goto L6380f0;
case 6521095u:goto L638107;
default:goto out_flags;}
L6380f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521078u);
r1=LD(u32,4,(8u+r1),6521081u);
r2=LD(u32,4,(8u+r5),6521084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521089u);r4=p;}
{u32 t=6525136u,p=r4-4;ST(u32,4,p,6521095u,6521090u);r4=p;pc=t;goto out;}
L638107:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521104u:goto L638110;
case 6521127u:goto L638127;
default:goto out_flags;}
L638110:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521110u);
r1=LD(u32,4,(8u+r1),6521113u);
r2=LD(u32,4,(8u+r5),6521116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521120u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521121u);r4=p;}
{u32 t=6525536u,p=r4-4;ST(u32,4,p,6521127u,6521122u);r4=p;pc=t;goto out;}
L638127:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521132u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521133u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521136u:goto L638130;
case 6521159u:goto L638147;
default:goto out_flags;}
L638130:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521142u);
r1=LD(u32,4,(8u+r1),6521145u);
r2=LD(u32,4,(8u+r5),6521148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521151u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521152u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521153u);r4=p;}
{u32 t=6525968u,p=r4-4;ST(u32,4,p,6521159u,6521154u);r4=p;pc=t;goto out;}
L638147:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521164u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521165u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521168u:goto L638150;
case 6521191u:goto L638167;
default:goto out_flags;}
L638150:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521174u);
r1=LD(u32,4,(8u+r1),6521177u);
r2=LD(u32,4,(8u+r5),6521180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521185u);r4=p;}
{u32 t=6526368u,p=r4-4;ST(u32,4,p,6521191u,6521186u);r4=p;pc=t;goto out;}
L638167:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521197u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521200u:goto L638170;
case 6521223u:goto L638187;
default:goto out_flags;}
L638170:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521206u);
r1=LD(u32,4,(8u+r1),6521209u);
r2=LD(u32,4,(8u+r5),6521212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521215u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521216u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521217u);r4=p;}
{u32 t=6526800u,p=r4-4;ST(u32,4,p,6521223u,6521218u);r4=p;pc=t;goto out;}
L638187:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521229u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521232u:goto L638190;
case 6521255u:goto L6381a7;
default:goto out_flags;}
L638190:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521238u);
r1=LD(u32,4,(8u+r1),6521241u);
r2=LD(u32,4,(8u+r5),6521244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521248u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521249u);r4=p;}
{u32 t=6527152u,p=r4-4;ST(u32,4,p,6521255u,6521250u);r4=p;pc=t;goto out;}
L6381a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6381b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521264u:goto L6381b0;
case 6521287u:goto L6381c7;
default:goto out_flags;}
L6381b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521270u);
r1=LD(u32,4,(8u+r1),6521273u);
r2=LD(u32,4,(8u+r5),6521276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521281u);r4=p;}
{u32 t=6527552u,p=r4-4;ST(u32,4,p,6521287u,6521282u);r4=p;pc=t;goto out;}
L6381c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521293u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6381d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521296u:goto L6381d0;
case 6521319u:goto L6381e7;
default:goto out_flags;}
L6381d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521302u);
r1=LD(u32,4,(8u+r1),6521305u);
r2=LD(u32,4,(8u+r5),6521308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521311u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521313u);r4=p;}
{u32 t=6527984u,p=r4-4;ST(u32,4,p,6521319u,6521314u);r4=p;pc=t;goto out;}
L6381e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521325u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6381f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521328u:goto L6381f0;
case 6521351u:goto L638207;
default:goto out_flags;}
L6381f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521334u);
r1=LD(u32,4,(8u+r1),6521337u);
r2=LD(u32,4,(8u+r5),6521340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521344u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521345u);r4=p;}
{u32 t=6528384u,p=r4-4;ST(u32,4,p,6521351u,6521346u);r4=p;pc=t;goto out;}
L638207:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521357u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521360u:goto L638210;
case 6521383u:goto L638227;
default:goto out_flags;}
L638210:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521366u);
r1=LD(u32,4,(8u+r1),6521369u);
r2=LD(u32,4,(8u+r5),6521372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521377u);r4=p;}
{u32 t=6528656u,p=r4-4;ST(u32,4,p,6521383u,6521378u);r4=p;pc=t;goto out;}
L638227:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521388u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521392u:goto L638230;
case 6521415u:goto L638247;
default:goto out_flags;}
L638230:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521398u);
r1=LD(u32,4,(8u+r1),6521401u);
r2=LD(u32,4,(8u+r5),6521404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521407u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521409u);r4=p;}
{u32 t=6529088u,p=r4-4;ST(u32,4,p,6521415u,6521410u);r4=p;pc=t;goto out;}
L638247:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521420u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521421u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521424u:goto L638250;
case 6521447u:goto L638267;
default:goto out_flags;}
L638250:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521430u);
r1=LD(u32,4,(8u+r1),6521433u);
r2=LD(u32,4,(8u+r5),6521436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521441u);r4=p;}
{u32 t=6529488u,p=r4-4;ST(u32,4,p,6521447u,6521442u);r4=p;pc=t;goto out;}
L638267:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521452u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521453u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521456u:goto L638270;
case 6521479u:goto L638287;
default:goto out_flags;}
L638270:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521462u);
r1=LD(u32,4,(8u+r1),6521465u);
r2=LD(u32,4,(8u+r5),6521468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521473u);r4=p;}
{u32 t=6529920u,p=r4-4;ST(u32,4,p,6521479u,6521474u);r4=p;pc=t;goto out;}
L638287:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521485u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521488u:goto L638290;
case 6521511u:goto L6382a7;
default:goto out_flags;}
L638290:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6521494u);
r1=LD(u32,4,(8u+r1),6521497u);
r2=LD(u32,4,(8u+r5),6521500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521505u);r4=p;}
{u32 t=6530320u,p=r4-4;ST(u32,4,p,6521511u,6521506u);r4=p;pc=t;goto out;}
L6382a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6521516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6521517u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6382b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521520u:goto L6382b0;
case 6521612u:goto L63830c;
case 6521616u:goto L638310;
case 6521621u:goto L638315;
case 6521629u:goto L63831d;
case 6521634u:goto L638322;
case 6521638u:goto L638326;
case 6521646u:goto L63832e;
case 6521648u:goto L638330;
case 6521659u:goto L63833b;
case 6521666u:goto L638342;
case 6521668u:goto L638344;
case 6521672u:goto L638348;
case 6521687u:goto L638357;
case 6521696u:goto L638360;
case 6521705u:goto L638369;
case 6521718u:goto L638376;
case 6521733u:goto L638385;
case 6521740u:goto L63838c;
case 6521750u:goto L638396;
case 6521753u:goto L638399;
case 6521782u:goto L6383b6;
default:goto out_flags;}
L6382b0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6521520u);r4=p;}
{u32 x=7209832u,p=r4-4;ST(u32,4,p,x,6521522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6521527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521533u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6521537u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6521544u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6521548u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6521551u);r4=p;}
r0=LD(u32,4,(7721152u),6521552u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521559u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6521564u);
r5=LD(u32,4,(68u+r4),6521570u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6521576u);
ST(u32,4,(40u+r4),r3,6521584u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6521588u);
ST(u32,4,(60u+r4),r3,6521592u);
r0=LD(u32,4,(7893980u),6521596u);
r7=LD(u32,4,(120u+r0),6521601u);
r6=LD(u32,4,(12u+r7),6521604u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6521607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638348;
L63830c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638348;
L638310:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6521616u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63831d;
L638315:steps+=3;
r6=LD(u32,4,(8u+r6),6521621u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L638344;
L63831d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6521634u,6521629u);r4=p;pc=t;goto out;}
L638322:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63832e;
L638326:steps+=3;
r6=LD(u32,4,(8u+r6),6521638u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L638330;
L63832e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L638330:steps+=4;
r0=LD(u32,4,(16u+r7),6521648u);
r1=LD(u32,4,(60u+r0),6521651u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6521654u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638344;
L63833b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6521666u,6521661u);r4=p;pc=t;goto out;}
L638342:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L638344:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638357;
L638348:steps+=5;
r2=LD(u32,4,(7244580u),6521672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521678u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6521679u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6521681u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6521687u,6521682u);r4=p;pc=t;goto out;}
L638357:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L638360:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6521696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6521696u;goto out_flags;}goto L638360;}
L638369:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521708u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6521718u,6521713u);r4=p;pc=t;goto out;}
L638376:steps+=5;
r1=LD(u32,4,(76u+r4),6521718u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521726u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6521729u),p=r4-4;ST(u32,4,p,6521733u,6521729u);r4=p;pc=t;goto out;}
L638385:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6521733u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638399;
L63838c:steps+=3;
r2=LD(u32,4,(24u+r4),6521740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6521750u,6521745u);r4=p;pc=t;goto out;}
L638396:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638399:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6521755u);
ST(u32,4,(0u+X->fs),r1,6521759u);
{u32 x=LD(u32,4,r4,6521766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6521767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6521768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6521769u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6521770u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6521771u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6521782u,6521777u);r4=p;pc=t;goto out;}
L6383b6:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6521785u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6383c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521792u:goto L6383c0;
case 6521812u:goto L6383d4;
case 6521816u:goto L6383d8;
case 6521821u:goto L6383dd;
case 6521829u:goto L6383e5;
case 6521834u:goto L6383ea;
case 6521838u:goto L6383ee;
case 6521846u:goto L6383f6;
case 6521848u:goto L6383f8;
case 6521859u:goto L638403;
case 6521866u:goto L63840a;
case 6521870u:goto L63840e;
case 6521885u:goto L63841d;
case 6521900u:goto L63842c;
default:goto out_flags;}
L6383c0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521792u);r4=p;}
r0=LD(u32,4,(7893980u),6521793u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6521798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6521800u);r4=p;}
r7=LD(u32,4,(120u+r0),6521801u);
r6=LD(u32,4,(12u+r7),6521804u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6521807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63840e;
L6383d4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63840e;
L6383d8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6521816u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6383e5;
L6383dd:steps+=3;
r6=LD(u32,4,(8u+r6),6521821u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63840a;
L6383e5:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6521834u,6521829u);r4=p;pc=t;goto out;}
L6383ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6383f6;
L6383ee:steps+=3;
r6=LD(u32,4,(8u+r6),6521838u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6383f8;
L6383f6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6383f8:steps+=4;
r0=LD(u32,4,(16u+r7),6521848u);
r1=LD(u32,4,(60u+r0),6521851u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6521854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63840a;
L638403:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6521866u,6521861u);r4=p;pc=t;goto out;}
L63840a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63841d;
L63840e:steps+=5;
r2=LD(u32,4,(7244580u),6521870u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6521876u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6521877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6521879u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6521885u,6521880u);r4=p;pc=t;goto out;}
L63841d:steps+=5;
r0=LD(u32,4,(28u+r4),6521885u);
r1=LD(u32,4,(20u+r4),6521889u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521893u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6521896u),p=r4-4;ST(u32,4,p,6521900u,6521896u);r4=p;pc=t;goto out;}
L63842c:steps+=6;
{u32 x=LD(u32,4,r4,6521900u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6521901u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6521904u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6521905u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6521906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521920u:goto L638440;
case 6521980u:goto L63847c;
case 6521984u:goto L638480;
case 6521989u:goto L638485;
case 6521998u:goto L63848e;
case 6522002u:goto L638492;
case 6522009u:goto L638499;
case 6522017u:goto L6384a1;
case 6522021u:goto L6384a5;
case 6522026u:goto L6384aa;
case 6522035u:goto L6384b3;
case 6522039u:goto L6384b7;
case 6522054u:goto L6384c6;
case 6522058u:goto L6384ca;
case 6522075u:goto L6384db;
case 6522093u:goto L6384ed;
case 6522098u:goto L6384f2;
case 6522101u:goto L6384f5;
case 6522116u:goto L638504;
case 6522125u:goto L63850d;
case 6522135u:goto L638517;
case 6522138u:goto L63851a;
default:goto out_flags;}
L638440:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6521920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6521926u);r4=p;}
{u32 x=7209784u,p=r4-4;ST(u32,4,p,x,6521928u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6521933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521939u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6521943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6521945u);r4=p;}
r0=LD(u32,4,(7721152u),6521946u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6521953u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6521958u);
r0=LD(u32,4,(7893980u),6521964u);
r6=LD(u32,4,(120u+r0),6521969u);
r0=LD(u32,4,(12u+r6),6521972u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6521975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6384c6;
L63847c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6384c6;
L638480:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6521984u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638492;
L638485:steps+=2;
r7=(20u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6521998u,6521993u);r4=p;pc=t;goto out;}
L63848e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6384c6;
L638492:steps+=3;
r3=LD(u32,4,(8u+r0),6522002u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6384ca;
L638499:steps+=3;
r0=LD(u32,4,(12u+r6),6522009u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6522012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6384b7;
L6384a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6384b7;
L6384a5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6522021u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6384ca;
L6384aa:steps+=2;
r7=(36u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6522035u,6522030u);r4=p;pc=t;goto out;}
L6384b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6384ca;
L6384b7:steps+=5;
r1=LD(u32,4,(7244576u),6522039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6522045u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522048u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6522054u,6522049u);r4=p;pc=t;goto out;}
L6384c6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6522009u;goto out_flags;}goto L638499;}
L6384ca:steps+=7;
r0=LD(u32,4,(8u+r5),6522058u);
r1=LD(u32,4,(16u+r5),6522061u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6522064u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6522069u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6522072u),p=r4-4;ST(u32,4,p,6522075u,6522072u);r4=p;pc=t;goto out;}
L6384db:steps+=4;
r6=16u;
ST(u32,4,(96u+r4),0u,6522080u);
{u32 x=LD(u32,4,(24u+r0),6522088u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6384f2;
L6384ed:steps+=2;
r0=LD(u32,4,(4u+r0),6522093u);
goto L6384f5;
L6384f2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6384f5:steps+=4;
r2=LD(u32,4,(7893980u),6522101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522107u);r4=p;}
r0=LD(u32,4,(120u+r2),6522108u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6522116u,6522111u);r4=p;pc=t;goto out;}
L638504:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),6522119u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63851a;
L63850d:steps+=3;
r0=LD(u32,4,(60u+r4),6522125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522129u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6522135u,6522130u);r4=p;pc=t;goto out;}
L638517:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63851a:steps+=10;
r0=1u;
r1=LD(u32,4,(88u+r4),6522143u);
ST(u32,4,(0u+X->fs),r1,6522147u);
{u32 x=LD(u32,4,r4,6522154u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6522155u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6522156u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6522157u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6522160u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6522161u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522176u:goto L638540;
case 6522268u:goto L63859c;
case 6522272u:goto L6385a0;
case 6522277u:goto L6385a5;
case 6522285u:goto L6385ad;
case 6522290u:goto L6385b2;
case 6522294u:goto L6385b6;
case 6522302u:goto L6385be;
case 6522304u:goto L6385c0;
case 6522315u:goto L6385cb;
case 6522322u:goto L6385d2;
case 6522324u:goto L6385d4;
case 6522328u:goto L6385d8;
case 6522343u:goto L6385e7;
case 6522352u:goto L6385f0;
case 6522361u:goto L6385f9;
case 6522374u:goto L638606;
case 6522397u:goto L63861d;
case 6522401u:goto L638621;
case 6522408u:goto L638628;
case 6522423u:goto L638637;
case 6522433u:goto L638641;
case 6522437u:goto L638645;
case 6522443u:goto L63864b;
case 6522448u:goto L638650;
case 6522453u:goto L638655;
case 6522460u:goto L63865c;
case 6522462u:goto L63865e;
case 6522484u:goto L638674;
case 6522514u:goto L638692;
case 6522524u:goto L63869c;
case 6522527u:goto L63869f;
case 6522559u:goto L6386bf;
default:goto out_flags;}
L638540:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6522176u);r4=p;}
{u32 x=7209736u,p=r4-4;ST(u32,4,p,x,6522178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6522183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522189u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6522193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6522200u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6522204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6522205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6522207u);r4=p;}
r0=LD(u32,4,(7721152u),6522208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522215u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6522220u);
r5=LD(u32,4,(68u+r4),6522226u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6522232u);
ST(u32,4,(40u+r4),r3,6522240u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6522244u);
ST(u32,4,(60u+r4),r3,6522248u);
r0=LD(u32,4,(7893980u),6522252u);
r7=LD(u32,4,(120u+r0),6522257u);
r6=LD(u32,4,(12u+r7),6522260u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6522263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6385d8;
L63859c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6385d8;
L6385a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6522272u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6385ad;
L6385a5:steps+=3;
r6=LD(u32,4,(8u+r6),6522277u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6385d4;
L6385ad:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6522290u,6522285u);r4=p;pc=t;goto out;}
L6385b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6385be;
L6385b6:steps+=3;
r6=LD(u32,4,(8u+r6),6522294u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6385c0;
L6385be:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6385c0:steps+=4;
r0=LD(u32,4,(16u+r7),6522304u);
r1=LD(u32,4,(60u+r0),6522307u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6522310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6385d4;
L6385cb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6522322u,6522317u);r4=p;pc=t;goto out;}
L6385d2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6385d4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6385e7;
L6385d8:steps+=5;
r2=LD(u32,4,(7244580u),6522328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6522334u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522335u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6522337u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6522343u,6522338u);r4=p;pc=t;goto out;}
L6385e7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6385f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6522352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6522352u;goto out_flags;}goto L6385f0;}
L6385f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522364u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6522374u,6522369u);r4=p;pc=t;goto out;}
L638606:steps+=7;
r0=LD(u32,4,(7893980u),6522374u);
r1=LD(u32,4,(120u+r0),6522379u);
r0=LD(u32,4,(12u+r1),6522382u);
r6=16u;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6522392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638628;
L63861d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638628;
L638621:steps+=3;
r0=LD(u32,4,(0u+r0),6522401u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638637;
L638628:steps+=5;
r2=LD(u32,4,(7244564u),6522408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6522414u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6522415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6522417u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6522423u,6522418u);r4=p;pc=t;goto out;}
L638637:steps+=4;
r0=LD(u32,4,(12u+r1),6522423u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6522428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63865c;
L638641:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63865c;
L638645:steps+=3;
r1=LD(u32,4,(0u+r0),6522437u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63865c;
L63864b:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638655;
L638650:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6522448u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63865c;
L638655:steps+=2;
r0=1u;
goto L63865e;
L63865c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63865e:steps+=8;
r2=LD(u32,4,(76u+r4),6522462u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6522476u);r4=p;}
r1=(0u+r2+(r5<<0));
{u32 t=LD(u32,4,(80u+r4),6522480u),p=r4-4;ST(u32,4,p,6522484u,6522480u);r4=p;pc=t;goto out;}
L638674:steps+=8;
r1=LD(u32,4,(7893980u),6522484u);
r1=LD(u32,4,(120u+r1),6522490u);
r2=LD(u32,4,(8u+r1),6522493u);
ST(u32,4,(0u+r2),4u,6522496u);
ST(u32,4,(8u+r2),r0,6522502u);
{u32 x=LD(u32,4,(8u+r1),6522505u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6522505u);}
{u32 x=LD(u32,4,(44u+r4),6522508u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63869f;
L638692:steps+=3;
r2=LD(u32,4,(24u+r4),6522514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6522518u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6522524u,6522519u);r4=p;pc=t;goto out;}
L63869c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63869f:steps+=11;
r0=1u;
r1=LD(u32,4,(52u+r4),6522532u);
ST(u32,4,(0u+X->fs),r1,6522536u);
{u32 x=LD(u32,4,r4,6522543u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6522544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6522545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6522546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6522547u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6522548u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6522559u,6522554u);r4=p;pc=t;goto out;}
L6386bf:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6522562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6386d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522576u:goto L6386d0;
case 6522657u:goto L638721;
case 6522661u:goto L638725;
case 6522666u:goto L63872a;
case 6522675u:goto L638733;
case 6522679u:goto L638737;
case 6522690u:goto L638742;
case 6522698u:goto L63874a;
case 6522702u:goto L63874e;
case 6522707u:goto L638753;
case 6522716u:goto L63875c;
case 6522720u:goto L638760;
case 6522735u:goto L63876f;
case 6522741u:goto L638775;
case 6522780u:goto L63879c;
case 6522784u:goto L6387a0;
case 6522789u:goto L6387a5;
case 6522797u:goto L6387ad;
case 6522802u:goto L6387b2;
case 6522806u:goto L6387b6;
case 6522814u:goto L6387be;
case 6522816u:goto L6387c0;
case 6522827u:goto L6387cb;
case 6522834u:goto L6387d2;
case 6522836u:goto L6387d4;
case 6522840u:goto L6387d8;
case 6522855u:goto L6387e7;
case 6522864u:goto L6387f0;
case 6522873u:goto L6387f9;
case 6522886u:goto L638806;
case 6522909u:goto L63881d;
case 6522916u:goto L638824;
case 6522926u:goto L63882e;
case 6522929u:goto L638831;
case 6522957u:goto L63884d;
default:goto out_flags;}
L6386d0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6522576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6522582u);r4=p;}
{u32 x=7209688u,p=r4-4;ST(u32,4,p,x,6522584u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6522589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522595u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6522599u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6522606u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6522610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6522612u);r4=p;}
r0=LD(u32,4,(7721152u),6522613u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522620u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6522625u);
r0=LD(u32,4,(8u+r5),6522631u);
r1=LD(u32,4,(7893980u),6522634u);
r6=LD(u32,4,(120u+r1),6522640u);
ST(u32,4,(24u+r4),r0,6522643u);
r0=LD(u32,4,(12u+r6),6522647u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6522652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63876f;
L638721:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63876f;
L638725:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6522661u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638737;
L63872a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6522675u,6522670u);r4=p;pc=t;goto out;}
L638733:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63876f;
L638737:steps+=4;
r0=LD(u32,4,(8u+r0),6522679u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6522684u);
if(!zf)goto L638775;
L638742:steps+=3;
r0=LD(u32,4,(12u+r6),6522690u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6522693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638760;
L63874a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638760;
L63874e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6522702u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638775;
L638753:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6522716u,6522711u);r4=p;pc=t;goto out;}
L63875c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638775;
L638760:steps+=5;
r2=LD(u32,4,(7244576u),6522720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6522726u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522729u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6522735u,6522730u);r4=p;pc=t;goto out;}
L63876f:steps+=2;
ST(u32,4,(20u+r4),r3,6522735u);
{if(steps>=X->end){pc=6522690u;goto out_flags;}goto L638742;}
L638775:steps+=10;
ST(u32,4,(84u+r4),15u,6522741u);
ST(u32,4,(80u+r4),r3,6522749u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6522753u);
ST(u32,4,(104u+r4),r3,6522757u);
r0=LD(u32,4,(7893980u),6522761u);
r7=LD(u32,4,(120u+r0),6522766u);
r6=LD(u32,4,(12u+r7),6522769u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6522775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6387d8;
L63879c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6387d8;
L6387a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6522784u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6387ad;
L6387a5:steps+=3;
r6=LD(u32,4,(8u+r6),6522789u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6387d4;
L6387ad:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6522802u,6522797u);r4=p;pc=t;goto out;}
L6387b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6387be;
L6387b6:steps+=3;
r6=LD(u32,4,(8u+r6),6522806u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6387c0;
L6387be:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6387c0:steps+=4;
r0=LD(u32,4,(16u+r7),6522816u);
r1=LD(u32,4,(60u+r0),6522819u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6522822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6387d4;
L6387cb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6522834u,6522829u);r4=p;pc=t;goto out;}
L6387d2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6387d4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6387e7;
L6387d8:steps+=5;
r2=LD(u32,4,(7244580u),6522840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6522846u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6522847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6522849u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6522855u,6522850u);r4=p;pc=t;goto out;}
L6387e7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6387f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6522864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6522864u;goto out_flags;}goto L6387f0;}
L6387f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522876u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6522886u,6522881u);r4=p;pc=t;goto out;}
L638806:steps+=8;
r1=LD(u32,4,(20u+r4),6522886u);
r2=LD(u32,4,(16u+r5),6522890u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522897u);r4=p;}
r0=LD(u32,4,(28u+r4),6522898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6522902u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6522906u),p=r4-4;ST(u32,4,p,6522909u,6522906u);r4=p;pc=t;goto out;}
L63881d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6522909u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638831;
L638824:steps+=3;
r1=LD(u32,4,(64u+r4),6522916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6522920u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6522926u,6522921u);r4=p;pc=t;goto out;}
L63882e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638831:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6522931u);
ST(u32,4,(0u+X->fs),r1,6522935u);
{u32 x=LD(u32,4,r4,6522942u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6522943u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6522944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6522945u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6522946u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6522957u,6522952u);r4=p;pc=t;goto out;}
L63884d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6522959u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6522960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522976u:goto L638860;
case 6523068u:goto L6388bc;
case 6523072u:goto L6388c0;
case 6523077u:goto L6388c5;
case 6523085u:goto L6388cd;
case 6523090u:goto L6388d2;
case 6523094u:goto L6388d6;
case 6523102u:goto L6388de;
case 6523104u:goto L6388e0;
case 6523115u:goto L6388eb;
case 6523122u:goto L6388f2;
case 6523124u:goto L6388f4;
case 6523126u:goto L6388f6;
case 6523130u:goto L6388fa;
case 6523145u:goto L638909;
case 6523152u:goto L638910;
case 6523161u:goto L638919;
case 6523174u:goto L638926;
case 6523189u:goto L638935;
case 6523224u:goto L638958;
case 6523234u:goto L638962;
case 6523237u:goto L638965;
case 6523269u:goto L638985;
default:goto out_flags;}
L638860:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6522976u);r4=p;}
{u32 x=7209640u,p=r4-4;ST(u32,4,p,x,6522978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6522983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522989u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6522993u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6523000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6523004u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6523005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523006u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523007u);r4=p;}
r0=LD(u32,4,(7721152u),6523008u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523015u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6523020u);
r5=LD(u32,4,(68u+r4),6523026u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6523032u);
ST(u32,4,(40u+r4),r3,6523040u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6523044u);
ST(u32,4,(60u+r4),r3,6523048u);
r0=LD(u32,4,(7893980u),6523052u);
r7=LD(u32,4,(120u+r0),6523057u);
r6=LD(u32,4,(12u+r7),6523060u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6523063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6388fa;
L6388bc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6388fa;
L6388c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6523072u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6388cd;
L6388c5:steps+=3;
r1=LD(u32,4,(8u+r6),6523077u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6388f6;
L6388cd:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6523090u,6523085u);r4=p;pc=t;goto out;}
L6388d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6388de;
L6388d6:steps+=3;
r6=LD(u32,4,(8u+r6),6523094u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6388e0;
L6388de:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6388e0:steps+=4;
r0=LD(u32,4,(16u+r7),6523104u);
r1=LD(u32,4,(60u+r0),6523107u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6523110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6388f4;
L6388eb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6523122u,6523117u);r4=p;pc=t;goto out;}
L6388f2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6388f4:steps+=1;
r1=r6;
L6388f6:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638909;
L6388fa:steps+=5;
r2=LD(u32,4,(7244580u),6523130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6523136u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6523137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523139u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6523145u,6523140u);r4=p;pc=t;goto out;}
L638909:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L638910:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6523152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6523152u;goto out_flags;}goto L638910;}
L638919:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6523164u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6523174u,6523169u);r4=p;pc=t;goto out;}
L638926:steps+=5;
r1=LD(u32,4,(76u+r4),6523174u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523182u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6523185u),p=r4-4;ST(u32,4,p,6523189u,6523185u);r4=p;pc=t;goto out;}
L638935:steps+=9;
r2=LD(u32,4,(7893980u),6523189u);
r1=LD(u32,4,(120u+r2),6523195u);
r2=LD(u32,4,(8u+r1),6523198u);
ST(u32,4,(8u+r2),r0,6523201u);
r0=16u;
ST(u32,4,(0u+r2),4u,6523209u);
{u32 x=LD(u32,4,(8u+r1),6523215u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6523215u);}
{u32 x=LD(u32,4,(44u+r4),6523218u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638965;
L638958:steps+=3;
r0=LD(u32,4,(24u+r4),6523224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523228u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6523234u,6523229u);r4=p;pc=t;goto out;}
L638962:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638965:steps+=11;
r0=1u;
r1=LD(u32,4,(52u+r4),6523242u);
ST(u32,4,(0u+X->fs),r1,6523246u);
{u32 x=LD(u32,4,r4,6523253u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6523254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6523255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6523256u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6523257u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6523258u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6523269u,6523264u);r4=p;pc=t;goto out;}
L638985:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6523272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523280u:goto L638990;
case 6523381u:goto L6389f5;
case 6523385u:goto L6389f9;
case 6523390u:goto L6389fe;
case 6523398u:goto L638a06;
case 6523403u:goto L638a0b;
case 6523407u:goto L638a0f;
case 6523415u:goto L638a17;
case 6523417u:goto L638a19;
case 6523428u:goto L638a24;
case 6523435u:goto L638a2b;
case 6523439u:goto L638a2f;
case 6523453u:goto L638a3d;
case 6523458u:goto L638a42;
case 6523467u:goto L638a4b;
case 6523480u:goto L638a58;
case 6523500u:goto L638a6c;
case 6523504u:goto L638a70;
case 6523509u:goto L638a75;
case 6523518u:goto L638a7e;
case 6523522u:goto L638a82;
case 6523529u:goto L638a89;
case 6523540u:goto L638a94;
case 6523544u:goto L638a98;
case 6523549u:goto L638a9d;
case 6523558u:goto L638aa6;
case 6523562u:goto L638aaa;
case 6523577u:goto L638ab9;
case 6523581u:goto L638abd;
case 6523599u:goto L638acf;
case 6523606u:goto L638ad6;
case 6523616u:goto L638ae0;
case 6523619u:goto L638ae3;
case 6523647u:goto L638aff;
default:goto out_flags;}
L638990:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6523280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6523286u);r4=p;}
{u32 x=7209592u,p=r4-4;ST(u32,4,p,x,6523288u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6523293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523299u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6523303u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6523310u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6523314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523316u);r4=p;}
r0=LD(u32,4,(7721152u),6523317u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523324u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6523329u);
r0=LD(u32,4,(8u+r5),6523335u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r0,6523340u);
ST(u32,4,(76u+r4),15u,6523344u);
ST(u32,4,(72u+r4),r3,6523352u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6523356u);
ST(u32,4,(96u+r4),r3,6523360u);
r1=LD(u32,4,(7893980u),6523364u);
r7=LD(u32,4,(120u+r1),6523370u);
r6=LD(u32,4,(12u+r7),6523373u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6523376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638a2f;
L6389f5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638a2f;
L6389f9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6523385u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638a06;
L6389fe:steps+=3;
r6=LD(u32,4,(8u+r6),6523390u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L638a2b;
L638a06:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6523403u,6523398u);r4=p;pc=t;goto out;}
L638a0b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638a17;
L638a0f:steps+=3;
r6=LD(u32,4,(8u+r6),6523407u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L638a19;
L638a17:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L638a19:steps+=4;
r0=LD(u32,4,(16u+r7),6523417u);
r2=LD(u32,4,(60u+r0),6523420u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6523423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638a2b;
L638a24:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6523435u,6523430u);r4=p;pc=t;goto out;}
L638a2b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638a3d;
L638a2f:steps+=5;
r0=LD(u32,4,(7244580u),6523439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523444u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6523445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523447u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6523453u,6523448u);r4=p;pc=t;goto out;}
L638a3d:steps+=2;
r0=r6;
r2=(1u+r0);
L638a42:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6523458u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6523458u;goto out_flags;}goto L638a42;}
L638a4b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523470u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6523480u,6523475u);r4=p;pc=t;goto out;}
L638a58:steps+=6;
r1=LD(u32,4,(7893980u),6523480u);
r6=LD(u32,4,(120u+r1),6523486u);
r0=LD(u32,4,(12u+r6),6523489u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6523495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638ab9;
L638a6c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638ab9;
L638a70:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6523504u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638a82;
L638a75:steps+=2;
r7=(20u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6523518u,6523513u);r4=p;pc=t;goto out;}
L638a7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638ab9;
L638a82:steps+=3;
r3=LD(u32,4,(8u+r0),6523522u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638abd;
L638a89:steps+=4;
r0=LD(u32,4,(12u+r6),6523529u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6523535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638aaa;
L638a94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638aaa;
L638a98:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6523544u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638abd;
L638a9d:steps+=2;
r7=(36u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6523558u,6523553u);r4=p;pc=t;goto out;}
L638aa6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638abd;
L638aaa:steps+=5;
r2=LD(u32,4,(7244576u),6523562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6523568u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6523569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523571u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6523577u,6523572u);r4=p;pc=t;goto out;}
L638ab9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6523529u;goto out_flags;}goto L638a89;}
L638abd:steps+=7;
r2=LD(u32,4,(16u+r4),6523581u);
r1=LD(u32,4,(16u+r5),6523585u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6523588u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523593u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6523596u),p=r4-4;ST(u32,4,p,6523599u,6523596u);r4=p;pc=t;goto out;}
L638acf:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6523599u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638ae3;
L638ad6:steps+=3;
r0=LD(u32,4,(56u+r4),6523606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6523616u,6523611u);r4=p;pc=t;goto out;}
L638ae0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638ae3:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),6523621u);
ST(u32,4,(0u+X->fs),r1,6523625u);
{u32 x=LD(u32,4,r4,6523632u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6523633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6523634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6523635u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),6523636u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6523647u,6523642u);r4=p;pc=t;goto out;}
L638aff:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6523649u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6523650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523664u:goto L638b10;
case 6523692u:goto L638b2c;
case 6523696u:goto L638b30;
case 6523701u:goto L638b35;
case 6523710u:goto L638b3e;
case 6523714u:goto L638b42;
case 6523721u:goto L638b49;
case 6523729u:goto L638b51;
case 6523733u:goto L638b55;
case 6523738u:goto L638b5a;
case 6523747u:goto L638b63;
case 6523751u:goto L638b67;
case 6523766u:goto L638b76;
case 6523770u:goto L638b7a;
case 6523783u:goto L638b87;
default:goto out_flags;}
L638b10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6523664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6523670u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6523678u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523679u);r4=p;}
r6=LD(u32,4,(120u+r0),6523680u);
r0=LD(u32,4,(12u+r6),6523683u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6523686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523689u);r4=p;}
if(!cf)goto L638b76;
L638b2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638b76;
L638b30:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6523696u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638b42;
L638b35:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6523710u,6523705u);r4=p;pc=t;goto out;}
L638b3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638b76;
L638b42:steps+=3;
r3=LD(u32,4,(8u+r0),6523714u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638b7a;
L638b49:steps+=3;
r0=LD(u32,4,(12u+r6),6523721u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6523724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638b67;
L638b51:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638b67;
L638b55:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6523733u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638b7a;
L638b5a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6523747u,6523742u);r4=p;pc=t;goto out;}
L638b63:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638b7a;
L638b67:steps+=5;
r1=LD(u32,4,(7244576u),6523751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6523757u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6523758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523760u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6523766u,6523761u);r4=p;pc=t;goto out;}
L638b76:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6523721u;goto out_flags;}goto L638b49;}
L638b7a:steps+=5;
r2=LD(u32,4,(8u+r5),6523770u);
r0=LD(u32,4,(16u+r5),6523773u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6523776u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6523780u),p=r4-4;ST(u32,4,p,6523783u,6523780u);r4=p;pc=t;goto out;}
L638b87:steps+=7;
{u32 x=LD(u32,4,r4,6523783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6523784u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6523787u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6523790u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6523791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523792u:goto L638b90;
case 6523820u:goto L638bac;
case 6523824u:goto L638bb0;
case 6523829u:goto L638bb5;
case 6523838u:goto L638bbe;
case 6523842u:goto L638bc2;
case 6523853u:goto L638bcd;
case 6523861u:goto L638bd5;
case 6523865u:goto L638bd9;
case 6523870u:goto L638bde;
case 6523879u:goto L638be7;
case 6523883u:goto L638beb;
case 6523898u:goto L638bfa;
case 6523908u:goto L638c04;
case 6523928u:goto L638c18;
case 6523932u:goto L638c1c;
case 6523937u:goto L638c21;
case 6523946u:goto L638c2a;
case 6523950u:goto L638c2e;
case 6523957u:goto L638c35;
case 6523968u:goto L638c40;
case 6523972u:goto L638c44;
case 6523977u:goto L638c49;
case 6523986u:goto L638c52;
case 6523990u:goto L638c56;
case 6524004u:goto L638c64;
case 6524008u:goto L638c68;
case 6524026u:goto L638c7a;
default:goto out_flags;}
L638b90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6523792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6523798u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6523806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523807u);r4=p;}
r6=LD(u32,4,(120u+r0),6523808u);
r0=LD(u32,4,(12u+r6),6523811u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6523814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523817u);r4=p;}
if(!cf)goto L638bfa;
L638bac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638bfa;
L638bb0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6523824u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638bc2;
L638bb5:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6523838u,6523833u);r4=p;pc=t;goto out;}
L638bbe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638bfa;
L638bc2:steps+=4;
r0=LD(u32,4,(8u+r0),6523842u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6523847u);
if(!zf)goto L638c04;
L638bcd:steps+=3;
r0=LD(u32,4,(12u+r6),6523853u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6523856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638beb;
L638bd5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638beb;
L638bd9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6523865u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638c04;
L638bde:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6523879u,6523874u);r4=p;pc=t;goto out;}
L638be7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638c04;
L638beb:steps+=5;
r1=LD(u32,4,(7244576u),6523883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6523889u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6523890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523892u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6523898u,6523893u);r4=p;pc=t;goto out;}
L638bfa:steps+=2;
ST(u32,4,(12u+r4),0u,6523898u);
{if(steps>=X->end){pc=6523853u;goto out_flags;}goto L638bcd;}
L638c04:steps+=6;
r2=LD(u32,4,(7893980u),6523908u);
r3=LD(u32,4,(120u+r2),6523914u);
r0=LD(u32,4,(12u+r3),6523917u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6523923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638c64;
L638c18:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638c64;
L638c1c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6523932u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638c2e;
L638c21:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6523946u,6523941u);r4=p;pc=t;goto out;}
L638c2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638c64;
L638c2e:steps+=3;
r6=LD(u32,4,(8u+r0),6523950u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638c68;
L638c35:steps+=4;
r0=LD(u32,4,(12u+r3),6523957u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6523963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638c56;
L638c40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638c56;
L638c44:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6523972u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638c68;
L638c49:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6523986u,6523981u);r4=p;pc=t;goto out;}
L638c52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638c68;
L638c56:steps+=5;
r0=LD(u32,4,(7244576u),6523990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523995u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6523996u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6523998u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6524004u,6523999u);r4=p;pc=t;goto out;}
L638c64:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6523957u;goto out_flags;}goto L638c35;}
L638c68:steps+=7;
r1=LD(u32,4,(12u+r4),6524008u);
r2=LD(u32,4,(8u+r5),6524012u);
r0=LD(u32,4,(16u+r5),6524015u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524018u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524019u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6524023u),p=r4-4;ST(u32,4,p,6524026u,6524023u);r4=p;pc=t;goto out;}
L638c7a:steps+=16;
r1=LD(u32,4,(7893980u),6524026u);
r1=LD(u32,4,(120u+r1),6524032u);
r6=LD(u32,4,(8u+r1),6524035u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6524045u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6524046u);
r0=1u;
ST(u32,4,(8u+r6),r2,6524057u);
{u32 x=LD(u32,4,(8u+r1),6524060u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6524060u);}
{u32 x=LD(u32,4,r4,6524064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6524065u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6524068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6524069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524080u:goto L638cb0;
case 6524161u:goto L638d01;
case 6524165u:goto L638d05;
case 6524170u:goto L638d0a;
case 6524179u:goto L638d13;
case 6524183u:goto L638d17;
case 6524194u:goto L638d22;
case 6524202u:goto L638d2a;
case 6524206u:goto L638d2e;
case 6524211u:goto L638d33;
case 6524220u:goto L638d3c;
case 6524224u:goto L638d40;
case 6524239u:goto L638d4f;
case 6524245u:goto L638d55;
case 6524284u:goto L638d7c;
case 6524288u:goto L638d80;
case 6524293u:goto L638d85;
case 6524301u:goto L638d8d;
case 6524306u:goto L638d92;
case 6524310u:goto L638d96;
case 6524318u:goto L638d9e;
case 6524320u:goto L638da0;
case 6524331u:goto L638dab;
case 6524338u:goto L638db2;
case 6524340u:goto L638db4;
case 6524344u:goto L638db8;
case 6524359u:goto L638dc7;
case 6524368u:goto L638dd0;
case 6524377u:goto L638dd9;
case 6524390u:goto L638de6;
case 6524413u:goto L638dfd;
case 6524420u:goto L638e04;
case 6524430u:goto L638e0e;
case 6524433u:goto L638e11;
case 6524461u:goto L638e2d;
default:goto out_flags;}
L638cb0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6524080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6524086u);r4=p;}
{u32 x=7209544u,p=r4-4;ST(u32,4,p,x,6524088u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6524093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524099u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6524103u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6524110u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6524114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524116u);r4=p;}
r0=LD(u32,4,(7721152u),6524117u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524124u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6524129u);
r0=LD(u32,4,(8u+r5),6524135u);
r1=LD(u32,4,(7893980u),6524138u);
r6=LD(u32,4,(120u+r1),6524144u);
ST(u32,4,(24u+r4),r0,6524147u);
r0=LD(u32,4,(12u+r6),6524151u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6524156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638d4f;
L638d01:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638d4f;
L638d05:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6524165u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638d17;
L638d0a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6524179u,6524174u);r4=p;pc=t;goto out;}
L638d13:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638d4f;
L638d17:steps+=4;
r0=LD(u32,4,(8u+r0),6524183u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6524188u);
if(!zf)goto L638d55;
L638d22:steps+=3;
r0=LD(u32,4,(12u+r6),6524194u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6524197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638d40;
L638d2a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638d40;
L638d2e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6524206u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638d55;
L638d33:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6524220u,6524215u);r4=p;pc=t;goto out;}
L638d3c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638d55;
L638d40:steps+=5;
r2=LD(u32,4,(7244576u),6524224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524230u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6524231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524233u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6524239u,6524234u);r4=p;pc=t;goto out;}
L638d4f:steps+=2;
ST(u32,4,(20u+r4),r3,6524239u);
{if(steps>=X->end){pc=6524194u;goto out_flags;}goto L638d22;}
L638d55:steps+=10;
ST(u32,4,(84u+r4),15u,6524245u);
ST(u32,4,(80u+r4),r3,6524253u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6524257u);
ST(u32,4,(104u+r4),r3,6524261u);
r0=LD(u32,4,(7893980u),6524265u);
r7=LD(u32,4,(120u+r0),6524270u);
r6=LD(u32,4,(12u+r7),6524273u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6524279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638db8;
L638d7c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638db8;
L638d80:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6524288u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638d8d;
L638d85:steps+=3;
r6=LD(u32,4,(8u+r6),6524293u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L638db4;
L638d8d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6524306u,6524301u);r4=p;pc=t;goto out;}
L638d92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638d9e;
L638d96:steps+=3;
r6=LD(u32,4,(8u+r6),6524310u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L638da0;
L638d9e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L638da0:steps+=4;
r0=LD(u32,4,(16u+r7),6524320u);
r1=LD(u32,4,(60u+r0),6524323u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6524326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638db4;
L638dab:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6524338u,6524333u);r4=p;pc=t;goto out;}
L638db2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L638db4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638dc7;
L638db8:steps+=5;
r2=LD(u32,4,(7244580u),6524344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524350u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6524351u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524353u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6524359u,6524354u);r4=p;pc=t;goto out;}
L638dc7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L638dd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6524368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6524368u;goto out_flags;}goto L638dd0;}
L638dd9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524380u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6524390u,6524385u);r4=p;pc=t;goto out;}
L638de6:steps+=8;
r1=LD(u32,4,(20u+r4),6524390u);
r2=LD(u32,4,(16u+r5),6524394u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524401u);r4=p;}
r0=LD(u32,4,(28u+r4),6524402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524406u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6524410u),p=r4-4;ST(u32,4,p,6524413u,6524410u);r4=p;pc=t;goto out;}
L638dfd:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6524413u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638e11;
L638e04:steps+=3;
r1=LD(u32,4,(64u+r4),6524420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524424u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6524430u,6524425u);r4=p;pc=t;goto out;}
L638e0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638e11:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6524435u);
ST(u32,4,(0u+X->fs),r1,6524439u);
{u32 x=LD(u32,4,r4,6524446u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6524447u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6524448u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6524449u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6524450u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6524461u,6524456u);r4=p;pc=t;goto out;}
L638e2d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6524463u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6524464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524480u:goto L638e40;
case 6524561u:goto L638e91;
case 6524565u:goto L638e95;
case 6524570u:goto L638e9a;
case 6524579u:goto L638ea3;
case 6524583u:goto L638ea7;
case 6524594u:goto L638eb2;
case 6524602u:goto L638eba;
case 6524606u:goto L638ebe;
case 6524611u:goto L638ec3;
case 6524620u:goto L638ecc;
case 6524624u:goto L638ed0;
case 6524639u:goto L638edf;
case 6524645u:goto L638ee5;
case 6524684u:goto L638f0c;
case 6524688u:goto L638f10;
case 6524693u:goto L638f15;
case 6524701u:goto L638f1d;
case 6524706u:goto L638f22;
case 6524710u:goto L638f26;
case 6524718u:goto L638f2e;
case 6524720u:goto L638f30;
case 6524731u:goto L638f3b;
case 6524738u:goto L638f42;
case 6524740u:goto L638f44;
case 6524744u:goto L638f48;
case 6524759u:goto L638f57;
case 6524768u:goto L638f60;
case 6524777u:goto L638f69;
case 6524790u:goto L638f76;
case 6524813u:goto L638f8d;
case 6524855u:goto L638fb7;
case 6524865u:goto L638fc1;
case 6524868u:goto L638fc4;
case 6524899u:goto L638fe3;
default:goto out_flags;}
L638e40:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6524480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6524486u);r4=p;}
{u32 x=7209496u,p=r4-4;ST(u32,4,p,x,6524488u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6524493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524499u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6524503u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6524510u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6524514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524516u);r4=p;}
r0=LD(u32,4,(7721152u),6524517u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524524u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6524529u);
r0=LD(u32,4,(8u+r5),6524535u);
r1=LD(u32,4,(7893980u),6524538u);
r6=LD(u32,4,(120u+r1),6524544u);
ST(u32,4,(24u+r4),r0,6524547u);
r0=LD(u32,4,(12u+r6),6524551u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6524556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638edf;
L638e91:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638edf;
L638e95:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6524565u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638ea7;
L638e9a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6524579u,6524574u);r4=p;pc=t;goto out;}
L638ea3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638edf;
L638ea7:steps+=4;
r0=LD(u32,4,(8u+r0),6524583u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6524588u);
if(!zf)goto L638ee5;
L638eb2:steps+=3;
r0=LD(u32,4,(12u+r6),6524594u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6524597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638ed0;
L638eba:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638ed0;
L638ebe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6524606u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638ee5;
L638ec3:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6524620u,6524615u);r4=p;pc=t;goto out;}
L638ecc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638ee5;
L638ed0:steps+=5;
r2=LD(u32,4,(7244576u),6524624u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524630u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6524631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524633u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6524639u,6524634u);r4=p;pc=t;goto out;}
L638edf:steps+=2;
ST(u32,4,(20u+r4),r3,6524639u);
{if(steps>=X->end){pc=6524594u;goto out_flags;}goto L638eb2;}
L638ee5:steps+=10;
ST(u32,4,(84u+r4),15u,6524645u);
ST(u32,4,(80u+r4),r3,6524653u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6524657u);
ST(u32,4,(104u+r4),r3,6524661u);
r0=LD(u32,4,(7893980u),6524665u);
r7=LD(u32,4,(120u+r0),6524670u);
r6=LD(u32,4,(12u+r7),6524673u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6524679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638f48;
L638f0c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638f48;
L638f10:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6524688u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638f1d;
L638f15:steps+=3;
r6=LD(u32,4,(8u+r6),6524693u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L638f44;
L638f1d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6524706u,6524701u);r4=p;pc=t;goto out;}
L638f22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638f2e;
L638f26:steps+=3;
r6=LD(u32,4,(8u+r6),6524710u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L638f30;
L638f2e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L638f30:steps+=4;
r0=LD(u32,4,(16u+r7),6524720u);
r1=LD(u32,4,(60u+r0),6524723u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6524726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638f44;
L638f3b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6524738u,6524733u);r4=p;pc=t;goto out;}
L638f42:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L638f44:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638f57;
L638f48:steps+=5;
r2=LD(u32,4,(7244580u),6524744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524750u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6524751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524753u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6524759u,6524754u);r4=p;pc=t;goto out;}
L638f57:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L638f60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6524768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6524768u;goto out_flags;}goto L638f60;}
L638f69:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524780u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6524790u,6524785u);r4=p;pc=t;goto out;}
L638f76:steps+=8;
r1=LD(u32,4,(20u+r4),6524790u);
r2=LD(u32,4,(16u+r5),6524794u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524801u);r4=p;}
r0=LD(u32,4,(28u+r4),6524802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524806u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6524810u),p=r4-4;ST(u32,4,p,6524813u,6524810u);r4=p;pc=t;goto out;}
L638f8d:steps+=12;
r1=LD(u32,4,(7893980u),6524813u);
r1=LD(u32,4,(120u+r1),6524819u);
r6=LD(u32,4,(8u+r1),6524822u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6524837u);
ST(u32,4,(8u+r6),r2,6524843u);
{u32 x=LD(u32,4,(8u+r1),6524846u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6524846u);}
{u32 x=LD(u32,4,(84u+r4),6524849u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638fc4;
L638fb7:steps+=3;
r0=LD(u32,4,(64u+r4),6524855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524859u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6524865u,6524860u);r4=p;pc=t;goto out;}
L638fc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638fc4:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6524873u);
ST(u32,4,(0u+X->fs),r1,6524877u);
{u32 x=LD(u32,4,r4,6524884u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6524885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6524886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6524887u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6524888u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6524899u,6524894u);r4=p;pc=t;goto out;}
L638fe3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6524901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6524902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f638ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524912u:goto L638ff0;
case 6524940u:goto L63900c;
case 6524944u:goto L639010;
case 6524949u:goto L639015;
case 6524958u:goto L63901e;
case 6524962u:goto L639022;
case 6524969u:goto L639029;
case 6524977u:goto L639031;
case 6524981u:goto L639035;
case 6524986u:goto L63903a;
case 6524995u:goto L639043;
case 6524999u:goto L639047;
case 6525014u:goto L639056;
case 6525018u:goto L63905a;
case 6525038u:goto L63906e;
case 6525042u:goto L639072;
case 6525049u:goto L639079;
case 6525063u:goto L639087;
case 6525074u:goto L639092;
case 6525078u:goto L639096;
case 6525084u:goto L63909c;
case 6525089u:goto L6390a1;
case 6525095u:goto L6390a7;
case 6525102u:goto L6390ae;
case 6525104u:goto L6390b0;
case 6525123u:goto L6390c3;
default:goto out_flags;}
L638ff0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6524912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6524918u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6524926u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524927u);r4=p;}
r6=LD(u32,4,(120u+r0),6524928u);
r0=LD(u32,4,(12u+r6),6524931u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6524934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524937u);r4=p;}
if(!cf)goto L639056;
L63900c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639056;
L639010:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6524944u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639022;
L639015:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6524958u,6524953u);r4=p;pc=t;goto out;}
L63901e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639056;
L639022:steps+=3;
r3=LD(u32,4,(8u+r0),6524962u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63905a;
L639029:steps+=3;
r0=LD(u32,4,(12u+r6),6524969u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6524972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639047;
L639031:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639047;
L639035:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6524981u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63905a;
L63903a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6524995u,6524990u);r4=p;pc=t;goto out;}
L639043:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63905a;
L639047:steps+=5;
r1=LD(u32,4,(7244576u),6524999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525005u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6525006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525008u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6525014u,6525009u);r4=p;pc=t;goto out;}
L639056:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6524969u;goto out_flags;}goto L639029;}
L63905a:steps+=6;
r2=LD(u32,4,(7893980u),6525018u);
r1=LD(u32,4,(120u+r2),6525024u);
r0=LD(u32,4,(12u+r1),6525027u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6525033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639079;
L63906e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639079;
L639072:steps+=3;
r0=LD(u32,4,(0u+r0),6525042u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639087;
L639079:steps+=5;
r0=LD(u32,4,(7244564u),6525049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525054u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6525055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525057u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6525063u,6525058u);r4=p;pc=t;goto out;}
L639087:steps+=4;
r0=LD(u32,4,(12u+r1),6525063u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6525069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6390ae;
L639092:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6390ae;
L639096:steps+=3;
r1=LD(u32,4,(0u+r0),6525078u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6390ae;
L63909c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6390a7;
L6390a1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6525089u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6390ae;
L6390a7:steps+=2;
r0=1u;
goto L6390b0;
L6390ae:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6390b0:steps+=8;
r2=LD(u32,4,(8u+r5),6525104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6525109u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6525116u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6525120u),p=r4-4;ST(u32,4,p,6525123u,6525120u);r4=p;pc=t;goto out;}
L6390c3:steps+=7;
{u32 x=LD(u32,4,r4,6525123u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6525124u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6525127u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6525130u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6525131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6390d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525136u:goto L6390d0;
case 6525217u:goto L639121;
case 6525221u:goto L639125;
case 6525226u:goto L63912a;
case 6525235u:goto L639133;
case 6525239u:goto L639137;
case 6525250u:goto L639142;
case 6525258u:goto L63914a;
case 6525262u:goto L63914e;
case 6525267u:goto L639153;
case 6525276u:goto L63915c;
case 6525280u:goto L639160;
case 6525295u:goto L63916f;
case 6525301u:goto L639175;
case 6525340u:goto L63919c;
case 6525344u:goto L6391a0;
case 6525349u:goto L6391a5;
case 6525357u:goto L6391ad;
case 6525362u:goto L6391b2;
case 6525366u:goto L6391b6;
case 6525374u:goto L6391be;
case 6525376u:goto L6391c0;
case 6525387u:goto L6391cb;
case 6525394u:goto L6391d2;
case 6525396u:goto L6391d4;
case 6525400u:goto L6391d8;
case 6525415u:goto L6391e7;
case 6525424u:goto L6391f0;
case 6525433u:goto L6391f9;
case 6525446u:goto L639206;
case 6525469u:goto L63921d;
case 6525476u:goto L639224;
case 6525486u:goto L63922e;
case 6525489u:goto L639231;
case 6525517u:goto L63924d;
default:goto out_flags;}
L6390d0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6525136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6525142u);r4=p;}
{u32 x=7209448u,p=r4-4;ST(u32,4,p,x,6525144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6525149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525155u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6525159u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6525166u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6525170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6525172u);r4=p;}
r0=LD(u32,4,(7721152u),6525173u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525180u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6525185u);
r0=LD(u32,4,(8u+r5),6525191u);
r1=LD(u32,4,(7893980u),6525194u);
r6=LD(u32,4,(120u+r1),6525200u);
ST(u32,4,(24u+r4),r0,6525203u);
r0=LD(u32,4,(12u+r6),6525207u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6525212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63916f;
L639121:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63916f;
L639125:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6525221u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639137;
L63912a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6525235u,6525230u);r4=p;pc=t;goto out;}
L639133:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63916f;
L639137:steps+=4;
r0=LD(u32,4,(8u+r0),6525239u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6525244u);
if(!zf)goto L639175;
L639142:steps+=3;
r0=LD(u32,4,(12u+r6),6525250u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6525253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639160;
L63914a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639160;
L63914e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6525262u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639175;
L639153:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6525276u,6525271u);r4=p;pc=t;goto out;}
L63915c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639175;
L639160:steps+=5;
r2=LD(u32,4,(7244576u),6525280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6525286u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6525287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525289u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6525295u,6525290u);r4=p;pc=t;goto out;}
L63916f:steps+=2;
ST(u32,4,(20u+r4),r3,6525295u);
{if(steps>=X->end){pc=6525250u;goto out_flags;}goto L639142;}
L639175:steps+=10;
ST(u32,4,(84u+r4),15u,6525301u);
ST(u32,4,(80u+r4),r3,6525309u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6525313u);
ST(u32,4,(104u+r4),r3,6525317u);
r0=LD(u32,4,(7893980u),6525321u);
r7=LD(u32,4,(120u+r0),6525326u);
r6=LD(u32,4,(12u+r7),6525329u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6525335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6391d8;
L63919c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6391d8;
L6391a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6525344u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6391ad;
L6391a5:steps+=3;
r6=LD(u32,4,(8u+r6),6525349u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6391d4;
L6391ad:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6525362u,6525357u);r4=p;pc=t;goto out;}
L6391b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6391be;
L6391b6:steps+=3;
r6=LD(u32,4,(8u+r6),6525366u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6391c0;
L6391be:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6391c0:steps+=4;
r0=LD(u32,4,(16u+r7),6525376u);
r1=LD(u32,4,(60u+r0),6525379u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6525382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6391d4;
L6391cb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6525394u,6525389u);r4=p;pc=t;goto out;}
L6391d2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6391d4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6391e7;
L6391d8:steps+=5;
r2=LD(u32,4,(7244580u),6525400u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6525406u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6525407u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6525409u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6525415u,6525410u);r4=p;pc=t;goto out;}
L6391e7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6391f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6525424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6525424u;goto out_flags;}goto L6391f0;}
L6391f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525436u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6525446u,6525441u);r4=p;pc=t;goto out;}
L639206:steps+=8;
r1=LD(u32,4,(20u+r4),6525446u);
r2=LD(u32,4,(16u+r5),6525450u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525457u);r4=p;}
r0=LD(u32,4,(28u+r4),6525458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525462u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6525466u),p=r4-4;ST(u32,4,p,6525469u,6525466u);r4=p;pc=t;goto out;}
L63921d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6525469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639231;
L639224:steps+=3;
r1=LD(u32,4,(64u+r4),6525476u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525480u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6525486u,6525481u);r4=p;pc=t;goto out;}
L63922e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639231:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6525491u);
ST(u32,4,(0u+X->fs),r1,6525495u);
{u32 x=LD(u32,4,r4,6525502u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6525503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6525504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6525505u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6525506u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6525517u,6525512u);r4=p;pc=t;goto out;}
L63924d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6525519u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6525520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f639260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525536u:goto L639260;
case 6525617u:goto L6392b1;
case 6525621u:goto L6392b5;
case 6525626u:goto L6392ba;
case 6525635u:goto L6392c3;
case 6525639u:goto L6392c7;
case 6525650u:goto L6392d2;
case 6525658u:goto L6392da;
case 6525662u:goto L6392de;
case 6525667u:goto L6392e3;
case 6525676u:goto L6392ec;
case 6525680u:goto L6392f0;
case 6525695u:goto L6392ff;
case 6525701u:goto L639305;
case 6525740u:goto L63932c;
case 6525744u:goto L639330;
case 6525749u:goto L639335;
case 6525757u:goto L63933d;
case 6525762u:goto L639342;
case 6525766u:goto L639346;
case 6525774u:goto L63934e;
case 6525776u:goto L639350;
case 6525787u:goto L63935b;
case 6525794u:goto L639362;
case 6525796u:goto L639364;
case 6525800u:goto L639368;
case 6525815u:goto L639377;
case 6525824u:goto L639380;
case 6525833u:goto L639389;
case 6525846u:goto L639396;
case 6525869u:goto L6393ad;
case 6525911u:goto L6393d7;
case 6525921u:goto L6393e1;
case 6525924u:goto L6393e4;
case 6525955u:goto L639403;
default:goto out_flags;}
L639260:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6525536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6525542u);r4=p;}
{u32 x=7209400u,p=r4-4;ST(u32,4,p,x,6525544u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6525549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525555u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6525559u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6525566u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6525570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6525572u);r4=p;}
r0=LD(u32,4,(7721152u),6525573u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525580u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6525585u);
r0=LD(u32,4,(8u+r5),6525591u);
r1=LD(u32,4,(7893980u),6525594u);
r6=LD(u32,4,(120u+r1),6525600u);
ST(u32,4,(24u+r4),r0,6525603u);
r0=LD(u32,4,(12u+r6),6525607u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6525612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6392ff;
L6392b1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6392ff;
L6392b5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6525621u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6392c7;
L6392ba:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6525635u,6525630u);r4=p;pc=t;goto out;}
L6392c3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6392ff;
L6392c7:steps+=4;
r0=LD(u32,4,(8u+r0),6525639u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6525644u);
if(!zf)goto L639305;
L6392d2:steps+=3;
r0=LD(u32,4,(12u+r6),6525650u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6525653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6392f0;
L6392da:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6392f0;
L6392de:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6525662u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639305;
L6392e3:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6525676u,6525671u);r4=p;pc=t;goto out;}
L6392ec:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639305;
L6392f0:steps+=5;
r2=LD(u32,4,(7244576u),6525680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6525686u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6525687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525689u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6525695u,6525690u);r4=p;pc=t;goto out;}
L6392ff:steps+=2;
ST(u32,4,(20u+r4),r3,6525695u);
{if(steps>=X->end){pc=6525650u;goto out_flags;}goto L6392d2;}
L639305:steps+=10;
ST(u32,4,(84u+r4),15u,6525701u);
ST(u32,4,(80u+r4),r3,6525709u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6525713u);
ST(u32,4,(104u+r4),r3,6525717u);
r0=LD(u32,4,(7893980u),6525721u);
r7=LD(u32,4,(120u+r0),6525726u);
r6=LD(u32,4,(12u+r7),6525729u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6525735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639368;
L63932c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639368;
L639330:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6525744u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63933d;
L639335:steps+=3;
r6=LD(u32,4,(8u+r6),6525749u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639364;
L63933d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6525762u,6525757u);r4=p;pc=t;goto out;}
L639342:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63934e;
L639346:steps+=3;
r6=LD(u32,4,(8u+r6),6525766u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639350;
L63934e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L639350:steps+=4;
r0=LD(u32,4,(16u+r7),6525776u);
r1=LD(u32,4,(60u+r0),6525779u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6525782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639364;
L63935b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6525794u,6525789u);r4=p;pc=t;goto out;}
L639362:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L639364:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639377;
L639368:steps+=5;
r2=LD(u32,4,(7244580u),6525800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6525806u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6525807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6525809u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6525815u,6525810u);r4=p;pc=t;goto out;}
L639377:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L639380:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6525824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6525824u;goto out_flags;}goto L639380;}
L639389:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525836u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6525846u,6525841u);r4=p;pc=t;goto out;}
L639396:steps+=8;
r1=LD(u32,4,(20u+r4),6525846u);
r2=LD(u32,4,(16u+r5),6525850u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525857u);r4=p;}
r0=LD(u32,4,(28u+r4),6525858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525862u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6525866u),p=r4-4;ST(u32,4,p,6525869u,6525866u);r4=p;pc=t;goto out;}
L6393ad:steps+=12;
r1=LD(u32,4,(7893980u),6525869u);
r1=LD(u32,4,(120u+r1),6525875u);
r6=LD(u32,4,(8u+r1),6525878u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6525893u);
ST(u32,4,(8u+r6),r2,6525899u);
{u32 x=LD(u32,4,(8u+r1),6525902u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6525902u);}
{u32 x=LD(u32,4,(84u+r4),6525905u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6393e4;
L6393d7:steps+=3;
r0=LD(u32,4,(64u+r4),6525911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525915u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6525921u,6525916u);r4=p;pc=t;goto out;}
L6393e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6393e4:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6525929u);
ST(u32,4,(0u+X->fs),r1,6525933u);
{u32 x=LD(u32,4,r4,6525940u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6525941u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6525942u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6525943u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6525944u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6525955u,6525950u);r4=p;pc=t;goto out;}
L639403:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6525957u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6525958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f639410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525968u:goto L639410;
case 6526049u:goto L639461;
case 6526053u:goto L639465;
case 6526058u:goto L63946a;
case 6526067u:goto L639473;
case 6526071u:goto L639477;
case 6526082u:goto L639482;
case 6526090u:goto L63948a;
case 6526094u:goto L63948e;
case 6526099u:goto L639493;
case 6526108u:goto L63949c;
case 6526112u:goto L6394a0;
case 6526127u:goto L6394af;
case 6526133u:goto L6394b5;
case 6526172u:goto L6394dc;
case 6526176u:goto L6394e0;
case 6526181u:goto L6394e5;
case 6526189u:goto L6394ed;
case 6526194u:goto L6394f2;
case 6526198u:goto L6394f6;
case 6526206u:goto L6394fe;
case 6526208u:goto L639500;
case 6526219u:goto L63950b;
case 6526226u:goto L639512;
case 6526228u:goto L639514;
case 6526232u:goto L639518;
case 6526247u:goto L639527;
case 6526256u:goto L639530;
case 6526265u:goto L639539;
case 6526278u:goto L639546;
case 6526301u:goto L63955d;
case 6526308u:goto L639564;
case 6526318u:goto L63956e;
case 6526321u:goto L639571;
case 6526349u:goto L63958d;
default:goto out_flags;}
L639410:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6525968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6525974u);r4=p;}
{u32 x=7209352u,p=r4-4;ST(u32,4,p,x,6525976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6525981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525987u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6525991u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6525998u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6526002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6526004u);r4=p;}
r0=LD(u32,4,(7721152u),6526005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526012u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6526017u);
r0=LD(u32,4,(8u+r5),6526023u);
r1=LD(u32,4,(7893980u),6526026u);
r6=LD(u32,4,(120u+r1),6526032u);
ST(u32,4,(24u+r4),r0,6526035u);
r0=LD(u32,4,(12u+r6),6526039u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6526044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6394af;
L639461:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6394af;
L639465:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6526053u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639477;
L63946a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6526067u,6526062u);r4=p;pc=t;goto out;}
L639473:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6394af;
L639477:steps+=4;
r0=LD(u32,4,(8u+r0),6526071u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6526076u);
if(!zf)goto L6394b5;
L639482:steps+=3;
r0=LD(u32,4,(12u+r6),6526082u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6526085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6394a0;
L63948a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6394a0;
L63948e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6526094u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6394b5;
L639493:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6526108u,6526103u);r4=p;pc=t;goto out;}
L63949c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6394b5;
L6394a0:steps+=5;
r2=LD(u32,4,(7244576u),6526112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6526118u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6526119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526121u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6526127u,6526122u);r4=p;pc=t;goto out;}
L6394af:steps+=2;
ST(u32,4,(20u+r4),r3,6526127u);
{if(steps>=X->end){pc=6526082u;goto out_flags;}goto L639482;}
L6394b5:steps+=10;
ST(u32,4,(84u+r4),15u,6526133u);
ST(u32,4,(80u+r4),r3,6526141u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6526145u);
ST(u32,4,(104u+r4),r3,6526149u);
r0=LD(u32,4,(7893980u),6526153u);
r7=LD(u32,4,(120u+r0),6526158u);
r6=LD(u32,4,(12u+r7),6526161u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6526167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639518;
L6394dc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639518;
L6394e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6526176u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6394ed;
L6394e5:steps+=3;
r6=LD(u32,4,(8u+r6),6526181u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639514;
L6394ed:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6526194u,6526189u);r4=p;pc=t;goto out;}
L6394f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6394fe;
L6394f6:steps+=3;
r6=LD(u32,4,(8u+r6),6526198u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639500;
L6394fe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L639500:steps+=4;
r0=LD(u32,4,(16u+r7),6526208u);
r1=LD(u32,4,(60u+r0),6526211u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6526214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639514;
L63950b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6526226u,6526221u);r4=p;pc=t;goto out;}
L639512:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L639514:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639527;
L639518:steps+=5;
r2=LD(u32,4,(7244580u),6526232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6526238u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6526239u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6526241u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6526247u,6526242u);r4=p;pc=t;goto out;}
L639527:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L639530:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6526256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6526256u;goto out_flags;}goto L639530;}
L639539:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526268u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6526278u,6526273u);r4=p;pc=t;goto out;}
L639546:steps+=8;
r1=LD(u32,4,(20u+r4),6526278u);
r2=LD(u32,4,(16u+r5),6526282u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526289u);r4=p;}
r0=LD(u32,4,(28u+r4),6526290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526294u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6526298u),p=r4-4;ST(u32,4,p,6526301u,6526298u);r4=p;pc=t;goto out;}
L63955d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6526301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639571;
L639564:steps+=3;
r1=LD(u32,4,(64u+r4),6526308u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526312u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6526318u,6526313u);r4=p;pc=t;goto out;}
L63956e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639571:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6526323u);
ST(u32,4,(0u+X->fs),r1,6526327u);
{u32 x=LD(u32,4,r4,6526334u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6526335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6526336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6526337u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6526338u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6526349u,6526344u);r4=p;pc=t;goto out;}
L63958d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6526351u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6526352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6395a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6526368u:goto L6395a0;
case 6526449u:goto L6395f1;
case 6526453u:goto L6395f5;
case 6526458u:goto L6395fa;
case 6526467u:goto L639603;
case 6526471u:goto L639607;
case 6526482u:goto L639612;
case 6526490u:goto L63961a;
case 6526494u:goto L63961e;
case 6526499u:goto L639623;
case 6526508u:goto L63962c;
case 6526512u:goto L639630;
case 6526527u:goto L63963f;
case 6526533u:goto L639645;
case 6526572u:goto L63966c;
case 6526576u:goto L639670;
case 6526581u:goto L639675;
case 6526589u:goto L63967d;
case 6526594u:goto L639682;
case 6526598u:goto L639686;
case 6526606u:goto L63968e;
case 6526608u:goto L639690;
case 6526619u:goto L63969b;
case 6526626u:goto L6396a2;
case 6526628u:goto L6396a4;
case 6526632u:goto L6396a8;
case 6526647u:goto L6396b7;
case 6526656u:goto L6396c0;
case 6526665u:goto L6396c9;
case 6526678u:goto L6396d6;
case 6526701u:goto L6396ed;
case 6526743u:goto L639717;
case 6526753u:goto L639721;
case 6526756u:goto L639724;
case 6526787u:goto L639743;
default:goto out_flags;}
L6395a0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6526368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6526374u);r4=p;}
{u32 x=7209304u,p=r4-4;ST(u32,4,p,x,6526376u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6526381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526387u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6526391u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6526398u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6526402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6526404u);r4=p;}
r0=LD(u32,4,(7721152u),6526405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526412u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6526417u);
r0=LD(u32,4,(8u+r5),6526423u);
r1=LD(u32,4,(7893980u),6526426u);
r6=LD(u32,4,(120u+r1),6526432u);
ST(u32,4,(24u+r4),r0,6526435u);
r0=LD(u32,4,(12u+r6),6526439u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6526444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63963f;
L6395f1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63963f;
L6395f5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6526453u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639607;
L6395fa:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6526467u,6526462u);r4=p;pc=t;goto out;}
L639603:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63963f;
L639607:steps+=4;
r0=LD(u32,4,(8u+r0),6526471u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6526476u);
if(!zf)goto L639645;
L639612:steps+=3;
r0=LD(u32,4,(12u+r6),6526482u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6526485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639630;
L63961a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639630;
L63961e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6526494u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639645;
L639623:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6526508u,6526503u);r4=p;pc=t;goto out;}
L63962c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639645;
L639630:steps+=5;
r2=LD(u32,4,(7244576u),6526512u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6526518u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6526519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526521u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6526527u,6526522u);r4=p;pc=t;goto out;}
L63963f:steps+=2;
ST(u32,4,(20u+r4),r3,6526527u);
{if(steps>=X->end){pc=6526482u;goto out_flags;}goto L639612;}
L639645:steps+=10;
ST(u32,4,(84u+r4),15u,6526533u);
ST(u32,4,(80u+r4),r3,6526541u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6526545u);
ST(u32,4,(104u+r4),r3,6526549u);
r0=LD(u32,4,(7893980u),6526553u);
r7=LD(u32,4,(120u+r0),6526558u);
r6=LD(u32,4,(12u+r7),6526561u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6526567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6396a8;
L63966c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6396a8;
L639670:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6526576u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63967d;
L639675:steps+=3;
r6=LD(u32,4,(8u+r6),6526581u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6396a4;
L63967d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6526594u,6526589u);r4=p;pc=t;goto out;}
L639682:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63968e;
L639686:steps+=3;
r6=LD(u32,4,(8u+r6),6526598u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639690;
L63968e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L639690:steps+=4;
r0=LD(u32,4,(16u+r7),6526608u);
r1=LD(u32,4,(60u+r0),6526611u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6526614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6396a4;
L63969b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6526626u,6526621u);r4=p;pc=t;goto out;}
L6396a2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6396a4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6396b7;
L6396a8:steps+=5;
r2=LD(u32,4,(7244580u),6526632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6526638u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6526639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6526641u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6526647u,6526642u);r4=p;pc=t;goto out;}
L6396b7:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L6396c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6526656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6526656u;goto out_flags;}goto L6396c0;}
L6396c9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526668u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6526678u,6526673u);r4=p;pc=t;goto out;}
L6396d6:steps+=8;
r1=LD(u32,4,(20u+r4),6526678u);
r2=LD(u32,4,(16u+r5),6526682u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526689u);r4=p;}
r0=LD(u32,4,(28u+r4),6526690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526694u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6526698u),p=r4-4;ST(u32,4,p,6526701u,6526698u);r4=p;pc=t;goto out;}
L6396ed:steps+=12;
r1=LD(u32,4,(7893980u),6526701u);
r1=LD(u32,4,(120u+r1),6526707u);
r6=LD(u32,4,(8u+r1),6526710u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6526725u);
ST(u32,4,(8u+r6),r2,6526731u);
{u32 x=LD(u32,4,(8u+r1),6526734u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6526734u);}
{u32 x=LD(u32,4,(84u+r4),6526737u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639724;
L639717:steps+=3;
r0=LD(u32,4,(64u+r4),6526743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526747u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6526753u,6526748u);r4=p;pc=t;goto out;}
L639721:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639724:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6526761u);
ST(u32,4,(0u+X->fs),r1,6526765u);
{u32 x=LD(u32,4,r4,6526772u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6526773u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6526774u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6526775u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6526776u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6526787u,6526782u);r4=p;pc=t;goto out;}
L639743:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6526789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6526790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f639750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6526800u:goto L639750;
case 6526828u:goto L63976c;
case 6526834u:goto L639772;
case 6526839u:goto L639777;
case 6526848u:goto L639780;
case 6526852u:goto L639784;
case 6526863u:goto L63978f;
case 6526871u:goto L639797;
case 6526875u:goto L63979b;
case 6526880u:goto L6397a0;
case 6526889u:goto L6397a9;
case 6526893u:goto L6397ad;
case 6526908u:goto L6397bc;
case 6526916u:goto L6397c4;
case 6526936u:goto L6397d8;
case 6526940u:goto L6397dc;
case 6526945u:goto L6397e1;
case 6526954u:goto L6397ea;
case 6526958u:goto L6397ee;
case 6526969u:goto L6397f9;
case 6526980u:goto L639804;
case 6526984u:goto L639808;
case 6526989u:goto L63980d;
case 6526998u:goto L639816;
case 6527002u:goto L63981a;
case 6527016u:goto L639828;
case 6527022u:goto L63982e;
case 6527042u:goto L639842;
case 6527046u:goto L639846;
case 6527051u:goto L63984b;
case 6527060u:goto L639854;
case 6527064u:goto L639858;
case 6527071u:goto L63985f;
case 6527082u:goto L63986a;
case 6527086u:goto L63986e;
case 6527091u:goto L639873;
case 6527100u:goto L63987c;
case 6527104u:goto L639880;
case 6527119u:goto L63988f;
case 6527142u:goto L6398a6;
default:goto out_flags;}
L639750:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6526800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6526806u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6526814u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526815u);r4=p;}
r6=LD(u32,4,(120u+r0),6526816u);
r0=LD(u32,4,(12u+r6),6526819u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6526822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6526825u);r4=p;}
if(!cf)goto L6397bc;
L63976c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6397bc;
L639772:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6526834u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639784;
L639777:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6526848u,6526843u);r4=p;pc=t;goto out;}
L639780:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6397bc;
L639784:steps+=4;
r0=LD(u32,4,(8u+r0),6526852u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6526857u);
if(!zf)goto L6397c4;
L63978f:steps+=3;
r0=LD(u32,4,(12u+r6),6526863u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6526866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6397ad;
L639797:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6397ad;
L63979b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6526875u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6397c4;
L6397a0:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6526889u,6526884u);r4=p;pc=t;goto out;}
L6397a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6397c4;
L6397ad:steps+=5;
r1=LD(u32,4,(7244576u),6526893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526899u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6526900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526902u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6526908u,6526903u);r4=p;pc=t;goto out;}
L6397bc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6526910u);
{if(steps>=X->end){pc=6526863u;goto out_flags;}goto L63978f;}
L6397c4:steps+=6;
r2=LD(u32,4,(7893980u),6526916u);
r6=LD(u32,4,(120u+r2),6526922u);
r0=LD(u32,4,(12u+r6),6526925u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6526931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639828;
L6397d8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639828;
L6397dc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6526940u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6397ee;
L6397e1:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6526954u,6526949u);r4=p;pc=t;goto out;}
L6397ea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639828;
L6397ee:steps+=4;
r0=LD(u32,4,(8u+r0),6526958u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6526963u);
if(!zf)goto L63982e;
L6397f9:steps+=4;
r0=LD(u32,4,(12u+r6),6526969u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6526975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63981a;
L639804:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63981a;
L639808:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6526984u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63982e;
L63980d:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6526998u,6526993u);r4=p;pc=t;goto out;}
L639816:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63982e;
L63981a:steps+=5;
r0=LD(u32,4,(7244576u),6527002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527007u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6527008u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527010u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6527016u,6527011u);r4=p;pc=t;goto out;}
L639828:steps+=2;
ST(u32,4,(16u+r4),r3,6527016u);
{if(steps>=X->end){pc=6526969u;goto out_flags;}goto L6397f9;}
L63982e:steps+=6;
r1=LD(u32,4,(7893980u),6527022u);
r6=LD(u32,4,(120u+r1),6527028u);
r0=LD(u32,4,(12u+r6),6527031u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6527037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63985f;
L639842:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63985f;
L639846:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6527046u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639858;
L63984b:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6527060u,6527055u);r4=p;pc=t;goto out;}
L639854:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63985f;
L639858:steps+=3;
r3=LD(u32,4,(8u+r0),6527064u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63988f;
L63985f:steps+=4;
r0=LD(u32,4,(12u+r6),6527071u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6527077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639880;
L63986a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639880;
L63986e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6527086u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63988f;
L639873:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6527100u,6527095u);r4=p;pc=t;goto out;}
L63987c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63988f;
L639880:steps+=5;
r2=LD(u32,4,(7244576u),6527104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6527110u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6527111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527113u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6527119u,6527114u);r4=p;pc=t;goto out;}
L63988f:steps+=9;
r0=LD(u32,4,(16u+r4),6527119u);
r1=LD(u32,4,(20u+r4),6527123u);
r2=LD(u32,4,(16u+r5),6527127u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6527130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527131u);r4=p;}
r0=LD(u32,4,(8u+r5),6527132u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6527135u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6527139u),p=r4-4;ST(u32,4,p,6527142u,6527139u);r4=p;pc=t;goto out;}
L6398a6:steps+=7;
{u32 x=LD(u32,4,r4,6527142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6527143u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6527146u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6527149u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6527150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6398b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527152u:goto L6398b0;
case 6527233u:goto L639901;
case 6527237u:goto L639905;
case 6527242u:goto L63990a;
case 6527251u:goto L639913;
case 6527255u:goto L639917;
case 6527266u:goto L639922;
case 6527274u:goto L63992a;
case 6527278u:goto L63992e;
case 6527283u:goto L639933;
case 6527292u:goto L63993c;
case 6527296u:goto L639940;
case 6527311u:goto L63994f;
case 6527317u:goto L639955;
case 6527356u:goto L63997c;
case 6527360u:goto L639980;
case 6527365u:goto L639985;
case 6527373u:goto L63998d;
case 6527378u:goto L639992;
case 6527382u:goto L639996;
case 6527390u:goto L63999e;
case 6527392u:goto L6399a0;
case 6527403u:goto L6399ab;
case 6527410u:goto L6399b2;
case 6527412u:goto L6399b4;
case 6527416u:goto L6399b8;
case 6527431u:goto L6399c7;
case 6527440u:goto L6399d0;
case 6527449u:goto L6399d9;
case 6527462u:goto L6399e6;
case 6527485u:goto L6399fd;
case 6527492u:goto L639a04;
case 6527502u:goto L639a0e;
case 6527505u:goto L639a11;
case 6527533u:goto L639a2d;
default:goto out_flags;}
L6398b0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6527152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6527158u);r4=p;}
{u32 x=7209256u,p=r4-4;ST(u32,4,p,x,6527160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6527165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527171u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6527175u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6527182u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6527186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527188u);r4=p;}
r0=LD(u32,4,(7721152u),6527189u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527196u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6527201u);
r0=LD(u32,4,(8u+r5),6527207u);
r1=LD(u32,4,(7893980u),6527210u);
r6=LD(u32,4,(120u+r1),6527216u);
ST(u32,4,(24u+r4),r0,6527219u);
r0=LD(u32,4,(12u+r6),6527223u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6527228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63994f;
L639901:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63994f;
L639905:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6527237u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639917;
L63990a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6527251u,6527246u);r4=p;pc=t;goto out;}
L639913:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63994f;
L639917:steps+=4;
r0=LD(u32,4,(8u+r0),6527255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6527260u);
if(!zf)goto L639955;
L639922:steps+=3;
r0=LD(u32,4,(12u+r6),6527266u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6527269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639940;
L63992a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639940;
L63992e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6527278u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639955;
L639933:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6527292u,6527287u);r4=p;pc=t;goto out;}
L63993c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639955;
L639940:steps+=5;
r2=LD(u32,4,(7244576u),6527296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6527302u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6527303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527305u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6527311u,6527306u);r4=p;pc=t;goto out;}
L63994f:steps+=2;
ST(u32,4,(20u+r4),r3,6527311u);
{if(steps>=X->end){pc=6527266u;goto out_flags;}goto L639922;}
L639955:steps+=10;
ST(u32,4,(84u+r4),15u,6527317u);
ST(u32,4,(80u+r4),r3,6527325u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6527329u);
ST(u32,4,(104u+r4),r3,6527333u);
r0=LD(u32,4,(7893980u),6527337u);
r7=LD(u32,4,(120u+r0),6527342u);
r6=LD(u32,4,(12u+r7),6527345u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6527351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6399b8;
L63997c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6399b8;
L639980:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6527360u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63998d;
L639985:steps+=3;
r6=LD(u32,4,(8u+r6),6527365u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6399b4;
L63998d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6527378u,6527373u);r4=p;pc=t;goto out;}
L639992:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63999e;
L639996:steps+=3;
r6=LD(u32,4,(8u+r6),6527382u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6399a0;
L63999e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6399a0:steps+=4;
r0=LD(u32,4,(16u+r7),6527392u);
r1=LD(u32,4,(60u+r0),6527395u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6527398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6399b4;
L6399ab:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6527410u,6527405u);r4=p;pc=t;goto out;}
L6399b2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6399b4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6399c7;
L6399b8:steps+=5;
r2=LD(u32,4,(7244580u),6527416u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6527422u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6527423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527425u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6527431u,6527426u);r4=p;pc=t;goto out;}
L6399c7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6399d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6527440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6527440u;goto out_flags;}goto L6399d0;}
L6399d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527451u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527452u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6527462u,6527457u);r4=p;pc=t;goto out;}
L6399e6:steps+=8;
r1=LD(u32,4,(20u+r4),6527462u);
r2=LD(u32,4,(16u+r5),6527466u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527473u);r4=p;}
r0=LD(u32,4,(28u+r4),6527474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6527478u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6527482u),p=r4-4;ST(u32,4,p,6527485u,6527482u);r4=p;pc=t;goto out;}
L6399fd:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6527485u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639a11;
L639a04:steps+=3;
r1=LD(u32,4,(64u+r4),6527492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6527496u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6527502u,6527497u);r4=p;pc=t;goto out;}
L639a0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639a11:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6527507u);
ST(u32,4,(0u+X->fs),r1,6527511u);
{u32 x=LD(u32,4,r4,6527518u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6527519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6527520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6527521u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6527522u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6527533u,6527528u);r4=p;pc=t;goto out;}
L639a2d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6527535u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6527536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f639a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527552u:goto L639a40;
case 6527633u:goto L639a91;
case 6527637u:goto L639a95;
case 6527642u:goto L639a9a;
case 6527651u:goto L639aa3;
case 6527655u:goto L639aa7;
case 6527666u:goto L639ab2;
case 6527674u:goto L639aba;
case 6527678u:goto L639abe;
case 6527683u:goto L639ac3;
case 6527692u:goto L639acc;
case 6527696u:goto L639ad0;
case 6527711u:goto L639adf;
case 6527717u:goto L639ae5;
case 6527756u:goto L639b0c;
case 6527760u:goto L639b10;
case 6527765u:goto L639b15;
case 6527773u:goto L639b1d;
case 6527778u:goto L639b22;
case 6527782u:goto L639b26;
case 6527790u:goto L639b2e;
case 6527792u:goto L639b30;
case 6527803u:goto L639b3b;
case 6527810u:goto L639b42;
case 6527812u:goto L639b44;
case 6527816u:goto L639b48;
case 6527831u:goto L639b57;
case 6527840u:goto L639b60;
case 6527849u:goto L639b69;
case 6527862u:goto L639b76;
case 6527885u:goto L639b8d;
case 6527927u:goto L639bb7;
case 6527937u:goto L639bc1;
case 6527940u:goto L639bc4;
case 6527971u:goto L639be3;
default:goto out_flags;}
L639a40:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6527552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6527558u);r4=p;}
{u32 x=7209208u,p=r4-4;ST(u32,4,p,x,6527560u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6527565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527571u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6527575u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6527582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6527586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527588u);r4=p;}
r0=LD(u32,4,(7721152u),6527589u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527596u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6527601u);
r0=LD(u32,4,(8u+r5),6527607u);
r1=LD(u32,4,(7893980u),6527610u);
r6=LD(u32,4,(120u+r1),6527616u);
ST(u32,4,(24u+r4),r0,6527619u);
r0=LD(u32,4,(12u+r6),6527623u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6527628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639adf;
L639a91:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639adf;
L639a95:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6527637u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639aa7;
L639a9a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6527651u,6527646u);r4=p;pc=t;goto out;}
L639aa3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639adf;
L639aa7:steps+=4;
r0=LD(u32,4,(8u+r0),6527655u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6527660u);
if(!zf)goto L639ae5;
L639ab2:steps+=3;
r0=LD(u32,4,(12u+r6),6527666u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6527669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639ad0;
L639aba:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639ad0;
L639abe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6527678u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639ae5;
L639ac3:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6527692u,6527687u);r4=p;pc=t;goto out;}
L639acc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639ae5;
L639ad0:steps+=5;
r2=LD(u32,4,(7244576u),6527696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6527702u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6527703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527705u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6527711u,6527706u);r4=p;pc=t;goto out;}
L639adf:steps+=2;
ST(u32,4,(20u+r4),r3,6527711u);
{if(steps>=X->end){pc=6527666u;goto out_flags;}goto L639ab2;}
L639ae5:steps+=10;
ST(u32,4,(84u+r4),15u,6527717u);
ST(u32,4,(80u+r4),r3,6527725u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6527729u);
ST(u32,4,(104u+r4),r3,6527733u);
r0=LD(u32,4,(7893980u),6527737u);
r7=LD(u32,4,(120u+r0),6527742u);
r6=LD(u32,4,(12u+r7),6527745u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6527751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639b48;
L639b0c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639b48;
L639b10:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6527760u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639b1d;
L639b15:steps+=3;
r6=LD(u32,4,(8u+r6),6527765u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639b44;
L639b1d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6527778u,6527773u);r4=p;pc=t;goto out;}
L639b22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639b2e;
L639b26:steps+=3;
r6=LD(u32,4,(8u+r6),6527782u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639b30;
L639b2e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L639b30:steps+=4;
r0=LD(u32,4,(16u+r7),6527792u);
r1=LD(u32,4,(60u+r0),6527795u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6527798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639b44;
L639b3b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6527810u,6527805u);r4=p;pc=t;goto out;}
L639b42:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L639b44:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639b57;
L639b48:steps+=5;
r2=LD(u32,4,(7244580u),6527816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6527822u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6527823u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527825u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6527831u,6527826u);r4=p;pc=t;goto out;}
L639b57:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L639b60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6527840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6527840u;goto out_flags;}goto L639b60;}
L639b69:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527852u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6527862u,6527857u);r4=p;pc=t;goto out;}
L639b76:steps+=8;
r1=LD(u32,4,(20u+r4),6527862u);
r2=LD(u32,4,(16u+r5),6527866u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527873u);r4=p;}
r0=LD(u32,4,(28u+r4),6527874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6527878u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6527882u),p=r4-4;ST(u32,4,p,6527885u,6527882u);r4=p;pc=t;goto out;}
L639b8d:steps+=12;
r1=LD(u32,4,(7893980u),6527885u);
r1=LD(u32,4,(120u+r1),6527891u);
r6=LD(u32,4,(8u+r1),6527894u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6527909u);
ST(u32,4,(8u+r6),r2,6527915u);
{u32 x=LD(u32,4,(8u+r1),6527918u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6527918u);}
{u32 x=LD(u32,4,(84u+r4),6527921u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639bc4;
L639bb7:steps+=3;
r0=LD(u32,4,(64u+r4),6527927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527931u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6527937u,6527932u);r4=p;pc=t;goto out;}
L639bc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639bc4:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6527945u);
ST(u32,4,(0u+X->fs),r1,6527949u);
{u32 x=LD(u32,4,r4,6527956u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6527957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6527958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6527959u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6527960u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6527971u,6527966u);r4=p;pc=t;goto out;}
L639be3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6527973u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6527974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f639bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527984u:goto L639bf0;
case 6528065u:goto L639c41;
case 6528069u:goto L639c45;
case 6528074u:goto L639c4a;
case 6528083u:goto L639c53;
case 6528087u:goto L639c57;
case 6528098u:goto L639c62;
case 6528106u:goto L639c6a;
case 6528110u:goto L639c6e;
case 6528115u:goto L639c73;
case 6528124u:goto L639c7c;
case 6528128u:goto L639c80;
case 6528143u:goto L639c8f;
case 6528149u:goto L639c95;
case 6528188u:goto L639cbc;
case 6528192u:goto L639cc0;
case 6528197u:goto L639cc5;
case 6528205u:goto L639ccd;
case 6528210u:goto L639cd2;
case 6528214u:goto L639cd6;
case 6528222u:goto L639cde;
case 6528224u:goto L639ce0;
case 6528235u:goto L639ceb;
case 6528242u:goto L639cf2;
case 6528244u:goto L639cf4;
case 6528248u:goto L639cf8;
case 6528263u:goto L639d07;
case 6528272u:goto L639d10;
case 6528281u:goto L639d19;
case 6528294u:goto L639d26;
case 6528317u:goto L639d3d;
case 6528324u:goto L639d44;
case 6528334u:goto L639d4e;
case 6528337u:goto L639d51;
case 6528365u:goto L639d6d;
default:goto out_flags;}
L639bf0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6527984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6527990u);r4=p;}
{u32 x=7209160u,p=r4-4;ST(u32,4,p,x,6527992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6527997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528003u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6528007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6528014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6528018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528020u);r4=p;}
r0=LD(u32,4,(7721152u),6528021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528028u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6528033u);
r0=LD(u32,4,(8u+r5),6528039u);
r1=LD(u32,4,(7893980u),6528042u);
r6=LD(u32,4,(120u+r1),6528048u);
ST(u32,4,(24u+r4),r0,6528051u);
r0=LD(u32,4,(12u+r6),6528055u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6528060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639c8f;
L639c41:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639c8f;
L639c45:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6528069u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639c57;
L639c4a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6528083u,6528078u);r4=p;pc=t;goto out;}
L639c53:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639c8f;
L639c57:steps+=4;
r0=LD(u32,4,(8u+r0),6528087u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6528092u);
if(!zf)goto L639c95;
L639c62:steps+=3;
r0=LD(u32,4,(12u+r6),6528098u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6528101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639c80;
L639c6a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639c80;
L639c6e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6528110u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639c95;
L639c73:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6528124u,6528119u);r4=p;pc=t;goto out;}
L639c7c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639c95;
L639c80:steps+=5;
r2=LD(u32,4,(7244576u),6528128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6528134u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6528135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528137u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6528143u,6528138u);r4=p;pc=t;goto out;}
L639c8f:steps+=2;
ST(u32,4,(20u+r4),r3,6528143u);
{if(steps>=X->end){pc=6528098u;goto out_flags;}goto L639c62;}
L639c95:steps+=10;
ST(u32,4,(84u+r4),15u,6528149u);
ST(u32,4,(80u+r4),r3,6528157u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6528161u);
ST(u32,4,(104u+r4),r3,6528165u);
r0=LD(u32,4,(7893980u),6528169u);
r7=LD(u32,4,(120u+r0),6528174u);
r6=LD(u32,4,(12u+r7),6528177u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6528183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639cf8;
L639cbc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639cf8;
L639cc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6528192u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639ccd;
L639cc5:steps+=3;
r6=LD(u32,4,(8u+r6),6528197u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639cf4;
L639ccd:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6528210u,6528205u);r4=p;pc=t;goto out;}
L639cd2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639cde;
L639cd6:steps+=3;
r6=LD(u32,4,(8u+r6),6528214u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639ce0;
L639cde:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L639ce0:steps+=4;
r0=LD(u32,4,(16u+r7),6528224u);
r1=LD(u32,4,(60u+r0),6528227u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6528230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639cf4;
L639ceb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6528242u,6528237u);r4=p;pc=t;goto out;}
L639cf2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L639cf4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639d07;
L639cf8:steps+=5;
r2=LD(u32,4,(7244580u),6528248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6528254u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6528255u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528257u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6528263u,6528258u);r4=p;pc=t;goto out;}
L639d07:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L639d10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6528272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6528272u;goto out_flags;}goto L639d10;}
L639d19:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528284u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6528294u,6528289u);r4=p;pc=t;goto out;}
L639d26:steps+=8;
r1=LD(u32,4,(20u+r4),6528294u);
r2=LD(u32,4,(16u+r5),6528298u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528305u);r4=p;}
r0=LD(u32,4,(28u+r4),6528306u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6528310u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6528314u),p=r4-4;ST(u32,4,p,6528317u,6528314u);r4=p;pc=t;goto out;}
L639d3d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6528317u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639d51;
L639d44:steps+=3;
r1=LD(u32,4,(64u+r4),6528324u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6528328u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6528334u,6528329u);r4=p;pc=t;goto out;}
L639d4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639d51:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6528339u);
ST(u32,4,(0u+X->fs),r1,6528343u);
{u32 x=LD(u32,4,r4,6528350u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6528351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6528352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6528353u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6528354u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6528365u,6528360u);r4=p;pc=t;goto out;}
L639d6d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6528367u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6528368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f639d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6528384u:goto L639d80;
case 6528412u:goto L639d9c;
case 6528416u:goto L639da0;
case 6528421u:goto L639da5;
case 6528430u:goto L639dae;
case 6528434u:goto L639db2;
case 6528445u:goto L639dbd;
case 6528453u:goto L639dc5;
case 6528457u:goto L639dc9;
case 6528462u:goto L639dce;
case 6528471u:goto L639dd7;
case 6528475u:goto L639ddb;
case 6528490u:goto L639dea;
case 6528500u:goto L639df4;
case 6528520u:goto L639e08;
case 6528524u:goto L639e0c;
case 6528529u:goto L639e11;
case 6528537u:goto L639e19;
case 6528542u:goto L639e1e;
case 6528546u:goto L639e22;
case 6528554u:goto L639e2a;
case 6528556u:goto L639e2c;
case 6528567u:goto L639e37;
case 6528574u:goto L639e3e;
case 6528578u:goto L639e42;
case 6528593u:goto L639e51;
case 6528610u:goto L639e62;
default:goto out_flags;}
L639d80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6528384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6528390u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6528398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528399u);r4=p;}
r6=LD(u32,4,(120u+r0),6528400u);
r0=LD(u32,4,(12u+r6),6528403u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6528406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528409u);r4=p;}
if(!cf)goto L639dea;
L639d9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639dea;
L639da0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6528416u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639db2;
L639da5:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6528430u,6528425u);r4=p;pc=t;goto out;}
L639dae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639dea;
L639db2:steps+=4;
r0=LD(u32,4,(8u+r0),6528434u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6528439u);
if(!zf)goto L639df4;
L639dbd:steps+=3;
r0=LD(u32,4,(12u+r6),6528445u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6528448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639ddb;
L639dc5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639ddb;
L639dc9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6528457u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639df4;
L639dce:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6528471u,6528466u);r4=p;pc=t;goto out;}
L639dd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639df4;
L639ddb:steps+=5;
r1=LD(u32,4,(7244576u),6528475u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6528481u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6528482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528484u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6528490u,6528485u);r4=p;pc=t;goto out;}
L639dea:steps+=2;
ST(u32,4,(12u+r4),0u,6528490u);
{if(steps>=X->end){pc=6528445u;goto out_flags;}goto L639dbd;}
L639df4:steps+=6;
r2=LD(u32,4,(7893980u),6528500u);
r7=LD(u32,4,(120u+r2),6528506u);
r6=LD(u32,4,(12u+r7),6528509u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6528515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639e42;
L639e08:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639e42;
L639e0c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6528524u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639e19;
L639e11:steps+=3;
r6=LD(u32,4,(8u+r6),6528529u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639e3e;
L639e19:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6528542u,6528537u);r4=p;pc=t;goto out;}
L639e1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639e2a;
L639e22:steps+=3;
r6=LD(u32,4,(8u+r6),6528546u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639e2c;
L639e2a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L639e2c:steps+=4;
r0=LD(u32,4,(16u+r7),6528556u);
r1=LD(u32,4,(60u+r0),6528559u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6528562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639e3e;
L639e37:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6528574u,6528569u);r4=p;pc=t;goto out;}
L639e3e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639e51;
L639e42:steps+=5;
r2=LD(u32,4,(7244580u),6528578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6528584u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6528585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528587u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6528593u,6528588u);r4=p;pc=t;goto out;}
L639e51:steps+=7;
r0=LD(u32,4,(12u+r4),6528593u);
r2=LD(u32,4,(8u+r5),6528597u);
r1=LD(u32,4,(16u+r5),6528600u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528604u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6528607u),p=r4-4;ST(u32,4,p,6528610u,6528607u);r4=p;pc=t;goto out;}
L639e62:steps+=16;
r1=LD(u32,4,(7893980u),6528610u);
r1=LD(u32,4,(120u+r1),6528616u);
r6=LD(u32,4,(8u+r1),6528619u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6528629u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6528630u);
r0=1u;
ST(u32,4,(8u+r6),r2,6528641u);
{u32 x=LD(u32,4,(8u+r1),6528644u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6528644u);}
{u32 x=LD(u32,4,r4,6528648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6528649u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6528652u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6528653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f639e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6528656u:goto L639e90;
case 6528737u:goto L639ee1;
case 6528741u:goto L639ee5;
case 6528746u:goto L639eea;
case 6528755u:goto L639ef3;
case 6528759u:goto L639ef7;
case 6528770u:goto L639f02;
case 6528778u:goto L639f0a;
case 6528782u:goto L639f0e;
case 6528787u:goto L639f13;
case 6528796u:goto L639f1c;
case 6528800u:goto L639f20;
case 6528815u:goto L639f2f;
case 6528821u:goto L639f35;
case 6528860u:goto L639f5c;
case 6528864u:goto L639f60;
case 6528869u:goto L639f65;
case 6528877u:goto L639f6d;
case 6528882u:goto L639f72;
case 6528886u:goto L639f76;
case 6528894u:goto L639f7e;
case 6528896u:goto L639f80;
case 6528907u:goto L639f8b;
case 6528914u:goto L639f92;
case 6528916u:goto L639f94;
case 6528920u:goto L639f98;
case 6528935u:goto L639fa7;
case 6528944u:goto L639fb0;
case 6528953u:goto L639fb9;
case 6528966u:goto L639fc6;
case 6528989u:goto L639fdd;
case 6529031u:goto L63a007;
case 6529041u:goto L63a011;
case 6529044u:goto L63a014;
case 6529075u:goto L63a033;
default:goto out_flags;}
L639e90:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6528656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6528662u);r4=p;}
{u32 x=7209112u,p=r4-4;ST(u32,4,p,x,6528664u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6528669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528675u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6528679u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6528686u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6528690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528692u);r4=p;}
r0=LD(u32,4,(7721152u),6528693u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528700u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6528705u);
r0=LD(u32,4,(8u+r5),6528711u);
r1=LD(u32,4,(7893980u),6528714u);
r6=LD(u32,4,(120u+r1),6528720u);
ST(u32,4,(24u+r4),r0,6528723u);
r0=LD(u32,4,(12u+r6),6528727u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6528732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639f2f;
L639ee1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639f2f;
L639ee5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6528741u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639ef7;
L639eea:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6528755u,6528750u);r4=p;pc=t;goto out;}
L639ef3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639f2f;
L639ef7:steps+=4;
r0=LD(u32,4,(8u+r0),6528759u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6528764u);
if(!zf)goto L639f35;
L639f02:steps+=3;
r0=LD(u32,4,(12u+r6),6528770u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6528773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639f20;
L639f0a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639f20;
L639f0e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6528782u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639f35;
L639f13:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6528796u,6528791u);r4=p;pc=t;goto out;}
L639f1c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639f35;
L639f20:steps+=5;
r2=LD(u32,4,(7244576u),6528800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6528806u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6528807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528809u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6528815u,6528810u);r4=p;pc=t;goto out;}
L639f2f:steps+=2;
ST(u32,4,(20u+r4),r3,6528815u);
{if(steps>=X->end){pc=6528770u;goto out_flags;}goto L639f02;}
L639f35:steps+=10;
ST(u32,4,(84u+r4),15u,6528821u);
ST(u32,4,(80u+r4),r3,6528829u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6528833u);
ST(u32,4,(104u+r4),r3,6528837u);
r0=LD(u32,4,(7893980u),6528841u);
r7=LD(u32,4,(120u+r0),6528846u);
r6=LD(u32,4,(12u+r7),6528849u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6528855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L639f98;
L639f5c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639f98;
L639f60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6528864u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639f6d;
L639f65:steps+=3;
r6=LD(u32,4,(8u+r6),6528869u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639f94;
L639f6d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6528882u,6528877u);r4=p;pc=t;goto out;}
L639f72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639f7e;
L639f76:steps+=3;
r6=LD(u32,4,(8u+r6),6528886u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L639f80;
L639f7e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L639f80:steps+=4;
r0=LD(u32,4,(16u+r7),6528896u);
r1=LD(u32,4,(60u+r0),6528899u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6528902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L639f94;
L639f8b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6528914u,6528909u);r4=p;pc=t;goto out;}
L639f92:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L639f94:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639fa7;
L639f98:steps+=5;
r2=LD(u32,4,(7244580u),6528920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6528926u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6528927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528929u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6528935u,6528930u);r4=p;pc=t;goto out;}
L639fa7:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L639fb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6528944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6528944u;goto out_flags;}goto L639fb0;}
L639fb9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528956u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6528966u,6528961u);r4=p;pc=t;goto out;}
L639fc6:steps+=8;
r1=LD(u32,4,(20u+r4),6528966u);
r2=LD(u32,4,(16u+r5),6528970u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528977u);r4=p;}
r0=LD(u32,4,(28u+r4),6528978u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6528982u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6528986u),p=r4-4;ST(u32,4,p,6528989u,6528986u);r4=p;pc=t;goto out;}
L639fdd:steps+=12;
r1=LD(u32,4,(7893980u),6528989u);
r1=LD(u32,4,(120u+r1),6528995u);
r6=LD(u32,4,(8u+r1),6528998u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6529013u);
ST(u32,4,(8u+r6),r2,6529019u);
{u32 x=LD(u32,4,(8u+r1),6529022u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6529022u);}
{u32 x=LD(u32,4,(84u+r4),6529025u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a014;
L63a007:steps+=3;
r0=LD(u32,4,(64u+r4),6529031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6529041u,6529036u);r4=p;pc=t;goto out;}
L63a011:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63a014:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6529049u);
ST(u32,4,(0u+X->fs),r1,6529053u);
{u32 x=LD(u32,4,r4,6529060u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6529061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6529062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6529063u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6529064u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6529075u,6529070u);r4=p;pc=t;goto out;}
L63a033:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6529077u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6529078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529088u:goto L63a040;
case 6529169u:goto L63a091;
case 6529173u:goto L63a095;
case 6529178u:goto L63a09a;
case 6529187u:goto L63a0a3;
case 6529191u:goto L63a0a7;
case 6529202u:goto L63a0b2;
case 6529210u:goto L63a0ba;
case 6529214u:goto L63a0be;
case 6529219u:goto L63a0c3;
case 6529228u:goto L63a0cc;
case 6529232u:goto L63a0d0;
case 6529247u:goto L63a0df;
case 6529253u:goto L63a0e5;
case 6529292u:goto L63a10c;
case 6529296u:goto L63a110;
case 6529301u:goto L63a115;
case 6529309u:goto L63a11d;
case 6529314u:goto L63a122;
case 6529318u:goto L63a126;
case 6529326u:goto L63a12e;
case 6529328u:goto L63a130;
case 6529339u:goto L63a13b;
case 6529346u:goto L63a142;
case 6529348u:goto L63a144;
case 6529352u:goto L63a148;
case 6529367u:goto L63a157;
case 6529376u:goto L63a160;
case 6529385u:goto L63a169;
case 6529398u:goto L63a176;
case 6529421u:goto L63a18d;
case 6529428u:goto L63a194;
case 6529438u:goto L63a19e;
case 6529441u:goto L63a1a1;
case 6529469u:goto L63a1bd;
default:goto out_flags;}
L63a040:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6529088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6529094u);r4=p;}
{u32 x=7209064u,p=r4-4;ST(u32,4,p,x,6529096u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6529101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529107u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6529111u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6529118u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6529122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529124u);r4=p;}
r0=LD(u32,4,(7721152u),6529125u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529132u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6529137u);
r0=LD(u32,4,(8u+r5),6529143u);
r1=LD(u32,4,(7893980u),6529146u);
r6=LD(u32,4,(120u+r1),6529152u);
ST(u32,4,(24u+r4),r0,6529155u);
r0=LD(u32,4,(12u+r6),6529159u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6529164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a0df;
L63a091:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a0df;
L63a095:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6529173u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a0a7;
L63a09a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6529187u,6529182u);r4=p;pc=t;goto out;}
L63a0a3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a0df;
L63a0a7:steps+=4;
r0=LD(u32,4,(8u+r0),6529191u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6529196u);
if(!zf)goto L63a0e5;
L63a0b2:steps+=3;
r0=LD(u32,4,(12u+r6),6529202u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6529205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a0d0;
L63a0ba:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a0d0;
L63a0be:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6529214u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a0e5;
L63a0c3:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6529228u,6529223u);r4=p;pc=t;goto out;}
L63a0cc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a0e5;
L63a0d0:steps+=5;
r2=LD(u32,4,(7244576u),6529232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6529238u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6529239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529241u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6529247u,6529242u);r4=p;pc=t;goto out;}
L63a0df:steps+=2;
ST(u32,4,(20u+r4),r3,6529247u);
{if(steps>=X->end){pc=6529202u;goto out_flags;}goto L63a0b2;}
L63a0e5:steps+=10;
ST(u32,4,(84u+r4),15u,6529253u);
ST(u32,4,(80u+r4),r3,6529261u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6529265u);
ST(u32,4,(104u+r4),r3,6529269u);
r0=LD(u32,4,(7893980u),6529273u);
r7=LD(u32,4,(120u+r0),6529278u);
r6=LD(u32,4,(12u+r7),6529281u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6529287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a148;
L63a10c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a148;
L63a110:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6529296u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a11d;
L63a115:steps+=3;
r6=LD(u32,4,(8u+r6),6529301u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63a144;
L63a11d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6529314u,6529309u);r4=p;pc=t;goto out;}
L63a122:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a12e;
L63a126:steps+=3;
r6=LD(u32,4,(8u+r6),6529318u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63a130;
L63a12e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63a130:steps+=4;
r0=LD(u32,4,(16u+r7),6529328u);
r1=LD(u32,4,(60u+r0),6529331u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6529334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a144;
L63a13b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6529346u,6529341u);r4=p;pc=t;goto out;}
L63a142:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63a144:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a157;
L63a148:steps+=5;
r2=LD(u32,4,(7244580u),6529352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6529358u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6529359u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529361u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6529367u,6529362u);r4=p;pc=t;goto out;}
L63a157:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L63a160:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6529376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6529376u;goto out_flags;}goto L63a160;}
L63a169:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529388u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6529398u,6529393u);r4=p;pc=t;goto out;}
L63a176:steps+=8;
r1=LD(u32,4,(20u+r4),6529398u);
r2=LD(u32,4,(16u+r5),6529402u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529409u);r4=p;}
r0=LD(u32,4,(28u+r4),6529410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6529414u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6529418u),p=r4-4;ST(u32,4,p,6529421u,6529418u);r4=p;pc=t;goto out;}
L63a18d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6529421u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a1a1;
L63a194:steps+=3;
r1=LD(u32,4,(64u+r4),6529428u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6529432u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6529438u,6529433u);r4=p;pc=t;goto out;}
L63a19e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63a1a1:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6529443u);
ST(u32,4,(0u+X->fs),r1,6529447u);
{u32 x=LD(u32,4,r4,6529454u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6529455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6529456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6529457u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6529458u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6529469u,6529464u);r4=p;pc=t;goto out;}
L63a1bd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6529471u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6529472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529488u:goto L63a1d0;
case 6529569u:goto L63a221;
case 6529573u:goto L63a225;
case 6529578u:goto L63a22a;
case 6529587u:goto L63a233;
case 6529591u:goto L63a237;
case 6529602u:goto L63a242;
case 6529610u:goto L63a24a;
case 6529614u:goto L63a24e;
case 6529619u:goto L63a253;
case 6529628u:goto L63a25c;
case 6529632u:goto L63a260;
case 6529647u:goto L63a26f;
case 6529653u:goto L63a275;
case 6529692u:goto L63a29c;
case 6529696u:goto L63a2a0;
case 6529701u:goto L63a2a5;
case 6529709u:goto L63a2ad;
case 6529714u:goto L63a2b2;
case 6529718u:goto L63a2b6;
case 6529726u:goto L63a2be;
case 6529728u:goto L63a2c0;
case 6529739u:goto L63a2cb;
case 6529746u:goto L63a2d2;
case 6529748u:goto L63a2d4;
case 6529752u:goto L63a2d8;
case 6529767u:goto L63a2e7;
case 6529776u:goto L63a2f0;
case 6529785u:goto L63a2f9;
case 6529798u:goto L63a306;
case 6529821u:goto L63a31d;
case 6529863u:goto L63a347;
case 6529873u:goto L63a351;
case 6529876u:goto L63a354;
case 6529907u:goto L63a373;
default:goto out_flags;}
L63a1d0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6529488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6529494u);r4=p;}
{u32 x=7209016u,p=r4-4;ST(u32,4,p,x,6529496u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6529501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529507u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6529511u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6529518u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6529522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529524u);r4=p;}
r0=LD(u32,4,(7721152u),6529525u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529532u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6529537u);
r0=LD(u32,4,(8u+r5),6529543u);
r1=LD(u32,4,(7893980u),6529546u);
r6=LD(u32,4,(120u+r1),6529552u);
ST(u32,4,(24u+r4),r0,6529555u);
r0=LD(u32,4,(12u+r6),6529559u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6529564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a26f;
L63a221:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a26f;
L63a225:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6529573u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a237;
L63a22a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6529587u,6529582u);r4=p;pc=t;goto out;}
L63a233:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a26f;
L63a237:steps+=4;
r0=LD(u32,4,(8u+r0),6529591u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6529596u);
if(!zf)goto L63a275;
L63a242:steps+=3;
r0=LD(u32,4,(12u+r6),6529602u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6529605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a260;
L63a24a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a260;
L63a24e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6529614u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a275;
L63a253:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6529628u,6529623u);r4=p;pc=t;goto out;}
L63a25c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a275;
L63a260:steps+=5;
r2=LD(u32,4,(7244576u),6529632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6529638u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6529639u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529641u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6529647u,6529642u);r4=p;pc=t;goto out;}
L63a26f:steps+=2;
ST(u32,4,(20u+r4),r3,6529647u);
{if(steps>=X->end){pc=6529602u;goto out_flags;}goto L63a242;}
L63a275:steps+=10;
ST(u32,4,(84u+r4),15u,6529653u);
ST(u32,4,(80u+r4),r3,6529661u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6529665u);
ST(u32,4,(104u+r4),r3,6529669u);
r0=LD(u32,4,(7893980u),6529673u);
r7=LD(u32,4,(120u+r0),6529678u);
r6=LD(u32,4,(12u+r7),6529681u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6529687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a2d8;
L63a29c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a2d8;
L63a2a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6529696u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a2ad;
L63a2a5:steps+=3;
r6=LD(u32,4,(8u+r6),6529701u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63a2d4;
L63a2ad:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6529714u,6529709u);r4=p;pc=t;goto out;}
L63a2b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a2be;
L63a2b6:steps+=3;
r6=LD(u32,4,(8u+r6),6529718u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63a2c0;
L63a2be:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63a2c0:steps+=4;
r0=LD(u32,4,(16u+r7),6529728u);
r1=LD(u32,4,(60u+r0),6529731u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6529734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a2d4;
L63a2cb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6529746u,6529741u);r4=p;pc=t;goto out;}
L63a2d2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63a2d4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a2e7;
L63a2d8:steps+=5;
r2=LD(u32,4,(7244580u),6529752u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6529758u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6529759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529761u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6529767u,6529762u);r4=p;pc=t;goto out;}
L63a2e7:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L63a2f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6529776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6529776u;goto out_flags;}goto L63a2f0;}
L63a2f9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529788u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6529798u,6529793u);r4=p;pc=t;goto out;}
L63a306:steps+=8;
r1=LD(u32,4,(20u+r4),6529798u);
r2=LD(u32,4,(16u+r5),6529802u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529809u);r4=p;}
r0=LD(u32,4,(28u+r4),6529810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6529814u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6529818u),p=r4-4;ST(u32,4,p,6529821u,6529818u);r4=p;pc=t;goto out;}
L63a31d:steps+=12;
r1=LD(u32,4,(7893980u),6529821u);
r1=LD(u32,4,(120u+r1),6529827u);
r6=LD(u32,4,(8u+r1),6529830u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6529845u);
ST(u32,4,(8u+r6),r2,6529851u);
{u32 x=LD(u32,4,(8u+r1),6529854u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6529854u);}
{u32 x=LD(u32,4,(84u+r4),6529857u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a354;
L63a347:steps+=3;
r0=LD(u32,4,(64u+r4),6529863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529867u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6529873u,6529868u);r4=p;pc=t;goto out;}
L63a351:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63a354:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6529881u);
ST(u32,4,(0u+X->fs),r1,6529885u);
{u32 x=LD(u32,4,r4,6529892u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6529893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6529894u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6529895u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6529896u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6529907u,6529902u);r4=p;pc=t;goto out;}
L63a373:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6529909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6529910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529920u:goto L63a380;
case 6530001u:goto L63a3d1;
case 6530005u:goto L63a3d5;
case 6530010u:goto L63a3da;
case 6530019u:goto L63a3e3;
case 6530023u:goto L63a3e7;
case 6530034u:goto L63a3f2;
case 6530042u:goto L63a3fa;
case 6530046u:goto L63a3fe;
case 6530051u:goto L63a403;
case 6530060u:goto L63a40c;
case 6530064u:goto L63a410;
case 6530079u:goto L63a41f;
case 6530085u:goto L63a425;
case 6530124u:goto L63a44c;
case 6530128u:goto L63a450;
case 6530133u:goto L63a455;
case 6530141u:goto L63a45d;
case 6530146u:goto L63a462;
case 6530150u:goto L63a466;
case 6530158u:goto L63a46e;
case 6530160u:goto L63a470;
case 6530171u:goto L63a47b;
case 6530178u:goto L63a482;
case 6530180u:goto L63a484;
case 6530184u:goto L63a488;
case 6530199u:goto L63a497;
case 6530208u:goto L63a4a0;
case 6530217u:goto L63a4a9;
case 6530230u:goto L63a4b6;
case 6530253u:goto L63a4cd;
case 6530260u:goto L63a4d4;
case 6530270u:goto L63a4de;
case 6530273u:goto L63a4e1;
case 6530301u:goto L63a4fd;
default:goto out_flags;}
L63a380:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6529920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6529926u);r4=p;}
{u32 x=7208968u,p=r4-4;ST(u32,4,p,x,6529928u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6529933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529939u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6529943u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6529950u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6529954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529956u);r4=p;}
r0=LD(u32,4,(7721152u),6529957u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529964u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6529969u);
r0=LD(u32,4,(8u+r5),6529975u);
r1=LD(u32,4,(7893980u),6529978u);
r6=LD(u32,4,(120u+r1),6529984u);
ST(u32,4,(24u+r4),r0,6529987u);
r0=LD(u32,4,(12u+r6),6529991u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6529996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a41f;
L63a3d1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a41f;
L63a3d5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6530005u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a3e7;
L63a3da:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6530019u,6530014u);r4=p;pc=t;goto out;}
L63a3e3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a41f;
L63a3e7:steps+=4;
r0=LD(u32,4,(8u+r0),6530023u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6530028u);
if(!zf)goto L63a425;
L63a3f2:steps+=3;
r0=LD(u32,4,(12u+r6),6530034u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6530037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a410;
L63a3fa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a410;
L63a3fe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6530046u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a425;
L63a403:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6530060u,6530055u);r4=p;pc=t;goto out;}
L63a40c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a425;
L63a410:steps+=5;
r2=LD(u32,4,(7244576u),6530064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6530070u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6530071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530073u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6530079u,6530074u);r4=p;pc=t;goto out;}
L63a41f:steps+=2;
ST(u32,4,(20u+r4),r3,6530079u);
{if(steps>=X->end){pc=6530034u;goto out_flags;}goto L63a3f2;}
L63a425:steps+=10;
ST(u32,4,(84u+r4),15u,6530085u);
ST(u32,4,(80u+r4),r3,6530093u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6530097u);
ST(u32,4,(104u+r4),r3,6530101u);
r0=LD(u32,4,(7893980u),6530105u);
r7=LD(u32,4,(120u+r0),6530110u);
r6=LD(u32,4,(12u+r7),6530113u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6530119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a488;
L63a44c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a488;
L63a450:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6530128u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a45d;
L63a455:steps+=3;
r6=LD(u32,4,(8u+r6),6530133u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63a484;
L63a45d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6530146u,6530141u);r4=p;pc=t;goto out;}
L63a462:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a46e;
L63a466:steps+=3;
r6=LD(u32,4,(8u+r6),6530150u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63a470;
L63a46e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63a470:steps+=4;
r0=LD(u32,4,(16u+r7),6530160u);
r1=LD(u32,4,(60u+r0),6530163u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6530166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a484;
L63a47b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6530178u,6530173u);r4=p;pc=t;goto out;}
L63a482:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63a484:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a497;
L63a488:steps+=5;
r2=LD(u32,4,(7244580u),6530184u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6530190u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6530191u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530193u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6530199u,6530194u);r4=p;pc=t;goto out;}
L63a497:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L63a4a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6530208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6530208u;goto out_flags;}goto L63a4a0;}
L63a4a9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6530219u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530220u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6530230u,6530225u);r4=p;pc=t;goto out;}
L63a4b6:steps+=8;
r1=LD(u32,4,(20u+r4),6530230u);
r2=LD(u32,4,(16u+r5),6530234u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6530241u);r4=p;}
r0=LD(u32,4,(28u+r4),6530242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6530246u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6530250u),p=r4-4;ST(u32,4,p,6530253u,6530250u);r4=p;pc=t;goto out;}
L63a4cd:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6530253u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a4e1;
L63a4d4:steps+=3;
r1=LD(u32,4,(64u+r4),6530260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6530264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6530270u,6530265u);r4=p;pc=t;goto out;}
L63a4de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63a4e1:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6530275u);
ST(u32,4,(0u+X->fs),r1,6530279u);
{u32 x=LD(u32,4,r4,6530286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6530287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6530288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6530289u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6530290u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6530301u,6530296u);r4=p;pc=t;goto out;}
L63a4fd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6530303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6530304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530320u:goto L63a510;
case 6530401u:goto L63a561;
case 6530405u:goto L63a565;
case 6530410u:goto L63a56a;
case 6530419u:goto L63a573;
case 6530423u:goto L63a577;
case 6530434u:goto L63a582;
case 6530442u:goto L63a58a;
case 6530446u:goto L63a58e;
case 6530451u:goto L63a593;
case 6530460u:goto L63a59c;
case 6530464u:goto L63a5a0;
case 6530479u:goto L63a5af;
case 6530485u:goto L63a5b5;
case 6530524u:goto L63a5dc;
case 6530528u:goto L63a5e0;
case 6530533u:goto L63a5e5;
case 6530541u:goto L63a5ed;
case 6530546u:goto L63a5f2;
case 6530550u:goto L63a5f6;
case 6530558u:goto L63a5fe;
case 6530560u:goto L63a600;
case 6530571u:goto L63a60b;
case 6530578u:goto L63a612;
case 6530580u:goto L63a614;
case 6530584u:goto L63a618;
case 6530599u:goto L63a627;
case 6530608u:goto L63a630;
case 6530617u:goto L63a639;
case 6530630u:goto L63a646;
case 6530653u:goto L63a65d;
case 6530695u:goto L63a687;
case 6530705u:goto L63a691;
case 6530708u:goto L63a694;
case 6530739u:goto L63a6b3;
default:goto out_flags;}
L63a510:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6530320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6530326u);r4=p;}
{u32 x=7208920u,p=r4-4;ST(u32,4,p,x,6530328u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6530333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6530339u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6530343u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6530350u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6530354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530356u);r4=p;}
r0=LD(u32,4,(7721152u),6530357u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6530364u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6530369u);
r0=LD(u32,4,(8u+r5),6530375u);
r1=LD(u32,4,(7893980u),6530378u);
r6=LD(u32,4,(120u+r1),6530384u);
ST(u32,4,(24u+r4),r0,6530387u);
r0=LD(u32,4,(12u+r6),6530391u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6530396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a5af;
L63a561:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a5af;
L63a565:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6530405u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a577;
L63a56a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6530419u,6530414u);r4=p;pc=t;goto out;}
L63a573:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a5af;
L63a577:steps+=4;
r0=LD(u32,4,(8u+r0),6530423u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6530428u);
if(!zf)goto L63a5b5;
L63a582:steps+=3;
r0=LD(u32,4,(12u+r6),6530434u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6530437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a5a0;
L63a58a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a5a0;
L63a58e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6530446u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a5b5;
L63a593:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6530460u,6530455u);r4=p;pc=t;goto out;}
L63a59c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a5b5;
L63a5a0:steps+=5;
r2=LD(u32,4,(7244576u),6530464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6530470u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6530471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530473u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6530479u,6530474u);r4=p;pc=t;goto out;}
L63a5af:steps+=2;
ST(u32,4,(20u+r4),r3,6530479u);
{if(steps>=X->end){pc=6530434u;goto out_flags;}goto L63a582;}
L63a5b5:steps+=10;
ST(u32,4,(84u+r4),15u,6530485u);
ST(u32,4,(80u+r4),r3,6530493u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6530497u);
ST(u32,4,(104u+r4),r3,6530501u);
r0=LD(u32,4,(7893980u),6530505u);
r7=LD(u32,4,(120u+r0),6530510u);
r6=LD(u32,4,(12u+r7),6530513u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6530519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63a618;
L63a5dc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a618;
L63a5e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6530528u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a5ed;
L63a5e5:steps+=3;
r6=LD(u32,4,(8u+r6),6530533u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63a614;
L63a5ed:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6530546u,6530541u);r4=p;pc=t;goto out;}
L63a5f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a5fe;
L63a5f6:steps+=3;
r6=LD(u32,4,(8u+r6),6530550u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63a600;
L63a5fe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63a600:steps+=4;
r0=LD(u32,4,(16u+r7),6530560u);
r1=LD(u32,4,(60u+r0),6530563u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6530566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a614;
L63a60b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6530578u,6530573u);r4=p;pc=t;goto out;}
L63a612:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63a614:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a627;
L63a618:steps+=5;
r2=LD(u32,4,(7244580u),6530584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6530590u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6530591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530593u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6530599u,6530594u);r4=p;pc=t;goto out;}
L63a627:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L63a630:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6530608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6530608u;goto out_flags;}goto L63a630;}
L63a639:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6530619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530620u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6530630u,6530625u);r4=p;pc=t;goto out;}
L63a646:steps+=8;
r1=LD(u32,4,(20u+r4),6530630u);
r2=LD(u32,4,(16u+r5),6530634u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6530641u);r4=p;}
r0=LD(u32,4,(28u+r4),6530642u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6530646u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6530650u),p=r4-4;ST(u32,4,p,6530653u,6530650u);r4=p;pc=t;goto out;}
L63a65d:steps+=12;
r1=LD(u32,4,(7893980u),6530653u);
r1=LD(u32,4,(120u+r1),6530659u);
r6=LD(u32,4,(8u+r1),6530662u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6530677u);
ST(u32,4,(8u+r6),r2,6530683u);
{u32 x=LD(u32,4,(8u+r1),6530686u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6530686u);}
{u32 x=LD(u32,4,(84u+r4),6530689u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63a694;
L63a687:steps+=3;
r0=LD(u32,4,(64u+r4),6530695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6530699u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6530705u,6530700u);r4=p;pc=t;goto out;}
L63a691:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63a694:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6530713u);
ST(u32,4,(0u+X->fs),r1,6530717u);
{u32 x=LD(u32,4,r4,6530724u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6530725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6530726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6530727u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6530728u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6530739u,6530734u);r4=p;pc=t;goto out;}
L63a6b3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6530741u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6530742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530752u:goto L63a6c0;
default:goto out_flags;}
L63a6c0:steps+=2;
r0=LD(u32,4,(0u+r1),6530752u);
{pc=LD(u32,4,(432u+r0),6530754u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530768u:goto L63a6d0;
default:goto out_flags;}
L63a6d0:steps+=2;
r0=LD(u32,4,(0u+r1),6530768u);
{pc=LD(u32,4,(448u+r0),6530770u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530784u:goto L63a6e0;
default:goto out_flags;}
L63a6e0:steps+=2;
r0=LD(u32,4,(0u+r1),6530784u);
{pc=LD(u32,4,(324u+r0),6530786u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530800u:goto L63a6f0;
default:goto out_flags;}
L63a6f0:steps+=2;
{u32 x=r1,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6420224u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530816u:goto L63a700;
default:goto out_flags;}
L63a700:steps+=2;
r0=LD(u32,4,(0u+r1),6530816u);
{pc=LD(u32,4,(464u+r0),6530818u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530832u:goto L63a710;
default:goto out_flags;}
L63a710:steps+=2;
r0=LD(u32,4,(0u+r1),6530832u);
{pc=LD(u32,4,(480u+r0),6530834u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530848u:goto L63a720;
default:goto out_flags;}
L63a720:steps+=2;
{u32 x=r1,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6420304u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530864u:goto L63a730;
default:goto out_flags;}
L63a730:steps+=2;
{u32 x=r1,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6426704u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530880u:goto L63a740;
default:goto out_flags;}
L63a740:steps+=2;
{u32 x=r1,y=(328u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6408368u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530896u:goto L63a750;
default:goto out_flags;}
L63a750:steps+=2;
r0=LD(u32,4,(0u+r1),6530896u);
{pc=LD(u32,4,(404u+r0),6530898u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530912u:goto L63a760;
default:goto out_flags;}
L63a760:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6424432u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530928u:goto L63a770;
default:goto out_flags;}
L63a770:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6424016u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530944u:goto L63a780;
default:goto out_flags;}
L63a780:steps+=2;
{u32 x=r1,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6407616u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530960u:goto L63a790;
default:goto out_flags;}
L63a790:steps+=2;
r0=LD(u32,4,(0u+r1),6530960u);
{pc=LD(u32,4,(452u+r0),6530962u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530976u:goto L63a7a0;
default:goto out_flags;}
L63a7a0:steps+=2;
r0=LD(u32,4,(0u+r1),6530976u);
{pc=LD(u32,4,(468u+r0),6530978u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530992u:goto L63a7b0;
default:goto out_flags;}
L63a7b0:steps+=2;
r0=LD(u32,4,(0u+r1),6530992u);
{pc=LD(u32,4,(484u+r0),6530994u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531008u:goto L63a7c0;
default:goto out_flags;}
L63a7c0:steps+=2;
{u32 x=r1,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6410640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531024u:goto L63a7d0;
default:goto out_flags;}
L63a7d0:steps+=2;
{u32 x=r1,y=(336u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6411648u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531040u:goto L63a7e0;
default:goto out_flags;}
L63a7e0:steps+=2;
{u32 x=r1,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6420144u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531056u:goto L63a7f0;
default:goto out_flags;}
L63a7f0:steps+=2;
{u32 x=r1,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6420064u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531072u:goto L63a800;
default:goto out_flags;}
L63a800:steps+=2;
{u32 x=r1,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6426672u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531088u:goto L63a810;
default:goto out_flags;}
L63a810:steps+=2;
r0=LD(u32,4,(0u+r1),6531088u);
{pc=LD(u32,4,(408u+r0),6531090u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531104u:goto L63a820;
default:goto out_flags;}
L63a820:steps+=2;
r0=LD(u32,4,(0u+r1),6531104u);
{pc=LD(u32,4,(284u+r0),6531106u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531120u:goto L63a830;
default:goto out_flags;}
L63a830:steps+=2;
{u32 x=r1,y=(336u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6426736u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531136u:goto L63a840;
default:goto out_flags;}
L63a840:steps+=2;
{u32 x=r1,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6418544u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531152u:goto L63a850;
default:goto out_flags;}
L63a850:steps+=2;
r0=LD(u32,4,(0u+r1),6531152u);
{pc=LD(u32,4,(424u+r0),6531154u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531168u:goto L63a860;
default:goto out_flags;}
L63a860:steps+=2;
r0=LD(u32,4,(0u+r1),6531168u);
{pc=LD(u32,4,(440u+r0),6531170u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531184u:goto L63a870;
default:goto out_flags;}
L63a870:steps+=2;
r0=LD(u32,4,(0u+r1),6531184u);
{pc=LD(u32,4,(316u+r0),6531186u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531200u:goto L63a880;
default:goto out_flags;}
L63a880:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6424288u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531216u:goto L63a890;
default:goto out_flags;}
L63a890:steps+=2;
r0=LD(u32,4,(0u+r1),6531216u);
{pc=LD(u32,4,(472u+r0),6531218u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531232u:goto L63a8a0;
default:goto out_flags;}
L63a8a0:steps+=2;
r0=LD(u32,4,(0u+r1),6531232u);
{pc=LD(u32,4,(364u+r0),6531234u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531248u:goto L63a8b0;
default:goto out_flags;}
L63a8b0:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6424368u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531264u:goto L63a8c0;
default:goto out_flags;}
L63a8c0:steps+=2;
{u32 x=r1,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6411008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531280u:goto L63a8d0;
default:goto out_flags;}
L63a8d0:steps+=2;
r0=LD(u32,4,(0u+r1),6531280u);
{pc=LD(u32,4,(396u+r0),6531282u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531296u:goto L63a8e0;
default:goto out_flags;}
L63a8e0:steps+=2;
r0=LD(u32,4,(0u+r1),6531296u);
{pc=LD(u32,4,(412u+r0),6531298u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531312u:goto L63a8f0;
default:goto out_flags;}
L63a8f0:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6406256u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531328u:goto L63a900;
default:goto out_flags;}
L63a900:steps+=2;
r0=LD(u32,4,(0u+r1),6531328u);
{pc=LD(u32,4,(428u+r0),6531330u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531344u:goto L63a910;
default:goto out_flags;}
L63a910:steps+=2;
{u32 x=r1,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6420368u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531360u:goto L63a920;
default:goto out_flags;}
L63a920:steps+=2;
{u32 x=r1,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6419952u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531376u:goto L63a930;
default:goto out_flags;}
L63a930:steps+=2;
r0=LD(u32,4,(0u+r1),6531376u);
{pc=LD(u32,4,(320u+r0),6531378u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531392u:goto L63a940;
default:goto out_flags;}
L63a940:steps+=2;
r0=LD(u32,4,(0u+r1),6531392u);
{pc=LD(u32,4,(460u+r0),6531394u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531408u:goto L63a950;
default:goto out_flags;}
L63a950:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6424208u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531424u:goto L63a960;
default:goto out_flags;}
L63a960:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6424128u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531440u:goto L63a970;
default:goto out_flags;}
L63a970:steps+=2;
r0=LD(u32,4,(0u+r1),6531440u);
{pc=LD(u32,4,(400u+r0),6531442u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531456u:goto L63a980;
default:goto out_flags;}
L63a980:steps+=2;
r0=LD(u32,4,(0u+r1),6531456u);
{pc=LD(u32,4,(416u+r0),6531458u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531472u:goto L63a990;
default:goto out_flags;}
L63a990:steps+=2;
r0=LD(u32,4,(0u+r1),6531472u);
{pc=LD(u32,4,(292u+r0),6531474u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531488u:goto L63a9a0;
default:goto out_flags;}
L63a9a0:steps+=2;
r0=7416312u;
{pc=LD(u32,4,r4,6531493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63a9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531504u:goto L63a9b0;
case 6531553u:goto L63a9e1;
case 6531669u:goto L63aa55;
case 6531680u:goto L63aa60;
case 6531686u:goto L63aa66;
case 6531697u:goto L63aa71;
case 6531703u:goto L63aa77;
default:goto out_flags;}
L63a9b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6531504u);r4=p;}
{u32 x=7205816u,p=r4-4;ST(u32,4,p,x,6531506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6531511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531517u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6531521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6531522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6531524u);r4=p;}
r0=LD(u32,4,(7721152u),6531525u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531532u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6531537u);
r6=LD(u32,4,(52u+r4),6531543u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531547u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,6531553u,6531548u);r4=p;pc=t;goto out;}
L63a9e1:steps+=27;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6531555u);r4=p;}
r0=6532848u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531561u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6531564u);r4=p;}
r2=6532832u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6531570u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531573u);r4=p;}
r5=6532592u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6531579u);r4=p;}
ST(u32,4,(68u+r4),r7,6531580u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6531586u);r4=p;}
r0=6532576u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531592u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531597u);r4=p;}
ST(u32,4,(0u+r6),7416676u,6531598u);
ST(u32,4,(136u+r6),7417076u,6531604u);
ST(u32,4,(176u+r6),7417116u,6531614u);
ST(u32,4,(180u+r6),7417156u,6531624u);
ST(u32,4,(184u+r6),7417176u,6531634u);
ST(u32,4,(188u+r6),7417184u,6531644u);
ST(u32,4,(192u+r6),7417192u,6531654u);
{u32 t=6533072u,p=r4-4;ST(u32,4,p,6531669u,6531664u);r4=p;pc=t;goto out;}
L63aa55:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531669u);r4=p;}
r1=7416328u;
{u32 t=6533664u,p=r4-4;ST(u32,4,p,6531680u,6531675u);r4=p;pc=t;goto out;}
L63aa60:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531680u);r4=p;}
{u32 t=6534032u,p=r4-4;ST(u32,4,p,6531686u,6531681u);r4=p;pc=t;goto out;}
L63aa66:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531686u);r4=p;}
r1=7416348u;
{u32 t=6533664u,p=r4-4;ST(u32,4,p,6531697u,6531692u);r4=p;pc=t;goto out;}
L63aa71:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531697u);r4=p;}
{u32 t=6534432u,p=r4-4;ST(u32,4,p,6531703u,6531698u);r4=p;pc=t;goto out;}
L63aa77:steps+=17;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1u;
ST(u8,1,(204u+r6),((r0>>0)&255u),6531710u);
ST(u32,4,(208u+r6),r0,6531716u);
ST(u8,1,(212u+r6),((r0>>0)&255u),6531722u);
ST(u8,1,(64u+r6),((r1>>0)&255u),6531728u);
ST(u32,4,(68u+r6),r1,6531731u);
r0=r6;
r1=LD(u32,4,(36u+r4),6531736u);
ST(u32,4,(0u+X->fs),r1,6531740u);
{u32 x=LD(u32,4,r4,6531747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6531748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6531749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6531750u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6531751u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63aab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531760u:goto L63aab0;
case 6531768u:goto L63aab8;
case 6531775u:goto L63aabf;
case 6531781u:goto L63aac5;
case 6531784u:goto L63aac8;
default:goto out_flags;}
L63aab0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531760u);r4=p;}
r6=r1;
{u32 t=4230848u,p=r4-4;ST(u32,4,p,6531768u,6531763u);r4=p;pc=t;goto out;}
L63aab8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6531768u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63aac8;
L63aabf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531775u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6531781u,6531776u);r4=p;pc=t;goto out;}
L63aac5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63aac8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6531786u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6531787u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531792u:goto L63aad0;
case 6531813u:goto L63aae5;
case 6531822u:goto L63aaee;
case 6531838u:goto L63aafe;
case 6531842u:goto L63ab02;
case 6531853u:goto L63ab0d;
default:goto out_flags;}
L63aad0:steps+=6;
r0=LD(u32,4,(16u+r6),6531792u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6531795u);r4=p;}
r7=LD(u32,4,(504u+r0),6531796u);
r1=r7;
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(504u+r0),r1,6531807u);
L63aae5:steps+=2;
{u32 x=LD(u8,1,(204u+r6),6531813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ab0d;
L63aaee:steps+=4;
r1=LD(u32,4,(7893224u),6531822u);
r2=LD(u32,4,(0u+r1),6531828u);
r0=LD(u32,4,(384u+r2),6531830u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6531838u,6531836u);r4=p;pc=t;goto out;}
L63aafe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6531813u;goto out_flags;}goto L63aae5;}
L63ab02:steps+=4;
r1=LD(u32,4,(16u+r6),6531842u);
ST(u32,4,(504u+r1),r7,6531845u);
{u32 x=LD(u32,4,r4,6531851u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6531852u);r4+=4;goto out;}
L63ab0d:steps+=4;
r2=LD(u32,4,(16u+r6),6531853u);
ST(u32,4,(504u+r2),r7,6531856u);
{u32 x=LD(u32,4,r4,6531862u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6531863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531872u:goto L63ab20;
case 6531942u:goto L63ab66;
case 6531949u:goto L63ab6d;
case 6532022u:goto L63abb6;
case 6532028u:goto L63abbc;
case 6532033u:goto L63abc1;
case 6532035u:goto L63abc3;
case 6532039u:goto L63abc7;
case 6532065u:goto L63abe1;
case 6532067u:goto L63abe3;
case 6532074u:goto L63abea;
case 6532081u:goto L63abf1;
case 6532092u:goto L63abfc;
case 6532099u:goto L63ac03;
case 6532144u:goto L63ac30;
case 6532153u:goto L63ac39;
case 6532174u:goto L63ac4e;
case 6532181u:goto L63ac55;
case 6532188u:goto L63ac5c;
case 6532208u:goto L63ac70;
case 6532219u:goto L63ac7b;
case 6532224u:goto L63ac80;
case 6532234u:goto L63ac8a;
case 6532239u:goto L63ac8f;
case 6532244u:goto L63ac94;
case 6532255u:goto L63ac9f;
case 6532263u:goto L63aca7;
case 6532269u:goto L63acad;
case 6532280u:goto L63acb8;
case 6532284u:goto L63acbc;
case 6532294u:goto L63acc6;
case 6532317u:goto L63acdd;
case 6532330u:goto L63acea;
case 6532349u:goto L63acfd;
case 6532353u:goto L63ad01;
case 6532362u:goto L63ad0a;
case 6532367u:goto L63ad0f;
case 6532384u:goto L63ad20;
default:goto out_flags;}
L63ab20:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6531872u);r4=p;}
{u32 x=7161254u,p=r4-4;ST(u32,4,p,x,6531874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6531879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531885u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6531892u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6531893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6531895u);r4=p;}
r0=LD(u32,4,(7721152u),6531896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531903u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,6531911u);
ST(u32,4,(20u+r4),r1,6531917u);
r0=LD(u32,4,(16u+r1),6531921u);
r7=LD(u32,4,(224u+r4),6531924u);
r1=LD(u32,4,(76u+r7),6531931u);
{u32 x=r1,y=(LD(u32,4,(128u+r0),6531934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63ab6d;
L63ab66:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6531942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6531943u);r4=p;}
{u32 t=5258496u,p=r4-4;ST(u32,4,p,6531949u,6531944u);r4=p;pc=t;goto out;}
L63ab6d:steps+=21;
r5=LD(u32,4,(216u+r4),6531949u);
r0=LD(u32,4,(0u+r5),6531956u);
r2=LD(u32,4,(68u+r7),6531959u);
r1=LD(u32,4,(4u+r5),6531962u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r4),r0,6531967u);
r0=LD(u32,4,(72u+r7),6531971u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r5),r2,6531978u);
r2=LD(u32,4,(72u+r7),6531981u);
ST(u32,4,(48u+r4),r1,6531984u);
r1=LD(u32,4,(68u+r7),6531988u);
{u32 x=r1,y=(LD(u32,4,(4u+r5),6531991u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r5,6531998u);
ST(u32,4,(4u+r5),r1,6532002u);
ST(u32,4,(208u+r4),0u,6532005u);
{u32 x=LD(u8,1,(65u+r7),6532016u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63abe3;
L63abb6:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6532022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63abc1;
L63abbc:steps+=2;
r0=LD(u32,4,(0u+r5),6532028u);
goto L63abc3;
L63abc1:steps+=1;
r0=r1;
L63abc3:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63abe3;
L63abc7:steps+=9;
r0=LD(u32,4,(60u+r7),6532039u);
r1=LD(u32,4,(56u+r7),6532042u);
r3=LD(u32,4,(220u+r4),6532045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6532052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6532053u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6532054u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6532056u);r4=p;}
r6=r3;
{u32 t=5144720u,p=r4-4;ST(u32,4,p,6532065u,6532060u);r4=p;pc=t;goto out;}
L63abe1:steps+=1;
goto L63abea;
L63abe3:steps+=1;
r3=LD(u32,4,(220u+r4),6532067u);
L63abea:steps+=2;
r1=r3;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,6532081u,6532076u);r4=p;pc=t;goto out;}
L63abf1:steps+=3;
r6=LD(u32,4,(228u+r4),6532081u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ac55;
L63abfc:steps+=2;
r1=r3;
{u32 t=5144496u,p=r4-4;ST(u32,4,p,6532099u,6532094u);r4=p;pc=t;goto out;}
L63ac03:steps+=10;
ST(u32,4,(28u+r4),r3,6532099u);
r3=LD(u32,4,(20u+r4),6532103u);
r0=7303676u;
r1=7303256u;
ST(u32,4,(36u+r4),r6,6532117u);
r6=(24u+r4);
ST(u32,4,(32u+r4),r0,6532125u);
ST(u32,4,(24u+r4),r1,6532129u);
{u32 x=r3,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6532144u,6532139u);r4=p;pc=t;goto out;}
L63ac30:steps+=2;
r6=(32u+r4);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6532153u,6532148u);r4=p;pc=t;goto out;}
L63ac39:steps+=8;
r2=LD(u32,4,(0u+r3),6532153u);
r2=LD(u32,4,(32u+r2),6532155u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6532158u);r4=p;}
{u32 x=7416372u,p=r4-4;ST(u32,4,p,x,6532160u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6532169u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6532174u,6532172u);r4=p;pc=t;goto out;}
L63ac4e:steps+=1;
r3=LD(u32,4,(220u+r4),6532174u);
L63ac55:steps+=2;
r1=r3;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,6532188u,6532183u);r4=p;pc=t;goto out;}
L63ac5c:steps+=6;
r0=LD(u32,4,(8u+r7),6532188u);
r6=(4u+r7);
r7=LD(u32,4,(0u+r0),6532194u);
ST(u32,4,(32u+r4),r6,6532196u);
ST(u32,4,(28u+r4),r7,6532200u);
r4=(0u+r4);
L63ac70:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),6532210u);
ST(u32,4,(56u+r4),r0,6532213u);
if(zf)goto L63ac80;
L63ac7b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6532224u,6532219u);r4=p;pc=t;goto out;}
L63ac80:steps+=2;
{u32 x=r7,y=(LD(u32,4,(56u+r4),6532224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ad20;
L63ac8a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6532234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ac94;
L63ac8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6532244u,6532239u);r4=p;pc=t;goto out;}
L63ac94:steps+=4;
r6=LD(u32,4,(8u+r7),6532244u);
r0=LD(u32,4,(20u+r4),6532247u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ad01;
L63ac9f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(208u+r0),6532255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ad01;
L63aca7:steps+=2;
{u32 x=LD(u8,1,(84u+r6),6532263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ad01;
L63acad:steps+=3;
r1=LD(u32,4,(16u+r0),6532269u);
{u32 x=r6,y=(LD(u32,4,(148u+r1),6532272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63acbc;
L63acb8:steps+=1;
ST(u8,1,(8u+r5),1u,6532280u);
L63acbc:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6532284u);r4=p;}
r7=(64u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,6532294u,6532289u);r4=p;pc=t;goto out;}
L63acc6:steps+=7;
ST(u8,1,(208u+r4),1u,6532294u);
r2=LD(u32,4,(52u+r6),6532302u);
r0=LD(u32,4,(48u+r6),6532305u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6532308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6532309u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,6532317u,6532312u);r4=p;pc=t;goto out;}
L63acdd:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532318u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6532319u);r4=p;}
r1=LD(u32,4,(32u+r4),6532320u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6532324u);r4=p;}
{u32 t=6531872u,p=r4-4;ST(u32,4,p,6532330u,6532325u);r4=p;pc=t;goto out;}
L63acea:steps+=4;
r1=r7;
ST(u8,1,(44u+r6),0u,6532332u);
ST(u8,1,(208u+r4),0u,6532336u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,6532349u,6532344u);r4=p;pc=t;goto out;}
L63acfd:steps+=1;
r7=LD(u32,4,(28u+r4),6532349u);
L63ad01:steps+=3;
r2=LD(u32,4,(32u+r4),6532353u);
{u32 x=r7,y=(LD(u32,4,(4u+r2),6532357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ad0f;
L63ad0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6532367u,6532362u);r4=p;pc=t;goto out;}
L63ad0f:steps+=5;
r0=LD(u32,4,(0u+r7),6532367u);
r6=LD(u32,4,(32u+r4),6532369u);
ST(u32,4,(28u+r4),r0,6532373u);
r7=r0;
{if(steps>=X->end){pc=6532208u;goto out_flags;}goto L63ac70;}
L63ad20:steps+=13;
r1=LD(u32,4,(44u+r4),6532384u);
r2=LD(u32,4,(48u+r4),6532388u);
ST(u32,4,(0u+r5),r1,6532392u);
ST(u32,4,(4u+r5),r2,6532395u);
r1=LD(u32,4,(200u+r4),6532398u);
ST(u32,4,(0u+X->fs),r1,6532405u);
{u32 x=LD(u32,4,r4,6532412u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6532413u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6532414u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6532415u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6532416u);r4+=4;r3=x;}
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6532423u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ad50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532432u:goto L63ad50;
case 6532476u:goto L63ad7c;
case 6532486u:goto L63ad86;
default:goto out_flags;}
L63ad50:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6532432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532444u);r4=p;}
r6=r1;
r0=LD(u32,4,(136u+r6),6532447u);
r0=LD(u32,4,(32u+r0),6532453u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6532456u);r4=p;}
r1=(136u+r6);
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,6532464u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6532473u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6532476u,6532474u);r4=p;pc=t;goto out;}
L63ad7c:steps+=4;
r1=LD(u32,4,(16u+r6),6532476u);
r2=LD(u32,4,(0u+r1),6532479u);
r0=LD(u32,4,(40u+r2),6532481u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6532486u,6532484u);r4=p;pc=t;goto out;}
L63ad86:steps+=4;
{u32 x=LD(u32,4,r4,6532486u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6532489u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6532490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ad90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532496u:goto L63ad90;
case 6532520u:goto L63ada8;
case 6532532u:goto L63adb4;
case 6532549u:goto L63adc5;
case 6532556u:goto L63adcc;
case 6532564u:goto L63add4;
default:goto out_flags;}
L63ad90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6532496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6532505u);r4=p;}
r3=LD(u32,4,(8u+r5),6532506u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6532510u);r4=p;}
r7=r1;
r1=r3;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,6532520u,6532515u);r4=p;pc=t;goto out;}
L63ada8:steps+=3;
r2=LD(u32,4,(16u+r7),6532520u);
r6=(12u+r4);
{u32 t=5260272u,p=r4-4;ST(u32,4,p,6532532u,6532527u);r4=p;pc=t;goto out;}
L63adb4:steps+=8;
r0=LD(u32,4,(16u+r7),6532532u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6532535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6532537u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6532538u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6532541u);r4=p;}
r1=r7;
{u32 t=6531872u,p=r4-4;ST(u32,4,p,6532549u,6532544u);r4=p;pc=t;goto out;}
L63adc5:steps+=2;
r1=r3;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,6532556u,6532551u);r4=p;pc=t;goto out;}
L63adcc:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6532556u);r4=p;}
r1=r7;
{u32 t=4231088u,p=r4-4;ST(u32,4,p,6532564u,6532559u);r4=p;pc=t;goto out;}
L63add4:steps+=6;
{u32 x=LD(u32,4,r4,6532564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6532565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6532566u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6532569u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6532570u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ade0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532576u:goto L63ade0;
default:goto out_flags;}
L63ade0:steps+=2;
ST(u8,1,(204u+r1),1u,6532576u);
{pc=LD(u32,4,r4,6532583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63adf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532592u:goto L63adf0;
case 6532609u:goto L63ae01;
case 6532624u:goto L63ae10;
case 6532741u:goto L63ae85;
case 6532745u:goto L63ae89;
case 6532758u:goto L63ae96;
case 6532767u:goto L63ae9f;
case 6532816u:goto L63aed0;
case 6532825u:goto L63aed9;
default:goto out_flags;}
L63adf0:steps+=6;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(7893224u),6532595u);
r0=LD(u32,4,(0u+r1),6532601u);
r2=LD(u32,4,(108u+r0),6532603u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532606u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6532609u,6532607u);r4=p;pc=t;goto out;}
L63ae01:steps+=4;
r6=LD(u32,4,(60u+r4),6532609u);
r1=r6;
r0=(4u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,6532624u,6532619u);r4=p;pc=t;goto out;}
L63ae10:steps+=27;
r2=LD(u8,1,(12u+r4),6532624u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6532631u);
ST(u32,4,(24u+r4),r0,6532635u);
ST(u32,4,(32u+r4),r0,6532639u);
ST(u32,4,(36u+r4),r0,6532643u);
ST(u32,4,(40u+r4),r0,6532647u);
ST(u32,4,(28u+r4),r0,6532651u);
ST(u32,4,(44u+r4),r0,6532655u);
ST(u32,4,(48u+r4),r0,6532659u);
ST(u32,4,(52u+r4),r0,6532663u);
r0=LD(u32,4,(7893224u),6532667u);
ST(u32,4,(20u+r4),36u,6532672u);
r1=LD(u32,4,(848u+r0),6532680u);
r0=LD(u8,1,(8u+r4),6532686u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r1,6532696u);
r1=LD(u8,1,(4u+r4),6532700u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6532710u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6532718u);r4=p;}
ST(u32,4,(40u+r4),8128208u,6532719u);
ST(u32,4,(44u+r4),259u,6532727u);
{u32 t=LD(u32,4,(7230748u),6532735u),p=r4-4;ST(u32,4,p,6532741u,6532735u);r4=p;pc=t;goto out;}
L63ae85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ae9f;
L63ae89:steps+=4;
r1=LD(u32,4,(7893224u),6532745u);
r0=LD(u32,4,(0u+r1),6532751u);
r2=LD(u32,4,(112u+r0),6532753u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6532758u,6532756u);r4=p;pc=t;goto out;}
L63ae96:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,6532760u);r4+=4;r6=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6532764u);r4+=8;goto out;}
L63ae9f:steps+=13;
r0=LD(u32,4,(32u+r4),6532767u);
r1=((r0>>0)&255u);
r2=((r0>>8)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&255u);
ST(u32,4,(4u+r4),r1,6532783u);
r1=LD(u32,4,(7893224u),6532787u);
ST(u32,4,(8u+r4),r2,6532793u);
r2=LD(u32,4,(0u+r1),6532797u);
ST(u32,4,(12u+r4),r0,6532799u);
r0=LD(u32,4,(112u+r2),6532803u);
ST(u32,4,(16u+r4),255u,6532806u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6532816u,6532814u);r4=p;pc=t;goto out;}
L63aed0:steps+=2;
r1=(4u+r4);
{u32 t=4996080u,p=r4-4;ST(u32,4,p,6532825u,6532820u);r4=p;pc=t;goto out;}
L63aed9:steps+=3;
{u32 x=LD(u32,4,r4,6532825u);r4+=4;r6=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6532829u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532832u:goto L63aee0;
default:goto out_flags;}
L63aee0:steps+=2;
ST(u8,1,(212u+r1),1u,6532832u);
{pc=LD(u32,4,r4,6532839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63aef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532848u:goto L63aef0;
case 6532894u:goto L63af1e;
case 6532907u:goto L63af2b;
case 6532911u:goto L63af2f;
case 6532932u:goto L63af44;
case 6532936u:goto L63af48;
case 6532942u:goto L63af4e;
case 6532948u:goto L63af54;
case 6532954u:goto L63af5a;
case 6532964u:goto L63af64;
case 6532969u:goto L63af69;
case 6532979u:goto L63af73;
case 6532982u:goto L63af76;
case 6533006u:goto L63af8e;
case 6533009u:goto L63af91;
case 6533016u:goto L63af98;
case 6533031u:goto L63afa7;
case 6533038u:goto L63afae;
case 6533046u:goto L63afb6;
default:goto out_flags;}
L63aef0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6532848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6532857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6532859u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6532860u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,6532864u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6532873u);
ST(u32,4,(48u+r4),r3,6532881u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6532885u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6532894u,6532889u);r4=p;pc=t;goto out;}
L63af1e:steps+=4;
r6=LD(u32,4,(44u+r4),6532894u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),6532901u);
if(!cf)goto L63af2f;
L63af2b:steps+=1;
r7=(24u+r4);
L63af2f:steps+=5;
r1=LD(u32,4,(7893980u),6532911u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6532921u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6532932u,6532927u);r4=p;pc=t;goto out;}
L63af44:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63af4e;
L63af48:steps+=2;
ST(u32,4,(16u+r4),r3,6532936u);
goto L63af64;
L63af4e:steps+=3;
r0=LD(u32,4,(0u+r0),6532942u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63af5a;
L63af54:steps+=2;
ST(u32,4,(16u+r4),r3,6532948u);
goto L63af64;
L63af5a:steps+=3;
r1=LD(u32,4,(16u+r4),6532954u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6532960u);
L63af64:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63af76;
L63af69:steps+=3;
r2=LD(u32,4,(24u+r4),6532969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6532973u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6532979u,6532974u);r4=p;pc=t;goto out;}
L63af73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63af76:steps+=6;
r7=LD(u32,4,(16u+r5),6532982u);
{u32 x=r7,y=(LD(u32,4,(32u+r5),6532985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6532988u);
ST(u32,4,(40u+r4),r3,6532996u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6533000u);
if(!(sf^of))goto L63afb6;
L63af8e:steps+=1;
r3=LD(u32,4,(28u+r5),6533006u);
L63af91:steps+=3;
r6=LD(u32,4,(12u+r5),6533009u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63afae;
L63af98:steps+=6;
r0=LD(u32,4,(16u+r4),6533016u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6533020u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6533022u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6533024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6533025u);r4=p;}
{u32 t=5138144u,p=r4-4;ST(u32,4,p,6533031u,6533026u);r4=p;pc=t;goto out;}
L63afa7:steps+=3;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6533031u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6533016u;goto out_flags;}goto L63af98;}
L63afae:steps+=3;
{u32 x=r7,y=(LD(u32,4,(24u+r5),6533038u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r5),6533041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6533009u;goto out_flags;}goto L63af91;}
L63afb6:steps+=6;
{u32 x=LD(u32,4,r4,6533046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533048u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6533051u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6533052u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63afc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533056u:goto L63afc0;
default:goto out_flags;}
L63afc0:steps+=4;
r1=LD(u32,4,(136u+r1),6533056u);
r0=LD(u32,4,(0u+r1),6533062u);
r0=LD(u32,4,(104u+r0),6533064u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533072u:goto L63afd0;
case 6533119u:goto L63afff;
case 6533130u:goto L63b00a;
case 6533154u:goto L63b022;
case 6533163u:goto L63b02b;
case 6533180u:goto L63b03c;
case 6533216u:goto L63b060;
case 6533244u:goto L63b07c;
case 6533251u:goto L63b083;
case 6533261u:goto L63b08d;
case 6533264u:goto L63b090;
case 6533287u:goto L63b0a7;
case 6533297u:goto L63b0b1;
case 6533300u:goto L63b0b4;
default:goto out_flags;}
L63afd0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6533072u);r4=p;}
{u32 x=7161200u,p=r4-4;ST(u32,4,p,x,6533074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6533079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533085u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6533089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6533090u);r4=p;}
r0=LD(u32,4,(7721152u),6533091u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533098u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6533103u);
r5=LD(u32,4,(84u+r4),6533109u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6533113u);r4=p;}
{u32 t=6533328u,p=r4-4;ST(u32,4,p,6533119u,6533114u);r4=p;pc=t;goto out;}
L63afff:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6533121u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b0b4;
L63b00a:steps+=5;
r0=7302980u;
ST(u32,4,(64u+r4),15u,6533135u);
ST(u32,4,(60u+r4),r3,6533143u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6533147u);
r2=(1u+r0);
L63b022:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6533154u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6533154u;goto out_flags;}goto L63b022;}
L63b02b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533165u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,6533166u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6533180u,6533175u);r4=p;pc=t;goto out;}
L63b03c:steps+=8;
ST(u32,4,(76u+r4),r3,6533180u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6533184u);r4=p;}
{u32 x=7416312u,p=r4-4;ST(u32,4,p,x,6533186u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6533195u);
ST(u32,4,(40u+r4),r3,6533203u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6533207u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6533216u,6533211u);r4=p;pc=t;goto out;}
L63b060:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6533216u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533221u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6533226u);
r2=LD(u32,4,(7893980u),6533231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533237u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6533238u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6533244u,6533239u);r4=p;pc=t;goto out;}
L63b07c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6533244u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63b090;
L63b083:steps+=3;
r0=LD(u32,4,(16u+r4),6533251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533255u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6533261u,6533256u);r4=p;pc=t;goto out;}
L63b08d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b090:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6533264u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6533269u);
ST(u32,4,(32u+r4),r3,6533277u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6533281u);
if(cf)goto L63b0b4;
L63b0a7:steps+=3;
r1=LD(u32,4,(44u+r4),6533287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533291u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6533297u,6533292u);r4=p;pc=t;goto out;}
L63b0b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b0b4:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6533302u);
ST(u32,4,(0u+X->fs),r1,6533306u);
{u32 x=LD(u32,4,r4,6533313u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6533314u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6533315u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533319u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533328u:goto L63b0d0;
case 6533408u:goto L63b120;
case 6533417u:goto L63b129;
case 6533434u:goto L63b13a;
case 6533470u:goto L63b15e;
case 6533480u:goto L63b168;
case 6533484u:goto L63b16c;
case 6533489u:goto L63b171;
case 6533521u:goto L63b191;
case 6533531u:goto L63b19b;
case 6533534u:goto L63b19e;
case 6533539u:goto L63b1a3;
case 6533568u:goto L63b1c0;
case 6533577u:goto L63b1c9;
case 6533590u:goto L63b1d6;
case 6533612u:goto L63b1ec;
case 6533618u:goto L63b1f2;
case 6533628u:goto L63b1fc;
case 6533631u:goto L63b1ff;
default:goto out_flags;}
L63b0d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6533328u);r4=p;}
{u32 x=7153328u,p=r4-4;ST(u32,4,p,x,6533330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6533335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533341u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6533345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6533346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6533347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6533348u);r4=p;}
r0=LD(u32,4,(7721152u),6533349u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533356u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6533361u);
r0=LD(u32,4,(108u+r4),6533367u);
ST(u32,4,(0u+r0),7416312u,6533371u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7416312u;
ST(u32,4,(56u+r4),15u,6533384u);
ST(u32,4,(52u+r4),r3,6533392u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6533396u);
r1=(1u+r0);
goto L63b120;
L63b120:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6533408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6533408u;goto out_flags;}goto L63b120;}
L63b129:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533419u);r4=p;}
{u32 x=7416312u,p=r4-4;ST(u32,4,p,x,6533420u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6533434u,6533429u);r4=p;pc=t;goto out;}
L63b13a:steps+=8;
ST(u32,4,(100u+r4),r3,6533434u);
r7=LD(u32,4,(7893980u),6533438u);
r5=LD(u32,4,(472u+r7),6533444u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533460u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6533470u,6533465u);r4=p;pc=t;goto out;}
L63b15e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6533472u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b16c;
L63b168:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b171;
L63b16c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6533489u,6533484u);r4=p;pc=t;goto out;}
L63b171:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6533489u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6533492u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6533504u);
{u32 x=LD(u32,4,(56u+r4),6533512u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6533516u);
if(cf)goto L63b19e;
L63b191:steps+=3;
r0=LD(u32,4,(36u+r4),6533521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533525u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6533531u,6533526u);r4=p;pc=t;goto out;}
L63b19b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b19e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6533534u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b1ff;
L63b1a3:steps+=7;
r1=LD(u32,4,(0u+r6),6533539u);
r0=r1;
ST(u32,4,(84u+r4),15u,6533543u);
ST(u32,4,(80u+r4),r3,6533551u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6533555u);
r7=(1u+r0);
r3=(0u+r3);
L63b1c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6533568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6533568u;goto out_flags;}goto L63b1c0;}
L63b1c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533580u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6533590u,6533585u);r4=p;pc=t;goto out;}
L63b1d6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6533590u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6533599u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6533612u,6533607u);r4=p;pc=t;goto out;}
L63b1ec:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6533612u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63b1ff;
L63b1f2:steps+=3;
r1=LD(u32,4,(64u+r4),6533618u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533622u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6533628u,6533623u);r4=p;pc=t;goto out;}
L63b1fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b1ff:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6533633u);
ST(u32,4,(0u+X->fs),r1,6533637u);
{u32 x=LD(u32,4,r4,6533644u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6533645u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533646u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533647u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6533648u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63b220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533664u:goto L63b220;
case 6533719u:goto L63b257;
case 6533726u:goto L63b25e;
case 6533743u:goto L63b26f;
case 6533762u:goto L63b282;
case 6533787u:goto L63b29b;
case 6533789u:goto L63b29d;
case 6533824u:goto L63b2c0;
case 6533833u:goto L63b2c9;
case 6533846u:goto L63b2d6;
case 6533888u:goto L63b300;
case 6533897u:goto L63b309;
case 6533910u:goto L63b316;
case 6533943u:goto L63b337;
case 6533954u:goto L63b342;
case 6533964u:goto L63b34c;
case 6533967u:goto L63b34f;
case 6533989u:goto L63b365;
case 6533999u:goto L63b36f;
case 6534002u:goto L63b372;
case 6534006u:goto L63b376;
default:goto out_flags;}
L63b220:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6533664u);r4=p;}
{u32 x=7178539u,p=r4-4;ST(u32,4,p,x,6533666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6533671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6533681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6533682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6533683u);r4=p;}
r0=LD(u32,4,(7721152u),6533684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533691u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6533696u);
r7=r1;
r0=LD(u32,4,(100u+r4),6533704u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6533710u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b376;
L63b257:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6533719u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6533726u,6533721u);r4=p;pc=t;goto out;}
L63b25e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6533731u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6533737u);
if(zf)goto L63b29b;
L63b26f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6533747u);
ST(u32,4,(20u+r4),r6,6533753u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6533762u,6533757u);r4=p;pc=t;goto out;}
L63b282:steps+=7;
r0=LD(u32,4,(104u+r4),6533762u);
r1=LD(u32,4,(108u+r4),6533766u);
ST(u32,4,(0u+r6),7417208u,6533770u);
ST(u32,4,(8u+r6),r0,6533776u);
ST(u32,4,(12u+r6),r1,6533779u);
ST(u32,4,(16u+r6),r3,6533782u);
goto L63b29d;
L63b29b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63b29d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6533789u);
r0=r7;
ST(u32,4,(80u+r4),15u,6533799u);
ST(u32,4,(76u+r4),r3,6533807u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6533811u);
r2=(1u+r0);
r3=(0u+r3);
L63b2c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6533824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6533824u;goto out_flags;}goto L63b2c0;}
L63b2c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6533836u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6533846u,6533841u);r4=p;pc=t;goto out;}
L63b2d6:steps+=9;
r2=LD(u32,4,(100u+r4),6533846u);
ST(u32,4,(92u+r4),1u,6533850u);
r1=LD(u32,4,(0u+r2),6533858u);
r0=r1;
ST(u32,4,(52u+r4),15u,6533862u);
ST(u32,4,(48u+r4),r3,6533870u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6533874u);
r7=(1u+r0);
r4=(0u+r4);
L63b300:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6533888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6533888u;goto out_flags;}goto L63b300;}
L63b309:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533900u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6533910u,6533905u);r4=p;pc=t;goto out;}
L63b316:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6533910u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6533911u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533920u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6533925u);
r2=LD(u32,4,(7893980u),6533930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6533937u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6533943u,6533938u);r4=p;pc=t;goto out;}
L63b337:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6533948u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63b34f;
L63b342:steps+=3;
r0=LD(u32,4,(32u+r4),6533954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6533958u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6533964u,6533959u);r4=p;pc=t;goto out;}
L63b34c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b34f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6533967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6533971u);
ST(u32,4,(48u+r4),r3,6533979u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6533983u);
if(cf)goto L63b372;
L63b365:steps+=3;
r1=LD(u32,4,(60u+r4),6533989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6533993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6533999u,6533994u);r4=p;pc=t;goto out;}
L63b36f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b372:steps+=1;
r0=LD(u32,4,(100u+r4),6534002u);
L63b376:steps+=8;
r1=LD(u32,4,(84u+r4),6534006u);
ST(u32,4,(0u+X->fs),r1,6534010u);
{u32 x=LD(u32,4,r4,6534017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6534018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534020u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534024u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63b390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6534032u:goto L63b390;
case 6534085u:goto L63b3c5;
case 6534092u:goto L63b3cc;
case 6534109u:goto L63b3dd;
case 6534128u:goto L63b3f0;
case 6534153u:goto L63b409;
case 6534155u:goto L63b40b;
case 6534192u:goto L63b430;
case 6534201u:goto L63b439;
case 6534218u:goto L63b44a;
case 6534256u:goto L63b470;
case 6534265u:goto L63b479;
case 6534278u:goto L63b486;
case 6534311u:goto L63b4a7;
case 6534322u:goto L63b4b2;
case 6534332u:goto L63b4bc;
case 6534335u:goto L63b4bf;
case 6534357u:goto L63b4d5;
case 6534367u:goto L63b4df;
case 6534370u:goto L63b4e2;
case 6534395u:goto L63b4fb;
default:goto out_flags;}
L63b390:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6534032u);r4=p;}
{u32 x=7178475u,p=r4-4;ST(u32,4,p,x,6534034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6534039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534045u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6534049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6534051u);r4=p;}
r0=LD(u32,4,(7721152u),6534052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534059u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6534064u);
r7=LD(u32,4,(100u+r4),6534070u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6534076u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b4fb;
L63b3c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6534085u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6534092u,6534087u);r4=p;pc=t;goto out;}
L63b3cc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6534097u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6534103u);
if(zf)goto L63b409;
L63b3dd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6534113u);
ST(u32,4,(20u+r4),r6,6534119u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6534128u,6534123u);r4=p;pc=t;goto out;}
L63b3f0:steps+=7;
r0=LD(u32,4,(104u+r4),6534128u);
r1=LD(u32,4,(108u+r4),6534132u);
ST(u32,4,(0u+r6),7417220u,6534136u);
ST(u32,4,(8u+r6),r0,6534142u);
ST(u32,4,(12u+r6),r1,6534145u);
ST(u32,4,(16u+r6),r3,6534148u);
goto L63b40b;
L63b409:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63b40b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6534155u);
r0=7416336u;
ST(u32,4,(80u+r4),15u,6534168u);
ST(u32,4,(76u+r4),r3,6534176u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6534180u);
r2=(1u+r0);
goto L63b430;
L63b430:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6534192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6534192u;goto out_flags;}goto L63b430;}
L63b439:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534203u);r4=p;}
{u32 x=7416336u,p=r4-4;ST(u32,4,p,x,6534204u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6534218u,6534213u);r4=p;pc=t;goto out;}
L63b44a:steps+=8;
ST(u32,4,(92u+r4),1u,6534218u);
r1=LD(u32,4,(0u+r7),6534226u);
r0=r1;
ST(u32,4,(52u+r4),15u,6534230u);
ST(u32,4,(48u+r4),r3,6534238u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6534242u);
r7=(1u+r0);
r4=(0u+r4);
L63b470:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6534256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6534256u;goto out_flags;}goto L63b470;}
L63b479:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534268u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6534278u,6534273u);r4=p;pc=t;goto out;}
L63b486:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6534278u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6534279u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6534288u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6534293u);
r1=LD(u32,4,(7893980u),6534298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6534305u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6534311u,6534306u);r4=p;pc=t;goto out;}
L63b4a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6534316u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63b4bf;
L63b4b2:steps+=3;
r2=LD(u32,4,(32u+r4),6534322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6534326u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6534332u,6534327u);r4=p;pc=t;goto out;}
L63b4bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b4bf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6534335u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6534339u);
ST(u32,4,(48u+r4),r3,6534347u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6534351u);
if(cf)goto L63b4e2;
L63b4d5:steps+=3;
r0=LD(u32,4,(60u+r4),6534357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6534361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6534367u,6534362u);r4=p;pc=t;goto out;}
L63b4df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63b4e2:steps+=9;
r0=LD(u32,4,(100u+r4),6534370u);
r1=LD(u32,4,(84u+r4),6534374u);
ST(u32,4,(0u+X->fs),r1,6534378u);
{u32 x=LD(u32,4,r4,6534385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6534386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534388u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534392u);r4+=16;goto out;}
L63b4fb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6534397u);
ST(u32,4,(0u+X->fs),r1,6534401u);
{u32 x=LD(u32,4,r4,6534408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6534409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6534410u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6534411u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6534415u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
