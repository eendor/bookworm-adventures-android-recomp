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
u32 a1_f56f850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5699664u:goto L56f850;
case 5699758u:goto L56f8ae;
case 5699760u:goto L56f8b0;
case 5699765u:goto L56f8b5;
case 5699771u:goto L56f8bb;
case 5699776u:goto L56f8c0;
case 5699779u:goto L56f8c3;
case 5699789u:goto L56f8cd;
case 5699793u:goto L56f8d1;
case 5699805u:goto L56f8dd;
case 5699807u:goto L56f8df;
case 5699811u:goto L56f8e3;
case 5699813u:goto L56f8e5;
case 5699824u:goto L56f8f0;
case 5699838u:goto L56f8fe;
case 5699850u:goto L56f90a;
case 5699852u:goto L56f90c;
case 5699864u:goto L56f918;
case 5699866u:goto L56f91a;
case 5699878u:goto L56f926;
case 5699880u:goto L56f928;
case 5699892u:goto L56f934;
case 5699894u:goto L56f936;
case 5699906u:goto L56f942;
case 5699908u:goto L56f944;
case 5699920u:goto L56f950;
case 5699922u:goto L56f952;
case 5699932u:goto L56f95c;
case 5699946u:goto L56f96a;
default:goto out_flags;}
L56f850:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5699664u);r4=p;}
{u32 x=7801881u,p=r4-4;ST(u32,4,p,x,5699666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5699671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699677u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5699681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5699682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5699683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5699684u);r4=p;}
r0=LD(u32,4,(8474856u),5699685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699692u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5699697u);
r5=LD(u32,4,(44u+r4),5699703u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5699711u);
ST(u32,4,(24u+r6),7u,5699715u);
ST(u32,4,(20u+r6),r7,5699722u);
ST(u32,4,(24u+r4),r6,5699725u);
ST(u16,2,(4u+r6),((r7>>0)&65535u),5699729u);
ST(u32,4,(36u+r4),r7,5699733u);
r0=LD(u32,4,(20u+r5),5699737u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,5699744u);
if(!cf)goto L56f96a;
L56f8ae:steps+=1;
if((cf|zf))goto L56f8b5;
L56f8b0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5699765u,5699760u);r4=p;pc=t;goto out;}
L56f8b5:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5699765u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56f8c0;
L56f8bb:steps+=2;
r0=LD(u32,4,(4u+r5),5699771u);
goto L56f8c3;
L56f8c0:steps+=1;
r0=(4u+r5);
L56f8c3:steps+=3;
r0=LD(u16,2,(0u+r0+(r7<<1)),5699779u);
{u32 x=((r0>>0)&65535u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56f8e3;
L56f8cd:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56f8df;
L56f8d1:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5699793u);r4=p;}
{u32 x=8115612u,p=r4-4;ST(u32,4,p,x,5699795u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5699805u,5699800u);r4=p;pc=t;goto out;}
L56f8dd:steps+=1;
goto L56f95c;
L56f8df:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L56f8e5;
L56f8e3:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L56f8e5:steps+=4;
r1=((r0>>0)&65535u);
{u32 x=r1,y=(4294967286u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56f952;
L56f8f0:steps+=2;
r1=LD(u8,1,(5699996u+r1),5699824u);
{pc=LD(u32,4,(5699968u+(r1<<2)),5699831u);if(steps>=X->end)goto out_flags;goto dispatch;}
L56f8fe:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5699838u);r4=p;}
{u32 x=8115628u,p=r4-4;ST(u32,4,p,x,5699840u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5699850u,5699845u);r4=p;pc=t;goto out;}
L56f90a:steps+=1;
goto L56f95c;
L56f90c:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5699852u);r4=p;}
{u32 x=8115640u,p=r4-4;ST(u32,4,p,x,5699854u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5699864u,5699859u);r4=p;pc=t;goto out;}
L56f918:steps+=1;
goto L56f95c;
L56f91a:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5699866u);r4=p;}
{u32 x=8115652u,p=r4-4;ST(u32,4,p,x,5699868u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5699878u,5699873u);r4=p;pc=t;goto out;}
L56f926:steps+=1;
goto L56f95c;
L56f928:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5699880u);r4=p;}
{u32 x=8115664u,p=r4-4;ST(u32,4,p,x,5699882u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5699892u,5699887u);r4=p;pc=t;goto out;}
L56f934:steps+=1;
goto L56f95c;
L56f936:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5699894u);r4=p;}
{u32 x=8115680u,p=r4-4;ST(u32,4,p,x,5699896u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5699906u,5699901u);r4=p;pc=t;goto out;}
L56f942:steps+=1;
goto L56f95c;
L56f944:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5699908u);r4=p;}
{u32 x=8115696u,p=r4-4;ST(u32,4,p,x,5699910u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5699920u,5699915u);r4=p;pc=t;goto out;}
L56f950:steps+=1;
goto L56f95c;
L56f952:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699922u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5699923u);r4=p;}
r1=r6;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5699932u,5699927u);r4=p;pc=t;goto out;}
L56f95c:steps+=4;
r0=LD(u32,4,(20u+r5),5699932u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5699765u;goto out_flags;}goto L56f8b5;}
L56f96a:steps+=10;
r0=r6;
r1=LD(u32,4,(28u+r4),5699948u);
ST(u32,4,(0u+X->fs),r1,5699952u);
{u32 x=LD(u32,4,r4,5699959u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5699960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5699961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5699962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5699963u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5699967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5700064u:goto L56f9e0;
case 5700098u:goto L56fa02;
case 5700106u:goto L56fa0a;
case 5700119u:goto L56fa17;
case 5700123u:goto L56fa1b;
case 5700143u:goto L56fa2f;
case 5700151u:goto L56fa37;
case 5700169u:goto L56fa49;
case 5700177u:goto L56fa51;
case 5700185u:goto L56fa59;
case 5700199u:goto L56fa67;
case 5700210u:goto L56fa72;
case 5700214u:goto L56fa76;
case 5700230u:goto L56fa86;
case 5700241u:goto L56fa91;
case 5700246u:goto L56fa96;
case 5700260u:goto L56faa4;
case 5700264u:goto L56faa8;
case 5700269u:goto L56faad;
case 5700282u:goto L56faba;
case 5700284u:goto L56fabc;
case 5700286u:goto L56fabe;
case 5700291u:goto L56fac3;
case 5700297u:goto L56fac9;
case 5700302u:goto L56face;
case 5700305u:goto L56fad1;
case 5700316u:goto L56fadc;
case 5700335u:goto L56faef;
case 5700342u:goto L56faf6;
case 5700377u:goto L56fb19;
case 5700389u:goto L56fb25;
case 5700402u:goto L56fb32;
case 5700409u:goto L56fb39;
case 5700459u:goto L56fb6b;
case 5700471u:goto L56fb77;
case 5700484u:goto L56fb84;
case 5700496u:goto L56fb90;
case 5700505u:goto L56fb99;
case 5700516u:goto L56fba4;
case 5700581u:goto L56fbe5;
case 5700593u:goto L56fbf1;
case 5700606u:goto L56fbfe;
case 5700618u:goto L56fc0a;
case 5700631u:goto L56fc17;
case 5700643u:goto L56fc23;
case 5700647u:goto L56fc27;
case 5700653u:goto L56fc2d;
case 5700658u:goto L56fc32;
case 5700670u:goto L56fc3e;
case 5700684u:goto L56fc4c;
case 5700690u:goto L56fc52;
case 5700707u:goto L56fc63;
default:goto out_flags;}
L56f9e0:steps+=11;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5700067u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5700074u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700078u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700079u);r4=p;}
r0=(13u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700087u);r4=p;}
ST(u8,1,(21u+r4),239u,5700088u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700098u,5700093u);r4=p;pc=t;goto out;}
L56fa02:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56fa1b;
L56fa0a:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(36u+r4),5700108u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5700119u,5700114u);r4=p;pc=t;goto out;}
L56fa17:steps+=2;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5700122u);r4+=4;goto out;}
L56fa1b:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700123u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700124u);r4=p;}
r1=(13u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700130u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5700132u);r4=p;}
ST(u8,1,(21u+r4),187u,5700133u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700143u,5700138u);r4=p;pc=t;goto out;}
L56fa2f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700106u;goto out_flags;}goto L56fa0a;}
L56fa37:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700153u);r4=p;}
r2=(17u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5700158u);r4=p;}
ST(u8,1,(21u+r4),191u,5700159u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700169u,5700164u);r4=p;pc=t;goto out;}
L56fa49:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700106u;goto out_flags;}goto L56fa0a;}
L56fa51:steps+=3;
{u32 x=LD(u8,1,(44u+r4),5700177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5700182u);r4=p;}
if(zf)goto L56faad;
L56fa59:steps+=3;
{u32 x=8115708u,p=r4-4;ST(u32,4,p,x,5700185u);r4=p;}
r1=(16u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5700199u,5700194u);r4=p;pc=t;goto out;}
L56fa67:steps+=3;
{u32 x=LD(u32,4,(36u+r4),5700199u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),5700204u);
if(!cf)goto L56fa76;
L56fa72:steps+=1;
r1=(16u+r4);
L56fa76:steps+=7;
r0=LD(u32,4,(32u+r4),5700214u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700219u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5700222u);r4=p;}
r7=r0;
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700230u,5700225u);r4=p;pc=t;goto out;}
L56fa86:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(12u+r4);
if(zf)goto L56faa8;
L56fa91:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5700246u,5700241u);r4=p;pc=t;goto out;}
L56fa96:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5700248u);r4+=4;r7=x;}
r1=LD(u32,4,(36u+r4),5700249u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5700260u,5700255u);r4=p;pc=t;goto out;}
L56faa4:steps+=2;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5700263u);r4+=4;goto out;}
L56faa8:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5700269u,5700264u);r4=p;pc=t;goto out;}
L56faad:steps+=4;
r0=LD(u32,4,(20u+r3),5700269u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56fc4c;
L56faba:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L56fabc:steps+=1;
if((cf|zf))goto L56fac3;
L56fabe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5700291u,5700286u);r4=p;pc=t;goto out;}
L56fac3:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5700291u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56face;
L56fac9:steps+=2;
r0=LD(u32,4,(4u+r3),5700297u);
goto L56fad1;
L56face:steps+=1;
r0=(4u+r3);
L56fad1:steps+=3;
r0=LD(u16,2,(0u+r0+(r7<<1)),5700305u);
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56faef;
L56fadc:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700316u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700317u);r4=p;}
ST(u8,1,(15u+r4),((r0>>0)&255u),5700319u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700323u);r4=p;}
r0=(19u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700329u);r4=p;}
goto L56fc2d;
L56faef:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56fb32;
L56faf6:steps+=13;
r1=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700344u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700345u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=(15u+r4);
{u32 x=((r1>>0)&255u),y=(192u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700361u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5700363u);r4=p;}
ST(u8,1,(23u+r4),((r1>>0)&255u),5700364u);
ST(u8,1,(24u+r4),((r0>>0)&255u),5700368u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700377u,5700372u);r4=p;pc=t;goto out;}
L56fb19:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700246u;goto out_flags;}goto L56fa96;}
L56fb25:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700391u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700396u);r4=p;}
goto L56fc2d;
L56fb32:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56fb99;
L56fb39:steps+=18;
r1=r0;
r2=r0;
{u32 x=((r0>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700415u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700421u);r4=p;}
{u32 k=(12u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r2>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(18u+r4),((r0>>0)&255u),5700429u);
r0=(16u+r4);
{u32 x=((r1>>0)&255u),y=(224u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700445u);r4=p;}
ST(u8,1,(24u+r4),((r1>>0)&255u),5700446u);
ST(u8,1,(23u+r4),((r2>>0)&255u),5700450u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700459u,5700454u);r4=p;pc=t;goto out;}
L56fb6b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700246u;goto out_flags;}goto L56fa96;}
L56fb77:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700472u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700473u);r4=p;}
r1=(19u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5700478u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700484u,5700479u);r4=p;pc=t;goto out;}
L56fb84:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700246u;goto out_flags;}goto L56fa96;}
L56fb90:steps+=2;
r2=(10u+r4);
goto L56fc27;
L56fb99:steps+=2;
{u32 x=r0,y=(1114112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56fc3e;
L56fba4:steps+=23;
r1=r0;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r1>>0)&255u),y=(240u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=r0;
ST(u8,1,(10u+r4),((r1>>0)&255u),5700526u);
{u32 k=(12u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 x=((r2>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700538u);r4=p;}
{u32 x=((r2>>0)&255u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700545u);r4=p;}
ST(u8,1,(16u+r4),((r2>>0)&255u),5700547u);
{u32 x=((r1>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=(18u+r4);
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700565u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5700567u);r4=p;}
ST(u8,1,(23u+r4),((r1>>0)&255u),5700568u);
ST(u8,1,(27u+r4),((r0>>0)&255u),5700572u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700581u,5700576u);r4=p;pc=t;goto out;}
L56fbe5:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700246u;goto out_flags;}goto L56fa96;}
L56fbf1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700595u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700600u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700606u,5700601u);r4=p;pc=t;goto out;}
L56fbfe:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700246u;goto out_flags;}goto L56fa96;}
L56fc0a:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700620u);r4=p;}
r1=(19u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5700625u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700631u,5700626u);r4=p;pc=t;goto out;}
L56fc17:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700246u;goto out_flags;}goto L56fa96;}
L56fc23:steps+=1;
r2=(11u+r4);
L56fc27:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700647u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700648u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5700650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5700652u);r4=p;}
L56fc2d:steps+=1;
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5700658u,5700653u);r4=p;pc=t;goto out;}
L56fc32:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5700246u;goto out_flags;}goto L56fa96;}
L56fc3e:steps+=4;
r0=LD(u32,4,(20u+r3),5700670u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5700284u;goto out_flags;}goto L56fabc;}
L56fc4c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700684u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,5700690u,5700685u);r4=p;pc=t;goto out;}
L56fc52:steps+=6;
r1=LD(u32,4,(44u+r4),5700690u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5700697u);r4+=4;r7=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5700707u,5700702u);r4=p;pc=t;goto out;}
L56fc63:steps+=2;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5700710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56fc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5700720u:goto L56fc70;
case 5700801u:goto L56fcc1;
case 5700823u:goto L56fcd7;
case 5700827u:goto L56fcdb;
case 5700829u:goto L56fcdd;
case 5700840u:goto L56fce8;
case 5700845u:goto L56fced;
case 5700849u:goto L56fcf1;
case 5700851u:goto L56fcf3;
case 5700867u:goto L56fd03;
case 5700872u:goto L56fd08;
case 5700874u:goto L56fd0a;
case 5700885u:goto L56fd15;
case 5700928u:goto L56fd40;
default:goto out_flags;}
L56fc70:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5700720u);r4=p;}
{u32 x=7794569u,p=r4-4;ST(u32,4,p,x,5700722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5700727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700733u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5700737u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5700738u);r4=p;}
r0=LD(u32,4,(8474856u),5700739u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700746u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5700751u);
r0=LD(u32,4,(68u+r4),5700757u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,5700763u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5700767u);r4=p;}
ST(u32,4,(24u+r4),r3,5700769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5700773u);r4=p;}
ST(u32,4,(24u+r6),15u,5700774u);
ST(u32,4,(20u+r6),r3,5700781u);
r7=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700787u);r4=p;}
r1=r6;
ST(u32,4,(28u+r4),r6,5700790u);
ST(u8,1,(0u+r7),((r3>>0)&255u),5700794u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5700801u,5700796u);r4=p;pc=t;goto out;}
L56fcc1:steps+=5;
ST(u32,4,(60u+r4),r3,5700801u);
r3=16u;
{u32 x=LD(u32,4,(24u+r6),5700810u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,5700813u);
if(cf)goto L56fcdb;
L56fcd7:steps+=2;
r0=LD(u32,4,(0u+r7),5700823u);
goto L56fcdd;
L56fcdb:steps+=1;
r0=r7;
L56fcdd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700830u);r4=p;}
r1=(32u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5700840u,5700835u);r4=p;pc=t;goto out;}
L56fce8:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5700840u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56fcf1;
L56fced:steps+=2;
r1=LD(u32,4,(0u+r7),5700845u);
goto L56fcf3;
L56fcf1:steps+=1;
r1=r7;
L56fcf3:steps+=6;
r0=LD(u32,4,(20u+r6),5700851u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700857u);r4=p;}
r1=(48u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5700867u,5700862u);r4=p;pc=t;goto out;}
L56fd03:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5700867u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56fd0a;
L56fd08:steps+=1;
r7=LD(u32,4,(0u+r7),5700872u);
L56fd0a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5700874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5700875u);r4=p;}
r1=(40u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5700885u,5700880u);r4=p;pc=t;goto out;}
L56fd15:steps+=14;
r0=LD(u32,4,(28u+r4),5700885u);
r1=LD(u32,4,(24u+r4),5700889u);
r2=LD(u32,4,(16u+r4),5700893u);
r7=LD(u32,4,(44u+r4),5700897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700901u);r4=p;}
r0=LD(u32,4,(20u+r4),5700902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5700906u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5700907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700908u);r4=p;}
r0=LD(u32,4,(52u+r4),5700909u);
r1=(48u+r4);
{u32 x=7564588u,p=r4-4;ST(u32,4,p,x,5700917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5700922u);r4=p;}
{u32 t=5851376u,p=r4-4;ST(u32,4,p,5700928u,5700923u);r4=p;pc=t;goto out;}
L56fd40:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(52u+r4),5700933u);
ST(u32,4,(0u+X->fs),r1,5700937u);
{u32 x=LD(u32,4,r4,5700944u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5700945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5700946u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5700950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56fd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5700960u:goto L56fd60;
case 5701042u:goto L56fdb2;
case 5701064u:goto L56fdc8;
case 5701068u:goto L56fdcc;
case 5701070u:goto L56fdce;
case 5701081u:goto L56fdd9;
case 5701086u:goto L56fdde;
case 5701090u:goto L56fde2;
case 5701092u:goto L56fde4;
case 5701109u:goto L56fdf5;
case 5701114u:goto L56fdfa;
case 5701116u:goto L56fdfc;
case 5701127u:goto L56fe07;
case 5701170u:goto L56fe32;
default:goto out_flags;}
L56fd60:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5700960u);r4=p;}
{u32 x=7801817u,p=r4-4;ST(u32,4,p,x,5700962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5700967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700973u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5700977u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5700978u);r4=p;}
r0=LD(u32,4,(8474856u),5700979u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700986u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5700991u);
r0=LD(u32,4,(60u+r4),5700997u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5701003u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5701007u);r4=p;}
ST(u32,4,(20u+r4),r3,5701009u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5701013u);r4=p;}
ST(u32,4,(24u+r6),7u,5701014u);
ST(u32,4,(20u+r6),r3,5701021u);
r7=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701027u);r4=p;}
r1=r6;
ST(u32,4,(24u+r4),r6,5701030u);
ST(u16,2,(0u+r7),((r3>>0)&65535u),5701034u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5701042u,5701037u);r4=p;pc=t;goto out;}
L56fdb2:steps+=5;
ST(u32,4,(52u+r4),r3,5701042u);
r3=8u;
{u32 x=LD(u32,4,(24u+r6),5701051u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5701054u);
if(cf)goto L56fdcc;
L56fdc8:steps+=2;
r0=LD(u32,4,(0u+r7),5701064u);
goto L56fdce;
L56fdcc:steps+=1;
r0=r7;
L56fdce:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701071u);r4=p;}
r1=(28u+r4);
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5701081u,5701076u);r4=p;pc=t;goto out;}
L56fdd9:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5701081u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56fde2;
L56fdde:steps+=2;
r0=LD(u32,4,(0u+r7),5701086u);
goto L56fde4;
L56fde2:steps+=1;
r0=r7;
L56fde4:steps+=6;
r1=LD(u32,4,(20u+r6),5701092u);
r0=(0u+r0+(r1<<1));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701099u);r4=p;}
r1=(44u+r4);
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5701109u,5701104u);r4=p;pc=t;goto out;}
L56fdf5:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5701109u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56fdfc;
L56fdfa:steps+=1;
r7=LD(u32,4,(0u+r7),5701114u);
L56fdfc:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701116u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5701117u);r4=p;}
r1=(36u+r4);
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5701127u,5701122u);r4=p;pc=t;goto out;}
L56fe07:steps+=14;
r2=LD(u32,4,(12u+r4),5701127u);
r0=LD(u32,4,(12u+r4),5701131u);
r1=LD(u32,4,(24u+r4),5701135u);
r7=LD(u32,4,(40u+r4),5701139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5701143u);r4=p;}
r2=LD(u32,4,(24u+r4),5701144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701148u);r4=p;}
{u32 x=7580193u,p=r4-4;ST(u32,4,p,x,5701149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5701154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5701155u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701160u);r4=p;}
r0=LD(u32,4,(56u+r4),5701161u);
{u32 t=5852224u,p=r4-4;ST(u32,4,p,5701170u,5701165u);r4=p;pc=t;goto out;}
L56fe32:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(44u+r4),5701175u);
ST(u32,4,(0u+X->fs),r1,5701179u);
{u32 x=LD(u32,4,r4,5701186u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5701187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5701188u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5701192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56fe50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5701200u:goto L56fe50;
case 5701281u:goto L56fea1;
case 5701303u:goto L56feb7;
case 5701307u:goto L56febb;
case 5701309u:goto L56febd;
case 5701320u:goto L56fec8;
case 5701325u:goto L56fecd;
case 5701329u:goto L56fed1;
case 5701331u:goto L56fed3;
case 5701347u:goto L56fee3;
case 5701352u:goto L56fee8;
case 5701354u:goto L56feea;
case 5701365u:goto L56fef5;
case 5701408u:goto L56ff20;
default:goto out_flags;}
L56fe50:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5701200u);r4=p;}
{u32 x=7794505u,p=r4-4;ST(u32,4,p,x,5701202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5701207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701213u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5701217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5701218u);r4=p;}
r0=LD(u32,4,(8474856u),5701219u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701226u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5701231u);
r0=LD(u32,4,(68u+r4),5701237u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,5701243u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5701247u);r4=p;}
ST(u32,4,(24u+r4),r3,5701249u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5701253u);r4=p;}
ST(u32,4,(24u+r6),15u,5701254u);
ST(u32,4,(20u+r6),r3,5701261u);
r7=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701267u);r4=p;}
r1=r6;
ST(u32,4,(28u+r4),r6,5701270u);
ST(u8,1,(0u+r7),((r3>>0)&255u),5701274u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5701281u,5701276u);r4=p;pc=t;goto out;}
L56fea1:steps+=5;
ST(u32,4,(60u+r4),r3,5701281u);
r3=16u;
{u32 x=LD(u32,4,(24u+r6),5701290u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,5701293u);
if(cf)goto L56febb;
L56feb7:steps+=2;
r0=LD(u32,4,(0u+r7),5701303u);
goto L56febd;
L56febb:steps+=1;
r0=r7;
L56febd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701310u);r4=p;}
r1=(32u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5701320u,5701315u);r4=p;pc=t;goto out;}
L56fec8:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5701320u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56fed1;
L56fecd:steps+=2;
r1=LD(u32,4,(0u+r7),5701325u);
goto L56fed3;
L56fed1:steps+=1;
r1=r7;
L56fed3:steps+=6;
r0=LD(u32,4,(20u+r6),5701331u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701337u);r4=p;}
r1=(48u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5701347u,5701342u);r4=p;pc=t;goto out;}
L56fee3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5701347u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56feea;
L56fee8:steps+=1;
r7=LD(u32,4,(0u+r7),5701352u);
L56feea:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5701355u);r4=p;}
r1=(40u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5701365u,5701360u);r4=p;pc=t;goto out;}
L56fef5:steps+=14;
r0=LD(u32,4,(28u+r4),5701365u);
r1=LD(u32,4,(24u+r4),5701369u);
r2=LD(u32,4,(16u+r4),5701373u);
r7=LD(u32,4,(44u+r4),5701377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701381u);r4=p;}
r0=LD(u32,4,(20u+r4),5701382u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5701386u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5701387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701388u);r4=p;}
r0=LD(u32,4,(52u+r4),5701389u);
r1=(48u+r4);
{u32 x=7559555u,p=r4-4;ST(u32,4,p,x,5701397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5701402u);r4=p;}
{u32 t=5851376u,p=r4-4;ST(u32,4,p,5701408u,5701403u);r4=p;pc=t;goto out;}
L56ff20:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(52u+r4),5701413u);
ST(u32,4,(0u+X->fs),r1,5701417u);
{u32 x=LD(u32,4,r4,5701424u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5701425u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5701426u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5701430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56ff40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5701440u:goto L56ff40;
case 5701522u:goto L56ff92;
case 5701544u:goto L56ffa8;
case 5701548u:goto L56ffac;
case 5701550u:goto L56ffae;
case 5701561u:goto L56ffb9;
case 5701566u:goto L56ffbe;
case 5701570u:goto L56ffc2;
case 5701572u:goto L56ffc4;
case 5701589u:goto L56ffd5;
case 5701594u:goto L56ffda;
case 5701596u:goto L56ffdc;
case 5701607u:goto L56ffe7;
case 5701650u:goto L570012;
default:goto out_flags;}
L56ff40:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5701440u);r4=p;}
{u32 x=7801753u,p=r4-4;ST(u32,4,p,x,5701442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5701447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701453u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5701457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5701458u);r4=p;}
r0=LD(u32,4,(8474856u),5701459u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701466u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5701471u);
r0=LD(u32,4,(60u+r4),5701477u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5701483u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5701487u);r4=p;}
ST(u32,4,(20u+r4),r3,5701489u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5701493u);r4=p;}
ST(u32,4,(24u+r6),7u,5701494u);
ST(u32,4,(20u+r6),r3,5701501u);
r7=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701507u);r4=p;}
r1=r6;
ST(u32,4,(24u+r4),r6,5701510u);
ST(u16,2,(0u+r7),((r3>>0)&65535u),5701514u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5701522u,5701517u);r4=p;pc=t;goto out;}
L56ff92:steps+=5;
ST(u32,4,(52u+r4),r3,5701522u);
r3=8u;
{u32 x=LD(u32,4,(24u+r6),5701531u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5701534u);
if(cf)goto L56ffac;
L56ffa8:steps+=2;
r0=LD(u32,4,(0u+r7),5701544u);
goto L56ffae;
L56ffac:steps+=1;
r0=r7;
L56ffae:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701551u);r4=p;}
r1=(28u+r4);
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5701561u,5701556u);r4=p;pc=t;goto out;}
L56ffb9:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5701561u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ffc2;
L56ffbe:steps+=2;
r0=LD(u32,4,(0u+r7),5701566u);
goto L56ffc4;
L56ffc2:steps+=1;
r0=r7;
L56ffc4:steps+=6;
r1=LD(u32,4,(20u+r6),5701572u);
r0=(0u+r0+(r1<<1));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701579u);r4=p;}
r1=(44u+r4);
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5701589u,5701584u);r4=p;pc=t;goto out;}
L56ffd5:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5701589u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56ffdc;
L56ffda:steps+=1;
r7=LD(u32,4,(0u+r7),5701594u);
L56ffdc:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5701597u);r4=p;}
r1=(36u+r4);
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5701607u,5701602u);r4=p;pc=t;goto out;}
L56ffe7:steps+=14;
r2=LD(u32,4,(12u+r4),5701607u);
r0=LD(u32,4,(12u+r4),5701611u);
r1=LD(u32,4,(24u+r4),5701615u);
r7=LD(u32,4,(40u+r4),5701619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5701623u);r4=p;}
r2=LD(u32,4,(24u+r4),5701624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701628u);r4=p;}
{u32 x=7576767u,p=r4-4;ST(u32,4,p,x,5701629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5701634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5701635u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701640u);r4=p;}
r0=LD(u32,4,(56u+r4),5701641u);
{u32 t=5852224u,p=r4-4;ST(u32,4,p,5701650u,5701645u);r4=p;pc=t;goto out;}
L570012:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(44u+r4),5701655u);
ST(u32,4,(0u+X->fs),r1,5701659u);
{u32 x=LD(u32,4,r4,5701666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5701667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5701668u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5701672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5701680u:goto L570030;
case 5701700u:goto L570044;
case 5701704u:goto L570048;
case 5701709u:goto L57004d;
case 5701720u:goto L570058;
case 5701729u:goto L570061;
case 5701739u:goto L57006b;
case 5701744u:goto L570070;
case 5701750u:goto L570076;
case 5701756u:goto L57007c;
case 5701770u:goto L57008a;
case 5701786u:goto L57009a;
case 5701793u:goto L5700a1;
case 5701803u:goto L5700ab;
case 5701811u:goto L5700b3;
case 5701826u:goto L5700c2;
case 5701837u:goto L5700cd;
default:goto out_flags;}
L570030:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),5701683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5701687u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5701688u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701689u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5701692u);r4=p;}
ST(u32,4,(20u+r4),r6,5701693u);
r2=(1u+r0);
L570044:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5701700u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5701700u;goto out_flags;}goto L570044;}
goto L57004d;
L570048:steps+=4;
{u32 x=LD(u32,4,(3257661301u+r1+(r1<<3)),5701704u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3257661301u+r1+(r1<<3)),z,5701704u);}
r3=r0;
r0=LD(u32,4,(32u+r4),5701713u);
r2=(1u+r0);
goto L570058;
L57004d:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
r0=LD(u32,4,(32u+r4),5701713u);
r2=(1u+r0);
L570058:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5701720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5701720u;goto out_flags;}goto L570058;}
L570061:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5701733u);
if(((sf^of)|zf))goto L5700c2;
L57006b:steps+=1;
goto L570070;
L570070:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5700ab;
L570076:steps+=2;
{u32 x=r7,y=(LD(u32,4,(16u+r4),5701750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5700ab;
L57007c:steps+=4;
r0=LD(u32,4,(28u+r4),5701756u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r0<<0)),5701760u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5701764u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,5701770u,5701765u);r4=p;pc=t;goto out;}
L57008a:steps+=5;
r2=LD(u32,4,(36u+r4),5701770u);
r5=r0;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7+(r2<<0)),5701776u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701780u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,5701786u,5701781u);r4=p;pc=t;goto out;}
L57009a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5700ab;
L5700a1:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5701750u;goto out_flags;}goto L570076;}
L5700ab:steps+=3;
r1=LD(u32,4,(16u+r4),5701803u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5700cd;
L5700b3:steps+=5;
r6=LD(u32,4,(20u+r4),5701811u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5701820u);
if((sf^of)){if(steps>=X->end){pc=5701744u;goto out_flags;}goto L570070;}
L5700c2:steps+=7;
{u32 x=LD(u32,4,r4,5701826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5701827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5701828u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5701832u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5701836u);r4+=4;goto out;}
L5700cd:steps+=8;
{u32 x=LD(u32,4,r4,5701837u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5701840u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5701841u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5701844u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5701848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5700e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5701856u:goto L5700e0;
case 5701872u:goto L5700f0;
case 5701881u:goto L5700f9;
case 5701895u:goto L570107;
case 5701905u:goto L570111;
case 5701909u:goto L570115;
case 5701913u:goto L570119;
case 5701922u:goto L570122;
case 5701926u:goto L570126;
case 5701932u:goto L57012c;
case 5701939u:goto L570133;
case 5701946u:goto L57013a;
default:goto out_flags;}
L5700e0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5701856u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5701857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5701858u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r4),5701861u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5701865u);r4=p;}
r7=r0;
r6=r1;
if(((sf^of)|zf))goto L57013a;
L5700f0:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),5701872u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701875u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,5701881u,5701876u);r4=p;pc=t;goto out;}
L5700f9:steps+=5;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7),5701883u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5701886u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,5701895u,5701890u);r4=p;pc=t;goto out;}
L570107:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570122;
L570111:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57013a;
L570115:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L570133;
L570119:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),5701916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5701872u;goto out_flags;}goto L5700f0;}
L570122:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57013a;
L570126:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r4),5701926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57013a;
L57012c:steps+=6;
{u32 x=LD(u32,4,r4,5701932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5701933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5701934u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5701937u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5701938u);r4+=4;goto out;}
L570133:steps+=6;
{u32 x=LD(u32,4,r4,5701939u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5701940u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5701941u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5701944u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5701945u);r4+=4;goto out;}
L57013a:steps+=6;
{u32 x=LD(u32,4,r4,5701946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5701947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5701948u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,5701954u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5701955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5701968u:goto L570150;
case 5701984u:goto L570160;
case 5701993u:goto L570169;
case 5702002u:goto L570172;
case 5702004u:goto L570174;
case 5702008u:goto L570178;
case 5702017u:goto L570181;
case 5702019u:goto L570183;
case 5702023u:goto L570187;
case 5702032u:goto L570190;
case 5702034u:goto L570192;
case 5702038u:goto L570196;
case 5702047u:goto L57019f;
case 5702049u:goto L5701a1;
case 5702053u:goto L5701a5;
case 5702062u:goto L5701ae;
case 5702064u:goto L5701b0;
case 5702068u:goto L5701b4;
case 5702077u:goto L5701bd;
case 5702079u:goto L5701bf;
case 5702083u:goto L5701c3;
case 5702092u:goto L5701cc;
case 5702094u:goto L5701ce;
case 5702098u:goto L5701d2;
case 5702107u:goto L5701db;
case 5702109u:goto L5701dd;
case 5702131u:goto L5701f3;
default:goto out_flags;}
L570150:steps+=3;
ST(u32,4,(8546900u),1u,5701968u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L570160:steps+=4;
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L570172;
L570169:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L570174;
L570172:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L570174:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L570181;
L570178:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L570183;
L570181:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L570183:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L570190;
L570187:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L570192;
L570190:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L570192:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L57019f;
L570196:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5701a1;
L57019f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5701a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5701ae;
L5701a5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5701b0;
L5701ae:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5701b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5701bd;
L5701b4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5701bf;
L5701bd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5701bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5701cc;
L5701c3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5701ce;
L5701cc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5701ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5701db;
L5701d2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5701dd;
L5701db:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5701dd:steps+=4;
ST(u32,4,(8542896u+(r1<<2)),r0,5702109u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5701984u;goto out_flags;}goto L570160;}
L5701f3:steps+=1;
{pc=LD(u32,4,r4,5702131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5702144u:goto L570200;
case 5702159u:goto L57020f;
case 5702164u:goto L570214;
case 5702168u:goto L570218;
case 5702201u:goto L570239;
default:goto out_flags;}
L570200:steps+=6;
{u32 x=LD(u32,4,(8546900u),5702144u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5702151u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5702152u);r4=p;}
r7=r0;
r6=r1;
if(!zf)goto L570214;
L57020f:steps+=1;
{u32 t=5701968u,p=r4-4;ST(u32,4,p,5702164u,5702159u);r4=p;pc=t;goto out;}
L570214:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L570239;
L570218:steps+=10;
r1=LD(u8,1,(0u+r6),5702168u);
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8542896u+(r0<<2)),5702186u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5702168u;goto out_flags;}goto L570218;}
L570239:steps+=4;
{u32 x=LD(u32,4,r4,5702201u);r4+=4;r7=x;}
r0=r2;
{u32 x=LD(u32,4,r4,5702204u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5702205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5702208u:goto L570240;
case 5702218u:goto L57024a;
case 5702224u:goto L570250;
case 5702248u:goto L570268;
case 5702265u:goto L570279;
case 5702288u:goto L570290;
case 5702307u:goto L5702a3;
case 5702315u:goto L5702ab;
case 5702325u:goto L5702b5;
case 5702330u:goto L5702ba;
case 5702354u:goto L5702d2;
case 5702358u:goto L5702d6;
case 5702368u:goto L5702e0;
case 5702374u:goto L5702e6;
case 5702396u:goto L5702fc;
case 5702418u:goto L570312;
case 5702420u:goto L570314;
case 5702424u:goto L570318;
case 5702428u:goto L57031c;
case 5702439u:goto L570327;
case 5702449u:goto L570331;
case 5702459u:goto L57033b;
case 5702464u:goto L570340;
case 5702469u:goto L570345;
case 5702471u:goto L570347;
case 5702487u:goto L570357;
case 5702495u:goto L57035f;
case 5702506u:goto L57036a;
case 5702523u:goto L57037b;
case 5702528u:goto L570380;
case 5702535u:goto L570387;
case 5702540u:goto L57038c;
case 5702547u:goto L570393;
case 5702552u:goto L570398;
default:goto out_flags;}
L570240:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r4),5702211u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L570250;
L57024a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5702223u);r4+=4;goto out;}
L570250:steps+=10;
r0=LD(u32,4,(32u+r4),5702224u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5702228u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5702229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5702230u);r4=p;}
r6=LD(u32,4,(0u+r0),5702231u);
r2=LD(u8,1,(0u+r6),5702233u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5702241u);r4=p;}
if(!sf)goto L570347;
L570268:steps+=4;
r1=r2;
{u32 x=r1,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L570331;
L570279:steps+=5;
r3=r2;
ST(u32,4,(20u+r4),r3,5702267u);
r7=(24u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L570290;
L570290:steps+=6;
r0=LD(u16,2,(8115752u+(r1<<1)),5702288u);
r5=(0u+r0+(r0<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5702b5;
L5702a3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5702288u;goto out_flags;}goto L570290;}
L5702ab:steps+=7;
{u32 x=LD(u32,4,r4,5702315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5702316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5702317u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5702320u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5702324u);r4+=4;goto out;}
L5702b5:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L570331;
L5702ba:steps+=7;
r0=LD(u16,2,(8115752u+(r1<<1)),5702330u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r1);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5702348u);
if(!(cf|zf))goto L570331;
L5702d2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57031c;
L5702d6:steps+=4;
r0=LD(u32,4,(48u+r4),5702358u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(0u+r0),5702364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L5702e0:steps+=2;
{u32 x=r5,y=(LD(u32,4,(52u+r4),5702368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L570314;
L5702e6:steps+=7;
r0=LD(u8,1,(0u+r6),5702374u);
r3=r0;
{u32 x=r3,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r3>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L570331;
L5702fc:steps+=9;
ST(u32,4,(0u+r7),r0,5702396u);
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!((sf^of)|zf)){if(steps>=X->end){pc=5702368u;goto out_flags;}goto L5702e0;}
L570312:steps+=1;
goto L570318;
L570314:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L570331;
L570318:steps+=1;
r3=LD(u32,4,(20u+r4),5702424u);
L57031c:steps+=2;
r1=LD(u32,4,(16u+r4),5702428u);
{pc=LD(u32,4,(5702560u+(r1<<2)),5702432u);if(steps>=X->end)goto out_flags;goto dispatch;}
L570327:steps+=4;
{u32 x=((r3>>0)&255u),y=(62u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L570347;
L570331:steps+=7;
{u32 x=LD(u32,4,r4,5702449u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5702450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5702451u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5702454u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5702458u);r4+=4;goto out;}
L57033b:steps+=2;
{u32 x=((r3>>0)&255u),y=(31u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L570347;
L570340:steps+=1;
{u32 x=LD(u8,1,(24u+r4),5702464u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L570345:steps+=1;
if(zf){if(steps>=X->end){pc=5702449u;goto out_flags;}goto L570331;}
L570347:steps+=5;
r1=LD(u32,4,(48u+r4),5702471u);
r0=r6;
{u32 x=r0,y=(LD(u32,4,(0u+r1),5702477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57035f;
L570357:steps+=2;
{u32 x=r2,y=(57343u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5702449u;goto out_flags;}goto L570331;}
L57035f:steps+=3;
r7=(4294901762u+r2);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=5702449u;goto out_flags;}goto L570331;}
L57036a:steps+=9;
r7=LD(u32,4,(56u+r4),5702506u);
ST(u16,2,(0u+r7),((r2>>0)&65535u),5702510u);
{u32 x=LD(u32,4,r4,5702513u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5702514u);
{u32 x=LD(u32,4,r4,5702516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5702517u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5702518u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5702522u);r4+=4;goto out;}
L57037b:steps+=2;
{u32 x=((r3>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5702471u;goto out_flags;}goto L570347;}
L570380:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5702528u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5702469u;goto out_flags;}goto L570345;}
L570387:steps+=2;
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5702471u;goto out_flags;}goto L570347;}
L57038c:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5702540u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5702469u;goto out_flags;}goto L570345;}
L570393:steps+=2;
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5702471u;goto out_flags;}goto L570347;}
L570398:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5702552u),y=(60u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5702469u;goto out_flags;}goto L570345;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5703c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5702592u:goto L5703c0;
default:goto out_flags;}
L5703c0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8119688u,5702594u);
ST(u32,4,(8u+r0),r1,5702600u);
ST(u32,4,(12u+r0),r1,5702603u);
ST(u32,4,(16u+r0),r1,5702606u);
ST(u32,4,(20u+r0),r1,5702609u);
ST(u32,4,(24u+r0),r1,5702612u);
ST(u32,4,(28u+r0),r1,5702615u);
{pc=LD(u32,4,r4,5702618u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5703e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5702624u:goto L5703e0;
case 5702632u:goto L5703e8;
case 5702639u:goto L5703ef;
case 5702645u:goto L5703f5;
case 5702648u:goto L5703f8;
default:goto out_flags;}
L5703e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5702624u);r4=p;}
r6=r1;
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5702632u,5702627u);r4=p;pc=t;goto out;}
L5703e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5702632u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5703f8;
L5703ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5702639u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5702645u,5702640u);r4=p;pc=t;goto out;}
L5703f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5703f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5702650u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5702651u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5702656u:goto L570400;
case 5702672u:goto L570410;
case 5702678u:goto L570416;
case 5702681u:goto L570419;
default:goto out_flags;}
L570400:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5702656u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8119688u,5702659u);
r0=LD(u32,4,(8u+r6),5702665u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570419;
L570410:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5702672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5702678u,5702673u);r4=p;pc=t;goto out;}
L570416:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L570419:steps+=5;
ST(u32,4,(8u+r6),0u,5702681u);
ST(u32,4,(12u+r6),0u,5702688u);
ST(u32,4,(16u+r6),0u,5702695u);
{u32 x=LD(u32,4,r4,5702702u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5702703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5702704u:goto L570430;
case 5702831u:goto L5704af;
case 5702848u:goto L5704c0;
case 5702857u:goto L5704c9;
case 5702872u:goto L5704d8;
case 5702893u:goto L5704ed;
case 5702896u:goto L5704f0;
case 5702904u:goto L5704f8;
case 5702928u:goto L570510;
case 5702933u:goto L570515;
case 5702942u:goto L57051e;
case 5702949u:goto L570525;
case 5702983u:goto L570547;
default:goto out_flags;}
L570430:steps+=34;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5702704u);r4=p;}
{u32 x=7821666u,p=r4-4;ST(u32,4,p,x,5702706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5702711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5702717u);r4=p;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5702724u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,5702731u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5702738u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5702739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5702740u);r4=p;}
r0=LD(u32,4,(8474856u),5702741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5702748u);r4=p;}
r0=(292u+r4);
ST(u32,4,(0u+X->fs),r0,5702756u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5702764u);
ST(u32,4,(24u+r7),15u,5702768u);
ST(u32,4,(20u+r7),r3,5702775u);
r6=r1;
ST(u32,4,(28u+r4),r7,5702780u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5702784u);
ST(u32,4,(300u+r4),r3,5702787u);
r5=LD(u32,4,(28u+r6),5702794u);
r0=LD(u32,4,(24u+r6),5702797u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5702800u);r4=p;}
r1=(36u+r4);
{u32 x=8115764u,p=r4-4;ST(u32,4,p,x,5702805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5702810u);r4=p;}
ST(u32,4,(36u+r4),1u,5702811u);
ST(u32,4,(28u+r4),r0,5702819u);
ST(u32,4,(24u+r6),r3,5702823u);
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5702831u,5702826u);r4=p;pc=t;goto out;}
L5704af:steps+=4;
r0=(44u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1u+r0);
r4=(0u+r4);
L5704c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5702848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5702848u;goto out_flags;}goto L5704c0;}
L5704c9:steps+=6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5702859u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5702864u);r4=p;}
r1=r7;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5702872u,5702867u);r4=p;pc=t;goto out;}
L5704d8:steps+=8;
r1=(5u+r5);
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5702880u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5702880u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57051e;
L5704ed:steps+=2;
r5=r0;

L5704f0:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5702896u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5702897u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5702904u,5702899u);r4=p;pc=t;goto out;}
L5704f8:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8106784u+r0),5702904u)))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),5702910u);
r1=LD(u32,4,(20u+r4),5702914u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5702918u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5702919u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5702928u,5702923u);r4=p;pc=t;goto out;}
L570510:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=5702896u;goto out_flags;}goto L5704f0;}
L570515:steps+=3;
r2=LD(u32,4,(16u+r4),5702933u);
ST(u32,4,(24u+r6),r2,5702937u);
goto L570525;
L57051e:steps+=2;
r0=LD(u32,4,(16u+r4),5702942u);
ST(u32,4,(24u+r6),r0,5702946u);
L570525:steps+=10;
r0=r7;
r1=LD(u32,4,(292u+r4),5702951u);
ST(u32,4,(0u+X->fs),r1,5702958u);
{u32 x=LD(u32,4,r4,5702965u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5702966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5702967u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5702968u);r4+=4;r3=x;}
r1=LD(u32,4,(272u+r4),5702969u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5702983u,5702978u);r4=p;pc=t;goto out;}
L570547:steps+=2;
{u32 x=r4,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5702989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5702992u:goto L570550;
case 5703047u:goto L570587;
case 5703058u:goto L570592;
case 5703101u:goto L5705bd;
case 5703106u:goto L5705c2;
case 5703116u:goto L5705cc;
case 5703120u:goto L5705d0;
case 5703129u:goto L5705d9;
case 5703132u:goto L5705dc;
case 5703139u:goto L5705e3;
case 5703143u:goto L5705e7;
case 5703159u:goto L5705f7;
case 5703166u:goto L5705fe;
case 5703179u:goto L57060b;
case 5703190u:goto L570616;
case 5703200u:goto L570620;
case 5703204u:goto L570624;
case 5703268u:goto L570664;
case 5703273u:goto L570669;
case 5703278u:goto L57066e;
case 5703284u:goto L570674;
case 5703289u:goto L570679;
case 5703292u:goto L57067c;
case 5703307u:goto L57068b;
case 5703315u:goto L570693;
case 5703325u:goto L57069d;
case 5703333u:goto L5706a5;
case 5703343u:goto L5706af;
case 5703349u:goto L5706b5;
case 5703366u:goto L5706c6;
case 5703377u:goto L5706d1;
case 5703379u:goto L5706d3;
case 5703383u:goto L5706d7;
case 5703390u:goto L5706de;
case 5703395u:goto L5706e3;
case 5703404u:goto L5706ec;
case 5703406u:goto L5706ee;
case 5703427u:goto L570703;
case 5703432u:goto L570708;
case 5703443u:goto L570713;
case 5703449u:goto L570719;
case 5703458u:goto L570722;
case 5703461u:goto L570725;
default:goto out_flags;}
L570550:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5702992u);r4=p;}
{u32 x=7801689u,p=r4-4;ST(u32,4,p,x,5702994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5702999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5703005u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5703009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5703010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5703011u);r4=p;}
r0=LD(u32,4,(8474856u),5703012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5703019u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5703024u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r1;
ST(u32,4,(32u+r4),r7,5703034u);
ST(u32,4,(28u+r4),r3,5703038u);
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5703047u,5703042u);r4=p;pc=t;goto out;}
L570587:steps+=3;
ST(u32,4,(20u+r4),r0,5703047u);
r0=r6;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5703058u,5703053u);r4=p;pc=t;goto out;}
L570592:steps+=11;
r5=(4u+r7);
ST(u32,4,(24u+r7),7u,5703061u);
ST(u32,4,(20u+r7),r3,5703068u);
r6=r0;
ST(u8,1,(19u+r4),1u,5703073u);
ST(u16,2,(0u+r5),((r3>>0)&65535u),5703078u);
ST(u32,4,(44u+r4),r3,5703082u);
r3=LD(u32,4,(20u+r7),5703086u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,5703091u);
if(!(cf|zf))goto L5705e3;
L5705bd:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5703101u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5705e3;
L5705c2:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5703106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5703108u);r4=p;}
r1=r7;
{u32 t=5342688u,p=r4-4;ST(u32,4,p,5703116u,5703111u);r4=p;pc=t;goto out;}
L5705cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5705e3;
L5705d0:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5703120u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r7),r3,5703124u);
if(cf)goto L5705dc;
L5705d9:steps+=1;
r5=LD(u32,4,(0u+r5),5703129u);
L5705dc:steps+=1;
ST(u16,2,(0u+r5+(r3<<1)),0u,5703132u);
L5705e3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L570624;
L5705e7:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5703147u);r4=p;}
r1=(24u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5703152u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5703153u);r4=p;}
{u32 t=5702208u,p=r4-4;ST(u32,4,p,5703159u,5703154u);r4=p;pc=t;goto out;}
L5705f7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570624;
L5705fe:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(19u+r4),5703168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5703173u);
if(zf)goto L570616;
L57060b:steps+=3;
{u32 x=((r0>>0)&65535u),y=(65279u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,5703183u);
if(zf)goto L570620;
L570616:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5703190u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5703191u);r4=p;}
r1=r7;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5703200u,5703195u);r4=p;pc=t;goto out;}
L570620:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5703143u;goto out_flags;}goto L5705e7;}
L570624:steps+=9;
r0=r7;
r1=LD(u32,4,(36u+r4),5703206u);
ST(u32,4,(0u+X->fs),r1,5703210u);
{u32 x=LD(u32,4,r4,5703217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5703218u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5703219u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5703220u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5703224u);r4+=4;goto out;}
L570664:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r6),5703268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57066e;
L570669:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5703278u,5703273u);r4=p;pc=t;goto out;}
L57066e:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5703278u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570679;
L570674:steps+=2;
r0=LD(u32,4,(4u+r6),5703284u);
goto L57067c;
L570679:steps+=1;
r0=(4u+r6);
L57067c:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5703292u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L570693;
L57068b:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5706b5;
L570693:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5706a5;
L57069d:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5706b5;
L5706a5:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5706b5;
L5706af:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5706b5:steps+=7;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4294967292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5703268u;goto out_flags;}goto L570664;}
L5706c6:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=8u;
r7=r3;
if(((sf^of)|zf))goto L570719;
L5706d1:steps+=1;
goto L5706d7;
L5706d3:steps+=1;
r6=LD(u32,4,(24u+r4),5703379u);
L5706d7:steps+=3;
{u32 x=r5,y=(LD(u32,4,(20u+r6),5703383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r5;
if((cf|zf))goto L5706e3;
L5706de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5703395u,5703390u);r4=p;pc=t;goto out;}
L5706e3:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5703395u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L5706ee;
L5706ec:steps+=1;
r0=LD(u32,4,(0u+r0),5703404u);
L5706ee:steps+=6;
r0=LD(u8,1,(0u+r0+(r3<<0)),5703406u);
r0=LD(u32,4,(8488416u+(r0<<2)),5703410u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r7;
if((sf^of))goto L570708;
L570703:steps+=1;
r3=6u;
L570708:steps+=4;
r6=LD(u32,4,(20u+r4),5703432u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5703436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5703437u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5703443u,5703438u);r4=p;pc=t;goto out;}
L570713:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5703379u;goto out_flags;}goto L5706d3;}
L570719:steps+=2;
r0=LD(u32,4,(20u+r4),5703449u);
{u32 t=5703472u,p=r4-4;ST(u32,4,p,5703458u,5703453u);r4=p;pc=t;goto out;}
L570722:steps+=3;
{u32 x=LD(u32,4,r4,5703458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5703459u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5703460u);r4+=4;r3=x;}
L570725:steps+=2;
{u32 x=LD(u32,4,r4,5703461u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5703462u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5703472u:goto L570730;
default:goto out_flags;}
L570730:steps+=2;
ST(u32,4,(24u+r0),0u,5703472u);
{pc=LD(u32,4,r4,5703479u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5703488u:goto L570740;
case 5703516u:goto L57075c;
case 5703521u:goto L570761;
case 5703529u:goto L570769;
case 5703534u:goto L57076e;
case 5703548u:goto L57077c;
default:goto out_flags;}
L570740:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5703493u);r4=p;}
r3=(4u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5703497u);r4=p;}
ST(u32,4,(24u+r0),r1,5703498u);
ST(u32,4,(28u+r0),r1,5703501u);
ST(u32,4,(20u+r0),r1,5703504u);
r6=LD(u32,4,(8u+r3),5703507u);
{u32 x=LD(u32,4,(4u+r3),5703510u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5703513u);r4=p;}
if((cf|zf))goto L570761;
L57075c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5703521u,5703516u);r4=p;pc=t;goto out;}
L570761:steps+=3;
r7=LD(u32,4,(4u+r3),5703521u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5703524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57076e;
L570769:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5703534u,5703529u);r4=p;pc=t;goto out;}
L57076e:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5703534u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5703535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5703536u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5703537u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5703542u);r4=p;}
{u32 t=5780336u,p=r4-4;ST(u32,4,p,5703548u,5703543u);r4=p;pc=t;goto out;}
L57077c:steps+=5;
{u32 x=LD(u32,4,r4,5703548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5703549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5703550u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5703554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5703568u:goto L570790;
case 5703594u:goto L5707aa;
case 5703599u:goto L5707af;
case 5703601u:goto L5707b1;
case 5703620u:goto L5707c4;
case 5703622u:goto L5707c6;
case 5703646u:goto L5707de;
case 5703655u:goto L5707e7;
case 5703660u:goto L5707ec;
case 5703695u:goto L57080f;
case 5703698u:goto L570812;
case 5703710u:goto L57081e;
case 5703713u:goto L570821;
default:goto out_flags;}
L570790:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5703568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5703574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5703575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5703576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5703577u);r4=p;}
r7=LD(u32,4,(8u+r5),5703578u);
r0=LD(u32,4,(28u+r7),5703581u);
r3=r0;
{u32 x=r3,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf)goto L5707af;
L5707aa:steps+=3;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5707af:steps+=1;
if(!zf)goto L5707c6;
L5707b1:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5703601u)))<<0)&255u);
r6=(4u+r7);
r3=(15u+r4);
ST(u8,1,(15u+r4),((r0>>0)&255u),5703611u);
{u32 t=5766208u,p=r4-4;ST(u32,4,p,5703620u,5703615u);r4=p;pc=t;goto out;}
L5707c4:steps+=1;
goto L570812;
L5707c6:steps+=10;
r6=LD(u32,4,(8u+r5),5703622u);
r1=LD(u32,4,(8u+r6),5703625u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5707e7;
L5707de:steps+=4;
r0=LD(u32,4,(8u+r6),5703646u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5707ec;
L5707e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5703660u,5703655u);r4=p;pc=t;goto out;}
L5707ec:steps+=13;
r1=LD(u32,4,(4u+r6),5703660u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5703663u)))<<0)&255u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r3;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=(r1&4294967040u)|((((u32)(8u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(0u+r7),5703680u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,5703680u);}
r3=(15u+r4);
ST(u8,1,(15u+r4),((r0>>0)&255u),5703686u);
{u32 t=5766208u,p=r4-4;ST(u32,4,p,5703695u,5703690u);r4=p;pc=t;goto out;}
L57080f:steps+=1;
r7=LD(u32,4,(8u+r5),5703695u);
L570812:steps+=4;
{u32 x=LD(u32,4,(28u+r7),5703698u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r7),z,5703698u);}
r0=LD(u32,4,(28u+r7),5703702u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5703705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L570821;
L57081e:steps+=1;
ST(u32,4,(20u+r7),r0,5703710u);
L570821:steps+=6;
{u32 x=LD(u32,4,r4,5703713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5703714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5703715u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5703718u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5703719u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5703728u:goto L570830;
case 5703754u:goto L57084a;
case 5703764u:goto L570854;
case 5703769u:goto L570859;
case 5703771u:goto L57085b;
case 5703786u:goto L57086a;
case 5703790u:goto L57086e;
case 5703795u:goto L570873;
case 5703799u:goto L570877;
case 5703808u:goto L570880;
case 5703822u:goto L57088e;
case 5703829u:goto L570895;
case 5703834u:goto L57089a;
case 5703853u:goto L5708ad;
case 5703857u:goto L5708b1;
case 5703873u:goto L5708c1;
case 5703894u:goto L5708d6;
case 5703903u:goto L5708df;
case 5703908u:goto L5708e4;
case 5703925u:goto L5708f5;
case 5703930u:goto L5708fa;
case 5703936u:goto L570900;
case 5703956u:goto L570914;
case 5703964u:goto L57091c;
case 5703967u:goto L57091f;
case 5703995u:goto L57093b;
case 5704002u:goto L570942;
case 5704003u:goto L570943;
case 5704019u:goto L570953;
case 5704020u:goto L570954;
case 5704027u:goto L57095b;
case 5704030u:goto L57095e;
default:goto out_flags;}
L570830:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5703728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5703737u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),5703740u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5703743u);r4=p;}
ST(u32,4,(12u+r4),r3,5703744u);
if(((sf^of)|zf))goto L570914;
L57084a:steps+=3;
r0=LD(u32,4,(28u+r6),5703754u);
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L570859;
L570854:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L570859:steps+=1;
if(!zf)goto L5708b1;
L57085b:steps+=5;
r0=LD(u32,4,(8u+r6),5703771u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r6);
ST(u8,1,(11u+r4),0u,5703779u);
if(!zf)goto L57086e;
L57086a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L570873;
L57086e:steps+=2;
r2=LD(u32,4,(8u+r7),5703790u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L570873:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57088e;
L570877:steps+=4;
r1=LD(u32,4,(12u+r7),5703799u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57088e;
L570880:steps+=5;
r0=LD(u32,4,(8u+r7),5703808u);
ST(u8,1,(0u+r0),0u,5703811u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5703817u);
goto L5708b1;
L57088e:steps+=3;
r3=LD(u32,4,(8u+r7),5703822u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57089a;
L570895:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5703834u,5703829u);r4=p;pc=t;goto out;}
L57089a:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5703834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5703835u);r4=p;}
r1=(19u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5703840u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5703845u);r4=p;}
r0=r7;
{u32 t=5780192u,p=r4-4;ST(u32,4,p,5703853u,5703848u);r4=p;pc=t;goto out;}
L5708ad:steps+=1;
r3=LD(u32,4,(12u+r4),5703853u);
L5708b1:steps+=6;
r1=r3;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),5703866u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570900;
L5708c1:steps+=9;
r0=LD(u32,4,(28u+r6),5703873u);
r1=LD(u32,4,(8u+r6),5703876u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5708df;
L5708d6:steps+=4;
r0=LD(u32,4,(12u+r6),5703894u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5708e4;
L5708df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5703908u,5703903u);r4=p;pc=t;goto out;}
L5708e4:steps+=5;
r1=LD(u32,4,(28u+r6),5703908u);
{u32 x=r1,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(8u+r6),5703917u);
r0=(0u+r2+(r7<<0));
if(!sf)goto L5708fa;
L5708f5:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5708fa:steps+=3;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(0u+r0),5703934u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5703934u);}
L570900:steps+=5;
{u32 x=LD(u32,4,(28u+r6),5703936u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,5703936u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),5703943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5703946u);
if((sf^of)){if(steps>=X->end){pc=5703754u;goto out_flags;}goto L57084a;}
L570914:steps+=3;
r0=LD(u32,4,(28u+r6),5703956u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5703959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57091f;
L57091c:steps+=1;
ST(u32,4,(20u+r6),r0,5703964u);
L57091f:steps+=5;
{u32 x=LD(u32,4,r4,5703967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5703968u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5703971u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5703972u);r4+=12;goto out;}
L57093b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L570954;
L570942:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704002u);r4=p;}
L570943:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5704003u;goto out_flags;}goto L570943;}
L570953:steps+=1;
{u32 x=LD(u32,4,r4,5704019u);r4+=4;r6=x;}
L570954:steps+=2;
{u32 x=LD(u8,1,(4u+r4),5704020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57095e;
L57095b:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57095e:steps+=1;
{pc=LD(u32,4,r4,5704030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704032u:goto L570960;
case 5704047u:goto L57096f;
default:goto out_flags;}
L570960:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5704032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5704041u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704047u,5704042u);r4=p;pc=t;goto out;}
L57096f:steps+=1;
{pc=LD(u32,4,r4,5704047u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704064u:goto L570980;
case 5704074u:goto L57098a;
case 5704084u:goto L570994;
default:goto out_flags;}
L570980:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704064u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704068u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704074u,5704069u);r4=p;pc=t;goto out;}
L57098a:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704077u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704078u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704084u,5704079u);r4=p;pc=t;goto out;}
L570994:steps+=2;
{u32 x=LD(u32,4,r4,5704084u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5704085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5709a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704096u:goto L5709a0;
case 5704106u:goto L5709aa;
case 5704118u:goto L5709b6;
case 5704130u:goto L5709c2;
case 5704140u:goto L5709cc;
default:goto out_flags;}
L5709a0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704096u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704100u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704106u,5704101u);r4=p;pc=t;goto out;}
L5709aa:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704112u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704118u,5704113u);r4=p;pc=t;goto out;}
L5709b6:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5704123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704124u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704130u,5704125u);r4=p;pc=t;goto out;}
L5709c2:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704134u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704140u,5704135u);r4=p;pc=t;goto out;}
L5709cc:steps+=2;
{u32 x=LD(u32,4,r4,5704140u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5704141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5709d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704144u:goto L5709d0;
case 5704158u:goto L5709de;
case 5704167u:goto L5709e7;
case 5704172u:goto L5709ec;
case 5704174u:goto L5709ee;
case 5704179u:goto L5709f3;
case 5704185u:goto L5709f9;
case 5704190u:goto L5709fe;
case 5704192u:goto L570a00;
case 5704203u:goto L570a0b;
case 5704213u:goto L570a15;
default:goto out_flags;}
L5709d0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5704144u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704145u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704146u);r4=p;}
r7=r0;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(20u+r3),5704149u)))<<0)&65535u);
{u32 t=5704064u,p=r4-4;ST(u32,4,p,5704158u,5704153u);r4=p;pc=t;goto out;}
L5709de:steps+=4;
r0=LD(u32,4,(20u+r3),5704158u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L570a15;
L5709e7:steps+=2;
r5=(4u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5709ec:steps+=1;
if((cf|zf))goto L5709f3;
L5709ee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5704179u,5704174u);r4=p;pc=t;goto out;}
L5709f3:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5704179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5709fe;
L5709f9:steps+=2;
r0=LD(u32,4,(0u+r5),5704185u);
goto L570a00;
L5709fe:steps+=1;
r0=r5;
L570a00:steps+=4;
r0=LD(u8,1,(0u+r0+(r6<<0)),5704192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704196u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704197u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704203u,5704198u);r4=p;pc=t;goto out;}
L570a0b:steps+=4;
r0=LD(u32,4,(20u+r3),5704203u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5704172u;goto out_flags;}goto L5709ec;}
L570a15:steps+=4;
{u32 x=LD(u32,4,r4,5704213u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5704214u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5704215u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5704216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704224u:goto L570a20;
case 5704240u:goto L570a30;
case 5704249u:goto L570a39;
case 5704258u:goto L570a42;
case 5704271u:goto L570a4f;
case 5704274u:goto L570a52;
case 5704276u:goto L570a54;
case 5704281u:goto L570a59;
case 5704287u:goto L570a5f;
case 5704292u:goto L570a64;
case 5704295u:goto L570a67;
case 5704307u:goto L570a73;
case 5704315u:goto L570a7b;
case 5704328u:goto L570a88;
case 5704336u:goto L570a90;
case 5704349u:goto L570a9d;
case 5704357u:goto L570aa5;
case 5704374u:goto L570ab6;
case 5704391u:goto L570ac7;
case 5704398u:goto L570ace;
case 5704416u:goto L570ae0;
case 5704422u:goto L570ae6;
case 5704434u:goto L570af2;
case 5704441u:goto L570af9;
case 5704455u:goto L570b07;
case 5704456u:goto L570b08;
default:goto out_flags;}
L570a20:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5704224u);r4=p;}
r5=LD(u32,4,(8u+r4),5704225u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704230u);r4=p;}
r7=r0;
r0=LD(u32,4,(28u+r7),5704233u);
{u32 x=((r0>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570a39;
L570a30:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r7),r0,5704246u);
L570a39:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(20u+r5),5704249u)))<<0)&65535u);
{u32 t=5704064u,p=r4-4;ST(u32,4,p,5704258u,5704253u);r4=p;pc=t;goto out;}
L570a42:steps+=4;
r0=LD(u32,4,(20u+r5),5704258u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L570b08;
L570a4f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5704271u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L570a52:steps+=1;
if((cf|zf))goto L570a59;
L570a54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5704281u,5704276u);r4=p;pc=t;goto out;}
L570a59:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5704281u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570a64;
L570a5f:steps+=2;
r0=LD(u32,4,(4u+r5),5704287u);
goto L570a67;
L570a64:steps+=1;
r0=(4u+r5);
L570a67:steps+=3;
r3=LD(u16,2,(0u+r0+(r6<<1)),5704295u);
{u32 x=r3,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570af2;
L570a73:steps+=2;
{u32 x=r3,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L570a88;
L570a7b:steps+=5;
r0=r3;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704325u);r4=p;}
goto L570ae0;
L570a88:steps+=2;
{u32 x=r3,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L570a9d;
L570a90:steps+=4;
r1=r3;
{u32 k=(12u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(224u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L570ac7;
L570a9d:steps+=2;
{u32 x=r3,y=(1114112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L570af9;
L570aa5:steps+=6;
r0=r3;
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704367u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704368u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704374u,5704369u);r4=p;pc=t;goto out;}
L570ab6:steps+=4;
r1=r3;
{u32 k=(12u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4294967103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L570ac7:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5704391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704392u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704398u,5704393u);r4=p;pc=t;goto out;}
L570ace:steps+=5;
r2=r3;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4294967103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5704415u);r4=p;}
L570ae0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704416u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704422u,5704417u);r4=p;pc=t;goto out;}
L570ae6:steps+=2;
{u32 x=r3,y=(4294967103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L570af2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5704434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704435u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704441u,5704436u);r4=p;pc=t;goto out;}
L570af9:steps+=4;
r0=LD(u32,4,(20u+r5),5704441u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5704274u;goto out_flags;}goto L570a52;}
L570b07:steps+=1;
{u32 x=LD(u32,4,r4,5704455u);r4+=4;r3=x;}
L570b08:steps+=4;
{u32 x=LD(u32,4,r4,5704456u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5704457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5704458u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5704459u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704464u:goto L570b10;
case 5704519u:goto L570b47;
case 5704543u:goto L570b5f;
case 5704548u:goto L570b64;
case 5704551u:goto L570b67;
case 5704566u:goto L570b76;
case 5704572u:goto L570b7c;
case 5704582u:goto L570b86;
case 5704585u:goto L570b89;
case 5704623u:goto L570baf;
case 5704628u:goto L570bb4;
case 5704636u:goto L570bbc;
case 5704645u:goto L570bc5;
case 5704649u:goto L570bc9;
case 5704656u:goto L570bd0;
case 5704663u:goto L570bd7;
case 5704672u:goto L570be0;
case 5704677u:goto L570be5;
case 5704691u:goto L570bf3;
case 5704701u:goto L570bfd;
case 5704705u:goto L570c01;
default:goto out_flags;}
L570b10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5704464u);r4=p;}
{u32 x=7844536u,p=r4-4;ST(u32,4,p,x,5704466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5704471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704477u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5704481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704483u);r4=p;}
r0=LD(u32,4,(8474856u),5704484u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704491u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5704496u);
r3=r1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5704504u);r4=p;}
r7=8055656u;
r6=(20u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5704519u,5704514u);r4=p;pc=t;goto out;}
L570b47:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),0u,5704522u);
r3=LD(u32,4,(20u+r3),5704530u);
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5704538u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570b64;
L570b5f:steps+=2;
r0=LD(u32,4,(4u+r0),5704543u);
goto L570b67;
L570b64:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L570b67:steps+=5;
r1=LD(u32,4,(60u+r4),5704551u);
r7=(2u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5704558u);r4=p;}
r3=r0;
{u32 t=5704720u,p=r4-4;ST(u32,4,p,5704566u,5704561u);r4=p;pc=t;goto out;}
L570b76:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5704566u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570b89;
L570b7c:steps+=3;
r2=LD(u32,4,(20u+r4),5704572u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5704576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5704582u,5704577u);r4=p;pc=t;goto out;}
L570b86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L570b89:steps+=8;
r1=LD(u32,4,(44u+r4),5704585u);
ST(u32,4,(0u+X->fs),r1,5704589u);
{u32 x=LD(u32,4,r4,5704596u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5704597u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5704598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5704599u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5704603u);r4+=8;goto out;}
L570baf:steps+=2;
r0=LD(u32,4,(8u+r6),5704623u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L570bb4:steps+=2;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5704636u,5704631u);r4=p;pc=t;goto out;}
L570bbc:steps+=3;
r0=r6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5766128u,p=r4-4;ST(u32,4,p,5704645u,5704640u);r4=p;pc=t;goto out;}
L570bc5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L570c01;
L570bc9:steps+=1;
r4=(0u+r4);
L570bd0:steps+=3;
r1=LD(u32,4,(4u+r6),5704656u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570be0;
L570bd7:steps+=4;
r0=LD(u32,4,(8u+r6),5704663u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570be5;
L570be0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5704677u,5704672u);r4=p;pc=t;goto out;}
L570be5:steps+=5;
r0=LD(u32,4,(4u+r6),5704677u);
r1=LD(u8,1,(0u+r3+(r0<<0)),5704680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5704684u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704685u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704691u,5704686u);r4=p;pc=t;goto out;}
L570bf3:steps+=3;
r0=r6;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5766128u,p=r4-4;ST(u32,4,p,5704701u,5704696u);r4=p;pc=t;goto out;}
L570bfd:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5704656u;goto out_flags;}goto L570bd0;}
L570c01:steps+=3;
{u32 x=LD(u32,4,r4,5704705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5704706u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5704707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704720u:goto L570c10;
case 5704732u:goto L570c1c;
case 5704736u:goto L570c20;
case 5704747u:goto L570c2b;
case 5704754u:goto L570c32;
case 5704799u:goto L570c5f;
default:goto out_flags;}
L570c10:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5704720u);r4=p;}
r5=LD(u32,4,(8u+r4),5704721u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704725u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L570c32;
L570c1c:steps+=1;
r4=(0u+r4);
L570c20:steps+=4;
r0=LD(u8,1,(0u+r6+(r3<<0)),5704736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704740u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5704741u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5704747u,5704742u);r4=p;pc=t;goto out;}
L570c2b:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5704736u;goto out_flags;}goto L570c20;}
L570c32:steps+=3;
{u32 x=LD(u32,4,r4,5704754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5704755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5704756u);r4+=8;goto out;}
L570c5f:steps+=6;
r6=LD(u32,4,(8u+r6),5704799u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+(r6<<3));
ST(u32,4,(20u+r7),r2,5704811u);
{u32 x=LD(u32,4,r4,5704814u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5704815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704816u:goto L570c70;
case 5704837u:goto L570c85;
case 5704842u:goto L570c8a;
case 5704850u:goto L570c92;
case 5704855u:goto L570c97;
case 5704869u:goto L570ca5;
case 5704877u:goto L570cad;
case 5704882u:goto L570cb2;
case 5704905u:goto L570cc9;
case 5704912u:goto L570cd0;
case 5704935u:goto L570ce7;
default:goto out_flags;}
L570c70:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5704819u);r4=p;}
r3=LD(u32,4,(24u+r4),5704820u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5704824u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704828u);r4=p;}
r6=LD(u32,4,(8u+r3),5704829u);
{u32 x=LD(u32,4,(4u+r3),5704832u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L570c8a;
L570c85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5704842u,5704837u);r4=p;pc=t;goto out;}
L570c8a:steps+=3;
r5=LD(u32,4,(4u+r3),5704842u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),5704845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L570c97;
L570c92:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5704855u,5704850u);r4=p;pc=t;goto out;}
L570c97:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704855u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5704856u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5704857u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5704858u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704863u);r4=p;}
{u32 t=5780336u,p=r4-4;ST(u32,4,p,5704869u,5704864u);r4=p;pc=t;goto out;}
L570ca5:steps+=3;
r6=LD(u32,4,(4u+r3),5704869u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5704872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L570cb2;
L570cad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5704882u,5704877u);r4=p;pc=t;goto out;}
L570cb2:steps+=10;
r1=LD(u32,4,(32u+r4),5704882u);
r2=LD(u32,4,(36u+r4),5704886u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5704890u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5704891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5704892u);r4=p;}
r0=(0u+r7+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5704896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704897u);r4=p;}
r0=r3;
{u32 t=5852352u,p=r4-4;ST(u32,4,p,5704905u,5704900u);r4=p;pc=t;goto out;}
L570cc9:steps+=3;
r0=LD(u32,4,(4u+r3),5704905u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L570ce7;
L570cd0:steps+=8;
r2=LD(u32,4,(32u+r4),5704912u);
r1=(0u+(r0<<3));
ST(u32,4,(20u+r2),r1,5704923u);
{u32 x=LD(u32,4,r4,5704926u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5704927u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5704928u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5704932u);r4+=12;goto out;}
L570ce7:steps+=10;
r3=LD(u32,4,(8u+r3),5704935u);
r1=LD(u32,4,(32u+r4),5704938u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,5704944u);r4+=4;r6=x;}
r0=(0u+(r3<<3));
{u32 x=LD(u32,4,r4,5704952u);r4+=4;r5=x;}
ST(u32,4,(20u+r1),r0,5704953u);
{u32 x=LD(u32,4,r4,5704956u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5704960u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5704976u:goto L570d10;
case 5704985u:goto L570d19;
case 5704989u:goto L570d1d;
case 5704994u:goto L570d22;
case 5705013u:goto L570d35;
case 5705018u:goto L570d3a;
case 5705027u:goto L570d43;
case 5705032u:goto L570d48;
case 5705044u:goto L570d54;
case 5705058u:goto L570d62;
case 5705067u:goto L570d6b;
case 5705072u:goto L570d70;
case 5705085u:goto L570d7d;
case 5705099u:goto L570d8b;
case 5705108u:goto L570d94;
case 5705113u:goto L570d99;
case 5705150u:goto L570dbe;
case 5705159u:goto L570dc7;
case 5705164u:goto L570dcc;
default:goto out_flags;}
L570d10:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5704976u);r4=p;}
r0=LD(u32,4,(8u+r6),5704977u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5704982u);r4=p;}
if(!zf)goto L570d1d;
L570d19:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L570d22;
L570d1d:steps+=2;
r7=LD(u32,4,(12u+r6),5704989u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L570d22:steps+=8;
r1=LD(u32,4,(24u+r6),5704994u);
r0=(7u+r1);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L570d3a;
L570d35:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5705015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5705016u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5705017u);r4+=4;goto out;}
L570d3a:steps+=3;
r0=r1;
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L570d48;
L570d43:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L570d48:steps+=5;
ST(u32,4,(4u+r4),r0,5705032u);
r0=r1;
r1=LD(u32,4,(8u+r6),5705038u);
r2=(u32)((i32)r0>>31);
if(!zf)goto L570d7d;
L570d54:steps+=6;
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570d6b;
L570d62:steps+=4;
r0=LD(u32,4,(12u+r6),5705058u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570d70;
L570d6b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5705072u,5705067u);r4=p;pc=t;goto out;}
L570d70:steps+=6;
r0=LD(u32,4,(8u+r6),5705072u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r0<<0)),5705075u)))<<0)&255u);
{u32 x=LD(u32,4,(24u+r6),5705078u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,5705078u);}
{u32 x=LD(u32,4,r4,5705082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5705083u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5705084u);r4+=4;goto out;}
L570d7d:steps+=6;
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570d94;
L570d8b:steps+=4;
r0=LD(u32,4,(12u+r6),5705099u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570d99;
L570d94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5705113u,5705108u);r4=p;pc=t;goto out;}
L570d99:steps+=15;
r0=LD(u32,4,(24u+r6),5705113u);
r1=LD(u32,4,(8u+r6),5705116u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5705125u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),5705126u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),5705129u)))<<0)&255u);
r7=r0;
r0=LD(u32,4,(8u+r6),5705135u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570dc7;
L570dbe:steps+=4;
r1=LD(u32,4,(12u+r6),5705150u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570dcc;
L570dc7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5705164u,5705159u);r4=p;pc=t;goto out;}
L570dcc:steps+=12;
r2=LD(u32,4,(8u+r6),5705164u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r7<<0)),5705167u)))<<0)&255u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(8u+r4),5705175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(24u+r6),5705183u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,5705183u);}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5705189u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5705190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5705191u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5705192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5705200u:goto L570df0;
case 5705214u:goto L570dfe;
case 5705220u:goto L570e04;
case 5705229u:goto L570e0d;
case 5705241u:goto L570e19;
case 5705248u:goto L570e20;
case 5705268u:goto L570e34;
case 5705275u:goto L570e3b;
case 5705284u:goto L570e44;
case 5705289u:goto L570e49;
case 5705302u:goto L570e56;
case 5705307u:goto L570e5b;
case 5705329u:goto L570e71;
case 5705342u:goto L570e7e;
case 5705357u:goto L570e8d;
case 5705358u:goto L570e8e;
case 5705365u:goto L570e95;
case 5705369u:goto L570e99;
case 5705378u:goto L570ea2;
case 5705397u:goto L570eb5;
default:goto out_flags;}
L570df0:steps+=7;
r0=LD(u32,4,(8u+r6),5705200u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5705206u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5705207u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L570e04;
L570dfe:steps+=2;
ST(u32,4,(12u+r4),r5,5705214u);
goto L570e0d;
L570e04:steps+=3;
r1=LD(u32,4,(12u+r6),5705220u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5705225u);
L570e0d:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(20u+r4),5705231u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r5,5705235u);
if(((sf^of)|zf))goto L570e8e;
L570e19:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5705241u);r4=p;}
r3=(0u+r3);
L570e20:steps+=8;
r0=LD(u32,4,(24u+r6),5705248u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),5705262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L570e8d;
L570e34:steps+=3;
r1=LD(u32,4,(8u+r6),5705268u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570e44;
L570e3b:steps+=4;
r0=LD(u32,4,(12u+r6),5705275u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L570e49;
L570e44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5705289u,5705284u);r4=p;pc=t;goto out;}
L570e49:steps+=4;
r0=LD(u32,4,(24u+r6),5705289u);
r1=r0;
{u32 x=r1,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L570e5b;
L570e56:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L570e5b:steps+=8;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r6),5705314u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),5705317u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570e7e;
L570e71:steps+=4;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(12u+r4),5705338u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5705338u);}
L570e7e:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),5705348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r0,5705352u);
if((sf^of)){if(steps>=X->end){pc=5705248u;goto out_flags;}goto L570e20;}
L570e8d:steps+=1;
{u32 x=LD(u32,4,r4,5705357u);r4+=4;r7=x;}
L570e8e:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5705358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570eb5;
L570e95:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L570eb5;
L570e99:steps+=3;
r1=LD(u32,4,(20u+r4),5705369u);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L570eb5;
L570ea2:steps+=6;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r4),5705388u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r4),z,5705388u);}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5705378u;goto out_flags;}goto L570ea2;}
L570eb5:steps+=5;
r0=LD(u32,4,(8u+r4),5705397u);
{u32 x=LD(u32,4,r4,5705401u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5705402u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5705406u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5705424u:goto L570ed0;
case 5705429u:goto L570ed5;
default:goto out_flags;}
L570ed0:steps+=1;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5705429u,5705424u);r4=p;pc=t;goto out;}
L570ed5:steps+=4;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5705435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5705440u:goto L570ee0;
case 5705449u:goto L570ee9;
case 5705461u:goto L570ef5;
default:goto out_flags;}
L570ee0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5705440u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5705441u);r4=p;}
r6=r0;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5705449u,5705444u);r4=p;pc=t;goto out;}
L570ee9:steps+=3;
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r7=((r0>>0)&65535u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5705461u,5705456u);r4=p;pc=t;goto out;}
L570ef5:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5705467u);r4+=4;r7=x;}
r0=(r0&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
{u32 x=LD(u32,4,r4,5705471u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5705472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5705488u:goto L570f10;
case 5705497u:goto L570f19;
case 5705505u:goto L570f21;
case 5705516u:goto L570f2c;
case 5705529u:goto L570f39;
default:goto out_flags;}
L570f10:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5705488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5705489u);r4=p;}
r6=r0;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5705497u,5705492u);r4=p;pc=t;goto out;}
L570f19:steps+=2;
r7=((r0>>0)&255u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5705505u,5705500u);r4=p;pc=t;goto out;}
L570f21:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5705516u,5705511u);r4=p;pc=t;goto out;}
L570f2c:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5705529u,5705524u);r4=p;pc=t;goto out;}
L570f39:steps+=6;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5705537u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5705538u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5705539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5705552u:goto L570f50;
case 5705633u:goto L570fa1;
case 5705640u:goto L570fa8;
case 5705648u:goto L570fb0;
case 5705653u:goto L570fb5;
case 5705671u:goto L570fc7;
case 5705676u:goto L570fcc;
default:goto out_flags;}
L570f50:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5705552u);r4=p;}
{u32 x=7801625u,p=r4-4;ST(u32,4,p,x,5705554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5705559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5705565u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5705569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5705570u);r4=p;}
r0=LD(u32,4,(8474856u),5705571u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5705578u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5705583u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,5705591u);
ST(u32,4,(24u+r7),15u,5705595u);
ST(u32,4,(20u+r7),r3,5705602u);
r6=r1;
ST(u32,4,(20u+r4),r7,5705607u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5705611u);
ST(u32,4,(32u+r4),r3,5705614u);
r0=r6;
ST(u32,4,(16u+r4),1u,5705620u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5705633u,5705628u);r4=p;pc=t;goto out;}
L570fa1:steps+=3;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L570fcc;
L570fa8:steps+=2;
r3=r0;
r3=(0u+r3);
L570fb0:steps+=1;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5705653u,5705648u);r4=p;pc=t;goto out;}
L570fb5:steps+=6;
ST(u8,1,(12u+r4),((r0>>0)&255u),5705653u);
r0=LD(u32,4,(12u+r4),5705657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5705661u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5705662u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5705671u,5705666u);r4=p;pc=t;goto out;}
L570fc7:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5705648u;goto out_flags;}goto L570fb0;}
L570fcc:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),5705678u);
ST(u32,4,(0u+X->fs),r1,5705682u);
{u32 x=LD(u32,4,r4,5705689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5705690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5705691u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5705695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f570fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5705696u:goto L570fe0;
case 5705753u:goto L571019;
case 5705762u:goto L571022;
case 5705795u:goto L571043;
case 5705823u:goto L57105f;
case 5705832u:goto L571068;
case 5705837u:goto L57106d;
case 5705869u:goto L57108d;
case 5705872u:goto L571090;
case 5705878u:goto L571096;
case 5705894u:goto L5710a6;
case 5705901u:goto L5710ad;
case 5705917u:goto L5710bd;
case 5705924u:goto L5710c4;
default:goto out_flags;}
L570fe0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5705696u);r4=p;}
{u32 x=7801561u,p=r4-4;ST(u32,4,p,x,5705698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5705703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5705709u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5705713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5705714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5705715u);r4=p;}
r0=LD(u32,4,(8474856u),5705716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5705723u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5705728u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r1;
ST(u32,4,(20u+r4),r5,5705738u);
r0=LD(u32,4,(24u+r6),5705742u);
{u32 x=((r0>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5705747u);
if(zf)goto L571022;
L571019:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),r0,5705759u);
L571022:steps+=7;
ST(u32,4,(24u+r7),7u,5705762u);
ST(u32,4,(20u+r7),r5,5705769u);
ST(u16,2,(4u+r7),((r5>>0)&65535u),5705772u);
ST(u32,4,(44u+r4),r5,5705776u);
r0=r6;
ST(u32,4,(20u+r4),1u,5705782u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5705795u,5705790u);r4=p;pc=t;goto out;}
L571043:steps+=11;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(28u+r4),r0,5705798u);
r0=LD(u32,4,(24u+r6),5705802u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
r0=LD(u32,4,(8u+r6),5705813u);
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L571068;
L57105f:steps+=4;
r1=LD(u32,4,(12u+r6),5705823u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57106d;
L571068:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5705837u,5705832u);r4=p;pc=t;goto out;}
L57106d:steps+=13;
r0=LD(u32,4,(20u+r6),5705837u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5705840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5705843u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r0;
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,5705863u);
if(((sf^of)|zf))goto L5710c4;
L57108d:steps+=1;
r1=(0u+r1);
L571090:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),5705872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5710c4;
L571096:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5705882u);r4=p;}
r0=(20u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5705887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5705888u);r4=p;}
{u32 t=5702208u,p=r4-4;ST(u32,4,p,5705894u,5705889u);r4=p;pc=t;goto out;}
L5710a6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5710c4;
L5710ad:steps+=6;
r1=LD(u32,4,(24u+r4),5705901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5705905u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5705906u);r4=p;}
r1=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5705917u,5705912u);r4=p;pc=t;goto out;}
L5710bd:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5705872u;goto out_flags;}goto L571090;}
L5710c4:steps+=9;
r0=r7;
r1=LD(u32,4,(36u+r4),5705926u);
ST(u32,4,(0u+X->fs),r1,5705930u);
{u32 x=LD(u32,4,r4,5705937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5705938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5705939u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5705940u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5705944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5710e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5705952u:goto L5710e0;
case 5706031u:goto L57112f;
case 5706039u:goto L571137;
case 5706043u:goto L57113b;
case 5706047u:goto L57113f;
case 5706061u:goto L57114d;
case 5706066u:goto L571152;
case 5706074u:goto L57115a;
default:goto out_flags;}
L5710e0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5705952u);r4=p;}
{u32 x=7801497u,p=r4-4;ST(u32,4,p,x,5705954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5705959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5705965u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5705969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5705970u);r4=p;}
r0=LD(u32,4,(8474856u),5705971u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5705978u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5705983u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,5705991u);
ST(u32,4,(24u+r7),15u,5705995u);
ST(u32,4,(20u+r7),r3,5706002u);
r6=r1;
ST(u32,4,(20u+r4),r7,5706007u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5706011u);
ST(u32,4,(32u+r4),r3,5706014u);
ST(u32,4,(16u+r4),1u,5706018u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5706031u,5706026u);r4=p;pc=t;goto out;}
L57112f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5706033u);
if(zf)goto L57115a;
L571137:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57115a;
L57113b:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57114d;
L57113f:steps+=5;
r0=LD(u32,4,(12u+r4),5706047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706051u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5706052u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5706061u,5706056u);r4=p;pc=t;goto out;}
L57114d:steps+=1;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5706066u,5706061u);r4=p;pc=t;goto out;}
L571152:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5706068u);
if(!zf){if(steps>=X->end){pc=5706039u;goto out_flags;}goto L571137;}
L57115a:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),5706076u);
ST(u32,4,(0u+X->fs),r1,5706080u);
{u32 x=LD(u32,4,r4,5706087u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5706088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5706089u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5706093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706096u:goto L571170;
case 5706111u:goto L57117f;
case 5706112u:goto L571180;
case 5706117u:goto L571185;
case 5706127u:goto L57118f;
default:goto out_flags;}
L571170:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5706096u);r4=p;}
r5=LD(u32,4,(8u+r4),5706097u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5706101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5706102u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(((sf^of)|zf))goto L57118f;
L57117f:steps+=1;

L571180:steps+=1;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5706117u,5706112u);r4=p;pc=t;goto out;}
L571185:steps+=4;
ST(u8,1,(0u+r7+(r5<<0)),((r0>>0)&255u),5706117u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5706112u;goto out_flags;}goto L571180;}
L57118f:steps+=4;
{u32 x=LD(u32,4,r4,5706127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5706128u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5706129u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5706130u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5711a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706144u:goto L5711a0;
case 5706162u:goto L5711b2;
case 5706167u:goto L5711b7;
case 5706175u:goto L5711bf;
case 5706180u:goto L5711c4;
case 5706196u:goto L5711d4;
case 5706203u:goto L5711db;
case 5706212u:goto L5711e4;
case 5706219u:goto L5711eb;
case 5706226u:goto L5711f2;
case 5706231u:goto L5711f7;
case 5706242u:goto L571202;
default:goto out_flags;}
L5711a0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706147u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5706148u);r4=p;}
r5=LD(u32,4,(20u+r4),5706149u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5706153u);r4=p;}
r7=LD(u32,4,(8u+r6),5706154u);
{u32 x=LD(u32,4,(4u+r6),5706157u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5711b7;
L5711b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5706167u,5706162u);r4=p;pc=t;goto out;}
L5711b7:steps+=3;
r3=LD(u32,4,(4u+r6),5706167u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),5706170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5711c4;
L5711bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5706180u,5706175u);r4=p;pc=t;goto out;}
L5711c4:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5706180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5706181u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5706183u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706188u);r4=p;}
r3=r6;
{u32 t=5780336u,p=r4-4;ST(u32,4,p,5706196u,5706191u);r4=p;pc=t;goto out;}
L5711d4:steps+=2;
r0=r5;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5706203u,5706198u);r4=p;pc=t;goto out;}
L5711db:steps+=3;
r1=r6;
r3=r0;
{u32 t=5780000u,p=r4-4;ST(u32,4,p,5706212u,5706207u);r4=p;pc=t;goto out;}
L5711e4:steps+=3;
r0=LD(u32,4,(4u+r6),5706212u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5711f2;
L5711eb:steps+=3;
r1=LD(u32,4,(8u+r6),5706219u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L5711f7;
L5711f2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5706231u,5706226u);r4=p;pc=t;goto out;}
L5711f7:steps+=4;
r2=LD(u32,4,(4u+r6),5706231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5706234u);r4=p;}
r0=r5;
{u32 t=5706096u,p=r4-4;ST(u32,4,p,5706242u,5706237u);r4=p;pc=t;goto out;}
L571202:steps+=5;
{u32 x=LD(u32,4,r4,5706242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5706243u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5706244u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5706248u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706256u:goto L571210;
case 5706264u:goto L571218;
case 5706271u:goto L57121f;
case 5706275u:goto L571223;
case 5706279u:goto L571227;
case 5706286u:goto L57122e;
case 5706291u:goto L571233;
default:goto out_flags;}
L571210:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5706256u);r4=p;}
r0=LD(u32,4,(8u+r6),5706257u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57121f;
L571218:steps+=3;
r1=LD(u32,4,(12u+r6),5706264u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L571223;
L57121f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5706273u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5706274u);r4+=4;goto out;}
L571223:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57122e;
L571227:steps+=3;
r2=LD(u32,4,(12u+r6),5706279u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L571233;
L57122e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5706291u,5706286u);r4=p;pc=t;goto out;}
L571233:steps+=3;
r0=LD(u32,4,(8u+r6),5706291u);
{u32 x=LD(u32,4,r4,5706294u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5706295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706304u:goto L571240;
default:goto out_flags;}
L571240:steps+=7;
r0=LD(u32,4,(20u+r0),5706304u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5706319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706320u:goto L571250;
case 5706349u:goto L57126d;
case 5706354u:goto L571272;
case 5706358u:goto L571276;
case 5706365u:goto L57127d;
case 5706370u:goto L571282;
case 5706384u:goto L571290;
default:goto out_flags;}
L571250:steps+=2;
r0=LD(u32,4,(20u+r0),5706320u);
{pc=LD(u32,4,r4,5706323u);r4+=4;goto out;}
L57126d:steps+=2;
r7=LD(u32,4,(12u+r6),5706349u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L571272:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57127d;
L571276:steps+=3;
r1=LD(u32,4,(12u+r6),5706358u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L571282;
L57127d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5706370u,5706365u);r4=p;pc=t;goto out;}
L571282:steps+=4;
r1=LD(u32,4,(8u+r6),5706370u);
r2=LD(u32,4,(12u+r4),5706373u);
r0=r7;
{u32 t=5702144u,p=r4-4;ST(u32,4,p,5706384u,5706379u);r4=p;pc=t;goto out;}
L571290:steps+=3;
{u32 x=LD(u32,4,r4,5706384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5706385u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5706386u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5712a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706400u:goto L5712a0;
default:goto out_flags;}
L5712a0:steps+=6;
r1=LD(u32,4,(24u+r0),5706400u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r0),5706405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5706413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5712c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706432u:goto L5712c0;
case 5706486u:goto L5712f6;
case 5706579u:goto L571353;
case 5706656u:goto L5713a0;
case 5706665u:goto L5713a9;
case 5706683u:goto L5713bb;
case 5706713u:goto L5713d9;
case 5706724u:goto L5713e4;
case 5706754u:goto L571402;
case 5706765u:goto L57140d;
case 5706795u:goto L57142b;
case 5706810u:goto L57143a;
default:goto out_flags;}
L5712c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5706432u);r4=p;}
{u32 x=7821603u,p=r4-4;ST(u32,4,p,x,5706434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5706439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706446u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5706447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5706448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5706449u);r4=p;}
r0=LD(u32,4,(8474856u),5706450u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706457u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5706462u);
r6=LD(u32,4,(36u+r4),5706468u);
r1=(40u+r6);
ST(u32,4,(0u+r6),8119808u,5706475u);
{u32 t=5674672u,p=r4-4;ST(u32,4,p,5706486u,5706481u);r4=p;pc=t;goto out;}
L5712f6:steps+=17;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5706488u);
r0=15u;
ST(u32,4,(324u+r6),r0,5706497u);
ST(u32,4,(320u+r6),r3,5706503u);
ST(u8,1,(304u+r6),((r3>>0)&255u),5706509u);
ST(u32,4,(352u+r6),r0,5706515u);
ST(u32,4,(348u+r6),r3,5706521u);
ST(u8,1,(332u+r6),((r3>>0)&255u),5706527u);
ST(u32,4,(380u+r6),r0,5706533u);
ST(u32,4,(376u+r6),r3,5706539u);
ST(u8,1,(360u+r6),((r3>>0)&255u),5706545u);
ST(u32,4,(408u+r6),r0,5706551u);
ST(u32,4,(404u+r6),r3,5706557u);
ST(u8,1,(388u+r6),((r3>>0)&255u),5706563u);
ST(u8,1,(28u+r4),4u,5706569u);
{u32 t=5825168u,p=r4-4;ST(u32,4,p,5706579u,5706574u);r4=p;pc=t;goto out;}
L571353:steps+=18;
ST(u32,4,(420u+r6),r0,5706579u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(73u+r0),((r1>>0)&255u),5706587u);
r0=LD(u32,4,(420u+r6),5706590u);
ST(u32,4,(4u+r0),r0,5706596u);
r0=LD(u32,4,(420u+r6),5706599u);
ST(u32,4,(0u+r0),r0,5706605u);
r0=LD(u32,4,(420u+r6),5706607u);
ST(u32,4,(8u+r0),r0,5706613u);
r0=LD(u32,4,(40u+r4),5706616u);
ST(u32,4,(424u+r6),r3,5706620u);
ST(u32,4,(4u+r6),r0,5706626u);
ST(u32,4,(20u+r6),r3,5706629u);
ST(u32,4,(28u+r6),r3,5706632u);
ST(u8,1,(296u+r6),((r3>>0)&255u),5706635u);
ST(u8,1,(297u+r6),((r1>>0)&255u),5706641u);
ST(u32,4,(24u+r6),r3,5706647u);
{u32 t=LD(u32,4,(7963696u),5706650u),p=r4-4;ST(u32,4,p,5706656u,5706650u);r4=p;pc=t;goto out;}
L5713a0:steps+=3;
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5706658u);r4=p;}
{u32 t=LD(u32,4,(7963472u),5706659u),p=r4-4;ST(u32,4,p,5706665u,5706659u);r4=p;pc=t;goto out;}
L5713a9:steps+=6;
r5=LD(u32,4,(7962936u),5706665u);
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5706671u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5706673u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5706675u);r4=p;}
ST(u32,4,(48u+r4),r0,5706677u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5706683u,5706681u);r4=p;pc=t;goto out;}
L5713bb:steps+=16;
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5706683u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706689u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706690u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706691u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706693u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706695u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5706696u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706701u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706702u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706706u);r4=p;}
{u32 t=LD(u32,4,(7962684u),5706707u),p=r4-4;ST(u32,4,p,5706713u,5706707u);r4=p;pc=t;goto out;}
L5713d9:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5706713u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5706715u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5706717u);r4=p;}
ST(u32,4,(8u+r6),r0,5706719u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5706724u,5706722u);r4=p;pc=t;goto out;}
L5713e4:steps+=16;
{u32 x=8109392u,p=r4-4;ST(u32,4,p,x,5706724u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706729u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706730u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706731u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706732u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706733u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706737u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706738u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5706739u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706745u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706747u);r4=p;}
{u32 t=LD(u32,4,(7962684u),5706748u),p=r4-4;ST(u32,4,p,5706754u,5706748u);r4=p;pc=t;goto out;}
L571402:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5706754u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5706756u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5706758u);r4=p;}
ST(u32,4,(12u+r6),r0,5706760u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5706765u,5706763u);r4=p;pc=t;goto out;}
L57140d:steps+=16;
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5706765u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706773u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706776u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706777u);r4=p;}
{u32 x=700u,p=r4-4;ST(u32,4,p,x,5706778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706784u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706788u);r4=p;}
{u32 t=LD(u32,4,(7962684u),5706789u),p=r4-4;ST(u32,4,p,5706795u,5706789u);r4=p;pc=t;goto out;}
L57142b:steps+=5;
r1=LD(u32,4,(36u+r4),5706795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5706799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5706800u);r4=p;}
ST(u32,4,(16u+r6),r0,5706801u);
{u32 t=LD(u32,4,(7963464u),5706804u),p=r4-4;ST(u32,4,p,5706810u,5706804u);r4=p;pc=t;goto out;}
L57143a:steps+=11;
ST(u8,1,(412u+r6),((r3>>0)&255u),5706810u);
r0=r6;
r1=LD(u32,4,(20u+r4),5706818u);
ST(u32,4,(0u+X->fs),r1,5706822u);
{u32 x=LD(u32,4,r4,5706829u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5706830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5706831u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5706832u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5706833u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5706837u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706848u:goto L571460;
case 5706856u:goto L571468;
case 5706863u:goto L57146f;
case 5706869u:goto L571475;
case 5706872u:goto L571478;
default:goto out_flags;}
L571460:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5706848u);r4=p;}
r6=r1;
{u32 t=5706896u,p=r4-4;ST(u32,4,p,5706856u,5706851u);r4=p;pc=t;goto out;}
L571468:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5706856u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L571478;
L57146f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5706863u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5706869u,5706864u);r4=p;pc=t;goto out;}
L571475:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L571478:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5706874u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5706875u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706880u:goto L571480;
default:goto out_flags;}
L571480:steps+=1;
{pc=5788944u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5706896u:goto L571490;
case 5706960u:goto L5714d0;
case 5706965u:goto L5714d5;
case 5706975u:goto L5714df;
case 5706978u:goto L5714e2;
case 5706990u:goto L5714ee;
case 5706996u:goto L5714f4;
case 5707002u:goto L5714fa;
case 5707007u:goto L5714ff;
case 5707018u:goto L57150a;
case 5707031u:goto L571517;
case 5707043u:goto L571523;
case 5707046u:goto L571526;
case 5707077u:goto L571545;
case 5707089u:goto L571551;
case 5707092u:goto L571554;
case 5707118u:goto L57156e;
case 5707130u:goto L57157a;
case 5707133u:goto L57157d;
case 5707159u:goto L571597;
case 5707171u:goto L5715a3;
case 5707174u:goto L5715a6;
case 5707200u:goto L5715c0;
default:goto out_flags;}
L571490:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5706896u);r4=p;}
{u32 x=7844499u,p=r4-4;ST(u32,4,p,x,5706898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5706903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706909u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5706910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5706911u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5706912u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5706913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5706914u);r4=p;}
r0=LD(u32,4,(8474856u),5706915u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706922u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5706927u);
r6=r1;
ST(u32,4,(20u+r4),r6,5706935u);
ST(u32,4,(0u+r6),8119808u,5706939u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),4u,5706947u);
{u32 x=LD(u32,4,(24u+r6),5706955u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5714e2;
L5714d0:steps+=1;
{u32 t=5707360u,p=r4-4;ST(u32,4,p,5706965u,5706960u);r4=p;pc=t;goto out;}
L5714d5:steps+=3;
r0=LD(u32,4,(24u+r6),5706965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706968u);r4=p;}
{u32 t=LD(u32,4,(7963444u),5706969u),p=r4-4;ST(u32,4,p,5706975u,5706969u);r4=p;pc=t;goto out;}
L5714df:steps+=1;
ST(u32,4,(24u+r6),r3,5706975u);
L5714e2:steps+=4;
r1=LD(u32,4,(8u+r6),5706978u);
r7=LD(u32,4,(7962692u),5706981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5706987u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5706990u,5706988u);r4=p;pc=t;goto out;}
L5714ee:steps+=3;
r2=LD(u32,4,(12u+r6),5706990u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5706993u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5706996u,5706994u);r4=p;pc=t;goto out;}
L5714f4:steps+=3;
r0=LD(u32,4,(16u+r6),5706996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5706999u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5707002u,5707000u);r4=p;pc=t;goto out;}
L5714fa:steps+=1;
{u32 t=5707360u,p=r4-4;ST(u32,4,p,5707007u,5707002u);r4=p;pc=t;goto out;}
L5714ff:steps+=2;
r0=(416u+r6);
{u32 t=5788944u,p=r4-4;ST(u32,4,p,5707018u,5707013u);r4=p;pc=t;goto out;}
L57150a:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(408u+r6),5707023u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L571526;
L571517:steps+=3;
r1=LD(u32,4,(388u+r6),5707031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5707037u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5707043u,5707038u);r4=p;pc=t;goto out;}
L571523:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L571526:steps+=6;
r7=15u;
ST(u32,4,(408u+r6),r7,5707051u);
ST(u32,4,(404u+r6),r3,5707057u);
ST(u8,1,(388u+r6),((r3>>0)&255u),5707063u);
{u32 x=LD(u32,4,(380u+r6),5707069u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L571554;
L571545:steps+=3;
r2=LD(u32,4,(360u+r6),5707077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5707083u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5707089u,5707084u);r4=p;pc=t;goto out;}
L571551:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L571554:steps+=5;
ST(u32,4,(380u+r6),r7,5707092u);
ST(u32,4,(376u+r6),r3,5707098u);
ST(u8,1,(360u+r6),((r3>>0)&255u),5707104u);
{u32 x=LD(u32,4,(352u+r6),5707110u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57157d;
L57156e:steps+=3;
r0=LD(u32,4,(332u+r6),5707118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707124u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5707130u,5707125u);r4=p;pc=t;goto out;}
L57157a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57157d:steps+=5;
ST(u32,4,(352u+r6),r7,5707133u);
ST(u32,4,(348u+r6),r3,5707139u);
ST(u8,1,(332u+r6),((r3>>0)&255u),5707145u);
{u32 x=LD(u32,4,(324u+r6),5707151u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5715a6;
L571597:steps+=3;
r1=LD(u32,4,(304u+r6),5707159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5707165u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5707171u,5707166u);r4=p;pc=t;goto out;}
L5715a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5715a6:steps+=5;
ST(u32,4,(324u+r6),r7,5707174u);
ST(u32,4,(320u+r6),r3,5707180u);
r1=(40u+r6);
ST(u8,1,(304u+r6),((r3>>0)&255u),5707189u);
{u32 t=5674880u,p=r4-4;ST(u32,4,p,5707200u,5707195u);r4=p;pc=t;goto out;}
L5715c0:steps+=9;
r1=LD(u32,4,(24u+r4),5707200u);
ST(u32,4,(0u+X->fs),r1,5707204u);
{u32 x=LD(u32,4,r4,5707211u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5707212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5707213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5707214u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5707215u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5707219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5715e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5707232u:goto L5715e0;
case 5707254u:goto L5715f6;
case 5707266u:goto L571602;
case 5707317u:goto L571635;
case 5707347u:goto L571653;
default:goto out_flags;}
L5715e0:steps+=9;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5707235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5707236u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5707237u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707243u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5707244u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5707246u);r4=p;}
{u32 t=LD(u32,4,(7963560u),5707248u),p=r4-4;ST(u32,4,p,5707254u,5707248u);r4=p;pc=t;goto out;}
L5715f6:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5707258u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707259u);r4=p;}
{u32 t=LD(u32,4,(7963660u),5707260u),p=r4-4;ST(u32,4,p,5707266u,5707260u);r4=p;pc=t;goto out;}
L571602:steps+=15;
r0=LD(u32,4,(28u+r4),5707266u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5707270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5707274u);
r7=LD(u32,4,(36u+r4),5707278u);
r6=LD(u32,4,(24u+r4),5707282u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5707286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r4),r2,5707294u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5707298u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5707298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5707302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5707305u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5707306u;if(X->exec(X->cpu,27,70239903327936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5707306u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5707317u,5707312u);r4=p;pc=t;goto out;}
L571635:steps+=13;
r1=LD(u32,4,(44u+r4),5707317u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(52u+r4),5707323u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5707336u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707340u);r4=p;}
{u32 t=LD(u32,4,(7963452u),5707341u),p=r4-4;ST(u32,4,p,5707347u,5707341u);r4=p;pc=t;goto out;}
L571653:steps+=4;
{u32 x=LD(u32,4,r4,5707347u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5707348u);r4+=4;r6=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5707352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5707360u:goto L571660;
case 5707372u:goto L57166c;
case 5707393u:goto L571681;
case 5707406u:goto L57168e;
case 5707410u:goto L571692;
case 5707421u:goto L57169d;
case 5707425u:goto L5716a1;
case 5707432u:goto L5716a8;
case 5707443u:goto L5716b3;
case 5707452u:goto L5716bc;
case 5707455u:goto L5716bf;
default:goto out_flags;}
L571660:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(297u+r6),5707363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5716bf;
L57166c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707372u);r4=p;}
r3=LD(u32,4,(7963700u),5707373u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5707379u);r4=p;}
r5=LD(u32,4,(7963804u),5707380u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5707386u);r4=p;}
r7=LD(u32,4,(7963448u),5707387u);
L571681:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5707393u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5707395u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5707397u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707403u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5707406u,5707404u);r4=p;pc=t;goto out;}
L57168e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5716bc;
L571692:steps+=5;
r2=LD(u32,4,(24u+r6),5707410u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5707417u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5707418u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5707421u,5707419u);r4=p;pc=t;goto out;}
L57169d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5716b3;
L5716a1:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707429u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5707432u,5707430u);r4=p;pc=t;goto out;}
L5716a8:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5707436u);r4=p;}
{u32 t=LD(u32,4,(7963776u),5707437u),p=r4-4;ST(u32,4,p,5707443u,5707437u);r4=p;pc=t;goto out;}
L5716b3:steps+=2;
{u32 x=LD(u8,1,(297u+r6),5707443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5707393u;goto out_flags;}goto L571681;}
L5716bc:steps+=3;
{u32 x=LD(u32,4,r4,5707452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5707453u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5707454u);r4+=4;r3=x;}
L5716bf:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5707458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5716d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5707472u:goto L5716d0;
case 5707535u:goto L57170f;
case 5707550u:goto L57171e;
case 5707565u:goto L57172d;
case 5707574u:goto L571736;
case 5707584u:goto L571740;
case 5707588u:goto L571744;
case 5707596u:goto L57174c;
case 5707605u:goto L571755;
case 5707610u:goto L57175a;
case 5707619u:goto L571763;
case 5707631u:goto L57176f;
case 5707640u:goto L571778;
case 5707657u:goto L571789;
case 5707676u:goto L57179c;
case 5707680u:goto L5717a0;
case 5707696u:goto L5717b0;
case 5707714u:goto L5717c2;
case 5707729u:goto L5717d1;
case 5707733u:goto L5717d5;
case 5707744u:goto L5717e0;
case 5707750u:goto L5717e6;
case 5707760u:goto L5717f0;
case 5707765u:goto L5717f5;
case 5707771u:goto L5717fb;
case 5707779u:goto L571803;
case 5707786u:goto L57180a;
case 5707804u:goto L57181c;
case 5707806u:goto L57181e;
case 5707814u:goto L571826;
case 5707816u:goto L571828;
case 5707843u:goto L571843;
default:goto out_flags;}
L5716d0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5707472u);r4=p;}
{u32 x=7875384u,p=r4-4;ST(u32,4,p,x,5707474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5707479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707485u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5707489u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5707496u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707500u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5707501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5707502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5707503u);r4=p;}
r0=LD(u32,4,(8474856u),5707504u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707511u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5707516u);
r3=LD(u32,4,(72u+r4),5707522u);
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5707526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707528u);r4=p;}
{u32 t=LD(u32,4,(7963796u),5707529u),p=r4-4;ST(u32,4,p,5707535u,5707529u);r4=p;pc=t;goto out;}
L57170f:steps+=4;
r7=r0;
r0=LD(u32,4,(76u+r4),5707537u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L57181e;
L57171e:steps+=3;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(80u+r4),5707555u);
if(zf)goto L5717f5;
L57172d:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L57180a;
L571736:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57180a;
L571740:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57176f;
L571744:steps+=2;
r6=(40u+r7);
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5707596u,5707591u);r4=p;pc=t;goto out;}
L57174c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57180a;
L571755:steps+=1;
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5707610u,5707605u);r4=p;pc=t;goto out;}
L57175a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57180a;
L571763:steps+=2;
ST(u8,1,(297u+r7),1u,5707619u);
goto L57180a;
L57176f:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57180a;
L571778:steps+=4;
{u32 x=LD(u32,4,(20u+r7),5707640u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r7),z,5707640u);}
{u32 x=8108588u,p=r4-4;ST(u32,4,p,x,5707643u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5707657u,5707652u);r4=p;pc=t;goto out;}
L571789:steps+=7;
ST(u32,4,(64u+r4),r6,5707657u);
r0=LD(u32,4,(20u+r7),5707661u);
r2=(u32)((i32)r0>>31);
r1=10u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5707670u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5707670u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5717c2;
L57179c:steps+=1;
r4=(0u+r4);
L5717a0:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5707680u);r4=p;}
{u32 x=8108600u,p=r4-4;ST(u32,4,p,x,5707682u);r4=p;}
r1=(32u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5707696u,5707691u);r4=p;pc=t;goto out;}
L5717b0:steps+=7;
r0=LD(u32,4,(20u+r7),5707696u);
r2=(u32)((i32)r0>>31);
r1=10u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5707705u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5707705u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5707680u;goto out_flags;}goto L5717a0;}
L5717c2:steps+=4;
r0=LD(u32,4,(28u+r4),5707714u);
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5707723u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5717d5;
L5717d1:steps+=1;
r0=(28u+r4);
L5717d5:steps+=4;
r2=LD(u32,4,(28u+r7),5707733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707736u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5707737u);r4=p;}
{u32 t=LD(u32,4,(7963548u),5707738u),p=r4-4;ST(u32,4,p,5707744u,5707738u);r4=p;pc=t;goto out;}
L5717e0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5707744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57180a;
L5717e6:steps+=3;
r0=LD(u32,4,(28u+r4),5707750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707754u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5707760u,5707755u);r4=p;pc=t;goto out;}
L5717f0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L57180a;
L5717f5:steps+=2;
{u32 x=((r5>>0)&65535u),y=(2u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57180a;
L5717fb:steps+=2;
r0=(40u+r7);
{u32 t=5680688u,p=r4-4;ST(u32,4,p,5707779u,5707774u);r4=p;pc=t;goto out;}
L571803:steps+=1;
ST(u8,1,(296u+r7),1u,5707779u);
L57180a:steps+=7;
r1=LD(u32,4,(84u+r4),5707786u);
r2=LD(u32,4,(76u+r4),5707790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5707794u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5707795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5707796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707797u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5707798u),p=r4-4;ST(u32,4,p,5707804u,5707798u);r4=p;pc=t;goto out;}
L57181c:steps+=1;
goto L571828;
L57181e:steps+=2;
r0=(40u+r7);
{u32 t=5680688u,p=r4-4;ST(u32,4,p,5707814u,5707809u);r4=p;pc=t;goto out;}
L571826:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L571828:steps+=10;
r1=LD(u32,4,(56u+r4),5707816u);
ST(u32,4,(0u+X->fs),r1,5707820u);
{u32 x=LD(u32,4,r4,5707827u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5707828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5707829u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5707830u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5707831u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),5707832u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5707843u,5707838u);r4=p;pc=t;goto out;}
L571843:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5707846u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5707856u:goto L571850;
case 5707891u:goto L571873;
case 5707901u:goto L57187d;
case 5707906u:goto L571882;
case 5707917u:goto L57188d;
case 5707926u:goto L571896;
case 5707932u:goto L57189c;
case 5707937u:goto L5718a1;
case 5707947u:goto L5718ab;
case 5707952u:goto L5718b0;
case 5707962u:goto L5718ba;
case 5707969u:goto L5718c1;
case 5707981u:goto L5718cd;
case 5707993u:goto L5718d9;
case 5708005u:goto L5718e5;
case 5708022u:goto L5718f6;
case 5708039u:goto L571907;
case 5708052u:goto L571914;
case 5708064u:goto L571920;
case 5708073u:goto L571929;
case 5708096u:goto L571940;
case 5708104u:goto L571948;
case 5708113u:goto L571951;
case 5708136u:goto L571968;
case 5708147u:goto L571973;
case 5708158u:goto L57197e;
case 5708212u:goto L5719b4;
case 5708219u:goto L5719bb;
case 5708235u:goto L5719cb;
case 5708292u:goto L571a04;
case 5708304u:goto L571a10;
case 5708316u:goto L571a1c;
case 5708335u:goto L571a2f;
case 5708352u:goto L571a40;
default:goto out_flags;}
L571850:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5707856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5707865u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5707872u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707876u);r4=p;}
r3=LD(u32,4,(8u+r5),5707877u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5707880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5707881u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5707882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707884u);r4=p;}
{u32 t=LD(u32,4,(7963796u),5707885u),p=r4-4;ST(u32,4,p,5707891u,5707885u);r4=p;pc=t;goto out;}
L571873:steps+=4;
r6=r0;
r0=LD(u32,4,(12u+r5),5707893u);
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5718cd;
L57187d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5718ba;
L571882:steps+=2;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L571a1c;
L57188d:steps+=3;
r0=LD(u32,4,(16u+r5),5707917u);
{u32 x=((r0>>0)&65535u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5718b0;
L571896:steps+=1;
{u32 t=LD(u32,4,(7963704u),5707926u),p=r4-4;ST(u32,4,p,5707932u,5707926u);r4=p;pc=t;goto out;}
L57189c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),5707932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5718c1;
L5718a1:steps+=3;
r0=LD(u32,4,(36u+r6),5707937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5707940u);r4=p;}
{u32 t=LD(u32,4,(7963628u),5707941u),p=r4-4;ST(u32,4,p,5707947u,5707941u);r4=p;pc=t;goto out;}
L5718ab:steps+=1;
goto L571a1c;
L5718b0:steps+=2;
{u32 x=((r0>>0)&65535u),y=(2u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571a1c;
L5718ba:steps+=1;
ST(u8,1,(296u+r6),1u,5707962u);
L5718c1:steps+=2;
ST(u8,1,(297u+r6),1u,5707969u);
goto L571a1c;
L5718cd:steps+=4;
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5707985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707986u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5707987u),p=r4-4;ST(u32,4,p,5707993u,5707987u);r4=p;pc=t;goto out;}
L5718d9:steps+=4;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5707997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5707998u);r4=p;}
{u32 t=LD(u32,4,(7963624u),5707999u),p=r4-4;ST(u32,4,p,5708005u,5707999u);r4=p;pc=t;goto out;}
L5718e5:steps+=6;
r0=LD(u32,4,(8u+r6),5708005u);
r1=LD(u32,4,(64u+r4),5708008u);
r7=LD(u32,4,(7962720u),5708012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708018u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708019u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5708022u,5708020u);r4=p;pc=t;goto out;}
L5718f6:steps+=5;
r2=LD(u32,4,(64u+r4),5708022u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5708026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708028u);r4=p;}
ST(u32,4,(20u+r4),r0,5708029u);
{u32 t=LD(u32,4,(7962664u),5708033u),p=r4-4;ST(u32,4,p,5708039u,5708033u);r4=p;pc=t;goto out;}
L571907:steps+=4;
r0=LD(u32,4,(64u+r4),5708039u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5708043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708045u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5708046u),p=r4-4;ST(u32,4,p,5708052u,5708046u);r4=p;pc=t;goto out;}
L571914:steps+=3;
r0=8115772u;
r1=(1u+r0);
r4=(0u+r4);
L571920:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5708064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5708064u;goto out_flags;}goto L571920;}
L571929:steps+=8;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5708075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708079u);r4=p;}
{u32 x=8115772u,p=r4-4;ST(u32,4,p,x,5708080u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5708085u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5708087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708089u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5708090u),p=r4-4;ST(u32,4,p,5708096u,5708090u);r4=p;pc=t;goto out;}
L571940:steps+=2;
r0=8115788u;
r1=(1u+r0);
L571948:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5708104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5708104u;goto out_flags;}goto L571948;}
L571951:steps+=8;
r2=LD(u32,4,(64u+r4),5708113u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708119u);r4=p;}
{u32 x=8115788u,p=r4-4;ST(u32,4,p,x,5708120u);r4=p;}
{u32 x=53u,p=r4-4;ST(u32,4,p,x,5708125u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5708127u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708129u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5708130u),p=r4-4;ST(u32,4,p,5708136u,5708130u);r4=p;pc=t;goto out;}
L571968:steps+=5;
r0=LD(u32,4,(12u+r6),5708136u);
r1=LD(u32,4,(64u+r4),5708139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708143u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708144u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5708147u,5708145u);r4=p;pc=t;goto out;}
L571973:steps+=2;
{u32 x=9925489u,p=r4-4;ST(u32,4,p,x,5708147u);r4=p;}
{u32 t=LD(u32,4,(7962716u),5708152u),p=r4-4;ST(u32,4,p,5708158u,5708152u);r4=p;pc=t;goto out;}
L57197e:steps+=13;
r2=LD(u32,4,(56u+r4),5708158u);
r1=LD(u32,4,(64u+r4),5708162u);
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5708168u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708173u);r4=p;}
{u32 x=r2,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708177u);r4=p;}
ST(u32,4,(44u+r4),4u,5708178u);
ST(u32,4,(48u+r4),98u,5708186u);
ST(u32,4,(52u+r4),r2,5708194u);
ST(u32,4,(56u+r4),99u,5708198u);
{u32 t=LD(u32,4,(7963488u),5708206u),p=r4-4;ST(u32,4,p,5708212u,5708206u);r4=p;pc=t;goto out;}
L5719b4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5708212u);r4=p;}
{u32 t=LD(u32,4,(7962692u),5708213u),p=r4-4;ST(u32,4,p,5708219u,5708213u);r4=p;pc=t;goto out;}
L5719bb:steps+=4;
r2=LD(u32,4,(64u+r4),5708219u);
{u32 x=1973864u,p=r4-4;ST(u32,4,p,x,5708223u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708228u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5708229u),p=r4-4;ST(u32,4,p,5708235u,5708229u);r4=p;pc=t;goto out;}
L5719cb:steps+=12;
r1=LD(u32,4,(64u+r4),5708235u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5708239u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708245u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5708246u);r4=p;}
{u32 x=8115800u,p=r4-4;ST(u32,4,p,x,5708248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708253u);r4=p;}
ST(u32,4,(36u+r4),8u,5708254u);
ST(u32,4,(40u+r4),108u,5708262u);
ST(u32,4,(44u+r4),294u,5708270u);
ST(u32,4,(48u+r4),300u,5708278u);
{u32 t=LD(u32,4,(7963708u),5708286u),p=r4-4;ST(u32,4,p,5708292u,5708286u);r4=p;pc=t;goto out;}
L571a04:steps+=5;
r2=LD(u32,4,(12u+r4),5708292u);
r0=LD(u32,4,(64u+r4),5708296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708301u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5708304u,5708302u);r4=p;pc=t;goto out;}
L571a10:steps+=4;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708308u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5708309u);r4=p;}
{u32 t=LD(u32,4,(7963680u),5708310u),p=r4-4;ST(u32,4,p,5708316u,5708310u);r4=p;pc=t;goto out;}
L571a1c:steps+=8;
r2=LD(u32,4,(20u+r5),5708316u);
r0=LD(u32,4,(16u+r5),5708319u);
r1=LD(u32,4,(12u+r5),5708322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708326u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708327u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5708328u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5708329u),p=r4-4;ST(u32,4,p,5708335u,5708329u);r4=p;pc=t;goto out;}
L571a2f:steps+=6;
r1=LD(u32,4,(132u+r4),5708335u);
{u32 x=LD(u32,4,r4,5708342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5708343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5708344u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5708352u,5708347u);r4=p;pc=t;goto out;}
L571a40:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5708354u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5708355u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5708368u:goto L571a50;
case 5708430u:goto L571a8e;
case 5708445u:goto L571a9d;
case 5708456u:goto L571aa8;
case 5708465u:goto L571ab1;
case 5708477u:goto L571abd;
case 5708485u:goto L571ac5;
case 5708494u:goto L571ace;
case 5708503u:goto L571ad7;
case 5708507u:goto L571adb;
case 5708512u:goto L571ae0;
case 5708519u:goto L571ae7;
case 5708539u:goto L571afb;
case 5708558u:goto L571b0e;
case 5708562u:goto L571b12;
case 5708575u:goto L571b1f;
case 5708582u:goto L571b26;
case 5708595u:goto L571b33;
case 5708603u:goto L571b3b;
case 5708619u:goto L571b4b;
case 5708624u:goto L571b50;
case 5708633u:goto L571b59;
case 5708650u:goto L571b6a;
case 5708675u:goto L571b83;
case 5708691u:goto L571b93;
case 5708709u:goto L571ba5;
case 5708724u:goto L571bb4;
case 5708728u:goto L571bb8;
case 5708739u:goto L571bc3;
case 5708745u:goto L571bc9;
case 5708755u:goto L571bd3;
case 5708760u:goto L571bd8;
case 5708768u:goto L571be0;
case 5708776u:goto L571be8;
case 5708798u:goto L571bfe;
case 5708800u:goto L571c00;
case 5708808u:goto L571c08;
case 5708810u:goto L571c0a;
case 5708836u:goto L571c24;
default:goto out_flags;}
L571a50:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5708368u);r4=p;}
{u32 x=7896744u,p=r4-4;ST(u32,4,p,x,5708370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5708375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708381u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5708385u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5708392u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5708396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5708397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5708398u);r4=p;}
r0=LD(u32,4,(8474856u),5708399u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708406u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5708411u);
r5=LD(u32,4,(68u+r4),5708417u);
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5708421u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5708423u);r4=p;}
{u32 t=LD(u32,4,(7963796u),5708424u),p=r4-4;ST(u32,4,p,5708430u,5708424u);r4=p;pc=t;goto out;}
L571a8e:steps+=4;
r7=r0;
r0=LD(u32,4,(72u+r4),5708432u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L571c00;
L571a9d:steps+=2;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L571bd8;
L571aa8:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L571be8;
L571ab1:steps+=3;
r0=LD(u32,4,(76u+r4),5708465u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571b50;
L571abd:steps+=2;
r6=(40u+r7);
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5708485u,5708480u);r4=p;pc=t;goto out;}
L571ac5:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L571be8;
L571ace:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L571be8;
L571ad7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L571b3b;
L571adb:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L571b3b;
L571ae0:steps+=2;
r0=r6;
{u32 t=5680704u,p=r4-4;ST(u32,4,p,5708519u,5708514u);r4=p;pc=t;goto out;}
L571ae7:steps+=4;
r0=LD(u32,4,(4u+r7),5708519u);
{u32 x=LD(u8,1,(1297u+r0),5708522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5708529u);
if(!zf)goto L571b12;
L571afb:steps+=5;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5708539u);r4=p;}
{u32 x=8115952u,p=r4-4;ST(u32,4,p,x,5708541u);r4=p;}
{u32 x=8094944u,p=r4-4;ST(u32,4,p,x,5708546u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5708551u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5708552u),p=r4-4;ST(u32,4,p,5708558u,5708552u);r4=p;pc=t;goto out;}
L571b0e:steps+=1;
ST(u32,4,(16u+r4),r0,5708558u);
L571b12:steps+=4;
r1=LD(u32,4,(4u+r7),5708562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708565u);r4=p;}
r6=(20u+r4);
{u32 t=5494160u,p=r4-4;ST(u32,4,p,5708575u,5708570u);r4=p;pc=t;goto out;}
L571b1f:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5708575u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571b3b;
L571b26:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5708582u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5708583u);r4=p;}
{u32 x=5719488u,p=r4-4;ST(u32,4,p,x,5708585u);r4=p;}
{u32 t=7574130u,p=r4-4;ST(u32,4,p,5708595u,5708590u);r4=p;pc=t;goto out;}
L571b33:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L571c08;
L571b3b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5708603u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5708605u);r4=p;}
ST(u8,1,(297u+r7),1u,5708606u);
{u32 t=LD(u32,4,(7963764u),5708613u),p=r4-4;ST(u32,4,p,5708619u,5708613u);r4=p;pc=t;goto out;}
L571b4b:steps+=1;
goto L571be8;
L571b50:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571be8;
L571b59:steps+=4;
{u32 x=LD(u32,4,(20u+r7),5708633u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r7),z,5708633u);}
{u32 x=8108588u,p=r4-4;ST(u32,4,p,x,5708636u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5708650u,5708645u);r4=p;pc=t;goto out;}
L571b6a:steps+=8;
ST(u32,4,(60u+r4),0u,5708650u);
r0=LD(u32,4,(20u+r7),5708658u);
r2=(u32)((i32)r0>>31);
r1=10u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5708667u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5708667u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L571ba5;
L571b83:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5708675u);r4=p;}
{u32 x=8108600u,p=r4-4;ST(u32,4,p,x,5708677u);r4=p;}
r1=(28u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5708691u,5708686u);r4=p;pc=t;goto out;}
L571b93:steps+=7;
r0=LD(u32,4,(20u+r7),5708691u);
r2=(u32)((i32)r0>>31);
r1=10u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5708700u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5708700u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5708675u;goto out_flags;}goto L571b83;}
L571ba5:steps+=4;
r0=LD(u32,4,(24u+r4),5708709u);
r6=16u;
{u32 x=LD(u32,4,(44u+r4),5708718u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L571bb8;
L571bb4:steps+=1;
r0=(24u+r4);
L571bb8:steps+=4;
r2=LD(u32,4,(28u+r7),5708728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708731u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708732u);r4=p;}
{u32 t=LD(u32,4,(7963548u),5708733u),p=r4-4;ST(u32,4,p,5708739u,5708733u);r4=p;pc=t;goto out;}
L571bc3:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5708739u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L571be8;
L571bc9:steps+=3;
r0=LD(u32,4,(24u+r4),5708745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708749u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5708755u,5708750u);r4=p;pc=t;goto out;}
L571bd3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L571be8;
L571bd8:steps+=2;
{u32 x=LD(u16,2,(76u+r4),5708760u),y=(2u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571be8;
L571be0:steps+=2;
r0=(40u+r7);
{u32 t=5680688u,p=r4-4;ST(u32,4,p,5708776u,5708771u);r4=p;pc=t;goto out;}
L571be8:steps+=8;
r1=LD(u32,4,(80u+r4),5708776u);
r2=LD(u32,4,(76u+r4),5708780u);
r0=LD(u32,4,(72u+r4),5708784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708788u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708790u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5708791u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5708792u),p=r4-4;ST(u32,4,p,5708798u,5708792u);r4=p;pc=t;goto out;}
L571bfe:steps+=1;
goto L571c0a;
L571c00:steps+=2;
r0=(40u+r7);
{u32 t=5680688u,p=r4-4;ST(u32,4,p,5708808u,5708803u);r4=p;pc=t;goto out;}
L571c08:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L571c0a:steps+=9;
r1=LD(u32,4,(52u+r4),5708810u);
ST(u32,4,(0u+X->fs),r1,5708814u);
{u32 x=LD(u32,4,r4,5708821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5708822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5708823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5708824u);r4+=4;r5=x;}
r1=LD(u32,4,(32u+r4),5708825u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5708836u,5708831u);r4=p;pc=t;goto out;}
L571c24:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5708839u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5708848u:goto L571c30;
case 5708884u:goto L571c54;
case 5708911u:goto L571c6f;
case 5708919u:goto L571c77;
case 5708963u:goto L571ca3;
case 5708967u:goto L571ca7;
case 5708976u:goto L571cb0;
case 5708985u:goto L571cb9;
case 5709004u:goto L571ccc;
case 5709041u:goto L571cf1;
case 5709046u:goto L571cf6;
case 5709056u:goto L571d00;
case 5709065u:goto L571d09;
case 5709084u:goto L571d1c;
case 5709094u:goto L571d26;
case 5709108u:goto L571d34;
default:goto out_flags;}
L571c30:steps+=7;
{u32 x=r4,y=(272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5708854u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(268u+r4),r0,5708861u);
r0=LD(u32,4,(4u+r6),5708868u);
{u32 x=LD(u8,1,(1297u+r0),5708871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571d26;
L571c54:steps+=7;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708887u);r4=p;}
{u32 x=131097u,p=r4-4;ST(u32,4,p,x,5708888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5708893u);r4=p;}
{u32 x=8115972u,p=r4-4;ST(u32,4,p,x,5708895u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5708900u);r4=p;}
{u32 t=LD(u32,4,(7962636u),5708905u),p=r4-4;ST(u32,4,p,5708911u,5708905u);r4=p;pc=t;goto out;}
L571c6f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571d26;
L571c77:steps+=14;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5708919u);r4=p;}
r7=LD(u32,4,(7962648u),5708920u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708930u);r4=p;}
r2=LD(u32,4,(8u+r4),5708931u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708939u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5708944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5708945u);r4=p;}
{u32 x=8115996u,p=r4-4;ST(u32,4,p,x,5708947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5708952u);r4=p;}
ST(u32,4,(32u+r4),256u,5708953u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5708963u,5708961u);r4=p;pc=t;goto out;}
L571ca3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571ccc;
L571ca7:steps+=3;
r0=(16u+r4);
r2=(1u+r0);
r7=r7;
L571cb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5708976u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5708976u;goto out_flags;}goto L571cb0;}
L571cb9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708987u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5708992u);r4=p;}
r1=(356u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5709004u,5708999u);r4=p;pc=t;goto out;}
L571ccc:steps+=12;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709008u);r4=p;}
r1=LD(u32,4,(8u+r4),5709009u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709017u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709022u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709023u);r4=p;}
{u32 x=8115788u,p=r4-4;ST(u32,4,p,x,5709025u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709030u);r4=p;}
ST(u32,4,(32u+r4),256u,5709031u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5709041u,5709039u);r4=p;pc=t;goto out;}
L571cf1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5709043u);r4+=4;r7=x;}
if(!zf)goto L571d1c;
L571cf6:steps+=3;
r0=(12u+r4);
r2=(1u+r0);
r1=(0u+r1);
L571d00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5709056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5709056u;goto out_flags;}goto L571d00;}
L571d09:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709067u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709072u);r4=p;}
r1=(384u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5709084u,5709079u);r4=p;pc=t;goto out;}
L571d1c:steps+=3;
r0=LD(u32,4,(0u+r4),5709084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709087u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5709088u),p=r4-4;ST(u32,4,p,5709094u,5709088u);r4=p;pc=t;goto out;}
L571d26:steps+=3;
r1=LD(u32,4,(268u+r4),5709094u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5709108u,5709103u);r4=p;pc=t;goto out;}
L571d34:steps+=2;
{u32 x=r4,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5709114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5709120u:goto L571d40;
case 5709142u:goto L571d56;
case 5709184u:goto L571d80;
case 5709188u:goto L571d84;
case 5709203u:goto L571d93;
case 5709211u:goto L571d9b;
case 5709217u:goto L571da1;
case 5709242u:goto L571dba;
case 5709257u:goto L571dc9;
case 5709265u:goto L571dd1;
case 5709271u:goto L571dd7;
case 5709289u:goto L571de9;
case 5709300u:goto L571df4;
case 5709301u:goto L571df5;
default:goto out_flags;}
L571d40:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5709123u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),5709126u);
{u32 x=LD(u8,1,(1297u+r0),5709129u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571df5;
L571d56:steps+=12;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709146u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709152u);r4=p;}
{u32 x=983103u,p=r4-4;ST(u32,4,p,x,5709154u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709159u);r4=p;}
{u32 x=8104544u,p=r4-4;ST(u32,4,p,x,5709161u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709166u);r4=p;}
{u32 x=8115972u,p=r4-4;ST(u32,4,p,x,5709168u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5709173u);r4=p;}
{u32 t=LD(u32,4,(7962644u),5709178u),p=r4-4;ST(u32,4,p,5709184u,5709178u);r4=p;pc=t;goto out;}
L571d80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L571df5;
L571d84:steps+=3;
{u32 x=LD(u32,4,(380u+r6),5709188u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(376u+r6),5709195u);
if(cf)goto L571d9b;
L571d93:steps+=2;
r0=LD(u32,4,(360u+r6),5709203u);
goto L571da1;
L571d9b:steps+=1;
r0=(360u+r6);
L571da1:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709217u);r4=p;}
r7=LD(u32,4,(7962652u),5709218u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709225u);r4=p;}
r0=LD(u32,4,(16u+r4),5709226u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5709230u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709232u);r4=p;}
{u32 x=8115996u,p=r4-4;ST(u32,4,p,x,5709234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709239u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5709242u,5709240u);r4=p;pc=t;goto out;}
L571dba:steps+=3;
{u32 x=LD(u32,4,(408u+r6),5709242u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(404u+r6),5709249u);
if(cf)goto L571dd1;
L571dc9:steps+=2;
r6=LD(u32,4,(388u+r6),5709257u);
goto L571dd7;
L571dd1:steps+=1;
{u32 x=r6,y=(388u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L571dd7:steps+=8;
r1=LD(u32,4,(8u+r4),5709271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5709276u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5709277u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709279u);r4=p;}
{u32 x=8115788u,p=r4-4;ST(u32,4,p,x,5709281u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709286u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5709289u,5709287u);r4=p;pc=t;goto out;}
L571de9:steps+=3;
r2=LD(u32,4,(8u+r4),5709289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709293u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5709294u),p=r4-4;ST(u32,4,p,5709300u,5709294u);r4=p;pc=t;goto out;}
L571df4:steps+=1;
{u32 x=LD(u32,4,r4,5709300u);r4+=4;r7=x;}
L571df5:steps+=3;
{u32 x=LD(u32,4,r4,5709301u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5709305u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f571e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5709312u:goto L571e00;
case 5709370u:goto L571e3a;
case 5709385u:goto L571e49;
case 5709396u:goto L571e54;
case 5709401u:goto L571e59;
case 5709423u:goto L571e6f;
case 5709430u:goto L571e76;
case 5709446u:goto L571e86;
case 5709462u:goto L571e96;
case 5709506u:goto L571ec2;
case 5709547u:goto L571eeb;
case 5709602u:goto L571f22;
case 5709615u:goto L571f2f;
case 5709631u:goto L571f3f;
case 5709645u:goto L571f4d;
case 5709654u:goto L571f56;
case 5709662u:goto L571f5e;
case 5709668u:goto L571f64;
case 5709710u:goto L571f8e;
case 5709729u:goto L571fa1;
case 5709738u:goto L571faa;
case 5709746u:goto L571fb2;
case 5709752u:goto L571fb8;
case 5709794u:goto L571fe2;
case 5709807u:goto L571fef;
case 5709850u:goto L57201a;
case 5709863u:goto L572027;
case 5709908u:goto L572054;
case 5709919u:goto L57205f;
case 5709927u:goto L572067;
case 5709936u:goto L572070;
case 5709939u:goto L572073;
case 5709943u:goto L572077;
case 5709949u:goto L57207d;
case 5709961u:goto L572089;
case 5709966u:goto L57208e;
case 5709975u:goto L572097;
case 5709997u:goto L5720ad;
case 5710004u:goto L5720b4;
case 5710013u:goto L5720bd;
case 5710032u:goto L5720d0;
case 5710048u:goto L5720e0;
case 5710055u:goto L5720e7;
case 5710064u:goto L5720f0;
case 5710083u:goto L572103;
case 5710093u:goto L57210d;
case 5710109u:goto L57211d;
case 5710113u:goto L572121;
case 5710134u:goto L572136;
default:goto out_flags;}
L571e00:steps+=16;
{u32 x=r4,y=(332u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5709318u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(324u+r4),r0,5709325u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5709332u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5709333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5709334u);r4=p;}
r6=r1;
r0=(296u+r6);
ST(u8,1,(0u+r0),0u,5709343u);
ST(u32,4,(32u+r4),r0,5709346u);
r0=LD(u32,4,(4u+r6),5709350u);
ST(u8,1,(297u+r6),0u,5709353u);
{u32 x=LD(u8,1,(1297u+r0),5709360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709367u);r4=p;}
if(zf)goto L571e54;
L571e3a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709370u);r4=p;}
r7=(23u+r4);
ST(u8,1,(23u+r4),0u,5709375u);
{u32 t=5494288u,p=r4-4;ST(u32,4,p,5709385u,5709380u);r4=p;pc=t;goto out;}
L571e49:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(19u+r4),5709387u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
goto L572121;
L571e54:steps+=1;
{u32 t=5708848u,p=r4-4;ST(u32,4,p,5709401u,5709396u);r4=p;pc=t;goto out;}
L571e59:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5709403u);r4=p;}
ST(u32,4,(44u+r4),r7,5709405u);
ST(u32,4,(52u+r4),r7,5709409u);
ST(u32,4,(56u+r4),r7,5709413u);
{u32 t=LD(u32,4,(7963692u),5709417u),p=r4-4;ST(u32,4,p,5709423u,5709417u);r4=p;pc=t;goto out;}
L571e6f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709423u);r4=p;}
{u32 t=LD(u32,4,(7962716u),5709424u),p=r4-4;ST(u32,4,p,5709430u,5709424u);r4=p;pc=t;goto out;}
L571e76:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5709430u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709435u);r4=p;}
ST(u32,4,(76u+r4),r0,5709436u);
{u32 t=LD(u32,4,(7963500u),5709440u),p=r4-4;ST(u32,4,p,5709446u,5709440u);r4=p;pc=t;goto out;}
L571e86:steps+=4;
{u32 x=32514u,p=r4-4;ST(u32,4,p,x,5709446u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709451u);r4=p;}
ST(u32,4,(72u+r4),r0,5709452u);
{u32 t=LD(u32,4,(7963640u),5709456u),p=r4-4;ST(u32,4,p,5709462u,5709456u);r4=p;pc=t;goto out;}
L571e96:steps+=9;
ST(u32,4,(60u+r4),r0,5709462u);
r0=LD(u32,4,(8542868u),5709466u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709475u);r4=p;}
ST(u32,4,(60u+r4),r0,5709476u);
ST(u32,4,(48u+r4),5707856u,5709480u);
ST(u32,4,(80u+r4),8116004u,5709488u);
ST(u32,4,(76u+r4),r7,5709496u);
{u32 t=LD(u32,4,(7963772u),5709500u),p=r4-4;ST(u32,4,p,5709506u,5709500u);r4=p;pc=t;goto out;}
L571ec2:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709506u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5709507u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709516u);r4=p;}
ST(u32,4,(32u+r4),r7,5709517u);
ST(u32,4,(36u+r4),r7,5709521u);
ST(u32,4,(40u+r4),306u,5709525u);
ST(u32,4,(44u+r4),162u,5709533u);
{u32 t=LD(u32,4,(7963540u),5709541u),p=r4-4;ST(u32,4,p,5709547u,5709541u);r4=p;pc=t;goto out;}
L571eeb:steps+=19;
r0=LD(u32,4,(8542868u),5709547u);
r1=LD(u32,4,(32u+r4),5709552u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),5709556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5709560u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),5709564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709568u);r4=p;}
r5=LD(u32,4,(7963792u),5709569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709578u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709579u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5709580u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5709582u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5709584u);r4=p;}
{u32 x=8116016u,p=r4-4;ST(u32,4,p,x,5709589u);r4=p;}
{u32 x=8116004u,p=r4-4;ST(u32,4,p,x,5709594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709599u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5709602u,5709600u);r4=p;pc=t;goto out;}
L571f22:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5709602u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5709603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709605u);r4=p;}
ST(u32,4,(24u+r6),r0,5709606u);
{u32 t=LD(u32,4,(7963800u),5709609u),p=r4-4;ST(u32,4,p,5709615u,5709609u);r4=p;pc=t;goto out;}
L571f2f:steps+=7;
r0=LD(u32,4,(24u+r6),5709615u);
r3=LD(u32,4,(7963668u),5709618u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709624u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5709625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709628u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5709631u,5709629u);r4=p;pc=t;goto out;}
L571f3f:steps+=6;
r1=LD(u32,4,(24u+r6),5709631u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709634u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5709635u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5709640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709642u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5709645u,5709643u);r4=p;pc=t;goto out;}
L571f4d:steps+=2;
{u32 x=LD(u32,4,(380u+r6),5709645u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L571f5e;
L571f56:steps+=2;
r0=LD(u32,4,(360u+r6),5709654u);
goto L571f64;
L571f5e:steps+=1;
r0=(360u+r6);
L571f64:steps+=15;
r2=LD(u32,4,(8542868u),5709668u);
r1=LD(u32,4,(24u+r6),5709674u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709677u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709678u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709679u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709680u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5709681u);r4=p;}
{u32 x=204u,p=r4-4;ST(u32,4,p,x,5709683u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5709688u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5709690u);r4=p;}
{u32 x=1350631424u,p=r4-4;ST(u32,4,p,x,5709692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709697u);r4=p;}
{u32 x=8108644u,p=r4-4;ST(u32,4,p,x,5709698u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,5709703u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5709710u,5709708u);r4=p;pc=t;goto out;}
L571f8e:steps+=8;
r2=LD(u32,4,(8u+r6),5709710u);
r3=LD(u32,4,(7963812u),5709713u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709720u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5709721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709723u);r4=p;}
ST(u32,4,(32u+r6),r0,5709724u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5709729u,5709727u);r4=p;pc=t;goto out;}
L571fa1:steps+=2;
{u32 x=LD(u32,4,(408u+r6),5709729u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L571fb2;
L571faa:steps+=2;
r0=LD(u32,4,(388u+r6),5709738u);
goto L571fb8;
L571fb2:steps+=1;
r0=(388u+r6);
L571fb8:steps+=15;
r1=LD(u32,4,(8542868u),5709752u);
r2=LD(u32,4,(24u+r6),5709758u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709763u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709764u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5709765u);r4=p;}
{u32 x=204u,p=r4-4;ST(u32,4,p,x,5709767u);r4=p;}
{u32 x=65u,p=r4-4;ST(u32,4,p,x,5709772u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5709774u);r4=p;}
{u32 x=1350631456u,p=r4-4;ST(u32,4,p,x,5709776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709781u);r4=p;}
{u32 x=8108644u,p=r4-4;ST(u32,4,p,x,5709782u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,5709787u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5709794u,5709792u);r4=p;pc=t;goto out;}
L571fe2:steps+=7;
r1=LD(u32,4,(8u+r6),5709794u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709798u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5709799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709801u);r4=p;}
ST(u32,4,(36u+r6),r0,5709802u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5709807u,5709805u);r4=p;pc=t;goto out;}
L571fef:steps+=15;
r2=LD(u32,4,(8542868u),5709807u);
r0=LD(u32,4,(24u+r6),5709813u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709817u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5709818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709820u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5709821u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5709823u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5709825u);r4=p;}
{u32 x=222u,p=r4-4;ST(u32,4,p,x,5709827u);r4=p;}
{u32 x=1342242817u,p=r4-4;ST(u32,4,p,x,5709832u);r4=p;}
{u32 x=8116040u,p=r4-4;ST(u32,4,p,x,5709837u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5709842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709847u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5709850u,5709848u);r4=p;pc=t;goto out;}
L57201a:steps+=7;
r1=LD(u32,4,(8u+r6),5709850u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709853u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709855u);r4=p;}
r7=r0;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5709858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709860u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5709863u,5709861u);r4=p;pc=t;goto out;}
L572027:steps+=15;
r2=LD(u32,4,(8542868u),5709863u);
r0=LD(u32,4,(24u+r6),5709869u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709872u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709874u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5709875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709877u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5709878u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5709880u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5709882u);r4=p;}
{u32 x=222u,p=r4-4;ST(u32,4,p,x,5709884u);r4=p;}
{u32 x=1342242816u,p=r4-4;ST(u32,4,p,x,5709889u);r4=p;}
{u32 x=8104952u,p=r4-4;ST(u32,4,p,x,5709894u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5709899u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709904u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5709908u,5709906u);r4=p;pc=t;goto out;}
L572054:steps+=6;
r1=LD(u32,4,(8u+r6),5709908u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5709911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709913u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5709914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709916u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5709919u,5709917u);r4=p;pc=t;goto out;}
L57205f:steps+=2;
r3=LD(u32,4,(24u+r6),5709919u);
{u32 t=5707232u,p=r4-4;ST(u32,4,p,5709927u,5709922u);r4=p;pc=t;goto out;}
L572067:steps+=2;
{u32 x=LD(u32,4,(404u+r6),5709927u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L572073;
L572070:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5709936u);r4=p;}
goto L572077;
L572073:steps+=2;
r2=LD(u32,4,(32u+r6),5709939u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709942u);r4=p;}
L572077:steps+=1;
{u32 t=LD(u32,4,(7963628u),5709943u),p=r4-4;ST(u32,4,p,5709949u,5709943u);r4=p;pc=t;goto out;}
L57207d:steps+=4;
r0=LD(u32,4,(24u+r6),5709949u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5709952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5709954u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5709955u),p=r4-4;ST(u32,4,p,5709961u,5709955u);r4=p;pc=t;goto out;}
L572089:steps+=1;
{u32 t=5707360u,p=r4-4;ST(u32,4,p,5709966u,5709961u);r4=p;pc=t;goto out;}
L57208e:steps+=3;
r7=LD(u32,4,(36u+r4),5709966u);
{u32 x=LD(u8,1,(0u+r7),5709970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L572103;
L572097:steps+=7;
r2=LD(u32,4,(32u+r6),5709975u);
r3=LD(u32,4,(7963612u),5709978u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5709984u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5709993u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5709994u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5709997u,5709995u);r4=p;pc=t;goto out;}
L5720ad:steps+=2;
r0=(80u+r4);
r2=(1u+r0);
L5720b4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5710004u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5710004u;goto out_flags;}goto L5720b4;}
L5720bd:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710015u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710020u);r4=p;}
r1=(356u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5710032u,5710027u);r4=p;pc=t;goto out;}
L5720d0:steps+=6;
r2=LD(u32,4,(36u+r6),5710032u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5710035u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5710044u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5710045u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5710048u,5710046u);r4=p;pc=t;goto out;}
L5720e0:steps+=2;
r0=(80u+r4);
r2=(1u+r0);
L5720e7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5710055u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5710055u;goto out_flags;}goto L5720e7;}
L5720f0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710066u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710071u);r4=p;}
r1=(384u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5710083u,5710078u);r4=p;pc=t;goto out;}
L572103:steps+=3;
r1=LD(u32,4,(24u+r6),5710083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5710086u);r4=p;}
{u32 t=LD(u32,4,(7963444u),5710087u),p=r4-4;ST(u32,4,p,5710093u,5710087u);r4=p;pc=t;goto out;}
L57210d:steps+=4;
r2=LD(u32,4,(4u+r6),5710093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5710096u);r4=p;}
ST(u32,4,(24u+r6),0u,5710097u);
{u32 t=5494288u,p=r4-4;ST(u32,4,p,5710109u,5710104u);r4=p;pc=t;goto out;}
L57211d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r7),5710111u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L572121:steps+=8;
r1=LD(u32,4,(340u+r4),5710113u);
{u32 x=LD(u32,4,r4,5710120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5710121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5710122u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5710126u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5710134u,5710129u);r4=p;pc=t;goto out;}
L572136:steps+=2;
{u32 x=r4,y=(332u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5710140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f572140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5710144u:goto L572140;
case 5710244u:goto L5721a4;
case 5710277u:goto L5721c5;
case 5710316u:goto L5721ec;
case 5710345u:goto L572209;
case 5710379u:goto L57222b;
case 5710405u:goto L572245;
case 5710434u:goto L572262;
case 5710460u:goto L57227c;
case 5710489u:goto L572299;
case 5710506u:goto L5722aa;
case 5710519u:goto L5722b7;
case 5710522u:goto L5722ba;
case 5710557u:goto L5722dd;
case 5710570u:goto L5722ea;
case 5710573u:goto L5722ed;
case 5710603u:goto L57230b;
case 5710616u:goto L572318;
case 5710619u:goto L57231b;
case 5710649u:goto L572339;
case 5710662u:goto L572346;
case 5710665u:goto L572349;
case 5710695u:goto L572367;
case 5710708u:goto L572374;
case 5710711u:goto L572377;
case 5710741u:goto L572395;
case 5710754u:goto L5723a2;
case 5710757u:goto L5723a5;
case 5710787u:goto L5723c3;
case 5710800u:goto L5723d0;
case 5710803u:goto L5723d3;
case 5710838u:goto L5723f6;
case 5710848u:goto L572400;
case 5710851u:goto L572403;
case 5710878u:goto L57241e;
case 5710904u:goto L572438;
case 5710911u:goto L57243f;
case 5710930u:goto L572452;
case 5710949u:goto L572465;
case 5711009u:goto L5724a1;
case 5711050u:goto L5724ca;
case 5711106u:goto L572502;
case 5711119u:goto L57250f;
case 5711135u:goto L57251f;
case 5711149u:goto L57252d;
case 5711190u:goto L572556;
case 5711209u:goto L572569;
case 5711248u:goto L572590;
case 5711258u:goto L57259a;
case 5711266u:goto L5725a2;
case 5711278u:goto L5725ae;
case 5711285u:goto L5725b5;
case 5711295u:goto L5725bf;
case 5711310u:goto L5725ce;
case 5711318u:goto L5725d6;
case 5711332u:goto L5725e4;
case 5711349u:goto L5725f5;
case 5711374u:goto L57260e;
case 5711381u:goto L572615;
case 5711399u:goto L572627;
case 5711415u:goto L572637;
case 5711483u:goto L57267b;
case 5711491u:goto L572683;
case 5711504u:goto L572690;
case 5711520u:goto L5726a0;
case 5711566u:goto L5726ce;
case 5711577u:goto L5726d9;
case 5711598u:goto L5726ee;
case 5711622u:goto L572706;
case 5711637u:goto L572715;
case 5711647u:goto L57271f;
case 5711650u:goto L572722;
case 5711669u:goto L572735;
case 5711693u:goto L57274d;
case 5711708u:goto L57275c;
case 5711718u:goto L572766;
case 5711721u:goto L572769;
case 5711726u:goto L57276e;
case 5711754u:goto L57278a;
case 5711758u:goto L57278e;
case 5711781u:goto L5727a5;
case 5711783u:goto L5727a7;
case 5711811u:goto L5727c3;
case 5711815u:goto L5727c7;
case 5711838u:goto L5727de;
case 5711840u:goto L5727e0;
case 5711868u:goto L5727fc;
case 5711872u:goto L572800;
case 5711894u:goto L572816;
case 5711896u:goto L572818;
case 5711905u:goto L572821;
case 5711910u:goto L572826;
case 5711924u:goto L572834;
case 5711937u:goto L572841;
case 5711940u:goto L572844;
case 5711978u:goto L57286a;
case 5711991u:goto L572877;
case 5711994u:goto L57287a;
case 5712003u:goto L572883;
case 5712011u:goto L57288b;
case 5712039u:goto L5728a7;
case 5712048u:goto L5728b0;
case 5712076u:goto L5728cc;
case 5712080u:goto L5728d0;
case 5712090u:goto L5728da;
case 5712113u:goto L5728f1;
case 5712122u:goto L5728fa;
case 5712135u:goto L572907;
case 5712138u:goto L57290a;
case 5712168u:goto L572928;
case 5712181u:goto L572935;
case 5712184u:goto L572938;
case 5712214u:goto L572956;
case 5712227u:goto L572963;
case 5712230u:goto L572966;
case 5712260u:goto L572984;
case 5712269u:goto L57298d;
case 5712282u:goto L57299a;
case 5712285u:goto L57299d;
case 5712319u:goto L5729bf;
case 5712332u:goto L5729cc;
case 5712360u:goto L5729e8;
case 5712364u:goto L5729ec;
case 5712376u:goto L5729f8;
case 5712388u:goto L572a04;
case 5712400u:goto L572a10;
case 5712409u:goto L572a19;
case 5712421u:goto L572a25;
case 5712433u:goto L572a31;
case 5712440u:goto L572a38;
case 5712468u:goto L572a54;
case 5712472u:goto L572a58;
case 5712489u:goto L572a69;
case 5712493u:goto L572a6d;
case 5712516u:goto L572a84;
case 5712544u:goto L572aa0;
case 5712553u:goto L572aa9;
case 5712557u:goto L572aad;
case 5712575u:goto L572abf;
case 5712587u:goto L572acb;
case 5712597u:goto L572ad5;
case 5712616u:goto L572ae8;
case 5712625u:goto L572af1;
case 5712642u:goto L572b02;
case 5712649u:goto L572b09;
case 5712666u:goto L572b1a;
case 5712678u:goto L572b26;
case 5712690u:goto L572b32;
case 5712702u:goto L572b3e;
case 5712711u:goto L572b47;
case 5712723u:goto L572b53;
case 5712735u:goto L572b5f;
case 5712740u:goto L572b64;
case 5712757u:goto L572b75;
case 5712761u:goto L572b79;
case 5712776u:goto L572b88;
case 5712778u:goto L572b8a;
case 5712795u:goto L572b9b;
case 5712799u:goto L572b9f;
case 5712814u:goto L572bae;
case 5712819u:goto L572bb3;
case 5712836u:goto L572bc4;
case 5712840u:goto L572bc8;
case 5712859u:goto L572bdb;
case 5712864u:goto L572be0;
case 5712881u:goto L572bf1;
case 5712885u:goto L572bf5;
case 5712904u:goto L572c08;
case 5712909u:goto L572c0d;
case 5712926u:goto L572c1e;
case 5712930u:goto L572c22;
case 5712949u:goto L572c35;
case 5712954u:goto L572c3a;
case 5712971u:goto L572c4b;
case 5712978u:goto L572c52;
case 5712993u:goto L572c61;
case 5712998u:goto L572c66;
case 5713003u:goto L572c6b;
case 5713008u:goto L572c70;
case 5713018u:goto L572c7a;
case 5713028u:goto L572c84;
case 5713047u:goto L572c97;
case 5713057u:goto L572ca1;
case 5713065u:goto L572ca9;
case 5713070u:goto L572cae;
case 5713073u:goto L572cb1;
case 5713075u:goto L572cb3;
case 5713108u:goto L572cd4;
default:goto out_flags;}
L572140:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5710144u);r4=p;}
{u32 x=7896684u,p=r4-4;ST(u32,4,p,x,5710146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5710151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710157u);r4=p;}
{u32 x=r4,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5710164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(504u+r4),r0,5710171u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5710178u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5710179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5710180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5710181u);r4=p;}
r0=LD(u32,4,(8474856u),5710182u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710189u);r4=p;}
r0=(532u+r4);
ST(u32,4,(0u+X->fs),r0,5710197u);
r5=LD(u32,4,(548u+r4),5710203u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(384u+r5);
ST(u32,4,(32u+r4),r3,5710218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710222u);r4=p;}
r1=(96u+r4);
ST(u8,1,(297u+r5),((r3>>0)&255u),5710227u);
ST(u8,1,(296u+r5),((r3>>0)&255u),5710233u);
{u32 t=5688272u,p=r4-4;ST(u32,4,p,5710244u,5710239u);r4=p;pc=t;goto out;}
L5721a4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r0,5710247u);
r1=(356u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5710257u);r4=p;}
r1=(276u+r4);
ST(u32,4,(544u+r4),r3,5710265u);
{u32 t=5688272u,p=r4-4;ST(u32,4,p,5710277u,5710272u);r4=p;pc=t;goto out;}
L5721c5:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r0,5710280u);
ST(u8,1,(540u+r4),1u,5710284u);
r2=LD(u32,4,(4u+r5),5710292u);
{u32 x=r2,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5710298u);r4=p;}
r7=8116080u;
r6=(248u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5710316u,5710311u);r4=p;pc=t;goto out;}
L5721ec:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710319u);r4=p;}
r7=8116068u;
r6=(192u+r4);
ST(u8,1,(544u+r4),2u,5710332u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5710345u,5710340u);r4=p;pc=t;goto out;}
L572209:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(540u+r4),3u,5710348u);
r1=LD(u32,4,(4u+r5),5710356u);
{u32 x=r1,y=(920u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5710365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710366u);r4=p;}
r6=(168u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5710379u,5710374u);r4=p;pc=t;goto out;}
L57222b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710379u);r4=p;}
r7=8116056u;
r6=(228u+r4);
ST(u8,1,(552u+r4),4u,5710392u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5710405u,5710400u);r4=p;pc=t;goto out;}
L572245:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(88u+r4),5710408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5710412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710413u);r4=p;}
r6=(420u+r4);
ST(u8,1,(548u+r4),5u,5710421u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5710434u,5710429u);r4=p;pc=t;goto out;}
L572262:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710434u);r4=p;}
r7=8116048u;
r6=(480u+r4);
ST(u8,1,(552u+r4),6u,5710447u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5710460u,5710455u);r4=p;pc=t;goto out;}
L57227c:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(52u+r4),5710463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5710467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710468u);r4=p;}
r6=(504u+r4);
ST(u8,1,(548u+r4),7u,5710476u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5710489u,5710484u);r4=p;pc=t;goto out;}
L572299:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
{u32 x=LD(u32,4,(492u+r4),5710497u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5722ba;
L5722aa:steps+=3;
r2=LD(u32,4,(472u+r4),5710506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5710513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5710519u,5710514u);r4=p;pc=t;goto out;}
L5722b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5722ba:steps+=6;
r6=15u;
ST(u32,4,(492u+r4),r6,5710527u);
ST(u32,4,(488u+r4),r3,5710534u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5710541u);
{u32 x=LD(u32,4,(436u+r4),5710548u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5722ed;
L5722dd:steps+=3;
r0=LD(u32,4,(416u+r4),5710557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710564u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5710570u,5710565u);r4=p;pc=t;goto out;}
L5722ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5722ed:steps+=5;
ST(u32,4,(436u+r4),r6,5710573u);
ST(u32,4,(432u+r4),r3,5710580u);
ST(u8,1,(416u+r4),((r3>>0)&255u),5710587u);
{u32 x=LD(u32,4,(240u+r4),5710594u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57231b;
L57230b:steps+=3;
r1=LD(u32,4,(220u+r4),5710603u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5710610u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5710616u,5710611u);r4=p;pc=t;goto out;}
L572318:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57231b:steps+=5;
ST(u32,4,(240u+r4),r6,5710619u);
ST(u32,4,(236u+r4),r3,5710626u);
ST(u8,1,(220u+r4),((r3>>0)&255u),5710633u);
{u32 x=LD(u32,4,(184u+r4),5710640u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L572349;
L572339:steps+=3;
r2=LD(u32,4,(164u+r4),5710649u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5710656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5710662u,5710657u);r4=p;pc=t;goto out;}
L572346:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572349:steps+=5;
ST(u32,4,(184u+r4),r6,5710665u);
ST(u32,4,(180u+r4),r3,5710672u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5710679u);
{u32 x=LD(u32,4,(212u+r4),5710686u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L572377;
L572367:steps+=3;
r0=LD(u32,4,(192u+r4),5710695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710702u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5710708u,5710703u);r4=p;pc=t;goto out;}
L572374:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572377:steps+=5;
ST(u32,4,(212u+r4),r6,5710711u);
ST(u32,4,(208u+r4),r3,5710718u);
ST(u8,1,(192u+r4),((r3>>0)&255u),5710725u);
{u32 x=LD(u32,4,(268u+r4),5710732u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5723a5;
L572395:steps+=3;
r1=LD(u32,4,(248u+r4),5710741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5710748u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5710754u,5710749u);r4=p;pc=t;goto out;}
L5723a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5723a5:steps+=5;
ST(u32,4,(268u+r4),r6,5710757u);
ST(u32,4,(264u+r4),r3,5710764u);
ST(u8,1,(248u+r4),((r3>>0)&255u),5710771u);
{u32 x=LD(u32,4,(296u+r4),5710778u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5723d3;
L5723c3:steps+=3;
r2=LD(u32,4,(276u+r4),5710787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5710794u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5710800u,5710795u);r4=p;pc=t;goto out;}
L5723d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5723d3:steps+=6;
ST(u32,4,(296u+r4),r6,5710803u);
ST(u32,4,(292u+r4),r3,5710810u);
ST(u8,1,(276u+r4),((r3>>0)&255u),5710817u);
ST(u8,1,(540u+r4),16u,5710824u);
{u32 x=LD(u32,4,(116u+r4),5710832u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L572403;
L5723f6:steps+=3;
r0=LD(u32,4,(96u+r4),5710838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710842u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5710848u,5710843u);r4=p;pc=t;goto out;}
L572400:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572403:steps+=6;
ST(u32,4,(116u+r4),r6,5710851u);
r6=(40u+r5);
r7=(496u+r4);
ST(u32,4,(112u+r4),r3,5710865u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5710869u);
{u32 t=5680224u,p=r4-4;ST(u32,4,p,5710878u,5710873u);r4=p;pc=t;goto out;}
L57241e:steps+=5;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5710878u);r4=p;}
ST(u32,4,(124u+r4),r3,5710880u);
ST(u32,4,(132u+r4),r3,5710884u);
ST(u32,4,(136u+r4),r3,5710891u);
{u32 t=LD(u32,4,(7963692u),5710898u),p=r4-4;ST(u32,4,p,5710904u,5710898u);r4=p;pc=t;goto out;}
L572438:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5710904u);r4=p;}
{u32 t=LD(u32,4,(7962716u),5710905u),p=r4-4;ST(u32,4,p,5710911u,5710905u);r4=p;pc=t;goto out;}
L57243f:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5710911u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5710916u);r4=p;}
ST(u32,4,(156u+r4),r0,5710917u);
{u32 t=LD(u32,4,(7963500u),5710924u),p=r4-4;ST(u32,4,p,5710930u,5710924u);r4=p;pc=t;goto out;}
L572452:steps+=4;
{u32 x=32516u,p=r4-4;ST(u32,4,p,x,5710930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5710935u);r4=p;}
ST(u32,4,(152u+r4),r0,5710936u);
{u32 t=LD(u32,4,(7963640u),5710943u),p=r4-4;ST(u32,4,p,5710949u,5710943u);r4=p;pc=t;goto out;}
L572465:steps+=9;
r1=LD(u32,4,(8542868u),5710949u);
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5710959u);r4=p;}
ST(u32,4,(144u+r4),r0,5710960u);
ST(u32,4,(140u+r4),r1,5710967u);
ST(u32,4,(128u+r4),5707472u,5710974u);
ST(u32,4,(160u+r4),8116128u,5710985u);
ST(u32,4,(156u+r4),r3,5710996u);
{u32 t=LD(u32,4,(7963772u),5711003u),p=r4-4;ST(u32,4,p,5711009u,5711003u);r4=p;pc=t;goto out;}
L5724a1:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711009u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5711010u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711019u);r4=p;}
ST(u32,4,(48u+r4),r3,5711020u);
ST(u32,4,(52u+r4),r3,5711024u);
ST(u32,4,(56u+r4),240u,5711028u);
ST(u32,4,(60u+r4),64u,5711036u);
{u32 t=LD(u32,4,(7963540u),5711044u),p=r4-4;ST(u32,4,p,5711050u,5711044u);r4=p;pc=t;goto out;}
L5724ca:steps+=19;
r1=LD(u32,4,(8542868u),5711050u);
r2=LD(u32,4,(48u+r4),5711056u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),5711060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(44u+r4),5711064u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5711068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711072u);r4=p;}
r6=LD(u32,4,(7963792u),5711073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711080u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711081u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711083u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5711084u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5711086u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5711088u);r4=p;}
{u32 x=8116144u,p=r4-4;ST(u32,4,p,x,5711093u);r4=p;}
{u32 x=8116128u,p=r4-4;ST(u32,4,p,x,5711098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711103u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5711106u,5711104u);r4=p;pc=t;goto out;}
L572502:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5711106u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5711107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711109u);r4=p;}
ST(u32,4,(24u+r5),r0,5711110u);
{u32 t=LD(u32,4,(7963800u),5711113u),p=r4-4;ST(u32,4,p,5711119u,5711113u);r4=p;pc=t;goto out;}
L57250f:steps+=7;
r1=LD(u32,4,(24u+r5),5711119u);
r7=LD(u32,4,(7963668u),5711122u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711128u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5711129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711132u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5711135u,5711133u);r4=p;pc=t;goto out;}
L57251f:steps+=6;
r2=LD(u32,4,(24u+r5),5711135u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711138u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5711139u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5711144u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711146u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5711149u,5711147u);r4=p;pc=t;goto out;}
L57252d:steps+=15;
r0=LD(u32,4,(8542868u),5711149u);
r1=LD(u32,4,(24u+r5),5711154u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711160u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5711161u);r4=p;}
{u32 x=224u,p=r4-4;ST(u32,4,p,x,5711163u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5711168u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5711170u);r4=p;}
{u32 x=1342179328u,p=r4-4;ST(u32,4,p,x,5711172u);r4=p;}
{u32 x=8108588u,p=r4-4;ST(u32,4,p,x,5711177u);r4=p;}
{u32 x=8108644u,p=r4-4;ST(u32,4,p,x,5711182u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711187u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5711190u,5711188u);r4=p;pc=t;goto out;}
L572556:steps+=8;
r2=LD(u32,4,(16u+r5),5711190u);
r7=LD(u32,4,(7963812u),5711193u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711199u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711200u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5711201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711203u);r4=p;}
ST(u32,4,(28u+r5),r0,5711204u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5711209u,5711207u);r4=p;pc=t;goto out;}
L572569:steps+=15;
r0=LD(u32,4,(8542868u),5711209u);
r1=LD(u32,4,(24u+r5),5711214u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711218u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5711219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711221u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5711222u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5711224u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5711226u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5711228u);r4=p;}
{u32 x=1342177281u,p=r4-4;ST(u32,4,p,x,5711230u);r4=p;}
{u32 x=8108652u,p=r4-4;ST(u32,4,p,x,5711235u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,5711240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711245u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5711248u,5711246u);r4=p;pc=t;goto out;}
L572590:steps+=6;
r2=LD(u32,4,(8u+r5),5711248u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711251u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711252u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5711253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711255u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5711258u,5711256u);r4=p;pc=t;goto out;}
L57259a:steps+=2;
r3=LD(u32,4,(24u+r5),5711258u);
{u32 t=5707232u,p=r4-4;ST(u32,4,p,5711266u,5711261u);r4=p;pc=t;goto out;}
L5725a2:steps+=4;
r0=LD(u32,4,(24u+r5),5711266u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5711269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711271u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5711272u),p=r4-4;ST(u32,4,p,5711278u,5711272u);r4=p;pc=t;goto out;}
L5725ae:steps+=2;
r6=r5;
{u32 t=5707360u,p=r4-4;ST(u32,4,p,5711285u,5711280u);r4=p;pc=t;goto out;}
L5725b5:steps+=3;
r1=LD(u32,4,(24u+r5),5711285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711288u);r4=p;}
{u32 t=LD(u32,4,(7963444u),5711289u),p=r4-4;ST(u32,4,p,5711295u,5711289u);r4=p;pc=t;goto out;}
L5725bf:steps+=5;
r7=(40u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r7;
ST(u32,4,(24u+r5),r3,5711302u);
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5711310u,5711305u);r4=p;pc=t;goto out;}
L5725ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L572c66;
L5725d6:steps+=3;
r6=(440u+r4);
r0=r7;
{u32 t=5681392u,p=r4-4;ST(u32,4,p,5711332u,5711327u);r4=p;pc=t;goto out;}
L5725e4:steps+=3;
r0=(56u+r4);
ST(u8,1,(540u+r4),17u,5711336u);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5711349u,5711344u);r4=p;pc=t;goto out;}
L5725f5:steps+=4;
ST(u8,1,(540u+r4),18u,5711349u);
{u32 x=LD(u32,4,(464u+r4),5711357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(444u+r4),5711365u);
if(!cf)goto L572615;
L57260e:steps+=1;
r7=(444u+r4);
L572615:steps+=5;
r2=LD(u32,4,(460u+r4),5711381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711388u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711393u);r4=p;}
{u32 t=5704816u,p=r4-4;ST(u32,4,p,5711399u,5711394u);r4=p;pc=t;goto out;}
L572627:steps+=3;
r7=(356u+r4);
r1=(56u+r4);
{u32 t=5705952u,p=r4-4;ST(u32,4,p,5711415u,5711410u);r4=p;pc=t;goto out;}
L572637:steps+=11;
r6=15u;
ST(u8,1,(27u+r4),((r3>>0)&255u),5711420u);
ST(u32,4,(352u+r4),r6,5711424u);
ST(u32,4,(348u+r4),r3,5711431u);
ST(u8,1,(332u+r4),((r3>>0)&255u),5711438u);
ST(u32,4,(408u+r4),r6,5711445u);
ST(u32,4,(404u+r4),r3,5711452u);
ST(u8,1,(388u+r4),((r3>>0)&255u),5711459u);
r0=(56u+r4);
ST(u8,1,(540u+r4),21u,5711470u);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,5711483u,5711478u);r4=p;pc=t;goto out;}
L57267b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57288b;
L572683:steps+=2;
ST(u8,1,(28u+r4),32u,5711491u);
goto L572690;
L572690:steps+=3;
r7=(412u+r4);
r1=(56u+r4);
{u32 t=5705952u,p=r4-4;ST(u32,4,p,5711520u,5711515u);r4=p;pc=t;goto out;}
L5726a0:steps+=11;
ST(u32,4,(492u+r4),r6,5711520u);
ST(u32,4,(488u+r4),r3,5711527u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5711534u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5711541u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711547u);r4=p;}
r2=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711550u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(552u+r4),23u,5711553u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5711566u,5711561u);r4=p;pc=t;goto out;}
L5726ce:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57276e;
L5726d9:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5711577u);r4=p;}
r1=(1u+r7);
r6=(96u+r4);
r2=(416u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5711598u,5711593u);r4=p;pc=t;goto out;}
L5726ee:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5711598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711601u);r4=p;}
r1=(480u+r4);
ST(u8,1,(552u+r4),24u,5711609u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5711622u,5711617u);r4=p;pc=t;goto out;}
L572706:steps+=3;
ST(u8,1,(540u+r4),23u,5711622u);
{u32 x=LD(u32,4,(116u+r4),5711630u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L572722;
L572715:steps+=3;
r0=LD(u32,4,(96u+r4),5711637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5711647u,5711642u);r4=p;pc=t;goto out;}
L57271f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572722:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5711650u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(96u+r4);
r2=(416u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5711669u,5711664u);r4=p;pc=t;goto out;}
L572735:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5711669u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711672u);r4=p;}
r1=(424u+r4);
ST(u8,1,(552u+r4),25u,5711680u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5711693u,5711688u);r4=p;pc=t;goto out;}
L57274d:steps+=3;
ST(u8,1,(540u+r4),23u,5711693u);
{u32 x=LD(u32,4,(116u+r4),5711701u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L572769;
L57275c:steps+=3;
r1=LD(u32,4,(96u+r4),5711708u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5711718u,5711713u);r4=p;pc=t;goto out;}
L572766:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572769:steps+=1;
r6=15u;
L57276e:steps+=7;
r2=LD(u32,4,(432u+r4),5711726u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5711733u);r4=p;}
{u32 x=8116160u,p=r4-4;ST(u32,4,p,x,5711735u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711741u);r4=p;}
r1=(428u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5711754u,5711749u);r4=p;pc=t;goto out;}
L57278a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5727a7;
L57278e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5711758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711760u);r4=p;}
r0=(476u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711768u);r4=p;}
r1=(340u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5711781u,5711776u);r4=p;pc=t;goto out;}
L5727a5:steps+=1;
goto L572826;
L5727a7:steps+=7;
r1=LD(u32,4,(432u+r4),5711783u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5711790u);r4=p;}
{u32 x=8116168u,p=r4-4;ST(u32,4,p,x,5711792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711798u);r4=p;}
r1=(428u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5711811u,5711806u);r4=p;pc=t;goto out;}
L5727c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5727e0;
L5727c7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5711815u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711817u);r4=p;}
r2=(476u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711825u);r4=p;}
r1=(396u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5711838u,5711833u);r4=p;pc=t;goto out;}
L5727de:steps+=1;
goto L572826;
L5727e0:steps+=7;
r0=LD(u32,4,(432u+r4),5711840u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5711847u);r4=p;}
{u32 x=8116180u,p=r4-4;ST(u32,4,p,x,5711849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711855u);r4=p;}
r1=(428u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5711868u,5711863u);r4=p;pc=t;goto out;}
L5727fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L572818;
L572800:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5711872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5711874u);r4=p;}
r1=(476u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5711882u);r4=p;}
r1=(300u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5711894u,5711889u);r4=p;pc=t;goto out;}
L572816:steps+=1;
goto L572826;
L572818:steps+=2;
{u32 x=LD(u32,4,(432u+r4),5711896u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L572826;
L572821:steps+=1;
ST(u8,1,(27u+r4),1u,5711905u);
L572826:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(492u+r4),5711915u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L572844;
L572834:steps+=3;
r2=LD(u32,4,(472u+r4),5711924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5711931u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5711937u,5711932u);r4=p;pc=t;goto out;}
L572841:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572844:steps+=6;
ST(u8,1,(540u+r4),21u,5711940u);
{u32 x=LD(u32,4,(436u+r4),5711948u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(492u+r4),r6,5711955u);
ST(u32,4,(488u+r4),r3,5711962u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5711969u);
if(cf)goto L57287a;
L57286a:steps+=3;
r0=LD(u32,4,(416u+r4),5711978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5711985u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5711991u,5711986u);r4=p;pc=t;goto out;}
L572877:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57287a:steps+=2;
r0=(56u+r4);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,5712003u,5711998u);r4=p;pc=t;goto out;}
L572883:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5711504u;goto out_flags;}goto L572690;}
L57288b:steps+=7;
r1=LD(u32,4,(376u+r4),5712011u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5712018u);r4=p;}
{u32 x=8116192u,p=r4-4;ST(u32,4,p,x,5712020u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5712025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712026u);r4=p;}
r1=(372u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5712039u,5712034u);r4=p;pc=t;goto out;}
L5728a7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5728d0;
L5728b0:steps+=7;
r2=LD(u32,4,(376u+r4),5712048u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5712055u);r4=p;}
{u32 x=8116204u,p=r4-4;ST(u32,4,p,x,5712057u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5712062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712063u);r4=p;}
r1=(372u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5712076u,5712071u);r4=p;pc=t;goto out;}
L5728cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5728da;
L5728d0:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5712080u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5729cc;
L5728da:steps+=6;
r7=16u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5712095u);r4=p;}
{u32 x=8116212u,p=r4-4;ST(u32,4,p,x,5712096u);r4=p;}
{u32 x=8116232u,p=r4-4;ST(u32,4,p,x,5712101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712106u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5712107u),p=r4-4;ST(u32,4,p,5712113u,5712107u);r4=p;pc=t;goto out;}
L5728f1:steps+=2;
{u32 x=LD(u32,4,(408u+r4),5712113u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57290a;
L5728fa:steps+=3;
r0=LD(u32,4,(388u+r4),5712122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5712129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5712135u,5712130u);r4=p;pc=t;goto out;}
L572907:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57290a:steps+=5;
{u32 x=LD(u32,4,(352u+r4),5712138u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(408u+r4),r6,5712145u);
ST(u32,4,(404u+r4),r3,5712152u);
ST(u8,1,(388u+r4),((r3>>0)&255u),5712159u);
if(cf)goto L572938;
L572928:steps+=3;
r1=LD(u32,4,(332u+r4),5712168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5712175u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5712181u,5712176u);r4=p;pc=t;goto out;}
L572935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572938:steps+=5;
{u32 x=LD(u32,4,(380u+r4),5712184u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),r6,5712191u);
ST(u32,4,(348u+r4),r3,5712198u);
ST(u8,1,(332u+r4),((r3>>0)&255u),5712205u);
if(cf)goto L572966;
L572956:steps+=3;
r2=LD(u32,4,(360u+r4),5712214u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5712221u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5712227u,5712222u);r4=p;pc=t;goto out;}
L572963:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572966:steps+=5;
r1=(56u+r4);
ST(u32,4,(380u+r4),r6,5712234u);
ST(u32,4,(376u+r4),r3,5712241u);
ST(u8,1,(360u+r4),((r3>>0)&255u),5712248u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5712260u,5712255u);r4=p;pc=t;goto out;}
L572984:steps+=2;
{u32 x=LD(u32,4,(464u+r4),5712260u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57299d;
L57298d:steps+=3;
r0=LD(u32,4,(444u+r4),5712269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5712276u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5712282u,5712277u);r4=p;pc=t;goto out;}
L57299a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57299d:steps+=5;
{u32 x=LD(u32,4,(520u+r4),5712285u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),r6,5712292u);
ST(u32,4,(460u+r4),r3,5712299u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5712306u);
if(cf)goto L572cb1;
L5729bf:steps+=3;
r1=LD(u32,4,(500u+r4),5712319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5712326u);r4=p;}
goto L572ca9;
L5729cc:steps+=7;
r2=LD(u32,4,(376u+r4),5712332u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5712339u);r4=p;}
{u32 x=8116192u,p=r4-4;ST(u32,4,p,x,5712341u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5712346u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712347u);r4=p;}
r1=(372u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5712360u,5712355u);r4=p;pc=t;goto out;}
L5729e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L572a38;
L5729ec:steps+=2;
r1=(384u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712376u,5712371u);r4=p;pc=t;goto out;}
L5729f8:steps+=2;
r1=(328u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712388u,5712383u);r4=p;pc=t;goto out;}
L572a04:steps+=2;
r1=(356u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712400u,5712395u);r4=p;pc=t;goto out;}
L572a10:steps+=2;
r1=(56u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5712409u,5712404u);r4=p;pc=t;goto out;}
L572a19:steps+=2;
r1=(440u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712421u,5712416u);r4=p;pc=t;goto out;}
L572a25:steps+=2;
r1=(496u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712433u,5712428u);r4=p;pc=t;goto out;}
L572a31:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L572cb3;
L572a38:steps+=7;
r0=LD(u32,4,(376u+r4),5712440u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5712447u);r4=p;}
{u32 x=8116204u,p=r4-4;ST(u32,4,p,x,5712449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5712454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712455u);r4=p;}
r1=(372u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5712468u,5712463u);r4=p;pc=t;goto out;}
L572a54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5712364u;goto out_flags;}goto L5729ec;}
L572a58:steps+=3;
r6=8116320u;
r1=(328u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5712489u,5712484u);r4=p;pc=t;goto out;}
L572a69:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L572aa9;
L572a6d:steps+=5;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5712493u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(304u+r4);
r2=(388u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5712516u,5712511u);r4=p;pc=t;goto out;}
L572a84:steps+=5;
ST(u8,1,(540u+r4),26u,5712516u);
r6=8110032u;
r1=r0;
ST(u32,4,(32u+r4),1u,5712531u);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5712544u,5712539u);r4=p;pc=t;goto out;}
L572aa0:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),1u,5712546u);
if(!zf)goto L572aad;
L572aa9:steps+=1;
ST(u8,1,(27u+r4),((r3>>0)&255u),5712553u);
L572aad:steps+=3;
ST(u32,4,(540u+r4),21u,5712557u);
{u32 x=LD(u8,1,(32u+r4),5712568u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L572acb;
L572abf:steps+=2;
r1=(300u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712587u,5712582u);r4=p;pc=t;goto out;}
L572acb:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5712587u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L572b64;
L572ad5:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5712597u);r4=p;}
{u32 x=8116336u,p=r4-4;ST(u32,4,p,x,5712599u);r4=p;}
{u32 x=8116360u,p=r4-4;ST(u32,4,p,x,5712604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712609u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5712610u),p=r4-4;ST(u32,4,p,5712616u,5712610u);r4=p;pc=t;goto out;}
L572ae8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5712364u;goto out_flags;}goto L5729ec;}
L572af1:steps+=3;
{u32 x=LD(u32,4,(408u+r4),5712625u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(388u+r4),5712633u);
if(!cf)goto L572b09;
L572b02:steps+=1;
r0=(388u+r4);
L572b09:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5712649u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712651u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5712653u);r4=p;}
{u32 x=8103724u,p=r4-4;ST(u32,4,p,x,5712654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712659u);r4=p;}
{u32 t=LD(u32,4,(7963436u),5712660u),p=r4-4;ST(u32,4,p,5712666u,5712660u);r4=p;pc=t;goto out;}
L572b1a:steps+=2;
r1=(384u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712678u,5712673u);r4=p;pc=t;goto out;}
L572b26:steps+=2;
r1=(328u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712690u,5712685u);r4=p;pc=t;goto out;}
L572b32:steps+=2;
r1=(356u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712702u,5712697u);r4=p;pc=t;goto out;}
L572b3e:steps+=2;
r1=(56u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5712711u,5712706u);r4=p;pc=t;goto out;}
L572b47:steps+=2;
r1=(440u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712723u,5712718u);r4=p;pc=t;goto out;}
L572b53:steps+=2;
r1=(496u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5712735u,5712730u);r4=p;pc=t;goto out;}
L572b5f:steps+=1;
goto L572cb1;
L572b64:steps+=3;
r6=8116456u;
r1=(328u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5712757u,5712752u);r4=p;pc=t;goto out;}
L572b75:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L572b8a;
L572b79:steps+=5;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5712761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5712763u);r4=p;}
{u32 x=8116472u,p=r4-4;ST(u32,4,p,x,5712764u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712769u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5712770u),p=r4-4;ST(u32,4,p,5712776u,5712770u);r4=p;pc=t;goto out;}
L572b88:steps+=1;
{if(steps>=X->end){pc=5712666u;goto out_flags;}goto L572b1a;}
L572b8a:steps+=3;
r6=8116512u;
r1=(328u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5712795u,5712790u);r4=p;pc=t;goto out;}
L572b9b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L572bb3;
L572b9f:steps+=5;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5712799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5712801u);r4=p;}
{u32 x=8116536u,p=r4-4;ST(u32,4,p,x,5712802u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712807u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5712808u),p=r4-4;ST(u32,4,p,5712814u,5712808u);r4=p;pc=t;goto out;}
L572bae:steps+=1;
{if(steps>=X->end){pc=5712666u;goto out_flags;}goto L572b1a;}
L572bb3:steps+=3;
r6=8116648u;
r1=(328u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5712836u,5712831u);r4=p;pc=t;goto out;}
L572bc4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L572be0;
L572bc8:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5712840u);r4=p;}
{u32 x=8116668u,p=r4-4;ST(u32,4,p,x,5712842u);r4=p;}
{u32 x=8116688u,p=r4-4;ST(u32,4,p,x,5712847u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712852u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5712853u),p=r4-4;ST(u32,4,p,5712859u,5712853u);r4=p;pc=t;goto out;}
L572bdb:steps+=1;
{if(steps>=X->end){pc=5712666u;goto out_flags;}goto L572b1a;}
L572be0:steps+=3;
r6=8116756u;
r1=(328u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5712881u,5712876u);r4=p;pc=t;goto out;}
L572bf1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L572c0d;
L572bf5:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5712885u);r4=p;}
{u32 x=8116776u,p=r4-4;ST(u32,4,p,x,5712887u);r4=p;}
{u32 x=8116796u,p=r4-4;ST(u32,4,p,x,5712892u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712897u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5712898u),p=r4-4;ST(u32,4,p,5712904u,5712898u);r4=p;pc=t;goto out;}
L572c08:steps+=1;
{if(steps>=X->end){pc=5712666u;goto out_flags;}goto L572b1a;}
L572c0d:steps+=3;
r6=8116840u;
r1=(328u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5712926u,5712921u);r4=p;pc=t;goto out;}
L572c1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L572c3a;
L572c22:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5712930u);r4=p;}
{u32 x=8116860u,p=r4-4;ST(u32,4,p,x,5712932u);r4=p;}
{u32 x=8116880u,p=r4-4;ST(u32,4,p,x,5712937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712942u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5712943u),p=r4-4;ST(u32,4,p,5712949u,5712943u);r4=p;pc=t;goto out;}
L572c35:steps+=1;
{if(steps>=X->end){pc=5712666u;goto out_flags;}goto L572b1a;}
L572c3a:steps+=3;
{u32 x=LD(u32,4,(352u+r4),5712954u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(332u+r4),5712962u);
if(!cf)goto L572c52;
L572c4b:steps+=1;
r0=(332u+r4);
L572c52:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5712978u);r4=p;}
{u32 x=8116936u,p=r4-4;ST(u32,4,p,x,5712980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5712985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5712986u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5712987u),p=r4-4;ST(u32,4,p,5712993u,5712987u);r4=p;pc=t;goto out;}
L572c61:steps+=1;
{if(steps>=X->end){pc=5712666u;goto out_flags;}goto L572b1a;}
L572c66:steps+=1;
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5713003u,5712998u);r4=p;pc=t;goto out;}
L572c6b:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L572c84;
L572c70:steps+=2;
{u32 x=LD(u32,4,(520u+r4),5713008u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L572cb1;
L572c7a:steps+=3;
r1=LD(u32,4,(500u+r4),5713018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5713025u);r4=p;}
goto L572ca9;
L572c84:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5713028u);r4=p;}
{u32 x=8116212u,p=r4-4;ST(u32,4,p,x,5713030u);r4=p;}
{u32 x=8116944u,p=r4-4;ST(u32,4,p,x,5713035u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5713040u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5713041u),p=r4-4;ST(u32,4,p,5713047u,5713041u);r4=p;pc=t;goto out;}
L572c97:steps+=2;
{u32 x=LD(u32,4,(520u+r4),5713047u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L572cb1;
L572ca1:steps+=2;
r2=LD(u32,4,(500u+r4),5713057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5713064u);r4=p;}
L572ca9:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5713070u,5713065u);r4=p;pc=t;goto out;}
L572cae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L572cb1:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L572cb3:steps+=10;
r1=LD(u32,4,(532u+r4),5713075u);
ST(u32,4,(0u+X->fs),r1,5713082u);
{u32 x=LD(u32,4,r4,5713089u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5713090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5713091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5713092u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5713093u);r4+=4;r3=x;}
r1=LD(u32,4,(504u+r4),5713094u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5713108u,5713103u);r4=p;pc=t;goto out;}
L572cd4:steps+=2;
{u32 x=r4,y=(524u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5713114u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f572ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5713120u:goto L572ce0;
case 5713135u:goto L572cef;
case 5713139u:goto L572cf3;
case 5713146u:goto L572cfa;
case 5713163u:goto L572d0b;
case 5713178u:goto L572d1a;
case 5713197u:goto L572d2d;
case 5713203u:goto L572d33;
case 5713207u:goto L572d37;
case 5713214u:goto L572d3e;
default:goto out_flags;}
L572ce0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5713120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5713126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5713127u);r4=p;}
r1=r6;
{u32 t=5709312u,p=r4-4;ST(u32,4,p,5713135u,5713130u);r4=p;pc=t;goto out;}
L572cef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L572cfa;
L572cf3:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5713141u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5713144u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5713145u);r4+=4;goto out;}
L572cfa:steps+=5;
r0=LD(u32,4,(4u+r6),5713146u);
r7=(356u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713155u);r4=p;}
r1=r7;
{u32 t=5494000u,p=r4-4;ST(u32,4,p,5713163u,5713158u);r4=p;pc=t;goto out;}
L572d0b:steps+=4;
r2=LD(u32,4,(4u+r6),5713163u);
r1=(384u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5713172u);r4=p;}
{u32 t=5494000u,p=r4-4;ST(u32,4,p,5713178u,5713173u);r4=p;pc=t;goto out;}
L572d1a:steps+=6;
r1=LD(u32,4,(4u+r6),5713178u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5713181u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5713183u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5713185u);r4=p;}
{u32 x=r1,y=(1736u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5713197u,5713192u);r4=p;pc=t;goto out;}
L572d2d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5713197u);r4=p;}
{u32 t=5710144u,p=r4-4;ST(u32,4,p,5713203u,5713198u);r4=p;pc=t;goto out;}
L572d33:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5713139u;goto out_flags;}goto L572cf3;}
L572d37:steps+=2;
r0=r6;
{u32 t=5709120u,p=r4-4;ST(u32,4,p,5713214u,5713209u);r4=p;pc=t;goto out;}
L572d3e:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(412u+r6),((r0>>0)&255u),5713216u);
{u32 x=LD(u32,4,r4,5713222u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5713225u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5713226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f572d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5713232u:goto L572d50;
case 5713348u:goto L572dc4;
case 5713379u:goto L572de3;
case 5713415u:goto L572e07;
case 5713449u:goto L572e29;
case 5713475u:goto L572e43;
case 5713504u:goto L572e60;
case 5713542u:goto L572e86;
case 5713563u:goto L572e9b;
case 5713592u:goto L572eb8;
case 5713624u:goto L572ed8;
case 5713650u:goto L572ef2;
case 5713679u:goto L572f0f;
case 5713714u:goto L572f32;
case 5713735u:goto L572f47;
case 5713764u:goto L572f64;
case 5713796u:goto L572f84;
case 5713822u:goto L572f9e;
case 5713851u:goto L572fbb;
case 5713889u:goto L572fe1;
case 5713910u:goto L572ff6;
case 5713939u:goto L573013;
case 5713971u:goto L573033;
case 5713997u:goto L57304d;
case 5714026u:goto L57306a;
case 5714055u:goto L573087;
case 5714076u:goto L57309c;
case 5714105u:goto L5730b9;
case 5714137u:goto L5730d9;
case 5714163u:goto L5730f3;
case 5714192u:goto L573110;
case 5714230u:goto L573136;
case 5714251u:goto L57314b;
case 5714280u:goto L573168;
case 5714312u:goto L573188;
case 5714338u:goto L5731a2;
case 5714367u:goto L5731bf;
case 5714396u:goto L5731dc;
case 5714417u:goto L5731f1;
case 5714430u:goto L5731fe;
case 5714443u:goto L57320b;
case 5714446u:goto L57320e;
case 5714486u:goto L573236;
case 5714499u:goto L573243;
case 5714502u:goto L573246;
case 5714532u:goto L573264;
case 5714545u:goto L573271;
case 5714548u:goto L573274;
case 5714578u:goto L573292;
case 5714591u:goto L57329f;
case 5714594u:goto L5732a2;
case 5714624u:goto L5732c0;
case 5714637u:goto L5732cd;
case 5714640u:goto L5732d0;
case 5714670u:goto L5732ee;
case 5714683u:goto L5732fb;
case 5714686u:goto L5732fe;
case 5714716u:goto L57331c;
case 5714729u:goto L573329;
case 5714732u:goto L57332c;
case 5714762u:goto L57334a;
case 5714775u:goto L573357;
case 5714778u:goto L57335a;
case 5714808u:goto L573378;
case 5714821u:goto L573385;
case 5714824u:goto L573388;
case 5714854u:goto L5733a6;
case 5714867u:goto L5733b3;
case 5714870u:goto L5733b6;
case 5714900u:goto L5733d4;
case 5714913u:goto L5733e1;
case 5714916u:goto L5733e4;
case 5714946u:goto L573402;
case 5714959u:goto L57340f;
case 5714962u:goto L573412;
case 5714992u:goto L573430;
case 5715005u:goto L57343d;
case 5715008u:goto L573440;
case 5715038u:goto L57345e;
case 5715051u:goto L57346b;
case 5715054u:goto L57346e;
case 5715084u:goto L57348c;
case 5715097u:goto L573499;
case 5715100u:goto L57349c;
case 5715130u:goto L5734ba;
case 5715143u:goto L5734c7;
case 5715146u:goto L5734ca;
case 5715176u:goto L5734e8;
case 5715189u:goto L5734f5;
case 5715192u:goto L5734f8;
case 5715222u:goto L573516;
case 5715235u:goto L573523;
case 5715238u:goto L573526;
case 5715268u:goto L573544;
case 5715281u:goto L573551;
case 5715284u:goto L573554;
case 5715314u:goto L573572;
case 5715327u:goto L57357f;
case 5715330u:goto L573582;
case 5715360u:goto L5735a0;
case 5715373u:goto L5735ad;
case 5715376u:goto L5735b0;
case 5715406u:goto L5735ce;
case 5715419u:goto L5735db;
case 5715422u:goto L5735de;
case 5715452u:goto L5735fc;
case 5715465u:goto L573609;
case 5715468u:goto L57360c;
case 5715498u:goto L57362a;
case 5715511u:goto L573637;
case 5715514u:goto L57363a;
case 5715544u:goto L573658;
case 5715557u:goto L573665;
case 5715560u:goto L573668;
case 5715590u:goto L573686;
case 5715603u:goto L573693;
case 5715606u:goto L573696;
case 5715636u:goto L5736b4;
case 5715649u:goto L5736c1;
case 5715652u:goto L5736c4;
case 5715682u:goto L5736e2;
case 5715695u:goto L5736ef;
case 5715698u:goto L5736f2;
case 5715728u:goto L573710;
case 5715741u:goto L57371d;
case 5715744u:goto L573720;
case 5715774u:goto L57373e;
case 5715787u:goto L57374b;
case 5715790u:goto L57374e;
case 5715820u:goto L57376c;
case 5715833u:goto L573779;
case 5715836u:goto L57377c;
case 5715866u:goto L57379a;
case 5715879u:goto L5737a7;
case 5715882u:goto L5737aa;
case 5715912u:goto L5737c8;
case 5715922u:goto L5737d2;
case 5715925u:goto L5737d5;
case 5715949u:goto L5737ed;
case 5715959u:goto L5737f7;
case 5715962u:goto L5737fa;
case 5715980u:goto L57380c;
case 5715990u:goto L573816;
case 5715993u:goto L573819;
case 5716019u:goto L573833;
case 5716029u:goto L57383d;
case 5716032u:goto L573840;
case 5716056u:goto L573858;
case 5716082u:goto L573872;
case 5716106u:goto L57388a;
case 5716128u:goto L5738a0;
case 5716154u:goto L5738ba;
case 5716180u:goto L5738d4;
case 5716206u:goto L5738ee;
case 5716233u:goto L573909;
case 5716240u:goto L573910;
case 5716250u:goto L57391a;
case 5716253u:goto L57391d;
case 5716281u:goto L573939;
case 5716291u:goto L573943;
case 5716294u:goto L573946;
case 5716312u:goto L573958;
case 5716322u:goto L573962;
case 5716325u:goto L573965;
case 5716354u:goto L573982;
case 5716364u:goto L57398c;
case 5716367u:goto L57398f;
case 5716383u:goto L57399f;
case 5716390u:goto L5739a6;
case 5716417u:goto L5739c1;
case 5716429u:goto L5739cd;
case 5716438u:goto L5739d6;
case 5716445u:goto L5739dd;
case 5716478u:goto L5739fe;
case 5716492u:goto L573a0c;
case 5716497u:goto L573a11;
case 5716521u:goto L573a29;
case 5716543u:goto L573a3f;
case 5716569u:goto L573a59;
case 5716595u:goto L573a73;
case 5716621u:goto L573a8d;
case 5716648u:goto L573aa8;
case 5716655u:goto L573aaf;
case 5716665u:goto L573ab9;
case 5716668u:goto L573abc;
case 5716696u:goto L573ad8;
case 5716706u:goto L573ae2;
case 5716709u:goto L573ae5;
case 5716727u:goto L573af7;
case 5716737u:goto L573b01;
case 5716740u:goto L573b04;
case 5716769u:goto L573b21;
case 5716779u:goto L573b2b;
case 5716782u:goto L573b2e;
case 5716816u:goto L573b50;
case 5716842u:goto L573b6a;
case 5716846u:goto L573b6e;
case 5716851u:goto L573b73;
case 5716864u:goto L573b80;
case 5716887u:goto L573b97;
case 5716894u:goto L573b9e;
case 5716899u:goto L573ba3;
case 5716904u:goto L573ba8;
case 5716909u:goto L573bad;
case 5716951u:goto L573bd7;
case 5716960u:goto L573be0;
case 5716983u:goto L573bf7;
case 5717016u:goto L573c18;
case 5717045u:goto L573c35;
case 5717077u:goto L573c55;
case 5717103u:goto L573c6f;
case 5717129u:goto L573c89;
case 5717155u:goto L573ca3;
case 5717160u:goto L573ca8;
case 5717178u:goto L573cba;
case 5717201u:goto L573cd1;
case 5717228u:goto L573cec;
case 5717235u:goto L573cf3;
case 5717245u:goto L573cfd;
case 5717248u:goto L573d00;
case 5717276u:goto L573d1c;
case 5717286u:goto L573d26;
case 5717289u:goto L573d29;
case 5717307u:goto L573d3b;
case 5717317u:goto L573d45;
case 5717320u:goto L573d48;
case 5717341u:goto L573d5d;
case 5717351u:goto L573d67;
case 5717354u:goto L573d6a;
case 5717381u:goto L573d85;
case 5717394u:goto L573d92;
case 5717397u:goto L573d95;
case 5717427u:goto L573db3;
case 5717440u:goto L573dc0;
case 5717443u:goto L573dc3;
case 5717473u:goto L573de1;
case 5717486u:goto L573dee;
case 5717489u:goto L573df1;
case 5717527u:goto L573e17;
case 5717540u:goto L573e24;
case 5717543u:goto L573e27;
case 5717574u:goto L573e46;
case 5717583u:goto L573e4f;
case 5717606u:goto L573e66;
case 5717648u:goto L573e90;
case 5717657u:goto L573e99;
case 5717680u:goto L573eb0;
case 5717713u:goto L573ed1;
case 5717742u:goto L573eee;
case 5717774u:goto L573f0e;
case 5717800u:goto L573f28;
case 5717832u:goto L573f48;
case 5717855u:goto L573f5f;
case 5717881u:goto L573f79;
case 5717907u:goto L573f93;
case 5717934u:goto L573fae;
case 5717941u:goto L573fb5;
case 5717951u:goto L573fbf;
case 5717954u:goto L573fc2;
case 5717982u:goto L573fde;
case 5717992u:goto L573fe8;
case 5717995u:goto L573feb;
case 5718013u:goto L573ffd;
case 5718023u:goto L574007;
case 5718026u:goto L57400a;
case 5718047u:goto L57401f;
case 5718057u:goto L574029;
case 5718060u:goto L57402c;
case 5718087u:goto L574047;
case 5718100u:goto L574054;
case 5718103u:goto L574057;
case 5718133u:goto L574075;
case 5718146u:goto L574082;
case 5718149u:goto L574085;
case 5718179u:goto L5740a3;
case 5718192u:goto L5740b0;
case 5718195u:goto L5740b3;
case 5718225u:goto L5740d1;
case 5718238u:goto L5740de;
case 5718241u:goto L5740e1;
case 5718271u:goto L5740ff;
case 5718284u:goto L57410c;
case 5718287u:goto L57410f;
case 5718325u:goto L574135;
case 5718338u:goto L574142;
case 5718341u:goto L574145;
case 5718357u:goto L574155;
case 5718364u:goto L57415c;
case 5718394u:goto L57417a;
case 5718403u:goto L574183;
case 5718412u:goto L57418c;
case 5718419u:goto L574193;
case 5718458u:goto L5741ba;
case 5718472u:goto L5741c8;
case 5718486u:goto L5741d6;
case 5718499u:goto L5741e3;
case 5718521u:goto L5741f9;
case 5718547u:goto L574213;
case 5718574u:goto L57422e;
case 5718581u:goto L574235;
case 5718591u:goto L57423f;
case 5718594u:goto L574242;
case 5718625u:goto L574261;
case 5718635u:goto L57426b;
case 5718638u:goto L57426e;
case 5718663u:goto L574287;
case 5718700u:goto L5742ac;
case 5718729u:goto L5742c9;
case 5718758u:goto L5742e6;
case 5718787u:goto L574303;
case 5718810u:goto L57431a;
case 5718836u:goto L574334;
case 5718862u:goto L57434e;
case 5718894u:goto L57436e;
case 5718904u:goto L574378;
case 5718914u:goto L574382;
case 5718917u:goto L574385;
case 5718945u:goto L5743a1;
case 5718955u:goto L5743ab;
case 5718958u:goto L5743ae;
case 5718976u:goto L5743c0;
case 5718986u:goto L5743ca;
case 5718989u:goto L5743cd;
case 5719010u:goto L5743e2;
case 5719020u:goto L5743ec;
case 5719023u:goto L5743ef;
case 5719050u:goto L57440a;
case 5719063u:goto L574417;
case 5719066u:goto L57441a;
case 5719096u:goto L574438;
case 5719109u:goto L574445;
case 5719112u:goto L574448;
case 5719142u:goto L574466;
case 5719155u:goto L574473;
case 5719158u:goto L574476;
case 5719196u:goto L57449c;
case 5719209u:goto L5744a9;
case 5719212u:goto L5744ac;
case 5719250u:goto L5744d2;
case 5719286u:goto L5744f6;
case 5719295u:goto L5744ff;
case 5719308u:goto L57450c;
case 5719311u:goto L57450f;
case 5719320u:goto L574518;
case 5719333u:goto L574525;
case 5719336u:goto L574528;
case 5719369u:goto L574549;
case 5719378u:goto L574552;
case 5719391u:goto L57455f;
case 5719394u:goto L574562;
case 5719424u:goto L574580;
case 5719437u:goto L57458d;
case 5719440u:goto L574590;
case 5719472u:goto L5745b0;
default:goto out_flags;}
L572d50:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5713232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5713238u);r4=p;}
{u32 x=7889366u,p=r4-4;ST(u32,4,p,x,5713240u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5713245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713251u);r4=p;}
{u32 x=r4,y=(1168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5713258u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1160u+r4),r0,5713265u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5713272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5713273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5713274u);r4=p;}
r0=LD(u32,4,(8474856u),5713275u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713282u);r4=p;}
r0=(1184u+r4);
ST(u32,4,(0u+X->fs),r0,5713290u);
r7=r1;
{u32 x=38u,p=r4-4;ST(u32,4,p,x,5713298u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8108680u,p=r4-4;ST(u32,4,p,x,5713302u);r4=p;}
r1=(1100u+r4);
ST(u32,4,(24u+r4),r7,5713314u);
ST(u32,4,(1124u+r4),15u,5713318u);
ST(u32,4,(1120u+r4),r3,5713329u);
ST(u8,1,(1104u+r4),((r3>>0)&255u),5713336u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5713348u,5713343u);r4=p;pc=t;goto out;}
L572dc4:steps+=7;
ST(u32,4,(1192u+r4),r3,5713348u);
r0=LD(u32,4,(4u+r7),5713355u);
r1=LD(u32,4,(1824u+r0),5713358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5713364u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5713365u);r4=p;}
r6=(36u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5713379u,5713374u);r4=p;pc=t;goto out;}
L572de3:steps+=8;
ST(u32,4,(28u+r4),r0,5713379u);
ST(u8,1,(1200u+r4),1u,5713383u);
r2=LD(u32,4,(4u+r7),5713391u);
r0=LD(u32,4,(1704u+r2),5713394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713400u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5713401u);r4=p;}
r6=(72u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5713415u,5713410u);r4=p;pc=t;goto out;}
L572e07:steps+=7;
ST(u32,4,(40u+r4),r0,5713415u);
r1=(1108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5713426u);r4=p;}
r7=8108768u;
r6=(112u+r4);
ST(u8,1,(1212u+r4),2u,5713436u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5713449u,5713444u);r4=p;pc=t;goto out;}
L572e29:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713452u);r4=p;}
r7=8117180u;
r6=(124u+r4);
ST(u8,1,(1196u+r4),3u,5713462u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713475u,5713470u);r4=p;pc=t;goto out;}
L572e43:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713478u);r4=p;}
r7=8055656u;
r6=(208u+r4);
ST(u8,1,(1196u+r4),4u,5713491u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713504u,5713499u);r4=p;pc=t;goto out;}
L572e60:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5713507u);
ST(u8,1,(1192u+r4),5u,5713511u);
r1=LD(u32,4,(4u+r2),5713519u);
{u32 x=r1,y=(1736u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5713528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713529u);r4=p;}
r6=(184u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5713542u,5713537u);r4=p;pc=t;goto out;}
L572e86:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713542u);r4=p;}
r6=(160u+r4);
ST(u8,1,(1204u+r4),6u,5713550u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713563u,5713558u);r4=p;pc=t;goto out;}
L572e9b:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713566u);r4=p;}
r7=8108768u;
r6=(264u+r4);
ST(u8,1,(1196u+r4),7u,5713579u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713592u,5713587u);r4=p;pc=t;goto out;}
L572eb8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1092u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5713602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713603u);r4=p;}
r6=(332u+r4);
ST(u8,1,(1200u+r4),8u,5713611u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5713624u,5713619u);r4=p;pc=t;goto out;}
L572ed8:steps+=5;
ST(u8,1,(1200u+r4),9u,5713624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713632u);r4=p;}
r7=8108988u;
r6=(600u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713650u,5713645u);r4=p;pc=t;goto out;}
L572ef2:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713653u);r4=p;}
r7=8055656u;
r6=(536u+r4);
ST(u8,1,(1196u+r4),10u,5713666u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713679u,5713674u);r4=p;pc=t;goto out;}
L572f0f:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),5713682u);
ST(u8,1,(1192u+r4),11u,5713686u);
r2=LD(u32,4,(4u+r1),5713694u);
{u32 x=r2,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5713700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713701u);r4=p;}
r6=(484u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5713714u,5713709u);r4=p;pc=t;goto out;}
L572f32:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713714u);r4=p;}
r6=(432u+r4);
ST(u8,1,(1204u+r4),12u,5713722u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713735u,5713730u);r4=p;pc=t;goto out;}
L572f47:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713738u);r4=p;}
r7=8108768u;
r6=(788u+r4);
ST(u8,1,(1196u+r4),13u,5713751u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713764u,5713759u);r4=p;pc=t;goto out;}
L572f64:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1092u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5713774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713775u);r4=p;}
r6=(764u+r4);
ST(u8,1,(1200u+r4),14u,5713783u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5713796u,5713791u);r4=p;pc=t;goto out;}
L572f84:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713796u);r4=p;}
r7=8108936u;
r6=(740u+r4);
ST(u8,1,(1204u+r4),15u,5713809u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713822u,5713817u);r4=p;pc=t;goto out;}
L572f9e:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713825u);r4=p;}
r7=8055656u;
r6=(704u+r4);
ST(u8,1,(1196u+r4),16u,5713838u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713851u,5713846u);r4=p;pc=t;goto out;}
L572fbb:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5713854u);
ST(u8,1,(1192u+r4),17u,5713858u);
r1=LD(u32,4,(4u+r2),5713866u);
{u32 x=r1,y=(920u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5713875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713876u);r4=p;}
r6=(680u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5713889u,5713884u);r4=p;pc=t;goto out;}
L572fe1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713889u);r4=p;}
r6=(656u+r4);
ST(u8,1,(1204u+r4),18u,5713897u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713910u,5713905u);r4=p;pc=t;goto out;}
L572ff6:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713913u);r4=p;}
r7=8108768u;
r6=(620u+r4);
ST(u8,1,(1196u+r4),19u,5713926u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713939u,5713934u);r4=p;pc=t;goto out;}
L573013:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1092u+r4);
ST(u8,1,(1192u+r4),20u,5713949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5713957u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713958u);r4=p;}
r6=(848u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5713971u,5713966u);r4=p;pc=t;goto out;}
L573033:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5713971u);r4=p;}
r7=8117128u;
r6=(572u+r4);
ST(u8,1,(1204u+r4),21u,5713984u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5713997u,5713992u);r4=p;pc=t;goto out;}
L57304d:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714000u);r4=p;}
r7=8055656u;
r6=(396u+r4);
ST(u8,1,(1196u+r4),22u,5714013u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714026u,5714021u);r4=p;pc=t;goto out;}
L57306a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),5714029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5714033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714034u);r4=p;}
r6=(512u+r4);
ST(u8,1,(1200u+r4),23u,5714042u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5714055u,5714050u);r4=p;pc=t;goto out;}
L573087:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714055u);r4=p;}
r6=(1020u+r4);
ST(u8,1,(1204u+r4),24u,5714063u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714076u,5714071u);r4=p;pc=t;goto out;}
L57309c:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714079u);r4=p;}
r7=8108768u;
r6=(452u+r4);
ST(u8,1,(1196u+r4),25u,5714092u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714105u,5714100u);r4=p;pc=t;goto out;}
L5730b9:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1092u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5714115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714116u);r4=p;}
r6=(960u+r4);
ST(u8,1,(1200u+r4),26u,5714124u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5714137u,5714132u);r4=p;pc=t;goto out;}
L5730d9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714137u);r4=p;}
r7=8117072u;
r6=(908u+r4);
ST(u8,1,(1204u+r4),27u,5714150u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714163u,5714158u);r4=p;pc=t;goto out;}
L5730f3:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714166u);r4=p;}
r7=8055656u;
r6=(1040u+r4);
ST(u8,1,(1196u+r4),28u,5714179u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714192u,5714187u);r4=p;pc=t;goto out;}
L573110:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),5714195u);
ST(u8,1,(1192u+r4),29u,5714199u);
r2=LD(u32,4,(4u+r1),5714207u);
{u32 x=r2,y=(1708u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5714216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714217u);r4=p;}
r6=(988u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5714230u,5714225u);r4=p;pc=t;goto out;}
L573136:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714230u);r4=p;}
r6=(936u+r4);
ST(u8,1,(1204u+r4),30u,5714238u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714251u,5714246u);r4=p;pc=t;goto out;}
L57314b:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714254u);r4=p;}
r7=8108768u;
r6=(872u+r4);
ST(u8,1,(1196u+r4),31u,5714267u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714280u,5714275u);r4=p;pc=t;goto out;}
L573168:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1092u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5714290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714291u);r4=p;}
r6=(820u+r4);
ST(u8,1,(1200u+r4),32u,5714299u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5714312u,5714307u);r4=p;pc=t;goto out;}
L573188:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714312u);r4=p;}
r7=8117016u;
r6=(1160u+r4);
ST(u8,1,(1204u+r4),33u,5714325u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714338u,5714333u);r4=p;pc=t;goto out;}
L5731a2:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714341u);r4=p;}
r7=8055656u;
r6=(236u+r4);
ST(u8,1,(1196u+r4),34u,5714354u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714367u,5714362u);r4=p;pc=t;goto out;}
L5731bf:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1192u+r4),35u,5714370u);
r2=LD(u32,4,(20u+r4),5714378u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5714382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714383u);r4=p;}
r6=(296u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5714396u,5714391u);r4=p;pc=t;goto out;}
L5731dc:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714396u);r4=p;}
r6=(1076u+r4);
ST(u8,1,(1204u+r4),36u,5714404u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5714417u,5714412u);r4=p;pc=t;goto out;}
L5731f1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(312u+r4),5714420u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57320e;
L5731fe:steps+=3;
r0=LD(u32,4,(292u+r4),5714430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714443u,5714438u);r4=p;pc=t;goto out;}
L57320b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57320e:steps+=7;
r6=15u;
ST(u32,4,(312u+r4),r6,5714451u);
ST(u32,4,(308u+r4),r3,5714458u);
ST(u8,1,(292u+r4),((r3>>0)&255u),5714465u);
r7=16u;
{u32 x=LD(u32,4,(256u+r4),5714477u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573246;
L573236:steps+=3;
r1=LD(u32,4,(236u+r4),5714486u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5714493u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714499u,5714494u);r4=p;pc=t;goto out;}
L573243:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573246:steps+=5;
ST(u32,4,(256u+r4),r6,5714502u);
ST(u32,4,(252u+r4),r3,5714509u);
ST(u8,1,(236u+r4),((r3>>0)&255u),5714516u);
{u32 x=LD(u32,4,(1172u+r4),5714523u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573274;
L573264:steps+=3;
r2=LD(u32,4,(1152u+r4),5714532u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5714539u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714545u,5714540u);r4=p;pc=t;goto out;}
L573271:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573274:steps+=5;
ST(u32,4,(1172u+r4),r6,5714548u);
ST(u32,4,(1168u+r4),r3,5714555u);
ST(u8,1,(1152u+r4),((r3>>0)&255u),5714562u);
{u32 x=LD(u32,4,(836u+r4),5714569u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5732a2;
L573292:steps+=3;
r0=LD(u32,4,(816u+r4),5714578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714591u,5714586u);r4=p;pc=t;goto out;}
L57329f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5732a2:steps+=5;
ST(u32,4,(836u+r4),r6,5714594u);
ST(u32,4,(832u+r4),r3,5714601u);
ST(u8,1,(816u+r4),((r3>>0)&255u),5714608u);
{u32 x=LD(u32,4,(892u+r4),5714615u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5732d0;
L5732c0:steps+=3;
r1=LD(u32,4,(872u+r4),5714624u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5714631u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714637u,5714632u);r4=p;pc=t;goto out;}
L5732cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5732d0:steps+=5;
ST(u32,4,(892u+r4),r6,5714640u);
ST(u32,4,(888u+r4),r3,5714647u);
ST(u8,1,(872u+r4),((r3>>0)&255u),5714654u);
{u32 x=LD(u32,4,(948u+r4),5714661u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5732fe;
L5732ee:steps+=3;
r2=LD(u32,4,(928u+r4),5714670u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5714677u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714683u,5714678u);r4=p;pc=t;goto out;}
L5732fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5732fe:steps+=5;
ST(u32,4,(948u+r4),r6,5714686u);
ST(u32,4,(944u+r4),r3,5714693u);
ST(u8,1,(928u+r4),((r3>>0)&255u),5714700u);
{u32 x=LD(u32,4,(1004u+r4),5714707u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57332c;
L57331c:steps+=3;
r0=LD(u32,4,(984u+r4),5714716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714723u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714729u,5714724u);r4=p;pc=t;goto out;}
L573329:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57332c:steps+=5;
ST(u32,4,(1004u+r4),r6,5714732u);
ST(u32,4,(1000u+r4),r3,5714739u);
ST(u8,1,(984u+r4),((r3>>0)&255u),5714746u);
{u32 x=LD(u32,4,(1060u+r4),5714753u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57335a;
L57334a:steps+=3;
r1=LD(u32,4,(1040u+r4),5714762u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5714769u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714775u,5714770u);r4=p;pc=t;goto out;}
L573357:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57335a:steps+=5;
ST(u32,4,(1060u+r4),r6,5714778u);
ST(u32,4,(1056u+r4),r3,5714785u);
ST(u8,1,(1040u+r4),((r3>>0)&255u),5714792u);
{u32 x=LD(u32,4,(920u+r4),5714799u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573388;
L573378:steps+=3;
r2=LD(u32,4,(900u+r4),5714808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5714815u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714821u,5714816u);r4=p;pc=t;goto out;}
L573385:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573388:steps+=5;
ST(u32,4,(920u+r4),r6,5714824u);
ST(u32,4,(916u+r4),r3,5714831u);
ST(u8,1,(900u+r4),((r3>>0)&255u),5714838u);
{u32 x=LD(u32,4,(976u+r4),5714845u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5733b6;
L5733a6:steps+=3;
r0=LD(u32,4,(956u+r4),5714854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714861u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714867u,5714862u);r4=p;pc=t;goto out;}
L5733b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5733b6:steps+=5;
ST(u32,4,(976u+r4),r6,5714870u);
ST(u32,4,(972u+r4),r3,5714877u);
ST(u8,1,(956u+r4),((r3>>0)&255u),5714884u);
{u32 x=LD(u32,4,(472u+r4),5714891u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5733e4;
L5733d4:steps+=3;
r1=LD(u32,4,(452u+r4),5714900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5714907u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714913u,5714908u);r4=p;pc=t;goto out;}
L5733e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5733e4:steps+=5;
ST(u32,4,(472u+r4),r6,5714916u);
ST(u32,4,(468u+r4),r3,5714923u);
ST(u8,1,(452u+r4),((r3>>0)&255u),5714930u);
{u32 x=LD(u32,4,(1032u+r4),5714937u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573412;
L573402:steps+=3;
r2=LD(u32,4,(1012u+r4),5714946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5714953u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5714959u,5714954u);r4=p;pc=t;goto out;}
L57340f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573412:steps+=5;
ST(u32,4,(1032u+r4),r6,5714962u);
ST(u32,4,(1028u+r4),r3,5714969u);
ST(u8,1,(1012u+r4),((r3>>0)&255u),5714976u);
{u32 x=LD(u32,4,(528u+r4),5714983u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573440;
L573430:steps+=3;
r0=LD(u32,4,(508u+r4),5714992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5714999u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715005u,5715000u);r4=p;pc=t;goto out;}
L57343d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573440:steps+=5;
ST(u32,4,(528u+r4),r6,5715008u);
ST(u32,4,(524u+r4),r3,5715015u);
ST(u8,1,(508u+r4),((r3>>0)&255u),5715022u);
{u32 x=LD(u32,4,(416u+r4),5715029u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57346e;
L57345e:steps+=3;
r1=LD(u32,4,(396u+r4),5715038u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5715045u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715051u,5715046u);r4=p;pc=t;goto out;}
L57346b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57346e:steps+=5;
ST(u32,4,(416u+r4),r6,5715054u);
ST(u32,4,(412u+r4),r3,5715061u);
ST(u8,1,(396u+r4),((r3>>0)&255u),5715068u);
{u32 x=LD(u32,4,(584u+r4),5715075u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57349c;
L57348c:steps+=3;
r2=LD(u32,4,(564u+r4),5715084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5715091u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715097u,5715092u);r4=p;pc=t;goto out;}
L573499:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57349c:steps+=5;
ST(u32,4,(584u+r4),r6,5715100u);
ST(u32,4,(580u+r4),r3,5715107u);
ST(u8,1,(564u+r4),((r3>>0)&255u),5715114u);
{u32 x=LD(u32,4,(864u+r4),5715121u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5734ca;
L5734ba:steps+=3;
r0=LD(u32,4,(844u+r4),5715130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5715137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715143u,5715138u);r4=p;pc=t;goto out;}
L5734c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5734ca:steps+=5;
ST(u32,4,(864u+r4),r6,5715146u);
ST(u32,4,(860u+r4),r3,5715153u);
ST(u8,1,(844u+r4),((r3>>0)&255u),5715160u);
{u32 x=LD(u32,4,(640u+r4),5715167u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5734f8;
L5734e8:steps+=3;
r1=LD(u32,4,(620u+r4),5715176u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5715183u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715189u,5715184u);r4=p;pc=t;goto out;}
L5734f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5734f8:steps+=5;
ST(u32,4,(640u+r4),r6,5715192u);
ST(u32,4,(636u+r4),r3,5715199u);
ST(u8,1,(620u+r4),((r3>>0)&255u),5715206u);
{u32 x=LD(u32,4,(668u+r4),5715213u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573526;
L573516:steps+=3;
r2=LD(u32,4,(648u+r4),5715222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5715229u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715235u,5715230u);r4=p;pc=t;goto out;}
L573523:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573526:steps+=5;
ST(u32,4,(668u+r4),r6,5715238u);
ST(u32,4,(664u+r4),r3,5715245u);
ST(u8,1,(648u+r4),((r3>>0)&255u),5715252u);
{u32 x=LD(u32,4,(696u+r4),5715259u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573554;
L573544:steps+=3;
r0=LD(u32,4,(676u+r4),5715268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5715275u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715281u,5715276u);r4=p;pc=t;goto out;}
L573551:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573554:steps+=5;
ST(u32,4,(696u+r4),r6,5715284u);
ST(u32,4,(692u+r4),r3,5715291u);
ST(u8,1,(676u+r4),((r3>>0)&255u),5715298u);
{u32 x=LD(u32,4,(724u+r4),5715305u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573582;
L573572:steps+=3;
r1=LD(u32,4,(704u+r4),5715314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5715321u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715327u,5715322u);r4=p;pc=t;goto out;}
L57357f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573582:steps+=5;
ST(u32,4,(724u+r4),r6,5715330u);
ST(u32,4,(720u+r4),r3,5715337u);
ST(u8,1,(704u+r4),((r3>>0)&255u),5715344u);
{u32 x=LD(u32,4,(752u+r4),5715351u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5735b0;
L5735a0:steps+=3;
r2=LD(u32,4,(732u+r4),5715360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5715367u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715373u,5715368u);r4=p;pc=t;goto out;}
L5735ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5735b0:steps+=5;
ST(u32,4,(752u+r4),r6,5715376u);
ST(u32,4,(748u+r4),r3,5715383u);
ST(u8,1,(732u+r4),((r3>>0)&255u),5715390u);
{u32 x=LD(u32,4,(780u+r4),5715397u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5735de;
L5735ce:steps+=3;
r0=LD(u32,4,(760u+r4),5715406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5715413u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715419u,5715414u);r4=p;pc=t;goto out;}
L5735db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5735de:steps+=5;
ST(u32,4,(780u+r4),r6,5715422u);
ST(u32,4,(776u+r4),r3,5715429u);
ST(u8,1,(760u+r4),((r3>>0)&255u),5715436u);
{u32 x=LD(u32,4,(808u+r4),5715443u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57360c;
L5735fc:steps+=3;
r1=LD(u32,4,(788u+r4),5715452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5715459u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715465u,5715460u);r4=p;pc=t;goto out;}
L573609:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57360c:steps+=5;
ST(u32,4,(808u+r4),r6,5715468u);
ST(u32,4,(804u+r4),r3,5715475u);
ST(u8,1,(788u+r4),((r3>>0)&255u),5715482u);
{u32 x=LD(u32,4,(444u+r4),5715489u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57363a;
L57362a:steps+=3;
r2=LD(u32,4,(424u+r4),5715498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5715505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715511u,5715506u);r4=p;pc=t;goto out;}
L573637:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57363a:steps+=5;
ST(u32,4,(444u+r4),r6,5715514u);
ST(u32,4,(440u+r4),r3,5715521u);
ST(u8,1,(424u+r4),((r3>>0)&255u),5715528u);
{u32 x=LD(u32,4,(500u+r4),5715535u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573668;
L573658:steps+=3;
r0=LD(u32,4,(480u+r4),5715544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5715551u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715557u,5715552u);r4=p;pc=t;goto out;}
L573665:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573668:steps+=5;
ST(u32,4,(500u+r4),r6,5715560u);
ST(u32,4,(496u+r4),r3,5715567u);
ST(u8,1,(480u+r4),((r3>>0)&255u),5715574u);
{u32 x=LD(u32,4,(556u+r4),5715581u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573696;
L573686:steps+=3;
r1=LD(u32,4,(536u+r4),5715590u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5715597u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715603u,5715598u);r4=p;pc=t;goto out;}
L573693:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573696:steps+=5;
ST(u32,4,(556u+r4),r6,5715606u);
ST(u32,4,(552u+r4),r3,5715613u);
ST(u8,1,(536u+r4),((r3>>0)&255u),5715620u);
{u32 x=LD(u32,4,(612u+r4),5715627u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5736c4;
L5736b4:steps+=3;
r2=LD(u32,4,(592u+r4),5715636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5715643u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715649u,5715644u);r4=p;pc=t;goto out;}
L5736c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5736c4:steps+=5;
ST(u32,4,(612u+r4),r6,5715652u);
ST(u32,4,(608u+r4),r3,5715659u);
ST(u8,1,(592u+r4),((r3>>0)&255u),5715666u);
{u32 x=LD(u32,4,(348u+r4),5715673u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5736f2;
L5736e2:steps+=3;
r0=LD(u32,4,(328u+r4),5715682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5715689u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715695u,5715690u);r4=p;pc=t;goto out;}
L5736ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5736f2:steps+=5;
ST(u32,4,(348u+r4),r6,5715698u);
ST(u32,4,(344u+r4),r3,5715705u);
ST(u8,1,(328u+r4),((r3>>0)&255u),5715712u);
{u32 x=LD(u32,4,(284u+r4),5715719u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573720;
L573710:steps+=3;
r1=LD(u32,4,(264u+r4),5715728u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5715735u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715741u,5715736u);r4=p;pc=t;goto out;}
L57371d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573720:steps+=5;
ST(u32,4,(284u+r4),r6,5715744u);
ST(u32,4,(280u+r4),r3,5715751u);
ST(u8,1,(264u+r4),((r3>>0)&255u),5715758u);
{u32 x=LD(u32,4,(172u+r4),5715765u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57374e;
L57373e:steps+=3;
r2=LD(u32,4,(152u+r4),5715774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5715781u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715787u,5715782u);r4=p;pc=t;goto out;}
L57374b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57374e:steps+=5;
ST(u32,4,(172u+r4),r6,5715790u);
ST(u32,4,(168u+r4),r3,5715797u);
ST(u8,1,(152u+r4),((r3>>0)&255u),5715804u);
{u32 x=LD(u32,4,(200u+r4),5715811u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57377c;
L57376c:steps+=3;
r0=LD(u32,4,(180u+r4),5715820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5715827u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715833u,5715828u);r4=p;pc=t;goto out;}
L573779:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57377c:steps+=5;
ST(u32,4,(200u+r4),r6,5715836u);
ST(u32,4,(196u+r4),r3,5715843u);
ST(u8,1,(180u+r4),((r3>>0)&255u),5715850u);
{u32 x=LD(u32,4,(228u+r4),5715857u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5737aa;
L57379a:steps+=3;
r1=LD(u32,4,(208u+r4),5715866u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5715873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715879u,5715874u);r4=p;pc=t;goto out;}
L5737a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5737aa:steps+=5;
ST(u32,4,(228u+r4),r6,5715882u);
ST(u32,4,(224u+r4),r3,5715889u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5715896u);
{u32 x=LD(u32,4,(144u+r4),5715903u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5737d5;
L5737c8:steps+=3;
r2=LD(u32,4,(124u+r4),5715912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5715916u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715922u,5715917u);r4=p;pc=t;goto out;}
L5737d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5737d5:steps+=5;
ST(u32,4,(144u+r4),r6,5715925u);
ST(u32,4,(140u+r4),r3,5715932u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5715939u);
{u32 x=LD(u32,4,(116u+r4),5715943u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5737fa;
L5737ed:steps+=3;
r0=LD(u32,4,(96u+r4),5715949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5715953u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715959u,5715954u);r4=p;pc=t;goto out;}
L5737f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5737fa:steps+=5;
ST(u32,4,(116u+r4),r6,5715962u);
ST(u32,4,(112u+r4),r3,5715966u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5715970u);
{u32 x=LD(u32,4,(80u+r4),5715974u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573819;
L57380c:steps+=3;
r1=LD(u32,4,(60u+r4),5715980u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5715984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5715990u,5715985u);r4=p;pc=t;goto out;}
L573816:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573819:steps+=6;
ST(u32,4,(80u+r4),r6,5715993u);
ST(u32,4,(76u+r4),r3,5715997u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5716001u);
ST(u8,1,(1192u+r4),73u,5716005u);
{u32 x=LD(u32,4,(52u+r4),5716013u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573840;
L573833:steps+=3;
r2=LD(u32,4,(32u+r4),5716019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716023u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716029u,5716024u);r4=p;pc=t;goto out;}
L57383d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573840:steps+=5;
r0=(360u+r4);
ST(u32,4,(52u+r4),r6,5716039u);
ST(u32,4,(48u+r4),r3,5716043u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5716047u);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5716056u,5716051u);r4=p;pc=t;goto out;}
L573858:steps+=5;
r0=LD(u32,4,(16u+r4),5716056u);
ST(u8,1,(1192u+r4),74u,5716060u);
{u32 x=LD(u32,4,(348u+r0),5716068u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5716074u);r4=p;}
if(zf)goto L573a11;
L573872:steps+=7;
r1=(364u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716089u);r4=p;}
r2=(328u+r0);
r0=LD(u32,4,(4u+r0),5716096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716100u);r4=p;}
{u32 t=5516432u,p=r4-4;ST(u32,4,p,5716106u,5716101u);r4=p;pc=t;goto out;}
L57388a:steps+=5;
r1=(1092u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716113u);r4=p;}
r7=8108768u;
r6=(124u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5716128u,5716123u);r4=p;pc=t;goto out;}
L5738a0:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716131u);r4=p;}
r7=8109080u;
r6=(96u+r4);
ST(u8,1,(1196u+r4),75u,5716141u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5716154u,5716149u);r4=p;pc=t;goto out;}
L5738ba:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716157u);r4=p;}
r7=8109036u;
r6=(60u+r4);
ST(u8,1,(1196u+r4),76u,5716167u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5716180u,5716175u);r4=p;pc=t;goto out;}
L5738d4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716183u);r4=p;}
r7=8055656u;
r6=(32u+r4);
ST(u8,1,(1196u+r4),77u,5716193u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5716206u,5716201u);r4=p;pc=t;goto out;}
L5738ee:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5716209u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5716211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716212u);r4=p;}
r1=(1076u+r4);
ST(u8,1,(1204u+r4),78u,5716220u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5716233u,5716228u);r4=p;pc=t;goto out;}
L573909:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5716233u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57391d;
L573910:steps+=3;
r2=LD(u32,4,(32u+r4),5716240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716250u,5716245u);r4=p;pc=t;goto out;}
L57391a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57391d:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),5716258u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(52u+r4),r7,5716267u);
ST(u32,4,(48u+r4),r3,5716271u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5716275u);
if(cf)goto L573946;
L573939:steps+=3;
r0=LD(u32,4,(60u+r4),5716281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716285u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716291u,5716286u);r4=p;pc=t;goto out;}
L573943:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573946:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5716294u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,5716298u);
ST(u32,4,(76u+r4),r3,5716302u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5716306u);
if(cf)goto L573965;
L573958:steps+=3;
r1=LD(u32,4,(96u+r4),5716312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716322u,5716317u);r4=p;pc=t;goto out;}
L573962:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573965:steps+=6;
ST(u8,1,(1192u+r4),74u,5716325u);
{u32 x=LD(u32,4,(144u+r4),5716333u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r7,5716340u);
ST(u32,4,(112u+r4),r3,5716344u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5716348u);
if(cf)goto L57398f;
L573982:steps+=3;
r2=LD(u32,4,(124u+r4),5716354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716358u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716364u,5716359u);r4=p;pc=t;goto out;}
L57398c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57398f:steps+=3;
{u32 x=LD(u32,4,(1088u+r4),5716367u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1068u+r4),5716374u);
if(!cf)goto L5739a6;
L57399f:steps+=1;
r0=(1068u+r4);
L5739a6:steps+=7;
r1=LD(u32,4,(1084u+r4),5716390u);
r2=(1064u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716407u);r4=p;}
r1=(92u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5716417u,5716412u);r4=p;pc=t;goto out;}
L5739c1:steps+=2;
r6=(360u+r4);
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5716429u,5716424u);r4=p;pc=t;goto out;}
L5739cd:steps+=3;
r7=r0;
r0=r6;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5716438u,5716433u);r4=p;pc=t;goto out;}
L5739d6:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5716445u,5716440u);r4=p;pc=t;goto out;}
L5739dd:steps+=12;
r1=LD(u32,4,(88u+r4),5716445u);
r2=LD(u32,4,(84u+r4),5716449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716454u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716455u);r4=p;}
r1=LD(u32,4,(32u+r4),5716456u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716460u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716461u);r4=p;}
r2=r7;
r1=r0;
r6=(1084u+r4);
{u32 t=5857728u,p=r4-4;ST(u32,4,p,5716478u,5716473u);r4=p;pc=t;goto out;}
L5739fe:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5716478u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5716480u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5716492u,5716487u);r4=p;pc=t;goto out;}
L573a0c:steps+=1;
goto L573b2e;
L573a11:steps+=7;
r2=(364u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716504u);r4=p;}
r2=LD(u32,4,(4u+r0),5716505u);
r1=(328u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716514u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716515u);r4=p;}
{u32 t=5516432u,p=r4-4;ST(u32,4,p,5716521u,5716516u);r4=p;pc=t;goto out;}
L573a29:steps+=5;
r0=(1092u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716528u);r4=p;}
r7=8108768u;
r6=(124u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5716543u,5716538u);r4=p;pc=t;goto out;}
L573a3f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716546u);r4=p;}
r7=8109080u;
r6=(96u+r4);
ST(u8,1,(1196u+r4),79u,5716556u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5716569u,5716564u);r4=p;pc=t;goto out;}
L573a59:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716572u);r4=p;}
r7=8109036u;
r6=(60u+r4);
ST(u8,1,(1196u+r4),80u,5716582u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5716595u,5716590u);r4=p;pc=t;goto out;}
L573a73:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716598u);r4=p;}
r7=8096300u;
r6=(32u+r4);
ST(u8,1,(1196u+r4),81u,5716608u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5716621u,5716616u);r4=p;pc=t;goto out;}
L573a8d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5716624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5716626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716627u);r4=p;}
r1=(1076u+r4);
ST(u8,1,(1204u+r4),82u,5716635u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5716648u,5716643u);r4=p;pc=t;goto out;}
L573aa8:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5716648u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573abc;
L573aaf:steps+=3;
r1=LD(u32,4,(32u+r4),5716655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716659u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716665u,5716660u);r4=p;pc=t;goto out;}
L573ab9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573abc:steps+=7;
r7=16u;
{u32 x=LD(u32,4,(80u+r4),5716673u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(52u+r4),r6,5716682u);
ST(u32,4,(48u+r4),r3,5716686u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5716690u);
if(cf)goto L573ae5;
L573ad8:steps+=3;
r2=LD(u32,4,(60u+r4),5716696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716700u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716706u,5716701u);r4=p;pc=t;goto out;}
L573ae2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573ae5:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5716709u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r6,5716713u);
ST(u32,4,(76u+r4),r3,5716717u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5716721u);
if(cf)goto L573b04;
L573af7:steps+=3;
r0=LD(u32,4,(96u+r4),5716727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716731u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716737u,5716732u);r4=p;pc=t;goto out;}
L573b01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573b04:steps+=6;
ST(u8,1,(1192u+r4),74u,5716740u);
{u32 x=LD(u32,4,(144u+r4),5716748u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5716755u);
ST(u32,4,(112u+r4),r3,5716759u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5716763u);
if(cf)goto L573b2e;
L573b21:steps+=3;
r1=LD(u32,4,(124u+r4),5716769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716773u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5716779u,5716774u);r4=p;pc=t;goto out;}
L573b2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573b2e:steps+=8;
r6=LD(u32,4,(16u+r4),5716782u);
r0=LD(u32,4,(420u+r6),5716786u);
r7=LD(u32,4,(0u+r0),5716792u);
{u32 x=r6,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r3,5716800u);
ST(u32,4,(88u+r4),r7,5716804u);
ST(u32,4,(84u+r4),r6,5716808u);
r4=(0u+r4);
L573b50:steps+=6;
r0=LD(u32,4,(16u+r4),5716816u);
r2=LD(u32,4,(420u+r0),5716820u);
{u32 x=r0,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(356u+r4),r2,5716833u);
if(zf)goto L573b6e;
L573b6a:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L573b73;
L573b6e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5716851u,5716846u);r4=p;pc=t;goto out;}
L573b73:steps+=2;
{u32 x=r7,y=(LD(u32,4,(356u+r4),5716851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5741e3;
L573b80:steps+=6;
r0=LD(u32,4,(24u+r4),5716864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716868u);r4=p;}
r1=(1152u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5716876u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5716881u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5716887u,5716882u);r4=p;pc=t;goto out;}
L573b97:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L573ba3;
L573b9e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5716899u,5716894u);r4=p;pc=t;goto out;}
L573ba3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5716899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L573bad;
L573ba8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5716909u,5716904u);r4=p;pc=t;goto out;}
L573bad:steps+=7;
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(1148u+r4);
ST(u32,4,(20u+r4),r7,5716919u);
ST(u32,4,(256u+r4),15u,5716923u);
ST(u32,4,(252u+r4),r3,5716934u);
ST(u8,1,(236u+r4),((r3>>0)&255u),5716941u);
r6=(1u+r0);
L573bd7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5716951u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5716951u;goto out_flags;}goto L573bd7;}
L573be0:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716962u);r4=p;}
r2=(1152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5716970u);r4=p;}
r1=(240u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5716983u,5716978u);r4=p;pc=t;goto out;}
L573bf7:steps+=6;
r0=(1092u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5716990u);r4=p;}
r7=8108768u;
r6=(152u+r4);
ST(u8,1,(1196u+r4),83u,5717003u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5717016u,5717011u);r4=p;pc=t;goto out;}
L573c18:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717019u);r4=p;}
r7=8117232u;
r6=(180u+r4);
ST(u8,1,(1196u+r4),84u,5717032u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717045u,5717040u);r4=p;pc=t;goto out;}
L573c35:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(232u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5717055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717056u);r4=p;}
r6=(212u+r4);
ST(u8,1,(1200u+r4),85u,5717064u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5717077u,5717072u);r4=p;pc=t;goto out;}
L573c55:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717077u);r4=p;}
r7=8108720u;
r6=(132u+r4);
ST(u8,1,(1204u+r4),86u,5717090u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717103u,5717098u);r4=p;pc=t;goto out;}
L573c6f:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717106u);r4=p;}
r7=8055656u;
r6=(96u+r4);
ST(u8,1,(1196u+r4),87u,5717116u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717129u,5717124u);r4=p;pc=t;goto out;}
L573c89:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(1192u+r4),88u,5717134u);
r2=LD(u32,4,(88u+r4),5717142u);
r0=LD(u32,4,(84u+r4),5717146u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5717150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L573ca8;
L573ca3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5717160u,5717155u);r4=p;pc=t;goto out;}
L573ca8:steps+=6;
r0=LD(u32,4,(88u+r4),5717160u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5717168u);r4=p;}
r6=(64u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5717178u,5717173u);r4=p;pc=t;goto out;}
L573cba:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717178u);r4=p;}
r7=8055656u;
r6=(40u+r4);
ST(u8,1,(1204u+r4),89u,5717188u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717201u,5717196u);r4=p;pc=t;goto out;}
L573cd1:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5717204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5717206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717207u);r4=p;}
r1=(1076u+r4);
ST(u8,1,(1204u+r4),90u,5717215u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5717228u,5717223u);r4=p;pc=t;goto out;}
L573cec:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5717228u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573d00;
L573cf3:steps+=3;
r1=LD(u32,4,(32u+r4),5717235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5717239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717245u,5717240u);r4=p;pc=t;goto out;}
L573cfd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573d00:steps+=7;
r7=16u;
{u32 x=LD(u32,4,(80u+r4),5717253u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(52u+r4),r6,5717262u);
ST(u32,4,(48u+r4),r3,5717266u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5717270u);
if(cf)goto L573d29;
L573d1c:steps+=3;
r2=LD(u32,4,(60u+r4),5717276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5717280u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717286u,5717281u);r4=p;pc=t;goto out;}
L573d26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573d29:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5717289u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r6,5717293u);
ST(u32,4,(76u+r4),r3,5717297u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5717301u);
if(cf)goto L573d48;
L573d3b:steps+=3;
r0=LD(u32,4,(96u+r4),5717307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717317u,5717312u);r4=p;pc=t;goto out;}
L573d45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573d48:steps+=5;
{u32 x=LD(u32,4,(144u+r4),5717320u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5717327u);
ST(u32,4,(112u+r4),r3,5717331u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5717335u);
if(cf)goto L573d6a;
L573d5d:steps+=3;
r1=LD(u32,4,(124u+r4),5717341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5717345u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717351u,5717346u);r4=p;pc=t;goto out;}
L573d67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573d6a:steps+=5;
{u32 x=LD(u32,4,(228u+r4),5717354u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r6,5717361u);
ST(u32,4,(140u+r4),r3,5717368u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5717375u);
if(cf)goto L573d95;
L573d85:steps+=3;
r2=LD(u32,4,(208u+r4),5717381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5717388u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717394u,5717389u);r4=p;pc=t;goto out;}
L573d92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573d95:steps+=5;
{u32 x=LD(u32,4,(200u+r4),5717397u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r4),r6,5717404u);
ST(u32,4,(224u+r4),r3,5717411u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5717418u);
if(cf)goto L573dc3;
L573db3:steps+=3;
r0=LD(u32,4,(180u+r4),5717427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717434u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717440u,5717435u);r4=p;pc=t;goto out;}
L573dc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573dc3:steps+=5;
{u32 x=LD(u32,4,(172u+r4),5717443u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,5717450u);
ST(u32,4,(196u+r4),r3,5717457u);
ST(u8,1,(180u+r4),((r3>>0)&255u),5717464u);
if(cf)goto L573df1;
L573de1:steps+=3;
r1=LD(u32,4,(152u+r4),5717473u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5717480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717486u,5717481u);r4=p;pc=t;goto out;}
L573dee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573df1:steps+=6;
ST(u8,1,(1192u+r4),74u,5717489u);
{u32 x=LD(u32,4,(256u+r4),5717497u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),r6,5717504u);
ST(u32,4,(168u+r4),r3,5717511u);
ST(u8,1,(152u+r4),((r3>>0)&255u),5717518u);
if(cf)goto L573e27;
L573e17:steps+=3;
r2=LD(u32,4,(236u+r4),5717527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5717534u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717540u,5717535u);r4=p;pc=t;goto out;}
L573e24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573e27:steps+=5;
r0=(1148u+r4);
ST(u32,4,(312u+r4),r6,5717550u);
ST(u32,4,(308u+r4),r3,5717557u);
ST(u8,1,(292u+r4),((r3>>0)&255u),5717564u);
r2=(1u+r0);
L573e46:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5717574u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5717574u;goto out_flags;}goto L573e46;}
L573e4f:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717585u);r4=p;}
r0=(1152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717593u);r4=p;}
r1=(296u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5717606u,5717601u);r4=p;pc=t;goto out;}
L573e66:steps+=7;
ST(u8,1,(1192u+r4),91u,5717606u);
r0=(1148u+r4);
ST(u32,4,(256u+r4),r6,5717621u);
ST(u32,4,(252u+r4),r3,5717628u);
ST(u8,1,(236u+r4),((r3>>0)&255u),5717635u);
r6=(1u+r0);
r1=(0u+r1);
L573e90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5717648u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5717648u;goto out_flags;}goto L573e90;}
L573e99:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717659u);r4=p;}
r1=(1152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5717667u);r4=p;}
r1=(240u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5717680u,5717675u);r4=p;pc=t;goto out;}
L573eb0:steps+=6;
r2=(1092u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5717687u);r4=p;}
r7=8108768u;
r6=(264u+r4);
ST(u8,1,(1196u+r4),92u,5717700u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5717713u,5717708u);r4=p;pc=t;goto out;}
L573ed1:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717716u);r4=p;}
r7=8117308u;
r6=(152u+r4);
ST(u8,1,(1196u+r4),93u,5717729u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717742u,5717737u);r4=p;pc=t;goto out;}
L573eee:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(232u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5717752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717753u);r4=p;}
r6=(184u+r4);
ST(u8,1,(1200u+r4),94u,5717761u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5717774u,5717769u);r4=p;pc=t;goto out;}
L573f0e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717774u);r4=p;}
r7=8117284u;
r6=(216u+r4);
ST(u8,1,(1204u+r4),95u,5717787u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717800u,5717795u);r4=p;pc=t;goto out;}
L573f28:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(288u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5717810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717811u);r4=p;}
r6=(128u+r4);
ST(u8,1,(1200u+r4),96u,5717819u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5717832u,5717827u);r4=p;pc=t;goto out;}
L573f48:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717832u);r4=p;}
r7=8108720u;
r6=(104u+r4);
ST(u8,1,(1204u+r4),97u,5717842u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717855u,5717850u);r4=p;pc=t;goto out;}
L573f5f:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717858u);r4=p;}
r7=8109036u;
r6=(60u+r4);
ST(u8,1,(1196u+r4),98u,5717868u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717881u,5717876u);r4=p;pc=t;goto out;}
L573f79:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717884u);r4=p;}
r7=8055656u;
r6=(32u+r4);
ST(u8,1,(1196u+r4),99u,5717894u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5717907u,5717902u);r4=p;pc=t;goto out;}
L573f93:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5717910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5717912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717913u);r4=p;}
r1=(1076u+r4);
ST(u8,1,(1204u+r4),100u,5717921u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5717934u,5717929u);r4=p;pc=t;goto out;}
L573fae:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5717934u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L573fc2;
L573fb5:steps+=3;
r0=LD(u32,4,(32u+r4),5717941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5717945u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717951u,5717946u);r4=p;pc=t;goto out;}
L573fbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573fc2:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),5717959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(52u+r4),r7,5717968u);
ST(u32,4,(48u+r4),r3,5717972u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5717976u);
if(cf)goto L573feb;
L573fde:steps+=3;
r1=LD(u32,4,(60u+r4),5717982u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5717986u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5717992u,5717987u);r4=p;pc=t;goto out;}
L573fe8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L573feb:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5717995u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,5717999u);
ST(u32,4,(76u+r4),r3,5718003u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5718007u);
if(cf)goto L57400a;
L573ffd:steps+=3;
r2=LD(u32,4,(96u+r4),5718013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718017u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718023u,5718018u);r4=p;pc=t;goto out;}
L574007:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57400a:steps+=5;
{u32 x=LD(u32,4,(144u+r4),5718026u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r7,5718033u);
ST(u32,4,(112u+r4),r3,5718037u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5718041u);
if(cf)goto L57402c;
L57401f:steps+=3;
r0=LD(u32,4,(124u+r4),5718047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718051u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718057u,5718052u);r4=p;pc=t;goto out;}
L574029:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57402c:steps+=5;
{u32 x=LD(u32,4,(228u+r4),5718060u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,5718067u);
ST(u32,4,(140u+r4),r3,5718074u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5718081u);
if(cf)goto L574057;
L574047:steps+=3;
r1=LD(u32,4,(208u+r4),5718087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718094u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718100u,5718095u);r4=p;pc=t;goto out;}
L574054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574057:steps+=5;
{u32 x=LD(u32,4,(200u+r4),5718103u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r4),r7,5718110u);
ST(u32,4,(224u+r4),r3,5718117u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5718124u);
if(cf)goto L574085;
L574075:steps+=3;
r2=LD(u32,4,(180u+r4),5718133u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718140u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718146u,5718141u);r4=p;pc=t;goto out;}
L574082:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574085:steps+=5;
{u32 x=LD(u32,4,(172u+r4),5718149u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r7,5718156u);
ST(u32,4,(196u+r4),r3,5718163u);
ST(u8,1,(180u+r4),((r3>>0)&255u),5718170u);
if(cf)goto L5740b3;
L5740a3:steps+=3;
r0=LD(u32,4,(152u+r4),5718179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718186u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718192u,5718187u);r4=p;pc=t;goto out;}
L5740b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5740b3:steps+=5;
{u32 x=LD(u32,4,(284u+r4),5718195u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),r7,5718202u);
ST(u32,4,(168u+r4),r3,5718209u);
ST(u8,1,(152u+r4),((r3>>0)&255u),5718216u);
if(cf)goto L5740e1;
L5740d1:steps+=3;
r1=LD(u32,4,(264u+r4),5718225u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718238u,5718233u);r4=p;pc=t;goto out;}
L5740de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5740e1:steps+=5;
{u32 x=LD(u32,4,(256u+r4),5718241u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(284u+r4),r7,5718248u);
ST(u32,4,(280u+r4),r3,5718255u);
ST(u8,1,(264u+r4),((r3>>0)&255u),5718262u);
if(cf)goto L57410f;
L5740ff:steps+=3;
r2=LD(u32,4,(236u+r4),5718271u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718278u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718284u,5718279u);r4=p;pc=t;goto out;}
L57410c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57410f:steps+=6;
ST(u8,1,(1192u+r4),74u,5718287u);
{u32 x=LD(u32,4,(312u+r4),5718295u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r7,5718302u);
ST(u32,4,(252u+r4),r3,5718309u);
ST(u8,1,(236u+r4),((r3>>0)&255u),5718316u);
if(cf)goto L574145;
L574135:steps+=3;
r0=LD(u32,4,(292u+r4),5718325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718332u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718338u,5718333u);r4=p;pc=t;goto out;}
L574142:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574145:steps+=3;
{u32 x=LD(u32,4,(1088u+r4),5718341u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1068u+r4),5718348u);
if(!cf)goto L57415c;
L574155:steps+=1;
r0=(1068u+r4);
L57415c:steps+=7;
r2=LD(u32,4,(1084u+r4),5718364u);
r1=(1064u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718378u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718381u);r4=p;}
r1=(324u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5718394u,5718389u);r4=p;pc=t;goto out;}
L57417a:steps+=2;
r6=LD(u32,4,(20u+r4),5718394u);
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5718403u,5718398u);r4=p;pc=t;goto out;}
L574183:steps+=3;
r7=r0;
r0=r6;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5718412u,5718407u);r4=p;pc=t;goto out;}
L57418c:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5718419u,5718414u);r4=p;pc=t;goto out;}
L574193:steps+=12;
r1=LD(u32,4,(320u+r4),5718419u);
r2=LD(u32,4,(316u+r4),5718426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718433u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718434u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718435u);r4=p;}
r1=LD(u32,4,(32u+r4),5718436u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718440u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718441u);r4=p;}
r2=r7;
r1=r0;
r6=(1084u+r4);
{u32 t=5857728u,p=r4-4;ST(u32,4,p,5718458u,5718453u);r4=p;pc=t;goto out;}
L5741ba:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5718458u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5718460u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5718472u,5718467u);r4=p;pc=t;goto out;}
L5741c8:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5718472u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5718472u);}
r6=(84u+r4);
{u32 t=5809696u,p=r4-4;ST(u32,4,p,5718486u,5718481u);r4=p;pc=t;goto out;}
L5741d6:steps+=3;
r6=LD(u32,4,(84u+r4),5718486u);
r7=LD(u32,4,(88u+r4),5718490u);
{if(steps>=X->end){pc=5716816u;goto out_flags;}goto L573b50;}
L5741e3:steps+=5;
r2=(1092u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718506u);r4=p;}
r7=8108768u;
r6=(60u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5718521u,5718516u);r4=p;pc=t;goto out;}
L5741f9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718524u);r4=p;}
r7=8109156u;
r6=(32u+r4);
ST(u8,1,(1196u+r4),101u,5718534u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5718547u,5718542u);r4=p;pc=t;goto out;}
L574213:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5718550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5718552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718553u);r4=p;}
r1=(1076u+r4);
ST(u8,1,(1204u+r4),102u,5718561u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5718574u,5718569u);r4=p;pc=t;goto out;}
L57422e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5718574u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574242;
L574235:steps+=3;
r0=LD(u32,4,(32u+r4),5718581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718591u,5718586u);r4=p;pc=t;goto out;}
L57423f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574242:steps+=6;
ST(u8,1,(1192u+r4),74u,5718594u);
{u32 x=LD(u32,4,(80u+r4),5718602u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5718607u);
ST(u32,4,(48u+r4),r3,5718615u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5718619u);
if(cf)goto L57426e;
L574261:steps+=3;
r1=LD(u32,4,(60u+r4),5718625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718629u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718635u,5718630u);r4=p;pc=t;goto out;}
L57426b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57426e:steps+=5;
r2=LD(u32,4,(1084u+r4),5718638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718645u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5718646u);r4=p;}
r6=(268u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5718663u,5718658u);r4=p;pc=t;goto out;}
L574287:steps+=7;
ST(u32,4,(28u+r4),r0,5718663u);
r0=(1100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718674u);r4=p;}
r7=8117448u;
r6=(160u+r4);
ST(u8,1,(1204u+r4),103u,5718687u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5718700u,5718695u);r4=p;pc=t;goto out;}
L5742ac:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718703u);r4=p;}
r7=8055656u;
r6=(180u+r4);
ST(u8,1,(1196u+r4),104u,5718716u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5718729u,5718724u);r4=p;pc=t;goto out;}
L5742c9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718732u);r4=p;}
r7=8117360u;
r6=(208u+r4);
ST(u8,1,(1196u+r4),105u,5718745u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5718758u,5718753u);r4=p;pc=t;goto out;}
L5742e6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1192u+r4),106u,5718761u);
r1=LD(u32,4,(20u+r4),5718769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718774u);r4=p;}
r6=(128u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5718787u,5718782u);r4=p;pc=t;goto out;}
L574303:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718787u);r4=p;}
r7=8055656u;
r6=(104u+r4);
ST(u8,1,(1204u+r4),107u,5718797u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5718810u,5718805u);r4=p;pc=t;goto out;}
L57431a:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718813u);r4=p;}
r7=8109164u;
r6=(60u+r4);
ST(u8,1,(1196u+r4),108u,5718823u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5718836u,5718831u);r4=p;pc=t;goto out;}
L574334:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718839u);r4=p;}
r7=8055656u;
r6=(32u+r4);
ST(u8,1,(1196u+r4),109u,5718849u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5718862u,5718857u);r4=p;pc=t;goto out;}
L57434e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1064u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718873u);r4=p;}
r6=(1128u+r4);
ST(u8,1,(1200u+r4),110u,5718881u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5718894u,5718889u);r4=p;pc=t;goto out;}
L57436e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r4),5718897u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574385;
L574378:steps+=3;
r0=LD(u32,4,(32u+r4),5718904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5718908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718914u,5718909u);r4=p;pc=t;goto out;}
L574382:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574385:steps+=7;
r7=15u;
ST(u32,4,(52u+r4),r7,5718922u);
ST(u32,4,(48u+r4),r3,5718926u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5718930u);
r6=16u;
{u32 x=LD(u32,4,(80u+r4),5718939u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5743ae;
L5743a1:steps+=3;
r1=LD(u32,4,(60u+r4),5718945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5718949u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718955u,5718950u);r4=p;pc=t;goto out;}
L5743ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5743ae:steps+=5;
ST(u32,4,(80u+r4),r7,5718958u);
ST(u32,4,(76u+r4),r3,5718962u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5718966u);
{u32 x=LD(u32,4,(116u+r4),5718970u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5743cd;
L5743c0:steps+=3;
r2=LD(u32,4,(96u+r4),5718976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5718980u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5718986u,5718981u);r4=p;pc=t;goto out;}
L5743ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5743cd:steps+=5;
ST(u32,4,(116u+r4),r7,5718989u);
ST(u32,4,(112u+r4),r3,5718993u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5718997u);
{u32 x=LD(u32,4,(144u+r4),5719001u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5743ef;
L5743e2:steps+=3;
r0=LD(u32,4,(124u+r4),5719010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719014u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719020u,5719015u);r4=p;pc=t;goto out;}
L5743ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5743ef:steps+=5;
ST(u32,4,(144u+r4),r7,5719023u);
ST(u32,4,(140u+r4),r3,5719030u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5719037u);
{u32 x=LD(u32,4,(228u+r4),5719041u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57441a;
L57440a:steps+=3;
r1=LD(u32,4,(208u+r4),5719050u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719057u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719063u,5719058u);r4=p;pc=t;goto out;}
L574417:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57441a:steps+=5;
ST(u32,4,(228u+r4),r7,5719066u);
ST(u32,4,(224u+r4),r3,5719073u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5719080u);
{u32 x=LD(u32,4,(200u+r4),5719087u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574448;
L574438:steps+=3;
r2=LD(u32,4,(180u+r4),5719096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719103u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719109u,5719104u);r4=p;pc=t;goto out;}
L574445:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574448:steps+=5;
ST(u32,4,(200u+r4),r7,5719112u);
ST(u32,4,(196u+r4),r3,5719119u);
ST(u8,1,(180u+r4),((r3>>0)&255u),5719126u);
{u32 x=LD(u32,4,(172u+r4),5719133u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574476;
L574466:steps+=3;
r0=LD(u32,4,(152u+r4),5719142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719149u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719155u,5719150u);r4=p;pc=t;goto out;}
L574473:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574476:steps+=6;
ST(u32,4,(172u+r4),r7,5719158u);
ST(u32,4,(168u+r4),r3,5719165u);
ST(u8,1,(152u+r4),((r3>>0)&255u),5719172u);
ST(u8,1,(1192u+r4),119u,5719179u);
{u32 x=LD(u32,4,(284u+r4),5719187u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5744ac;
L57449c:steps+=3;
r1=LD(u32,4,(264u+r4),5719196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719203u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719209u,5719204u);r4=p;pc=t;goto out;}
L5744a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5744ac:steps+=6;
{u32 x=8095128u,p=r4-4;ST(u32,4,p,x,5719212u);r4=p;}
r1=(328u+r4);
ST(u32,4,(288u+r4),r7,5719224u);
ST(u32,4,(284u+r4),r3,5719231u);
ST(u8,1,(268u+r4),((r3>>0)&255u),5719238u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5719250u,5719245u);r4=p;pc=t;goto out;}
L5744d2:steps+=8;
r2=(1120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719257u);r4=p;}
r0=(328u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719265u);r4=p;}
r0=LD(u32,4,(24u+r4),5719266u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1200u+r4),120u,5719273u);
{u32 t=5680608u,p=r4-4;ST(u32,4,p,5719286u,5719281u);r4=p;pc=t;goto out;}
L5744f6:steps+=2;
{u32 x=LD(u32,4,(348u+r4),5719286u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57450f;
L5744ff:steps+=3;
r1=LD(u32,4,(328u+r4),5719295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719302u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719308u,5719303u);r4=p;pc=t;goto out;}
L57450c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57450f:steps+=2;
{u32 x=LD(u32,4,(1144u+r4),5719311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574528;
L574518:steps+=3;
r2=LD(u32,4,(1124u+r4),5719320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5719327u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719333u,5719328u);r4=p;pc=t;goto out;}
L574525:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574528:steps+=5;
r1=(360u+r4);
ST(u32,4,(1144u+r4),r7,5719343u);
ST(u32,4,(1140u+r4),r3,5719350u);
ST(u8,1,(1124u+r4),((r3>>0)&255u),5719357u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5719369u,5719364u);r4=p;pc=t;goto out;}
L574549:steps+=2;
{u32 x=LD(u32,4,(1088u+r4),5719369u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L574562;
L574552:steps+=3;
r0=LD(u32,4,(1068u+r4),5719378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5719385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719391u,5719386u);r4=p;pc=t;goto out;}
L57455f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574562:steps+=5;
{u32 x=LD(u32,4,(1116u+r4),5719394u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1088u+r4),r7,5719401u);
ST(u32,4,(1084u+r4),r3,5719408u);
ST(u8,1,(1068u+r4),((r3>>0)&255u),5719415u);
if(cf)goto L574590;
L574580:steps+=3;
r1=LD(u32,4,(1096u+r4),5719424u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5719431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5719437u,5719432u);r4=p;pc=t;goto out;}
L57458d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L574590:steps+=9;
r1=LD(u32,4,(1184u+r4),5719440u);
ST(u32,4,(0u+X->fs),r1,5719447u);
{u32 x=LD(u32,4,r4,5719454u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5719455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5719456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5719457u);r4+=4;r3=x;}
r1=LD(u32,4,(1160u+r4),5719458u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5719472u,5719467u);r4=p;pc=t;goto out;}
L5745b0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5719474u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5719475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
