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
u32 a1_f7124c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7414976u:goto L7124c0;
case 7414999u:goto L7124d7;
case 7415013u:goto L7124e5;
case 7415017u:goto L7124e9;
case 7415029u:goto L7124f5;
case 7415040u:goto L712500;
case 7415049u:goto L712509;
case 7415054u:goto L71250e;
case 7415058u:goto L712512;
case 7415067u:goto L71251b;
case 7415079u:goto L712527;
case 7415094u:goto L712536;
case 7415111u:goto L712547;
case 7415127u:goto L712557;
case 7415139u:goto L712563;
case 7415149u:goto L71256d;
case 7415157u:goto L712575;
case 7415162u:goto L71257a;
case 7415166u:goto L71257e;
case 7415168u:goto L712580;
case 7415177u:goto L712589;
case 7415180u:goto L71258c;
case 7415185u:goto L712591;
case 7415191u:goto L712597;
case 7415202u:goto L7125a2;
case 7415225u:goto L7125b9;
default:goto out_flags;}
L7124c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7414976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r3),7414985u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7414989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7414990u);r4=p;}
r7=r0;
if(!zf)goto L71257e;
L7124d7:steps+=4;
r0=LD(u32,4,(4u+r3),7414999u);
r6=r3;
ST(u32,4,(12u+r4),r0,7415004u);
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7415013u,7415008u);r4=p;pc=t;goto out;}
L7124e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7124f5;
L7124e9:steps+=3;
r0=40u;
r1=r3;
{pc=7401600u;goto out_flags;}
L7124f5:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7415029u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7415031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7415033u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7415034u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7415040u,7415035u);r4=p;pc=t;goto out;}
L712500:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r3),7415043u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712512;
L712509:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7415054u,7415049u);r4=p;pc=t;goto out;}
L71250e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712563;
L712512:steps+=3;
r7=LD(u32,4,(12u+r4),7415058u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),7415062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712527;
L71251b:steps+=3;
r0=41u;
r1=r3;
{pc=7401600u;goto out_flags;}
L712527:steps+=4;
r1=LD(u32,4,(52u+r3),7415079u);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7415082u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7415084u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7415094u,7415089u);r4=p;pc=t;goto out;}
L712536:steps+=5;
r1=LD(u32,4,(52u+r3),7415094u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7415097u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7415099u);r4=p;}
r6=r0;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7415111u,7415106u);r4=p;pc=t;goto out;}
L712547:steps+=6;
r1=LD(u32,4,(52u+r3),7415111u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7415114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7415115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7415116u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7415117u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7415127u,7415122u);r4=p;pc=t;goto out;}
L712557:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=7451888u;goto out_flags;}
L712563:steps+=3;
r0=LD(u32,4,(48u+r3),7415139u);
r6=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7415149u,7415144u);r4=p;pc=t;goto out;}
L71256d:steps+=2;
r0=LD(u32,4,(16u+r3),7415149u);
{u32 t=7412832u,p=r4-4;ST(u32,4,p,7415157u,7415152u);r4=p;pc=t;goto out;}
L712575:steps+=2;
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71258c;
L71257a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7415162u);r4=p;}
goto L712580;
L71257e:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7415166u);r4=p;}
L712580:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7415168u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7415170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7415171u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7415177u,7415172u);r4=p;pc=t;goto out;}
L712589:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71258c:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7415180u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712597;
L712591:steps+=1;
ST(u32,4,(0u+r7),3u,7415185u);
L712597:steps+=4;
r1=LD(u32,4,(48u+r3),7415191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7415194u);r4=p;}
r0=r7;
{u32 t=7467008u,p=r4-4;ST(u32,4,p,7415202u,7415197u);r4=p;pc=t;goto out;}
L7125a2:steps+=7;
r1=LD(u32,4,(48u+r3),7415202u);
r2=LD(u32,4,(24u+r1),7415205u);
r0=LD(u32,4,(12u+r7),7415208u);
ST(u32,4,(28u+r1),r2,7415211u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(32u+r1);
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7415225u,7415220u);r4=p;pc=t;goto out;}
L7125b9:steps+=5;
{u32 x=LD(u32,4,r4,7415225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7415226u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7415229u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7415230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7125c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7415232u:goto L7125c0;
case 7415272u:goto L7125e8;
case 7415301u:goto L712605;
case 7415312u:goto L712610;
case 7415318u:goto L712616;
case 7415357u:goto L71263d;
case 7415379u:goto L712653;
case 7415399u:goto L712667;
case 7415413u:goto L712675;
case 7415417u:goto L712679;
case 7415429u:goto L712685;
case 7415444u:goto L712694;
case 7415453u:goto L71269d;
case 7415458u:goto L7126a2;
case 7415462u:goto L7126a6;
case 7415471u:goto L7126af;
case 7415483u:goto L7126bb;
case 7415498u:goto L7126ca;
case 7415502u:goto L7126ce;
case 7415515u:goto L7126db;
case 7415531u:goto L7126eb;
case 7415543u:goto L7126f7;
case 7415558u:goto L712706;
case 7415563u:goto L71270b;
case 7415567u:goto L71270f;
case 7415574u:goto L712716;
case 7415582u:goto L71271e;
case 7415599u:goto L71272f;
case 7415615u:goto L71273f;
case 7415639u:goto L712757;
case 7415651u:goto L712763;
case 7415657u:goto L712769;
case 7415677u:goto L71277d;
case 7415742u:goto L7127be;
case 7415749u:goto L7127c5;
case 7415758u:goto L7127ce;
case 7415769u:goto L7127d9;
case 7415771u:goto L7127db;
case 7415777u:goto L7127e1;
case 7415798u:goto L7127f6;
case 7415827u:goto L712813;
case 7415838u:goto L71281e;
case 7415844u:goto L712824;
case 7415910u:goto L712866;
case 7415936u:goto L712880;
case 7415946u:goto L71288a;
case 7415970u:goto L7128a2;
case 7415977u:goto L7128a9;
case 7416002u:goto L7128c2;
case 7416023u:goto L7128d7;
case 7416032u:goto L7128e0;
case 7416043u:goto L7128eb;
case 7416049u:goto L7128f1;
case 7416060u:goto L7128fc;
case 7416068u:goto L712904;
case 7416085u:goto L712915;
case 7416097u:goto L712921;
case 7416108u:goto L71292c;
case 7416121u:goto L712939;
case 7416137u:goto L712949;
case 7416166u:goto L712966;
case 7416170u:goto L71296a;
case 7416177u:goto L712971;
case 7416183u:goto L712977;
case 7416209u:goto L712991;
case 7416247u:goto L7129b7;
case 7416253u:goto L7129bd;
case 7416277u:goto L7129d5;
case 7416280u:goto L7129d8;
case 7416308u:goto L7129f4;
case 7416329u:goto L712a09;
case 7416341u:goto L712a15;
case 7416346u:goto L712a1a;
case 7416354u:goto L712a22;
case 7416374u:goto L712a36;
case 7416386u:goto L712a42;
case 7416413u:goto L712a5d;
case 7416425u:goto L712a69;
case 7416436u:goto L712a74;
case 7416446u:goto L712a7e;
case 7416462u:goto L712a8e;
case 7416494u:goto L712aae;
case 7416503u:goto L712ab7;
case 7416512u:goto L712ac0;
case 7416519u:goto L712ac7;
case 7416534u:goto L712ad6;
case 7416543u:goto L712adf;
case 7416563u:goto L712af3;
case 7416570u:goto L712afa;
case 7416589u:goto L712b0d;
default:goto out_flags;}
L7125c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7415232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(532u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7415244u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),7415247u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7415250u);r4=p;}
ST(u32,4,(8u+r3),r0,7415251u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7415254u);r4=p;}
r7=LD(u32,4,(48u+r3),7415255u);
r0=300u;
{u32 x=LD(u32,4,(32u+r3),7415263u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,7415266u);
if(zf)goto L712605;
L7125e8:steps+=10;
r1=LD(u32,4,(32u+r3),7415272u);
r2=LD(u32,4,(36u+r3),7415275u);
ST(u32,4,(16u+r3),r1,7415278u);
r1=LD(u32,4,(40u+r3),7415281u);
ST(u32,4,(20u+r3),r2,7415284u);
r2=LD(u32,4,(44u+r3),7415287u);
ST(u32,4,(24u+r3),r1,7415290u);
ST(u32,4,(28u+r3),r2,7415293u);
ST(u32,4,(32u+r3),r0,7415296u);
goto L712616;
L712605:steps+=4;
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7415304u);r4=p;}
r0=r3;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7415312u,7415307u);r4=p;pc=t;goto out;}
L712610:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r3),r0,7415315u);
L712616:steps+=11;
r1=LD(u32,4,(32u+r7),7415318u);
r2=LD(u32,4,(12u+r7),7415321u);
r6=(32u+r7);
ST(u32,4,(0u+r6),4294967295u,7415327u);
r0=LD(u32,4,(8u+r2),7415333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7415336u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,7415337u);r4=p;}
r0=r7;
ST(u32,4,(28u+r4),r6,7415344u);
ST(u32,4,(20u+r4),r1,7415348u);
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7415357u,7415352u);r4=p;pc=t;goto out;}
L71263d:steps+=6;
ST(u32,4,(44u+r4),r0,7415357u);
r0=LD(u32,4,(20u+r4),7415361u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(36u+r4);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7415379u,7415374u);r4=p;pc=t;goto out;}
L712653:steps+=5;
r0=LD(u32,4,(24u+r7),7415379u);
ST(u32,4,(28u+r7),r0,7415382u);
{u32 x=LD(u32,4,(16u+r3),7415385u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7415389u);
if(!zf)goto L7126f7;
L712667:steps+=4;
r1=LD(u32,4,(4u+r3),7415399u);
r6=r3;
ST(u32,4,(12u+r4),r1,7415404u);
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7415413u,7415408u);r4=p;pc=t;goto out;}
L712675:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712685;
L712679:steps+=3;
r0=40u;
r1=r3;
{pc=7401600u;goto out_flags;}
L712685:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7415429u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7415431u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7415437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7415438u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7415444u,7415439u);r4=p;pc=t;goto out;}
L712694:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r3),7415447u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7126a6;
L71269d:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7415458u,7415453u);r4=p;pc=t;goto out;}
L7126a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71270b;
L7126a6:steps+=3;
r7=LD(u32,4,(12u+r4),7415462u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),7415466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7126bb;
L7126af:steps+=3;
r0=41u;
r1=r3;
{pc=7401600u;goto out_flags;}
L7126bb:steps+=4;
r1=LD(u32,4,(52u+r3),7415483u);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7415486u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7415488u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7415498u,7415493u);r4=p;pc=t;goto out;}
L7126ca:steps+=2;
r6=r0;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7415500u);r4=p;}
L7126ce:steps+=3;
r1=LD(u32,4,(52u+r3),7415502u);
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7415505u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7415515u,7415510u);r4=p;pc=t;goto out;}
L7126db:steps+=6;
r1=LD(u32,4,(52u+r3),7415515u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7415518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7415519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7415520u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7415521u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7415531u,7415526u);r4=p;pc=t;goto out;}
L7126eb:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=7451888u;goto out_flags;}
L7126f7:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7415543u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7415545u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7415551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7415552u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7415558u,7415553u);r4=p;pc=t;goto out;}
L712706:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71270f;
L71270b:steps+=1;
r6=LD(u32,4,(20u+r4),7415563u);
L71270f:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7415567u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71271e;
L712716:steps+=1;
ST(u32,4,(44u+r4),2u,7415574u);
L71271e:steps+=5;
r1=LD(u32,4,(4u+r3),7415582u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7415585u);r4=p;}
r0=(48u+r4);
ST(u32,4,(68u+r4),r1,7415590u);
{u32 t=7467168u,p=r4-4;ST(u32,4,p,7415599u,7415594u);r4=p;pc=t;goto out;}
L71272f:steps+=5;
r0=LD(u32,4,(0u+r6),7415599u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(60u+r4);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7415615u,7415610u);r4=p;pc=t;goto out;}
L71273f:steps+=7;
r1=LD(u32,4,(24u+r7),7415615u);
r0=LD(u32,4,(28u+r4),7415618u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),4294967295u,7415627u);
ST(u32,4,(40u+r4),r1,7415633u);
if(((sf^of)|zf))goto L712763;
L712757:steps+=3;
r7=8167176u;
r6=r3;
{pc=7451888u;goto out_flags;}
L712763:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71277d;
L712769:steps+=7;
r2=LD(u32,4,(0u+r7),7415657u);
r2=LD(u32,4,(12u+r2),7415659u);
r6=(0u+r2+(r0<<2));
r7=(120u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7415669u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7415669u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(16u+r4),7415671u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L71277d:steps+=18;
ST(u32,4,(24u+r7),r0,7415677u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,7415683u);
ST(u32,4,(80u+r4),r0,7415687u);
r2=1u;
ST(u32,4,(92u+r4),r2,7415696u);
r0=LD(u32,4,(52u+r7),7415700u);
ST(u32,4,(84u+r4),r0,7415703u);
ST(u32,4,(88u+r4),r6,7415707u);
r1=LD(u32,4,(20u+r7),7415711u);
r0=(72u+r4);
ST(u32,4,(72u+r4),r1,7415718u);
ST(u32,4,(20u+r7),r0,7415722u);
r0=LD(u32,4,(16u+r3),7415725u);
{u32 x=r0,y=(282u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),7415733u);
ST(u32,4,(32u+r4),r1,7415736u);
if(zf)goto L7127e1;
L7127be:steps+=2;
{u32 x=r0,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7127e1;
L7127c5:steps+=3;
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7415752u);
if(!zf)goto L7127db;
L7127ce:steps+=3;
r6=r3;
ST(u32,4,(24u+r4),r2,7415760u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7415769u,7415764u);r4=p;pc=t;goto out;}
L7127d9:steps+=1;
goto L712824;
L7127db:steps+=2;
ST(u32,4,(24u+r4),r6,7415771u);
goto L712824;
L7127e1:steps+=6;
r0=300u;
{u32 x=LD(u32,4,(32u+r3),7415782u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,7415785u);
ST(u32,4,(24u+r4),r2,7415789u);
ST(u32,4,(8u+r3),r1,7415793u);
if(zf)goto L712813;
L7127f6:steps+=10;
r1=LD(u32,4,(32u+r3),7415798u);
r2=LD(u32,4,(36u+r3),7415801u);
ST(u32,4,(16u+r3),r1,7415804u);
r1=LD(u32,4,(40u+r3),7415807u);
ST(u32,4,(20u+r3),r2,7415810u);
r2=LD(u32,4,(44u+r3),7415813u);
ST(u32,4,(24u+r3),r1,7415816u);
ST(u32,4,(28u+r3),r2,7415819u);
ST(u32,4,(32u+r3),r0,7415822u);
goto L712824;
L712813:steps+=4;
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7415830u);r4=p;}
r0=r3;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7415838u,7415833u);r4=p;pc=t;goto out;}
L71281e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r3),r0,7415841u);
L712824:steps+=20;
r0=LD(u32,4,(24u+r7),7415844u);
ST(u32,4,(28u+r7),r0,7415847u);
r6=LD(u32,4,(48u+r3),7415850u);
ST(u32,4,(68u+r4),r0,7415853u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,7415860u);
ST(u32,4,(104u+r4),r0,7415864u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r0,7415870u);
r1=LD(u32,4,(52u+r6),7415874u);
ST(u32,4,(108u+r4),r1,7415877u);
r1=LD(u32,4,(24u+r4),7415881u);
ST(u32,4,(112u+r4),r0,7415885u);
r2=LD(u32,4,(20u+r6),7415889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7415892u);r4=p;}
r0=(100u+r4);
ST(u32,4,(100u+r4),r2,7415897u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7415901u);r4=p;}
ST(u32,4,(20u+r6),r0,7415902u);
{u32 t=7426432u,p=r4-4;ST(u32,4,p,7415910u,7415905u);r4=p;pc=t;goto out;}
L712866:steps+=8;
r0=LD(u32,4,(20u+r6),7415910u);
r2=LD(u32,4,(0u+r0),7415913u);
ST(u32,4,(20u+r6),r2,7415915u);
r2=LD(u32,4,(12u+r0),7415918u);
ST(u32,4,(24u+r4),r0,7415921u);
r0=LD(u32,4,(12u+r6),7415925u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7402624u,p=r4-4;ST(u32,4,p,7415936u,7415931u);r4=p;pc=t;goto out;}
L712880:steps+=3;
r0=LD(u32,4,(16u+r4),7415936u);
{u32 x=LD(u32,4,(16u+r0),7415940u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7128a9;
L71288a:steps+=9;
r0=LD(u32,4,(12u+r0),7415946u);
r1=LD(u32,4,(12u+r6),7415949u);
r2=LD(u32,4,(8u+r1),7415952u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7415961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7415962u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7415970u,7415965u);r4=p;pc=t;goto out;}
L7128a2:steps+=2;
r0=LD(u32,4,(24u+r4),7415970u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7128a9:steps+=8;
r1=LD(u32,4,(52u+r6),7415977u);
r2=LD(u32,4,(24u+r6),7415980u);
ST(u32,4,(36u+r6),r1,7415983u);
r0=LD(u32,4,(4u+r0),7415986u);
ST(u32,4,(28u+r6),r2,7415989u);
r2=(32u+r6);
r1=r6;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7416002u,7415997u);r4=p;pc=t;goto out;}
L7128c2:steps+=6;
r0=LD(u32,4,(24u+r7),7416002u);
r2=LD(u32,4,(20u+r4),7416005u);
ST(u32,4,(28u+r7),r0,7416009u);
r0=LD(u32,4,(36u+r4),7416012u);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7416023u,7416018u);r4=p;pc=t;goto out;}
L7128d7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),7416026u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7128eb;
L7128e0:steps+=3;
r1=LD(u32,4,(24u+r7),7416032u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),7416035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),7416039u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,7416039u);}
L7128eb:steps+=2;
{u32 x=LD(u32,4,(60u+r4),7416043u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7128fc;
L7128f1:steps+=3;
r2=LD(u32,4,(24u+r7),7416049u);
{u32 x=r2,y=(LD(u32,4,(28u+r4),7416052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(60u+r4),7416056u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,7416056u);}
L7128fc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(40u+r4),7416062u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L712921;
L712904:steps+=6;
r0=LD(u32,4,(64u+r4),7416068u);
r1=LD(u32,4,(120u+r4+(r6<<2)),7416072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7416077u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7416085u,7416080u);r4=p;pc=t;goto out;}
L712915:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(40u+r4),7416091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7416068u;goto out_flags;}goto L712904;}
L712921:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7416097u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712a69;
L71292c:steps+=2;
{u32 x=LD(u32,4,(16u+r3),7416108u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712a1a;
L712939:steps+=5;
r2=LD(u32,4,(4u+r3),7416121u);
r0=300u;
{u32 x=LD(u32,4,(32u+r3),7416129u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r2,7416132u);
if(zf)goto L712966;
L712949:steps+=10;
r1=LD(u32,4,(32u+r3),7416137u);
r2=LD(u32,4,(36u+r3),7416140u);
ST(u32,4,(16u+r3),r1,7416143u);
r1=LD(u32,4,(40u+r3),7416146u);
ST(u32,4,(20u+r3),r2,7416149u);
r2=LD(u32,4,(44u+r3),7416152u);
ST(u32,4,(24u+r3),r1,7416155u);
ST(u32,4,(28u+r3),r2,7416158u);
ST(u32,4,(32u+r3),r0,7416161u);
goto L712977;
L712966:steps+=2;
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416169u);r4=p;}
L71296a:steps+=2;
r0=r3;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7416177u,7416172u);r4=p;pc=t;goto out;}
L712971:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r3),r0,7416180u);
L712977:steps+=9;
r6=LD(u32,4,(20u+r7),7416183u);
r0=LD(u32,4,(0u+r6),7416186u);
r2=LD(u32,4,(12u+r7),7416188u);
ST(u32,4,(20u+r7),r0,7416191u);
r1=LD(u32,4,(12u+r6),7416194u);
r0=LD(u32,4,(48u+r2),7416197u);
{u32 x=LD(u32,4,(52u+r0),7416200u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,7416203u);
if(((sf^of)|zf))goto L7129b7;
L712991:steps+=11;
{u32 x=LD(u32,4,(52u+r0),7416209u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,7416209u);}
r1=LD(u32,4,(52u+r0),7416213u);
r1=LD(u32,4,(696u+r0+(r1<<2)),7416216u);
r2=LD(u32,4,(0u+r0),7416223u);
r2=LD(u32,4,(24u+r2),7416225u);
r3=LD(u32,4,(24u+r0),7416228u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(8u+r2+(r1<<2)),r3,7416234u);
r1=LD(u32,4,(32u+r4),7416238u);
{u32 x=LD(u32,4,(52u+r0),7416242u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7416209u;goto out_flags;}goto L712991;}
L7129b7:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7416247u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7129d8;
L7129bd:steps+=9;
r2=LD(u32,4,(12u+r7),7416253u);
r1=LD(u32,4,(12u+r6),7416256u);
r0=LD(u32,4,(8u+r2),7416259u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416265u);r4=p;}
{u32 x=r1,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7416269u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7416277u,7416272u);r4=p;pc=t;goto out;}
L7129d5:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7129d8:steps+=9;
r2=LD(u32,4,(52u+r7),7416280u);
r1=LD(u32,4,(24u+r7),7416283u);
r3=LD(u32,4,(20u+r4),7416286u);
ST(u32,4,(36u+r7),r2,7416290u);
r0=LD(u32,4,(4u+r6),7416293u);
ST(u32,4,(28u+r7),r1,7416296u);
r2=r3;
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7416308u,7416303u);r4=p;pc=t;goto out;}
L7129f4:steps+=6;
r6=LD(u32,4,(24u+r7),7416308u);
r1=LD(u32,4,(68u+r4),7416311u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(56u+r4),7416317u);
r0=r2;
if(!zf)goto L712adf;
L712a09:steps+=4;
r2=r3;
r1=r7;
ST(u32,4,(28u+r7),r6,7416333u);
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7416341u,7416336u);r4=p;pc=t;goto out;}
L712a15:steps+=1;
goto L712afa;
L712a1a:steps+=3;
r0=LD(u32,4,(8u+r5),7416346u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),7416349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712a42;
L712a22:steps+=5;
r1=LD(u32,4,(7980216u),7416354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7416360u);r4=p;}
r1=LD(u32,4,(52u+r3),7416361u);
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7416364u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7416374u,7416369u);r4=p;pc=t;goto out;}
L712a36:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=7451888u;goto out_flags;}
L712a42:steps+=8;
r2=LD(u32,4,(7980316u),7416386u);
r1=LD(u32,4,(52u+r3),7416392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416395u);r4=p;}
r0=LD(u32,4,(7980216u),7416396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7416401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416402u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7416403u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7416413u,7416408u);r4=p;pc=t;goto out;}
L712a5d:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=7451888u;goto out_flags;}
L712a69:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7416425u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7416183u;goto out_flags;}goto L712977;}
L712a74:steps+=3;
r0=125u;
{u32 x=LD(u32,4,(16u+r3),7416441u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712ab7;
L712a7e:steps+=5;
r1=LD(u32,4,(4u+r3),7416446u);
r0=300u;
{u32 x=LD(u32,4,(32u+r3),7416454u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r1,7416457u);
if(zf)goto L712aae;
L712a8e:steps+=10;
r2=LD(u32,4,(32u+r3),7416462u);
r1=LD(u32,4,(36u+r3),7416465u);
ST(u32,4,(16u+r3),r2,7416468u);
r2=LD(u32,4,(40u+r3),7416471u);
ST(u32,4,(20u+r3),r1,7416474u);
r1=LD(u32,4,(44u+r3),7416477u);
ST(u32,4,(24u+r3),r2,7416480u);
ST(u32,4,(28u+r3),r1,7416483u);
ST(u32,4,(32u+r3),r0,7416486u);
{if(steps>=X->end){pc=7416183u;goto out_flags;}goto L712977;}
L712aae:steps+=3;
r2=(24u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7416497u);r4=p;}
{if(steps>=X->end){pc=7416170u;goto out_flags;}goto L71296a;}
L712ab7:steps+=3;
r7=LD(u32,4,(32u+r4),7416503u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),7416507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712ac7;
L712ac0:steps+=2;
r1=r3;
{pc=7401600u;goto out_flags;}
L712ac7:steps+=4;
r1=LD(u32,4,(52u+r3),7416519u);
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7416522u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7416524u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7416534u,7416529u);r4=p;pc=t;goto out;}
L712ad6:steps+=3;
r6=r0;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7416536u);r4=p;}
{if(steps>=X->end){pc=7415502u;goto out_flags;}goto L7126ce;}
L712adf:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7416543u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7416544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7416549u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7416550u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7416555u);r4=p;}
r3=r7;
{u32 t=7463024u,p=r4-4;ST(u32,4,p,7416563u,7416558u);r4=p;pc=t;goto out;}
L712af3:steps+=2;
r3=LD(u32,4,(40u+r4),7416563u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L712afa:steps+=6;
r2=LD(u32,4,(24u+r7),7416570u);
r0=LD(u32,4,(60u+r4),7416573u);
ST(u32,4,(28u+r7),r2,7416577u);
r2=r3;
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7416589u,7416584u);r4=p;pc=t;goto out;}
L712b0d:steps+=6;
{u32 x=LD(u32,4,r4,7416589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7416590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7416591u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7416594u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7416595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f712b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7416608u:goto L712b20;
case 7416692u:goto L712b74;
case 7416721u:goto L712b91;
case 7416732u:goto L712b9c;
case 7416738u:goto L712ba2;
case 7416758u:goto L712bb6;
case 7416763u:goto L712bbb;
case 7416772u:goto L712bc4;
case 7416779u:goto L712bcb;
case 7416785u:goto L712bd1;
case 7416790u:goto L712bd6;
case 7416794u:goto L712bda;
case 7416803u:goto L712be3;
case 7416815u:goto L712bef;
case 7416830u:goto L712bfe;
case 7416847u:goto L712c0f;
case 7416863u:goto L712c1f;
case 7416873u:goto L712c29;
case 7416882u:goto L712c32;
case 7416887u:goto L712c37;
case 7416891u:goto L712c3b;
case 7416900u:goto L712c44;
case 7416920u:goto L712c58;
case 7416930u:goto L712c62;
case 7416957u:goto L712c7d;
case 7416967u:goto L712c87;
case 7416978u:goto L712c92;
case 7416991u:goto L712c9f;
case 7417004u:goto L712cac;
case 7417011u:goto L712cb3;
case 7417019u:goto L712cbb;
case 7417039u:goto L712ccf;
case 7417049u:goto L712cd9;
default:goto out_flags;}
L712b20:steps+=26;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7416611u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7416612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7416613u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7416616u);r4=p;}
r7=LD(u32,4,(48u+r6),7416617u);
r0=LD(u32,4,(24u+r7),7416620u);
ST(u32,4,(28u+r7),r0,7416623u);
r5=r0;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,7416631u);
ST(u32,4,(48u+r4),r0,7416635u);
ST(u32,4,(60u+r4),1u,7416639u);
r0=LD(u32,4,(52u+r7),7416647u);
ST(u32,4,(52u+r4),r0,7416650u);
ST(u32,4,(56u+r4),0u,7416654u);
r1=LD(u32,4,(20u+r7),7416662u);
r2=(40u+r4);
ST(u32,4,(40u+r4),r1,7416669u);
ST(u32,4,(20u+r7),r2,7416673u);
r0=LD(u32,4,(4u+r6),7416676u);
ST(u32,4,(8u+r6),r0,7416679u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7416687u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712b91;
L712b74:steps+=10;
r1=LD(u32,4,(32u+r6),7416692u);
r2=LD(u32,4,(36u+r6),7416695u);
ST(u32,4,(16u+r6),r1,7416698u);
r1=LD(u32,4,(40u+r6),7416701u);
ST(u32,4,(20u+r6),r2,7416704u);
r2=LD(u32,4,(44u+r6),7416707u);
ST(u32,4,(24u+r6),r1,7416710u);
ST(u32,4,(28u+r6),r2,7416713u);
ST(u32,4,(32u+r6),r0,7416716u);
goto L712ba2;
L712b91:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416724u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7416732u,7416727u);r4=p;pc=t;goto out;}
L712b9c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7416735u);
L712ba2:steps+=7;
r1=LD(u32,4,(4u+r6),7416738u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r6),7416743u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,7416747u);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712bbb;
L712bb6:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7416763u,7416758u);r4=p;pc=t;goto out;}
L712bbb:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7416763u);r4=p;}
r0=r6;
{u32 t=7413840u,p=r4-4;ST(u32,4,p,7416772u,7416767u);r4=p;pc=t;goto out;}
L712bc4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712c29;
L712bcb:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7416779u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712bda;
L712bd1:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7416790u,7416785u);r4=p;pc=t;goto out;}
L712bd6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712c29;
L712bda:steps+=3;
r3=LD(u32,4,(16u+r4),7416794u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),7416798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712bef;
L712be3:steps+=3;
r0=125u;
r1=r6;
{pc=7401600u;goto out_flags;}
L712bef:steps+=4;
r1=LD(u32,4,(52u+r6),7416815u);
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7416818u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7416820u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7416830u,7416825u);r4=p;pc=t;goto out;}
L712bfe:steps+=5;
r1=LD(u32,4,(52u+r6),7416830u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7416833u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7416835u);r4=p;}
r7=r0;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7416847u,7416842u);r4=p;pc=t;goto out;}
L712c0f:steps+=6;
r1=LD(u32,4,(52u+r6),7416847u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7416850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7416851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416852u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7416853u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7416863u,7416858u);r4=p;pc=t;goto out;}
L712c1f:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L712c29:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7416873u),y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712c3b;
L712c32:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7416887u,7416882u);r4=p;pc=t;goto out;}
L712c37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712c87;
L712c3b:steps+=3;
r0=LD(u32,4,(68u+r4),7416891u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7416895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712c62;
L712c44:steps+=5;
r2=LD(u32,4,(7980300u),7416900u);
r1=LD(u32,4,(52u+r6),7416906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7416909u);r4=p;}
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7416910u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7416920u,7416915u);r4=p;pc=t;goto out;}
L712c58:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L712c62:steps+=8;
r1=LD(u32,4,(7980300u),7416930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416936u);r4=p;}
r0=LD(u32,4,(7980284u),7416937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7416942u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7416943u);r4=p;}
r1=LD(u32,4,(52u+r6),7416944u);
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7416947u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7416957u,7416952u);r4=p;pc=t;goto out;}
L712c7d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L712c87:steps+=3;
r0=(20u+r4);
r3=r6;
{u32 t=7414976u,p=r4-4;ST(u32,4,p,7416978u,7416973u);r4=p;pc=t;goto out;}
L712c92:steps+=5;
r1=LD(u32,4,(24u+r7),7416978u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(36u+r4),7416983u);
r0=r2;
if(!zf)goto L712cbb;
L712c9f:steps+=4;
ST(u32,4,(28u+r7),r1,7416991u);
r2=(32u+r7);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7417004u,7416999u);r4=p;pc=t;goto out;}
L712cac:steps+=2;
r6=r7;
{u32 t=7403920u,p=r4-4;ST(u32,4,p,7417011u,7417006u);r4=p;pc=t;goto out;}
L712cb3:steps+=6;
{u32 x=LD(u32,4,r4,7417011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7417012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7417013u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7417014u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7417018u);r4+=4;goto out;}
L712cbb:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7417019u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7417020u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7417025u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7417026u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7417031u);r4=p;}
r3=r7;
{u32 t=7463024u,p=r4-4;ST(u32,4,p,7417039u,7417034u);r4=p;pc=t;goto out;}
L712ccf:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r7;
{u32 t=7403920u,p=r4-4;ST(u32,4,p,7417049u,7417044u);r4=p;pc=t;goto out;}
L712cd9:steps+=6;
{u32 x=LD(u32,4,r4,7417049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7417050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7417051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7417052u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7417056u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f712d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7417136u:goto L712d30;
case 7417163u:goto L712d4b;
case 7417173u:goto L712d55;
case 7417180u:goto L712d5c;
case 7417196u:goto L712d6c;
case 7417206u:goto L712d76;
case 7417221u:goto L712d85;
case 7417232u:goto L712d90;
case 7417296u:goto L712dd0;
case 7417320u:goto L712de8;
case 7417339u:goto L712dfb;
case 7417347u:goto L712e03;
case 7417368u:goto L712e18;
case 7417397u:goto L712e35;
case 7417405u:goto L712e3d;
case 7417432u:goto L712e58;
case 7417438u:goto L712e5e;
case 7417445u:goto L712e65;
case 7417452u:goto L712e6c;
case 7417465u:goto L712e79;
case 7417467u:goto L712e7b;
case 7417487u:goto L712e8f;
case 7417490u:goto L712e92;
case 7417497u:goto L712e99;
case 7417506u:goto L712ea2;
case 7417513u:goto L712ea9;
case 7417535u:goto L712ebf;
case 7417538u:goto L712ec2;
default:goto out_flags;}
L712d30:steps+=10;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r7),7417139u);
r2=LD(u32,4,(48u+r4),7417142u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7417146u);r4=p;}
r3=LD(u32,4,(48u+r7),7417147u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7417150u);r4=p;}
ST(u32,4,(16u+r4),r0,7417151u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7417155u);r4=p;}
r0=r7;
{u32 t=7402560u,p=r4-4;ST(u32,4,p,7417163u,7417158u);r4=p;pc=t;goto out;}
L712d4b:steps+=3;
r0=LD(u32,4,(16u+r7),7417163u);
{u32 x=r0,y=(282u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712d76;
L712d55:steps+=2;
{u32 x=r0,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712d76;
L712d5c:steps+=5;
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(68u+r4),7417183u);
r5=1u;
ST(u32,4,(0u+r1),r5,7417192u);
if(zf)goto L712d85;
L712d6c:steps+=2;
ST(u32,4,(16u+r4),0u,7417196u);
goto L712d90;
L712d76:steps+=3;
r2=LD(u32,4,(68u+r4),7417206u);
ST(u32,4,(0u+r2),0u,7417210u);
r5=1u;
L712d85:steps+=3;
r6=r7;
ST(u32,4,(16u+r4),r5,7417223u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7417232u,7417227u);r4=p;pc=t;goto out;}
L712d90:steps+=18;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7417235u);
ST(u32,4,(32u+r4),r0,7417239u);
ST(u32,4,(44u+r4),r5,7417243u);
r0=LD(u32,4,(52u+r3),7417247u);
ST(u32,4,(36u+r4),r0,7417250u);
ST(u32,4,(40u+r4),0u,7417254u);
r1=LD(u32,4,(20u+r3),7417262u);
ST(u32,4,(24u+r4),r1,7417265u);
r0=LD(u32,4,(24u+r3),7417269u);
ST(u32,4,(28u+r3),r0,7417272u);
r5=r0;
r0=LD(u32,4,(16u+r4),7417277u);
r2=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7417285u);r4=p;}
r0=r7;
ST(u32,4,(20u+r3),r2,7417288u);
{u32 t=7413840u,p=r4-4;ST(u32,4,p,7417296u,7417291u);r4=p;pc=t;goto out;}
L712dd0:steps+=8;
r1=LD(u32,4,(24u+r3),7417296u);
ST(u32,4,(28u+r3),r1,7417299u);
r6=(32u+r3);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967295u+r5);
r2=r6;
r1=r3;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7417320u,7417315u);r4=p;pc=t;goto out;}
L712de8:steps+=6;
r2=LD(u32,4,(24u+r3),7417320u);
r0=LD(u32,4,(32u+r4),7417323u);
ST(u32,4,(28u+r3),r2,7417327u);
r2=r6;
r1=r3;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7417339u,7417334u);r4=p;pc=t;goto out;}
L712dfb:steps+=3;
r6=LD(u32,4,(64u+r4),7417339u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712e18;
L712e03:steps+=7;
r0=LD(u32,4,(12u+r3),7417347u);
r1=LD(u32,4,(8u+r0),7417350u);
r0=LD(u32,4,(52u+r4),7417353u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7417360u);r4=p;}
{u32 x=r0,y=(8388510u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L712e35;
L712e18:steps+=10;
r2=LD(u32,4,(12u+r3),7417368u);
r0=LD(u32,4,(8u+r2),7417371u);
r1=LD(u32,4,(60u+r4),7417374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7417378u);r4=p;}
r0=LD(u32,4,(56u+r4),7417379u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L712e35:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7417397u);r4=p;}
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7417405u,7417400u);r4=p;pc=t;goto out;}
L712e3d:steps+=9;
r2=LD(u32,4,(24u+r3),7417405u);
ST(u32,4,(72u+r4),r0,7417408u);
r0=LD(u32,4,(0u+r3),7417412u);
r1=LD(u32,4,(20u+r0),7417414u);
r0=LD(u32,4,(64u+r4),7417417u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r2<<2)),r0,7417426u);
if(zf)goto L712e5e;
L712e58:steps+=2;
r0=LD(u32,4,(64u+r4),7417432u);
goto L712e65;
L712e5e:steps+=2;
r6=r3;
{u32 t=7462512u,p=r4-4;ST(u32,4,p,7417445u,7417440u);r4=p;pc=t;goto out;}
L712e65:steps+=3;
r1=LD(u32,4,(24u+r3),7417445u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712e7b;
L712e6c:steps+=4;
ST(u32,4,(28u+r3),r1,7417452u);
r2=(32u+r3);
r1=r3;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7417465u,7417460u);r4=p;pc=t;goto out;}
L712e79:steps+=1;
goto L712e92;
L712e7b:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7417467u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7417468u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7417473u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7417474u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7417479u);r4=p;}
r2=r0;
{u32 t=7463024u,p=r4-4;ST(u32,4,p,7417487u,7417482u);r4=p;pc=t;goto out;}
L712e8f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L712e92:steps+=2;
r6=r3;
{u32 t=7403920u,p=r4-4;ST(u32,4,p,7417497u,7417492u);r4=p;pc=t;goto out;}
L712e99:steps+=3;
r1=LD(u32,4,(68u+r4),7417497u);
{u32 x=LD(u32,4,(0u+r1),7417501u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712ec2;
L712ea2:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7417506u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712ec2;
L712ea9:steps+=6;
r2=LD(u32,4,(20u+r4),7417513u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7417517u);r4=p;}
r0=123u;
r1=125u;
r2=r7;
{u32 t=7401776u,p=r4-4;ST(u32,4,p,7417535u,7417530u);r4=p;pc=t;goto out;}
L712ebf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L712ec2:steps+=5;
{u32 x=LD(u32,4,r4,7417538u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7417539u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7417540u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7417544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f712ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7417552u:goto L712ed0;
case 7417590u:goto L712ef6;
case 7417612u:goto L712f0c;
case 7417625u:goto L712f19;
case 7417647u:goto L712f2f;
case 7417660u:goto L712f3c;
case 7417669u:goto L712f45;
case 7417674u:goto L712f4a;
case 7417678u:goto L712f4e;
case 7417690u:goto L712f5a;
case 7417705u:goto L712f69;
case 7417720u:goto L712f78;
case 7417726u:goto L712f7e;
case 7417731u:goto L712f83;
case 7417735u:goto L712f87;
case 7417747u:goto L712f93;
case 7417762u:goto L712fa2;
case 7417777u:goto L712fb1;
case 7417783u:goto L712fb7;
case 7417788u:goto L712fbc;
case 7417792u:goto L712fc0;
case 7417807u:goto L712fcf;
case 7417822u:goto L712fde;
case 7417824u:goto L712fe0;
case 7417852u:goto L712ffc;
case 7417880u:goto L713018;
case 7417898u:goto L71302a;
case 7417905u:goto L713031;
case 7417922u:goto L713042;
case 7417925u:goto L713045;
case 7417928u:goto L713048;
case 7417970u:goto L713072;
case 7417999u:goto L71308f;
case 7418019u:goto L7130a3;
case 7418025u:goto L7130a9;
case 7418031u:goto L7130af;
case 7418036u:goto L7130b4;
case 7418040u:goto L7130b8;
case 7418052u:goto L7130c4;
case 7418076u:goto L7130dc;
default:goto out_flags;}
L712ed0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7417552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7417561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7417562u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7417565u);r4=p;}
r7=LD(u32,4,(48u+r6),7417566u);
r0=LD(u32,4,(36u+r7),7417569u);
ST(u32,4,(20u+r4),r0,7417572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7417576u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(20u+r4),r7,7417581u);
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7417590u,7417585u);r4=p;pc=t;goto out;}
L712ef6:steps+=6;
r2=LD(u32,4,(52u+r6),7417590u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8167208u,p=r4-4;ST(u32,4,p,x,7417596u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7417601u);r4=p;}
r0=9u;
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7417612u,7417607u);r4=p;pc=t;goto out;}
L712f0c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7417612u);r4=p;}
r3=1u;
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7417625u,7417620u);r4=p;pc=t;goto out;}
L712f19:steps+=6;
r0=LD(u32,4,(52u+r6),7417625u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8167220u,p=r4-4;ST(u32,4,p,x,7417631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7417636u);r4=p;}
r0=8u;
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7417647u,7417642u);r4=p;pc=t;goto out;}
L712f2f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7417647u);r4=p;}
r3=2u;
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7417660u,7417655u);r4=p;pc=t;goto out;}
L712f3c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),7417663u),y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712f4e;
L712f45:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7417674u,7417669u);r4=p;pc=t;goto out;}
L712f4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712f5a;
L712f4e:steps+=3;
r0=61u;
r1=r6;
{pc=7401600u;goto out_flags;}
L712f5a:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7417690u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7417692u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7417698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7417699u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7417705u,7417700u);r4=p;pc=t;goto out;}
L712f69:steps+=4;
r3=LD(u32,4,(48u+r6),7417705u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7417720u,7417715u);r4=p;pc=t;goto out;}
L712f78:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7417720u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712f87;
L712f7e:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7417731u,7417726u);r4=p;pc=t;goto out;}
L712f83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712f93;
L712f87:steps+=3;
r0=44u;
r1=r6;
{pc=7401600u;goto out_flags;}
L712f93:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7417747u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7417749u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7417755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7417756u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7417762u,7417757u);r4=p;pc=t;goto out;}
L712fa2:steps+=4;
r3=LD(u32,4,(48u+r6),7417762u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7417777u,7417772u);r4=p;pc=t;goto out;}
L712fb1:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7417777u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712fe0;
L712fb7:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7417788u,7417783u);r4=p;pc=t;goto out;}
L712fbc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712fe0;
L712fc0:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7417792u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7417794u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7417800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7417801u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7417807u,7417802u);r4=p;pc=t;goto out;}
L712fcf:steps+=4;
r3=LD(u32,4,(48u+r6),7417807u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7417822u,7417817u);r4=p;pc=t;goto out;}
L712fde:steps+=1;
goto L713048;
L712fe0:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7417828u);r4=p;}
r3=1u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7417834u);r4=p;}
ST(u32,4,(32u+r4),4u,7417835u);
ST(u32,4,(40u+r4),r3,7417843u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7417852u,7417847u);r4=p;pc=t;goto out;}
L712ffc:steps+=11;
r2=LD(u32,4,(12u+r7),7417852u);
r1=LD(u32,4,(8u+r2),7417855u);
r2=LD(u32,4,(36u+r7),7417858u);
{u32 k=(18u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7417869u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7417872u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7417880u,7417875u);r4=p;pc=t;goto out;}
L713018:steps+=7;
r1=LD(u32,4,(0u+r7),7417880u);
r0=LD(u32,4,(36u+r7),7417882u);
r2=LD(u8,1,(79u+r1),7417885u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L713045;
L71302a:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L713042;
L713031:steps+=4;
r0=LD(u32,4,(16u+r4),7417905u);
r6=LD(u32,4,(12u+r0),7417909u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L713042:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7417922u);
L713045:steps+=1;
{u32 x=LD(u32,4,(36u+r7),7417925u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7417925u);}
L713048:steps+=16;
r0=LD(u32,4,(36u+r7),7417928u);
r2=LD(u32,4,(12u+r7),7417931u);
r2=LD(u32,4,(8u+r2),7417934u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7417937u);r4=p;}
r1=(4294967293u+r0);
r2=r1;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(13u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7417962u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7417970u,7417965u);r4=p;pc=t;goto out;}
L713072:steps+=8;
r0=LD(u32,4,(12u+r7),7417970u);
r3=LD(u32,4,(32u+r7),7417973u);
ST(u32,4,(32u+r7),4294967295u,7417976u);
r1=LD(u32,4,(8u+r0),7417983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7417986u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,7417987u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7417999u,7417994u);r4=p;pc=t;goto out;}
L71308f:steps+=6;
ST(u32,4,(32u+r4),r0,7417999u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r2=(16u+r4);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7418019u,7418014u);r4=p;pc=t;goto out;}
L7130a3:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7418019u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7130c4;
L7130a9:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7418025u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7130b8;
L7130af:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7418036u,7418031u);r4=p;pc=t;goto out;}
L7130b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7130c4;
L7130b8:steps+=3;
r0=41u;
r1=r6;
{pc=7401600u;goto out_flags;}
L7130c4:steps+=10;
r2=LD(u32,4,(16u+r5),7418052u);
r0=LD(u32,4,(8u+r5),7418055u);
r1=LD(u32,4,(20u+r4),7418058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418062u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7418063u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7418065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418068u);r4=p;}
r7=r6;
{u32 t=7417136u,p=r4-4;ST(u32,4,p,7418076u,7418071u);r4=p;pc=t;goto out;}
L7130dc:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7418079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7418080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7418081u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7418084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7418085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7130f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7418096u:goto L7130f0;
case 7418134u:goto L713116;
case 7418156u:goto L71312c;
case 7418169u:goto L713139;
case 7418191u:goto L71314f;
case 7418204u:goto L71315c;
case 7418213u:goto L713165;
case 7418218u:goto L71316a;
case 7418222u:goto L71316e;
case 7418234u:goto L71317a;
case 7418261u:goto L713195;
case 7418290u:goto L7131b2;
case 7418309u:goto L7131c5;
case 7418316u:goto L7131cc;
case 7418333u:goto L7131dd;
case 7418336u:goto L7131e0;
case 7418355u:goto L7131f3;
case 7418367u:goto L7131ff;
case 7418397u:goto L71321d;
case 7418425u:goto L713239;
case 7418443u:goto L71324b;
case 7418450u:goto L713252;
case 7418467u:goto L713263;
case 7418470u:goto L713266;
case 7418515u:goto L713293;
case 7418557u:goto L7132bd;
case 7418586u:goto L7132da;
case 7418606u:goto L7132ee;
case 7418612u:goto L7132f4;
case 7418618u:goto L7132fa;
case 7418623u:goto L7132ff;
case 7418627u:goto L713303;
case 7418639u:goto L71330f;
case 7418663u:goto L713327;
default:goto out_flags;}
L7130f0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7418096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7418105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7418106u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7418109u);r4=p;}
r7=LD(u32,4,(48u+r6),7418110u);
r0=LD(u32,4,(36u+r7),7418113u);
ST(u32,4,(20u+r4),r0,7418116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418120u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(20u+r4),r7,7418125u);
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7418134u,7418129u);r4=p;pc=t;goto out;}
L713116:steps+=6;
r2=LD(u32,4,(52u+r6),7418134u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8167208u,p=r4-4;ST(u32,4,p,x,7418140u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418145u);r4=p;}
r0=9u;
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7418156u,7418151u);r4=p;pc=t;goto out;}
L71312c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418156u);r4=p;}
r3=1u;
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7418169u,7418164u);r4=p;pc=t;goto out;}
L713139:steps+=6;
r0=LD(u32,4,(52u+r6),7418169u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8167220u,p=r4-4;ST(u32,4,p,x,7418175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418180u);r4=p;}
r0=8u;
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7418191u,7418186u);r4=p;pc=t;goto out;}
L71314f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418191u);r4=p;}
r3=2u;
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7418204u,7418199u);r4=p;pc=t;goto out;}
L71315c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),7418207u),y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71316e;
L713165:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7418218u,7418213u);r4=p;pc=t;goto out;}
L71316a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71317a;
L71316e:steps+=3;
r0=60u;
r1=r6;
{pc=7401600u;goto out_flags;}
L71317a:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418238u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7418239u);r4=p;}
ST(u32,4,(32u+r4),4u,7418240u);
ST(u32,4,(40u+r4),0u,7418248u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7418261u,7418256u);r4=p;pc=t;goto out;}
L713195:steps+=11;
r2=LD(u32,4,(12u+r7),7418261u);
r1=LD(u32,4,(8u+r2),7418264u);
r2=LD(u32,4,(36u+r7),7418267u);
{u32 k=(18u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418278u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418282u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7418290u,7418285u);r4=p;pc=t;goto out;}
L7131b2:steps+=7;
r1=LD(u32,4,(0u+r7),7418290u);
r0=LD(u32,4,(36u+r7),7418292u);
r2=LD(u8,1,(79u+r1),7418295u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7131e0;
L7131c5:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7131dd;
L7131cc:steps+=4;
r0=LD(u32,4,(16u+r4),7418316u);
r6=LD(u32,4,(12u+r0),7418320u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L7131dd:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7418333u);
L7131e0:steps+=7;
{u32 x=LD(u32,4,(36u+r7),7418336u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7418336u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7418340u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7418342u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7418349u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7418355u,7418350u);r4=p;pc=t;goto out;}
L7131f3:steps+=3;
r3=LD(u32,4,(48u+r6),7418355u);
r0=(40u+r4);
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7418367u,7418362u);r4=p;pc=t;goto out;}
L7131ff:steps+=8;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418371u);r4=p;}
r3=1u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7418377u);r4=p;}
r1=r2;
ST(u32,4,(48u+r4),4u,7418380u);
ST(u32,4,(56u+r4),r3,7418388u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7418397u,7418392u);r4=p;pc=t;goto out;}
L71321d:steps+=11;
r1=LD(u32,4,(12u+r7),7418397u);
r2=LD(u32,4,(8u+r1),7418400u);
r1=LD(u32,4,(36u+r7),7418403u);
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418414u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418417u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7418425u,7418420u);r4=p;pc=t;goto out;}
L713239:steps+=7;
r1=LD(u32,4,(0u+r7),7418425u);
r0=LD(u32,4,(36u+r7),7418427u);
r2=LD(u8,1,(79u+r1),7418430u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L713266;
L71324b:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L713263;
L713252:steps+=4;
r0=LD(u32,4,(16u+r4),7418450u);
r6=LD(u32,4,(12u+r0),7418454u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L713263:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7418467u);
L713266:steps+=17;
{u32 x=LD(u32,4,(36u+r7),7418470u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,7418470u);}
r0=LD(u32,4,(36u+r7),7418473u);
r2=LD(u32,4,(12u+r7),7418476u);
r2=LD(u32,4,(8u+r2),7418479u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418482u);r4=p;}
r1=(4294967293u+r0);
r2=r1;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(13u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418507u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7418515u,7418510u);r4=p;pc=t;goto out;}
L713293:steps+=16;
r0=LD(u32,4,(36u+r7),7418515u);
r2=LD(u32,4,(12u+r7),7418518u);
r2=LD(u32,4,(8u+r2),7418521u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418524u);r4=p;}
r1=(4294967294u+r0);
r2=r1;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(13u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418549u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7418557u,7418552u);r4=p;pc=t;goto out;}
L7132bd:steps+=8;
r0=LD(u32,4,(12u+r7),7418557u);
r3=LD(u32,4,(32u+r7),7418560u);
ST(u32,4,(32u+r7),4294967295u,7418563u);
r1=LD(u32,4,(8u+r0),7418570u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418573u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,7418574u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7418586u,7418581u);r4=p;pc=t;goto out;}
L7132da:steps+=6;
ST(u32,4,(40u+r4),r0,7418586u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r2=(16u+r4);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7418606u,7418601u);r4=p;pc=t;goto out;}
L7132ee:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7418606u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71330f;
L7132f4:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7418612u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713303;
L7132fa:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7418623u,7418618u);r4=p;pc=t;goto out;}
L7132ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71330f;
L713303:steps+=3;
r0=41u;
r1=r6;
{pc=7401600u;goto out_flags;}
L71330f:steps+=10;
r2=LD(u32,4,(16u+r5),7418639u);
r0=LD(u32,4,(8u+r5),7418642u);
r1=LD(u32,4,(20u+r4),7418645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418649u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7418650u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7418652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418654u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418655u);r4=p;}
r7=r6;
{u32 t=7417136u,p=r4-4;ST(u32,4,p,7418663u,7418658u);r4=p;pc=t;goto out;}
L713327:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7418666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7418667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7418668u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7418671u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7418672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f713340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7418688u:goto L713340;
case 7418730u:goto L71336a;
case 7418740u:goto L713374;
case 7418762u:goto L71338a;
case 7418775u:goto L713397;
case 7418795u:goto L7133ab;
case 7418803u:goto L7133b3;
case 7418813u:goto L7133bd;
case 7418829u:goto L7133cd;
case 7418858u:goto L7133ea;
case 7418869u:goto L7133f5;
case 7418875u:goto L7133fb;
case 7418884u:goto L713404;
case 7418901u:goto L713415;
case 7418930u:goto L713432;
case 7418938u:goto L71343a;
case 7418944u:goto L713440;
case 7418962u:goto L713452;
case 7418969u:goto L713459;
case 7418996u:goto L713474;
case 7419006u:goto L71347e;
case 7419029u:goto L713495;
case 7419039u:goto L71349f;
case 7419048u:goto L7134a8;
case 7419053u:goto L7134ad;
case 7419057u:goto L7134b1;
case 7419076u:goto L7134c4;
case 7419086u:goto L7134ce;
case 7419102u:goto L7134de;
case 7419114u:goto L7134ea;
case 7419134u:goto L7134fe;
case 7419141u:goto L713505;
case 7419154u:goto L713512;
case 7419157u:goto L713515;
case 7419187u:goto L713533;
case 7419197u:goto L71353d;
case 7419203u:goto L713543;
case 7419208u:goto L713548;
case 7419212u:goto L71354c;
case 7419224u:goto L713558;
case 7419245u:goto L71356d;
default:goto out_flags;}
L713340:steps+=15;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7418691u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7418692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7418693u);r4=p;}
r6=r0;
r5=LD(u32,4,(48u+r6),7418696u);
r0=LD(u32,4,(36u+r5),7418699u);
r1=LD(u32,4,(52u+r6),7418702u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7418705u);r4=p;}
ST(u32,4,(24u+r4),r0,7418706u);
{u32 x=8167232u,p=r4-4;ST(u32,4,p,x,7418710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7418715u);r4=p;}
r0=15u;
ST(u32,4,(28u+r4),r5,7418721u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7418730u,7418725u);r4=p;pc=t;goto out;}
L71336a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418730u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7418740u,7418735u);r4=p;pc=t;goto out;}
L713374:steps+=6;
r2=LD(u32,4,(52u+r6),7418740u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8167248u,p=r4-4;ST(u32,4,p,x,7418746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7418751u);r4=p;}
r0=11u;
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7418762u,7418757u);r4=p;pc=t;goto out;}
L71338a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418762u);r4=p;}
r3=1u;
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7418775u,7418770u);r4=p;pc=t;goto out;}
L713397:steps+=6;
r0=LD(u32,4,(64u+r4),7418775u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418782u);r4=p;}
r3=2u;
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7418795u,7418790u);r4=p;pc=t;goto out;}
L7133ab:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=3u;
L7133b3:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7418803u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71349f;
L7133bd:steps+=5;
r1=LD(u32,4,(4u+r6),7418813u);
r7=300u;
{u32 x=LD(u32,4,(32u+r6),7418821u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r1,7418824u);
if(zf)goto L7133ea;
L7133cd:steps+=10;
r2=LD(u32,4,(32u+r6),7418829u);
r0=LD(u32,4,(36u+r6),7418832u);
r1=LD(u32,4,(40u+r6),7418835u);
ST(u32,4,(16u+r6),r2,7418838u);
r2=LD(u32,4,(44u+r6),7418841u);
ST(u32,4,(20u+r6),r0,7418844u);
ST(u32,4,(24u+r6),r1,7418847u);
ST(u32,4,(28u+r6),r2,7418850u);
ST(u32,4,(32u+r6),r7,7418853u);
goto L7133fb;
L7133ea:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418861u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7418869u,7418864u);r4=p;pc=t;goto out;}
L7133f5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7418872u);
L7133fb:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7418875u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713474;
L713404:steps+=6;
{u32 x=LD(u32,4,(32u+r6),7418884u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),7418887u);
r5=LD(u32,4,(24u+r6),7418890u);
r0=(24u+r6);
ST(u32,4,(8u+r6),r1,7418896u);
if(zf)goto L713432;
L713415:steps+=10;
r2=LD(u32,4,(32u+r6),7418901u);
r0=LD(u32,4,(36u+r6),7418904u);
r1=LD(u32,4,(40u+r6),7418907u);
ST(u32,4,(16u+r6),r2,7418910u);
r2=LD(u32,4,(44u+r6),7418913u);
ST(u32,4,(20u+r6),r0,7418916u);
ST(u32,4,(24u+r6),r1,7418919u);
ST(u32,4,(28u+r6),r2,7418922u);
ST(u32,4,(32u+r6),r7,7418925u);
goto L713440;
L713432:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7418930u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7418938u,7418933u);r4=p;pc=t;goto out;}
L71343a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7418941u);
L713440:steps+=5;
r7=LD(u32,4,(48u+r6),7418944u);
r0=LD(u32,4,(52u+r7),7418947u);
r1=(1u+r0+(r3<<0));
{u32 x=r1,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71347e;
L713452:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7418962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7418963u);r4=p;}
{u32 t=7402304u,p=r4-4;ST(u32,4,p,7418969u,7418964u);r4=p;pc=t;goto out;}
L713459:steps+=7;
r2=LD(u32,4,(52u+r7),7418969u);
r5=LD(u32,4,(28u+r4),7418972u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(696u+r7+(r2<<2)),r0,7418981u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7418803u;goto out_flags;}goto L7133b3;}
L713474:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L71347e:steps+=5;
r1=LD(u32,4,(52u+r6),7419006u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,7419009u);r4=p;}
{u32 x=8166692u,p=r4-4;ST(u32,4,p,x,7419014u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7419019u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7419029u,7419024u);r4=p;pc=t;goto out;}
L713495:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L71349f:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7419039u),y=(274u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7134b1;
L7134a8:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7419053u,7419048u);r4=p;pc=t;goto out;}
L7134ad:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7134ce;
L7134b1:steps+=5;
r0=LD(u32,4,(7980260u),7419057u);
r1=LD(u32,4,(52u+r6),7419062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419065u);r4=p;}
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7419066u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7419076u,7419071u);r4=p;pc=t;goto out;}
L7134c4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L7134ce:steps+=4;
r1=LD(u32,4,(4u+r6),7419086u);
r7=(28u+r4);
ST(u32,4,(20u+r4),r1,7419093u);
{u32 t=7408304u,p=r4-4;ST(u32,4,p,7419102u,7419097u);r4=p;pc=t;goto out;}
L7134de:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419102u);r4=p;}
r1=r7;
r2=r3;
r0=r6;
{u32 t=7403584u,p=r4-4;ST(u32,4,p,7419114u,7419109u);r4=p;pc=t;goto out;}
L7134ea:steps+=7;
r1=LD(u32,4,(0u+r5),7419114u);
r0=LD(u32,4,(36u+r5),7419117u);
r2=LD(u8,1,(79u+r1),7419120u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L713515;
L7134fe:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L713512;
L713505:steps+=3;
r6=LD(u32,4,(12u+r5),7419141u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L713512:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7419154u);
L713515:steps+=10;
r0=LD(u32,4,(12u+r5),7419157u);
r7=LD(u32,4,(24u+r4),7419160u);
r1=LD(u32,4,(8u+r0),7419164u);
r2=r7;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7419172u);r4=p;}
{u32 x=r2,y=(8388512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7419179u);r4=p;}
r0=r5;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7419187u,7419182u);r4=p;pc=t;goto out;}
L713533:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),7419190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713558;
L71353d:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7419197u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71354c;
L713543:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7419208u,7419203u);r4=p;pc=t;goto out;}
L713548:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713558;
L71354c:steps+=3;
r0=41u;
r1=r6;
{pc=7401600u;goto out_flags;}
L713558:steps+=9;
r0=LD(u32,4,(60u+r4),7419224u);
r1=LD(u32,4,(20u+r4),7419228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419232u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7419233u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7419235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7419236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7419237u);r4=p;}
r7=r6;
{u32 t=7417136u,p=r4-4;ST(u32,4,p,7419245u,7419240u);r4=p;pc=t;goto out;}
L71356d:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7419248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7419249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7419250u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7419251u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7419255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f713580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7419264u:goto L713580;
case 7419334u:goto L7135c6;
case 7419363u:goto L7135e3;
case 7419374u:goto L7135ee;
case 7419380u:goto L7135f4;
case 7419386u:goto L7135fa;
case 7419396u:goto L713604;
case 7419405u:goto L71360d;
case 7419415u:goto L713617;
case 7419423u:goto L71361f;
case 7419440u:goto L713630;
case 7419454u:goto L71363e;
case 7419474u:goto L713652;
case 7419476u:goto L713654;
case 7419496u:goto L713668;
case 7419498u:goto L71366a;
case 7419512u:goto L713678;
case 7419522u:goto L713682;
case 7419531u:goto L71368b;
case 7419536u:goto L713690;
case 7419540u:goto L713694;
case 7419549u:goto L71369d;
case 7419569u:goto L7136b1;
case 7419579u:goto L7136bb;
case 7419606u:goto L7136d6;
case 7419616u:goto L7136e0;
case 7419623u:goto L7136e7;
case 7419631u:goto L7136ef;
default:goto out_flags;}
L713580:steps+=24;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7419267u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7419268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7419269u);r4=p;}
r6=r0;
r5=LD(u32,4,(48u+r6),7419272u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,7419278u);
ST(u32,4,(28u+r4),r0,7419282u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(40u+r4),r3,7419288u);
r0=LD(u32,4,(52u+r5),7419292u);
ST(u32,4,(32u+r4),r0,7419295u);
ST(u32,4,(36u+r4),r3,7419299u);
r1=LD(u32,4,(20u+r5),7419303u);
r2=(20u+r4);
ST(u32,4,(20u+r4),r1,7419310u);
ST(u32,4,(20u+r5),r2,7419314u);
r0=LD(u32,4,(4u+r6),7419317u);
ST(u32,4,(8u+r6),r0,7419320u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7419328u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7419331u);r4=p;}
if(zf)goto L7135e3;
L7135c6:steps+=10;
r1=LD(u32,4,(32u+r6),7419334u);
r2=LD(u32,4,(36u+r6),7419337u);
ST(u32,4,(16u+r6),r1,7419340u);
r1=LD(u32,4,(40u+r6),7419343u);
ST(u32,4,(20u+r6),r2,7419346u);
r2=LD(u32,4,(44u+r6),7419349u);
ST(u32,4,(24u+r6),r1,7419352u);
ST(u32,4,(28u+r6),r2,7419355u);
ST(u32,4,(32u+r6),r0,7419358u);
goto L7135f4;
L7135e3:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419366u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7419374u,7419369u);r4=p;pc=t;goto out;}
L7135ee:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7419377u);
L7135f4:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7419380u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713604;
L7135fa:steps+=2;
r3=1u;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7419396u,7419391u);r4=p;pc=t;goto out;}
L713604:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7419396u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713617;
L71360d:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L713617:steps+=2;
r7=LD(u32,4,(24u+r6),7419415u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7419423u,7419418u);r4=p;pc=t;goto out;}
L71361f:steps+=4;
r0=LD(u32,4,(16u+r6),7419423u);
{u32 x=r0,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(230u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7136ef;
L713630:steps+=2;
r1=LD(u8,1,(7419660u+r0),7419440u);
{pc=LD(u32,4,(7419644u+(r1<<2)),7419447u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71363e:steps+=8;
r0=LD(u32,4,(52u+r4),7419454u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7419462u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7419463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419464u);r4=p;}
r1=r7;
r0=r6;
{u32 t=7417552u,p=r4-4;ST(u32,4,p,7419474u,7419469u);r4=p;pc=t;goto out;}
L713652:steps+=1;
goto L713678;
L713654:steps+=8;
r2=LD(u32,4,(52u+r4),7419476u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7419484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7419485u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7419486u);r4=p;}
r1=r7;
r0=r6;
{u32 t=7418096u,p=r4-4;ST(u32,4,p,7419496u,7419491u);r4=p;pc=t;goto out;}
L713668:steps+=1;
goto L713678;
L71366a:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419502u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7419503u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7419504u);r4=p;}
r0=r6;
{u32 t=7418688u,p=r4-4;ST(u32,4,p,7419512u,7419507u);r4=p;pc=t;goto out;}
L713678:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),7419515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7136e0;
L713682:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7419522u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713694;
L71368b:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7419536u,7419531u);r4=p;pc=t;goto out;}
L713690:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7136e0;
L713694:steps+=3;
r0=LD(u32,4,(52u+r4),7419540u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7419544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7136bb;
L71369d:steps+=5;
r1=LD(u32,4,(7980216u),7419549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7419555u);r4=p;}
r1=LD(u32,4,(52u+r6),7419556u);
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7419559u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7419569u,7419564u);r4=p;pc=t;goto out;}
L7136b1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L7136bb:steps+=8;
r2=LD(u32,4,(7980248u),7419579u);
r1=LD(u32,4,(52u+r6),7419585u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419588u);r4=p;}
r0=LD(u32,4,(7980216u),7419589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7419594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419595u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7419596u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7419606u,7419601u);r4=p;pc=t;goto out;}
L7136d6:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L7136e0:steps+=2;
r6=r5;
{u32 t=7403920u,p=r4-4;ST(u32,4,p,7419623u,7419618u);r4=p;pc=t;goto out;}
L7136e7:steps+=6;
{u32 x=LD(u32,4,r4,7419623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7419624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7419625u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7419626u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7419630u);r4+=4;goto out;}
L7136ef:steps+=2;
r7=8167260u;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f713800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7419904u:goto L713800;
case 7419935u:goto L71381f;
case 7419964u:goto L71383c;
case 7419975u:goto L713847;
case 7419981u:goto L71384d;
case 7419992u:goto L713858;
case 7420002u:goto L713862;
case 7420009u:goto L713869;
case 7420021u:goto L713875;
case 7420025u:goto L713879;
case 7420032u:goto L713880;
case 7420042u:goto L71388a;
case 7420050u:goto L713892;
case 7420059u:goto L71389b;
case 7420063u:goto L71389f;
case 7420085u:goto L7138b5;
case 7420088u:goto L7138b8;
case 7420160u:goto L713900;
default:goto out_flags;}
L713800:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7419904u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7419905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7419906u);r4=p;}
r5=LD(u32,4,(20u+r4),7419907u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7419911u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),7419914u);
ST(u32,4,(24u+r4),r0,7419917u);
ST(u32,4,(8u+r6),r0,7419921u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7419929u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7419932u);r4=p;}
if(zf)goto L71383c;
L71381f:steps+=10;
r1=LD(u32,4,(32u+r6),7419935u);
r2=LD(u32,4,(36u+r6),7419938u);
ST(u32,4,(16u+r6),r1,7419941u);
r1=LD(u32,4,(40u+r6),7419944u);
ST(u32,4,(20u+r6),r2,7419947u);
r2=LD(u32,4,(44u+r6),7419950u);
ST(u32,4,(24u+r6),r1,7419953u);
ST(u32,4,(28u+r6),r2,7419956u);
ST(u32,4,(32u+r6),r0,7419959u);
goto L71384d;
L71383c:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7419967u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7419975u,7419970u);r4=p;pc=t;goto out;}
L713847:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7419978u);
L71384d:steps+=3;
r0=LD(u32,4,(24u+r4),7419981u);
r3=r6;
{u32 t=7414976u,p=r4-4;ST(u32,4,p,7419992u,7419987u);r4=p;pc=t;goto out;}
L713858:steps+=3;
r0=LD(u32,4,(16u+r6),7419992u);
{u32 x=r0,y=(282u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713879;
L713862:steps+=2;
{u32 x=r0,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713879;
L713869:steps+=3;
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),1u,7420012u);
if(zf)goto L713880;
L713875:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L71388a;
L713879:steps+=1;
ST(u32,4,(0u+r5),0u,7420025u);
L713880:steps+=2;
r7=1u;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7420042u,7420037u);r4=p;pc=t;goto out;}
L71388a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7420042u);r4=p;}
r0=r6;
{u32 t=7413840u,p=r4-4;ST(u32,4,p,7420050u,7420045u);r4=p;pc=t;goto out;}
L713892:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r5),7420053u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7138b8;
L71389b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7138b8;
L71389f:steps+=6;
r1=LD(u32,4,(28u+r4),7420063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7420067u);r4=p;}
r0=123u;
r1=125u;
r2=r6;
{u32 t=7401776u,p=r4-4;ST(u32,4,p,7420085u,7420080u);r4=p;pc=t;goto out;}
L7138b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7138b8:steps+=6;
{u32 x=LD(u32,4,r4,7420088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7420089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7420090u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7420091u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7420092u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7420093u);r4+=4;goto out;}
L713900:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r6),7420162u),y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7420169u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7420173u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7420174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f713910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7420176u:goto L713910;
case 7420210u:goto L713932;
case 7420213u:goto L713935;
case 7420221u:goto L71393d;
case 7420230u:goto L713946;
case 7420241u:goto L713951;
case 7420254u:goto L71395e;
case 7420294u:goto L713986;
case 7420310u:goto L713996;
case 7420341u:goto L7139b5;
case 7420358u:goto L7139c6;
case 7420373u:goto L7139d5;
case 7420392u:goto L7139e8;
case 7420409u:goto L7139f9;
case 7420417u:goto L713a01;
case 7420430u:goto L713a0e;
case 7420444u:goto L713a1c;
case 7420455u:goto L713a27;
case 7420475u:goto L713a3b;
case 7420482u:goto L713a42;
case 7420486u:goto L713a46;
case 7420492u:goto L713a4c;
case 7420502u:goto L713a56;
case 7420504u:goto L713a58;
case 7420508u:goto L713a5c;
case 7420513u:goto L713a61;
case 7420521u:goto L713a69;
case 7420531u:goto L713a73;
case 7420535u:goto L713a77;
case 7420557u:goto L713a8d;
case 7420562u:goto L713a92;
case 7420577u:goto L713aa1;
case 7420597u:goto L713ab5;
case 7420604u:goto L713abc;
case 7420613u:goto L713ac5;
case 7420620u:goto L713acc;
case 7420624u:goto L713ad0;
case 7420633u:goto L713ad9;
case 7420653u:goto L713aed;
case 7420665u:goto L713af9;
case 7420692u:goto L713b14;
case 7420704u:goto L713b20;
default:goto out_flags;}
L713910:steps+=12;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7420179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7420180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7420181u);r4=p;}
r7=LD(u32,4,(48u+r3),7420182u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7420189u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7420194u);r4=p;}
r0=r3;
ST(u32,4,(24u+r4),4294967295u,7420197u);
{u32 t=7419904u,p=r4-4;ST(u32,4,p,7420210u,7420205u);r4=p;pc=t;goto out;}
L713932:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L713935:steps+=3;
r5=LD(u32,4,(20u+r4),7420213u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713986;
L71393d:steps+=2;
{u32 x=LD(u32,4,(16u+r3),7420221u),y=(261u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713986;
L713946:steps+=4;
r2=(40u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7420233u);r4=p;}
r0=r3;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7420241u,7420236u);r4=p;pc=t;goto out;}
L713951:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(273u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r3),r0,7420249u);
if(!zf)goto L713986;
L71395e:steps+=11;
r0=LD(u32,4,(4u+r3),7420254u);
r2=LD(u32,4,(36u+r3),7420257u);
r1=LD(u32,4,(44u+r3),7420260u);
ST(u32,4,(8u+r3),r0,7420263u);
r0=LD(u32,4,(40u+r3),7420266u);
ST(u32,4,(20u+r3),r2,7420269u);
ST(u32,4,(24u+r3),r0,7420272u);
ST(u32,4,(28u+r3),r1,7420275u);
ST(u32,4,(32u+r3),300u,7420278u);
ST(u32,4,(16u+r3),262u,7420285u);
goto L713996;
L713986:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r3),7420296u),y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713a01;
L713996:steps+=9;
r5=LD(u32,4,(32u+r7),7420310u);
r2=LD(u32,4,(12u+r7),7420313u);
r6=(32u+r7);
ST(u32,4,(0u+r6),4294967295u,7420319u);
r0=LD(u32,4,(8u+r2),7420325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7420328u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,7420329u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7420341u,7420336u);r4=p;pc=t;goto out;}
L7139b5:steps+=5;
ST(u32,4,(32u+r4),r0,7420341u);
r0=r5;
r2=(32u+r4);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7420358u,7420353u);r4=p;pc=t;goto out;}
L7139c6:steps+=4;
r0=LD(u32,4,(32u+r4),7420358u);
r2=(24u+r4);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7420373u,7420368u);r4=p;pc=t;goto out;}
L7139d5:steps+=6;
r1=LD(u32,4,(24u+r7),7420373u);
r0=LD(u32,4,(52u+r4),7420376u);
ST(u32,4,(28u+r7),r1,7420380u);
r2=r6;
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7420392u,7420387u);r4=p;pc=t;goto out;}
L7139e8:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7420396u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7420401u);r4=p;}
r0=r3;
{u32 t=7419904u,p=r4-4;ST(u32,4,p,7420409u,7420404u);r4=p;pc=t;goto out;}
L7139f9:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7420213u;goto out_flags;}goto L713935;}
L713a01:steps+=2;
{u32 x=LD(u32,4,(16u+r3),7420417u),y=(261u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713a92;
L713a0e:steps+=4;
r1=LD(u32,4,(4u+r3),7420430u);
r6=r7;
ST(u32,4,(24u+r4),r1,7420435u);
{u32 t=7462512u,p=r4-4;ST(u32,4,p,7420444u,7420439u);r4=p;pc=t;goto out;}
L713a1c:steps+=3;
r2=(16u+r4);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7420455u,7420450u);r4=p;pc=t;goto out;}
L713a27:steps+=6;
r2=LD(u32,4,(24u+r7),7420455u);
r0=LD(u32,4,(44u+r4),7420458u);
ST(u32,4,(28u+r7),r2,7420462u);
r2=(32u+r7);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7420475u,7420470u);r4=p;pc=t;goto out;}
L713a3b:steps+=2;
r6=r3;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7420482u,7420477u);r4=p;pc=t;goto out;}
L713a42:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713a5c;
L713a46:steps+=2;
{u32 x=LD(u32,4,(16u+r3),7420486u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713a58;
L713a4c:steps+=2;
r5=1u;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7420502u,7420497u);r4=p;pc=t;goto out;}
L713a56:steps+=1;
goto L713a61;
L713a58:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L713a61;
L713a5c:steps+=1;
r5=1u;
L713a61:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7420513u);r4=p;}
r0=r3;
{u32 t=7413840u,p=r4-4;ST(u32,4,p,7420521u,7420516u);r4=p;pc=t;goto out;}
L713a69:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),7420524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713aa1;
L713a73:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713aa1;
L713a77:steps+=6;
r0=LD(u32,4,(24u+r4),7420535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7420539u);r4=p;}
r0=123u;
r1=125u;
r2=r3;
{u32 t=7401776u,p=r4-4;ST(u32,4,p,7420557u,7420552u);r4=p;pc=t;goto out;}
L713a8d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L713aa1;
L713a92:steps+=4;
r0=LD(u32,4,(44u+r4),7420562u);
r2=(16u+r4);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7420577u,7420572u);r4=p;pc=t;goto out;}
L713aa1:steps+=6;
r1=LD(u32,4,(24u+r7),7420577u);
r0=LD(u32,4,(16u+r4),7420580u);
ST(u32,4,(28u+r7),r1,7420584u);
r2=(32u+r7);
r1=r7;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7420597u,7420592u);r4=p;pc=t;goto out;}
L713ab5:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7420597u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713b20;
L713abc:steps+=2;
{u32 x=LD(u32,4,(16u+r3),7420604u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713ad0;
L713ac5:steps+=2;
r6=r3;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7420620u,7420615u);r4=p;pc=t;goto out;}
L713acc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713b20;
L713ad0:steps+=3;
r0=LD(u32,4,(52u+r4),7420624u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),7420628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713af9;
L713ad9:steps+=5;
r2=LD(u32,4,(7980216u),7420633u);
r1=LD(u32,4,(52u+r3),7420639u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7420642u);r4=p;}
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7420643u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7420653u,7420648u);r4=p;pc=t;goto out;}
L713aed:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=7451888u;goto out_flags;}
L713af9:steps+=8;
r1=LD(u32,4,(7980216u),7420665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7420671u);r4=p;}
r0=LD(u32,4,(7980256u),7420672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7420677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7420678u);r4=p;}
r1=LD(u32,4,(52u+r3),7420679u);
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7420682u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7420692u,7420687u);r4=p;pc=t;goto out;}
L713b14:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=7451888u;goto out_flags;}
L713b20:steps+=5;
{u32 x=LD(u32,4,r4,7420704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7420705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7420706u);r4+=4;r5=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7420710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f713b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7420720u:goto L713b30;
case 7420744u:goto L713b48;
case 7420754u:goto L713b52;
case 7420762u:goto L713b5a;
case 7420772u:goto L713b64;
case 7420815u:goto L713b8f;
case 7420822u:goto L713b96;
case 7420835u:goto L713ba3;
case 7420838u:goto L713ba6;
case 7420894u:goto L713bde;
case 7420910u:goto L713bee;
case 7420915u:goto L713bf3;
case 7420919u:goto L713bf7;
case 7420931u:goto L713c03;
case 7420945u:goto L713c11;
case 7420951u:goto L713c17;
case 7420956u:goto L713c1c;
case 7420960u:goto L713c20;
case 7420972u:goto L713c2c;
case 7420990u:goto L713c3e;
case 7420995u:goto L713c43;
case 7421003u:goto L713c4b;
case 7421010u:goto L713c52;
case 7421019u:goto L713c5b;
case 7421024u:goto L713c60;
case 7421032u:goto L713c68;
case 7421041u:goto L713c71;
case 7421061u:goto L713c85;
case 7421071u:goto L713c8f;
case 7421098u:goto L713caa;
case 7421108u:goto L713cb4;
case 7421114u:goto L713cba;
case 7421119u:goto L713cbf;
case 7421123u:goto L713cc3;
case 7421128u:goto L713cc8;
case 7421140u:goto L713cd4;
case 7421155u:goto L713ce3;
case 7421172u:goto L713cf4;
case 7421188u:goto L713d04;
case 7421198u:goto L713d0e;
case 7421204u:goto L713d14;
case 7421222u:goto L713d26;
case 7421240u:goto L713d38;
default:goto out_flags;}
L713b30:steps+=9;
{u32 x=r4,y=(1548u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7420726u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7420727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7420728u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),7420731u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(48u+r6),7420738u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7420741u);r4=p;}
if(zf)goto L713b52;
L713b48:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L713b52:steps+=2;
r7=LD(u32,4,(24u+r6),7420754u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7420762u,7420757u);r4=p;pc=t;goto out;}
L713b5a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7420762u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7420772u,7420767u);r4=p;pc=t;goto out;}
L713b64:steps+=12;
r1=LD(u32,4,(0u+r5),7420772u);
r2=LD(u8,1,(79u+r1),7420775u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,7420782u);
ST(u32,4,(40u+r4),r0,7420786u);
r0=LD(u32,4,(36u+r5),7420790u);
ST(u32,4,(28u+r4),r0,7420793u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),5u,7420805u);
if(((sf^of)|zf))goto L713ba6;
L713b8f:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L713ba3;
L713b96:steps+=3;
r6=LD(u32,4,(12u+r5),7420822u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L713ba3:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7420835u);
L713ba6:steps+=16;
r1=1u;
{u32 x=LD(u32,4,(36u+r5),7420843u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r5),z,7420843u);}
r0=LD(u32,4,(48u+r6),7420846u);
{u32 x=LD(u32,4,(52u+r0),7420849u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,7420849u);}
r1=LD(u32,4,(52u+r0),7420852u);
r1=LD(u32,4,(692u+r0+(r1<<2)),7420855u);
r2=LD(u32,4,(0u+r0),7420862u);
r0=LD(u32,4,(24u+r0),7420864u);
r2=LD(u32,4,(24u+r2),7420867u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(4u+r2+(r1<<2)),r0,7420873u);
r7=LD(u32,4,(4u+r6),7420877u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7420880u);r4=p;}
r0=(64u+r4);
ST(u32,4,(20u+r4),r7,7420885u);
{u32 t=7404256u,p=r4-4;ST(u32,4,p,7420894u,7420889u);r4=p;pc=t;goto out;}
L713bde:steps+=5;
r1=LD(u32,4,(64u+r4),7420894u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r1),r7,7420901u);
{u32 x=LD(u32,4,(16u+r6),7420904u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713bf7;
L713bee:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7420915u,7420910u);r4=p;pc=t;goto out;}
L713bf3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713c03;
L713bf7:steps+=3;
r0=40u;
r1=r6;
{pc=7401600u;goto out_flags;}
L713c03:steps+=4;
r2=LD(u32,4,(60u+r4),7420931u);
r0=r6;
ST(u32,4,(68u+r2),r3,7420937u);
{u32 t=7407488u,p=r4-4;ST(u32,4,p,7420945u,7420940u);r4=p;pc=t;goto out;}
L713c11:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7420945u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713c20;
L713c17:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7420956u,7420951u);r4=p;pc=t;goto out;}
L713c1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713c2c;
L713c20:steps+=3;
r0=41u;
r1=r6;
{pc=7401600u;goto out_flags;}
L713c2c:steps+=7;
r3=LD(u32,4,(4u+r6),7420972u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r6),7420977u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713c43;
L713c3e:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7420995u,7420990u);r4=p;pc=t;goto out;}
L713c43:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7420995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7420997u);r4=p;}
{u32 t=7426432u,p=r4-4;ST(u32,4,p,7421003u,7420998u);r4=p;pc=t;goto out;}
L713c4b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713cb4;
L713c52:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7421010u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713c68;
L713c5b:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7421024u,7421019u);r4=p;pc=t;goto out;}
L713c60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713d0e;
L713c68:steps+=3;
r0=LD(u32,4,(16u+r4),7421032u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7421036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713c8f;
L713c71:steps+=5;
r1=LD(u32,4,(7980216u),7421041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7421047u);r4=p;}
r1=LD(u32,4,(52u+r6),7421048u);
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7421051u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7421061u,7421056u);r4=p;pc=t;goto out;}
L713c85:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L713c8f:steps+=8;
r2=LD(u32,4,(7980252u),7421071u);
r1=LD(u32,4,(52u+r6),7421077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7421080u);r4=p;}
r0=LD(u32,4,(7980216u),7421081u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7421086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7421087u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7421088u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7421098u,7421093u);r4=p;pc=t;goto out;}
L713caa:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L713cb4:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7421108u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713cc3;
L713cba:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7421119u,7421114u);r4=p;pc=t;goto out;}
L713cbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713d0e;
L713cc3:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7421123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713cd4;
L713cc8:steps+=3;
r0=125u;
r1=r6;
{pc=7401600u;goto out_flags;}
L713cd4:steps+=4;
r1=LD(u32,4,(52u+r6),7421140u);
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7421143u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7421145u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7421155u,7421150u);r4=p;pc=t;goto out;}
L713ce3:steps+=5;
r1=LD(u32,4,(52u+r6),7421155u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7421158u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7421160u);r4=p;}
r7=r0;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7421172u,7421167u);r4=p;pc=t;goto out;}
L713cf4:steps+=6;
r1=LD(u32,4,(52u+r6),7421172u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7421175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7421176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7421177u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7421178u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7421188u,7421183u);r4=p;pc=t;goto out;}
L713d04:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L713d0e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7421198u);r4=p;}
{u32 t=7404736u,p=r4-4;ST(u32,4,p,7421204u,7421199u);r4=p;pc=t;goto out;}
L713d14:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7421211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7421212u);r4=p;}
r3=(68u+r4);
{u32 t=7404000u,p=r4-4;ST(u32,4,p,7421222u,7421217u);r4=p;pc=t;goto out;}
L713d26:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(40u+r4);
r3=(20u+r4);
r1=r5;
{u32 t=7465568u,p=r4-4;ST(u32,4,p,7421240u,7421235u);r4=p;pc=t;goto out;}
L713d38:steps+=13;
r2=LD(u32,4,(52u+r5),7421240u);
r1=LD(u32,4,(0u+r5),7421243u);
r0=LD(u32,4,(692u+r5+(r2<<2)),7421246u);
r2=LD(u32,4,(24u+r1),7421253u);
r1=LD(u32,4,(24u+r5),7421256u);
{u32 x=LD(u32,4,r4,7421259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7421260u);r4+=4;r6=x;}
r0=(0u+r0+(r0<<1));
{u32 x=LD(u32,4,r4,7421264u);r4+=4;r5=x;}
ST(u32,4,(4u+r2+(r0<<2)),r1,7421265u);
{u32 x=LD(u32,4,r4,7421269u);r4+=4;r3=x;}
{u32 x=r4,y=(1548u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7421276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f713d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7421280u:goto L713d60;
case 7421296u:goto L713d70;
case 7421309u:goto L713d7d;
case 7421331u:goto L713d93;
case 7421360u:goto L713db0;
case 7421368u:goto L713db8;
case 7421374u:goto L713dbe;
case 7421392u:goto L713dd0;
case 7421399u:goto L713dd7;
case 7421423u:goto L713def;
case 7421439u:goto L713dff;
case 7421471u:goto L713e1f;
case 7421482u:goto L713e2a;
case 7421493u:goto L713e35;
case 7421503u:goto L713e3f;
case 7421526u:goto L713e56;
case 7421536u:goto L713e60;
case 7421542u:goto L713e66;
case 7421547u:goto L713e6b;
case 7421551u:goto L713e6f;
case 7421560u:goto L713e78;
case 7421562u:goto L713e7a;
case 7421568u:goto L713e80;
case 7421582u:goto L713e8e;
case 7421594u:goto L713e9a;
default:goto out_flags;}
L713d60:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7421283u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7421284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7421285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7421286u);r4=p;}
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L713d70;
L713d70:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7421296u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713e35;
L713d7d:steps+=7;
r1=LD(u32,4,(4u+r6),7421309u);
r5=LD(u32,4,(24u+r6),7421312u);
ST(u32,4,(8u+r6),r1,7421315u);
r1=300u;
{u32 x=LD(u32,4,(32u+r6),7421323u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r6);
if(zf)goto L713db0;
L713d93:steps+=10;
r2=LD(u32,4,(32u+r6),7421331u);
r0=LD(u32,4,(36u+r6),7421334u);
ST(u32,4,(16u+r6),r2,7421337u);
r2=LD(u32,4,(40u+r6),7421340u);
ST(u32,4,(20u+r6),r0,7421343u);
r0=LD(u32,4,(44u+r6),7421346u);
ST(u32,4,(24u+r6),r2,7421349u);
ST(u32,4,(28u+r6),r0,7421352u);
ST(u32,4,(32u+r6),r1,7421355u);
goto L713dbe;
L713db0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7421360u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7421368u,7421363u);r4=p;pc=t;goto out;}
L713db8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7421371u);
L713dbe:steps+=5;
r7=LD(u32,4,(48u+r6),7421374u);
r1=LD(u32,4,(52u+r7),7421377u);
r2=(1u+r1+(r3<<0));
{u32 x=r2,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L713e3f;
L713dd0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7421392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7421393u);r4=p;}
{u32 t=7402304u,p=r4-4;ST(u32,4,p,7421399u,7421394u);r4=p;pc=t;goto out;}
L713dd7:steps+=7;
r1=LD(u32,4,(52u+r7),7421399u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(696u+r7+(r1<<2)),r0,7421407u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r6),7421417u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713e60;
L713def:steps+=5;
r2=LD(u32,4,(4u+r6),7421423u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7421431u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r2,7421434u);
if(zf)goto L713e1f;
L713dff:steps+=10;
r1=LD(u32,4,(32u+r6),7421439u);
r2=LD(u32,4,(36u+r6),7421442u);
ST(u32,4,(16u+r6),r1,7421445u);
r1=LD(u32,4,(40u+r6),7421448u);
ST(u32,4,(20u+r6),r2,7421451u);
r2=LD(u32,4,(44u+r6),7421454u);
ST(u32,4,(24u+r6),r1,7421457u);
ST(u32,4,(28u+r6),r2,7421460u);
ST(u32,4,(32u+r6),r0,7421463u);
{if(steps>=X->end){pc=7421296u;goto out_flags;}goto L713d70;}
L713e1f:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7421474u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7421482u,7421477u);r4=p;pc=t;goto out;}
L713e2a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7421485u);
{if(steps>=X->end){pc=7421296u;goto out_flags;}goto L713d70;}
L713e35:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L713e3f:steps+=5;
r1=LD(u32,4,(52u+r6),7421503u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,7421506u);r4=p;}
{u32 x=8166692u,p=r4-4;ST(u32,4,p,x,7421511u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7421516u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7421526u,7421521u);r4=p;pc=t;goto out;}
L713e56:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L713e60:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7421536u),y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713e7a;
L713e66:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7421547u,7421542u);r4=p;pc=t;goto out;}
L713e6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713e7a;
L713e6f:steps+=2;
r7=(16u+r4);
{u32 t=7408304u,p=r4-4;ST(u32,4,p,7421560u,7421555u);r4=p;pc=t;goto out;}
L713e78:steps+=1;
goto L713e80;
L713e7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7421564u);
L713e80:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7421568u);r4=p;}
r1=(20u+r4);
r2=r3;
r0=r6;
{u32 t=7403584u,p=r4-4;ST(u32,4,p,7421582u,7421577u);r4=p;pc=t;goto out;}
L713e8e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r3;
r0=r6;
{u32 t=7402560u,p=r4-4;ST(u32,4,p,7421594u,7421589u);r4=p;pc=t;goto out;}
L713e9a:steps+=6;
{u32 x=LD(u32,4,r4,7421594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7421595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7421596u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7421597u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7421601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f713eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7421616u:goto L713eb0;
case 7421641u:goto L713ec9;
case 7421646u:goto L713ece;
case 7421651u:goto L713ed3;
case 7421665u:goto L713ee1;
case 7421680u:goto L713ef0;
case 7421685u:goto L713ef5;
case 7421689u:goto L713ef9;
case 7421704u:goto L713f08;
case 7421714u:goto L713f12;
case 7421727u:goto L713f1f;
case 7421746u:goto L713f32;
case 7421751u:goto L713f37;
case 7421759u:goto L713f3f;
case 7421764u:goto L713f44;
case 7421773u:goto L713f4d;
case 7421777u:goto L713f51;
case 7421786u:goto L713f5a;
case 7421807u:goto L713f6f;
case 7421815u:goto L713f77;
case 7421829u:goto L713f85;
case 7421836u:goto L713f8c;
case 7421844u:goto L713f94;
case 7421886u:goto L713fbe;
case 7421894u:goto L713fc6;
case 7421904u:goto L713fd0;
case 7421958u:goto L714006;
case 7421974u:goto L714016;
case 7421982u:goto L71401e;
default:goto out_flags;}
L713eb0:steps+=11;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7421619u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7421620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7421621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7421622u);r4=p;}
r7=LD(u32,4,(72u+r4),7421623u);
r0=(4u+r7);
ST(u32,4,(72u+r4),r0,7421630u);
r0=LD(u32,4,(0u+r0),7421634u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713ee1;
L713ec9:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713ee1;
L713ece:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713ee1;
L713ed3:steps+=3;
r6=LD(u32,4,(68u+r4),7421651u);
r7=8167160u;
{pc=7451888u;goto out_flags;}
L713ee1:steps+=5;
r6=LD(u32,4,(68u+r4),7421665u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r6),7421674u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713f37;
L713ef0:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7421685u,7421680u);r4=p;pc=t;goto out;}
L713ef5:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713f37;
L713ef9:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7421693u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7421694u);r4=p;}
ST(u32,4,(48u+r4),r7,7421695u);
{u32 t=7410768u,p=r4-4;ST(u32,4,p,7421704u,7421699u);r4=p;pc=t;goto out;}
L713f08:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),7421707u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713f1f;
L713f12:steps+=4;
r2=(44u+r4);
r0=r7;
r1=r6;
{u32 t=7413920u,p=r4-4;ST(u32,4,p,7421727u,7421722u);r4=p;pc=t;goto out;}
L713f1f:steps+=7;
r1=LD(u32,4,(76u+r4),7421727u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7421734u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7421739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7421740u);r4=p;}
{u32 t=7421616u,p=r4-4;ST(u32,4,p,7421746u,7421741u);r4=p;pc=t;goto out;}
L713f32:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L713f94;
L713f37:steps+=3;
r0=LD(u32,4,(16u+r6),7421751u);
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L713f51;
L713f3f:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7421764u,7421759u);r4=p;pc=t;goto out;}
L713f44:steps+=2;
r7=(20u+r4);
{u32 t=7408304u,p=r4-4;ST(u32,4,p,7421773u,7421768u);r4=p;pc=t;goto out;}
L713f4d:steps+=2;
r3=r0;
goto L713f6f;
L713f51:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71401e;
L713f5a:steps+=5;
ST(u32,4,(32u+r4),r5,7421786u);
ST(u32,4,(36u+r4),r5,7421790u);
ST(u32,4,(20u+r4),r3,7421794u);
ST(u32,4,(24u+r4),r3,7421798u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7421807u,7421802u);r4=p;pc=t;goto out;}
L713f6f:steps+=3;
r7=LD(u32,4,(76u+r4),7421807u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L713fc6;
L713f77:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7421815u);r4=p;}
r1=(24u+r4);
r2=r7;
r0=r6;
{u32 t=7403584u,p=r4-4;ST(u32,4,p,7421829u,7421824u);r4=p;pc=t;goto out;}
L713f85:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L713f94;
L713f8c:steps+=3;
r0=LD(u32,4,(48u+r6),7421836u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r0),7421841u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7421841u);}
L713f94:steps+=10;
r2=LD(u32,4,(48u+r6),7421844u);
r0=LD(u32,4,(36u+r2),7421847u);
r1=LD(u32,4,(72u+r4),7421850u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,7421857u);
r0=(20u+r4);
ST(u32,4,(32u+r4),r5,7421865u);
ST(u32,4,(36u+r4),r5,7421869u);
ST(u32,4,(20u+r4),12u,7421873u);
{u32 t=7466000u,p=r4-4;ST(u32,4,p,7421886u,7421881u);r4=p;pc=t;goto out;}
L713fbe:steps+=6;
{u32 x=LD(u32,4,r4,7421886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7421887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7421888u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7421889u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7421893u);r4+=4;goto out;}
L713fc6:steps+=3;
{u32 x=LD(u32,4,(20u+r4),7421894u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(48u+r6),7421899u);
if(!zf)goto L714006;
L713fd0:steps+=14;
r0=LD(u32,4,(0u+r1),7421904u);
r2=LD(u32,4,(12u+r0),7421906u);
r0=LD(u32,4,(24u+r4),7421909u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(0u+r0),7421916u);
{u32 x=r2,y=(4294934719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,7421930u);
r2=LD(u32,4,(24u+r4),7421932u);
ST(u32,4,(20u+r4),12u,7421936u);
r0=LD(u32,4,(0u+r1),7421944u);
r1=LD(u32,4,(12u+r0),7421946u);
r0=LD(u8,1,(3u+r1+(r2<<2)),7421949u);
ST(u32,4,(24u+r4),r0,7421954u);
L714006:steps+=4;
r1=LD(u32,4,(72u+r4),7421958u);
r2=LD(u32,4,(48u+r6),7421962u);
r0=(20u+r4);
{u32 t=7466000u,p=r4-4;ST(u32,4,p,7421974u,7421969u);r4=p;pc=t;goto out;}
L714016:steps+=6;
{u32 x=LD(u32,4,r4,7421974u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7421975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7421976u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7421977u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7421981u);r4+=4;goto out;}
L71401e:steps+=2;
r7=8167160u;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7422000u:goto L714030;
case 7422014u:goto L71403e;
case 7422027u:goto L71404b;
default:goto out_flags;}
L714030:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7422007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7422008u);r4=p;}
{u32 t=7410768u,p=r4-4;ST(u32,4,p,7422014u,7422009u);r4=p;pc=t;goto out;}
L71403e:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7422014u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7422021u);r4=p;}
{u32 t=7421616u,p=r4-4;ST(u32,4,p,7422027u,7422022u);r4=p;pc=t;goto out;}
L71404b:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7422030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7422032u:goto L714050;
case 7422057u:goto L714069;
case 7422062u:goto L71406e;
case 7422067u:goto L714073;
case 7422081u:goto L714081;
case 7422096u:goto L714090;
case 7422101u:goto L714095;
case 7422105u:goto L714099;
case 7422120u:goto L7140a8;
case 7422130u:goto L7140b2;
case 7422143u:goto L7140bf;
case 7422162u:goto L7140d2;
case 7422167u:goto L7140d7;
case 7422175u:goto L7140df;
case 7422180u:goto L7140e4;
case 7422189u:goto L7140ed;
case 7422193u:goto L7140f1;
case 7422202u:goto L7140fa;
case 7422223u:goto L71410f;
case 7422231u:goto L714117;
case 7422245u:goto L714125;
case 7422252u:goto L71412c;
case 7422260u:goto L714134;
case 7422302u:goto L71415e;
case 7422310u:goto L714166;
case 7422320u:goto L714170;
case 7422374u:goto L7141a6;
case 7422390u:goto L7141b6;
case 7422398u:goto L7141be;
default:goto out_flags;}
L714050:steps+=11;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7422035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7422036u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7422037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7422038u);r4=p;}
r7=LD(u32,4,(72u+r4),7422039u);
r0=(4u+r7);
ST(u32,4,(72u+r4),r0,7422046u);
r0=LD(u32,4,(0u+r0),7422050u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714081;
L714069:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714081;
L71406e:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714081;
L714073:steps+=3;
r6=LD(u32,4,(68u+r4),7422067u);
r7=8167160u;
{pc=7451888u;goto out_flags;}
L714081:steps+=5;
r6=LD(u32,4,(68u+r4),7422081u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r6),7422090u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7140d7;
L714090:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7422101u,7422096u);r4=p;pc=t;goto out;}
L714095:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7140d7;
L714099:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7422109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7422110u);r4=p;}
ST(u32,4,(48u+r4),r7,7422111u);
{u32 t=7410768u,p=r4-4;ST(u32,4,p,7422120u,7422115u);r4=p;pc=t;goto out;}
L7140a8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),7422123u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7140bf;
L7140b2:steps+=4;
r2=(44u+r4);
r0=r7;
r1=r6;
{u32 t=7413920u,p=r4-4;ST(u32,4,p,7422143u,7422138u);r4=p;pc=t;goto out;}
L7140bf:steps+=7;
r1=LD(u32,4,(76u+r4),7422143u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422150u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7422156u);r4=p;}
{u32 t=7422032u,p=r4-4;ST(u32,4,p,7422162u,7422157u);r4=p;pc=t;goto out;}
L7140d2:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L714134;
L7140d7:steps+=3;
r0=LD(u32,4,(16u+r6),7422167u);
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7140f1;
L7140df:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7422180u,7422175u);r4=p;pc=t;goto out;}
L7140e4:steps+=2;
r7=(20u+r4);
{u32 t=7408304u,p=r4-4;ST(u32,4,p,7422189u,7422184u);r4=p;pc=t;goto out;}
L7140ed:steps+=2;
r3=r0;
goto L71410f;
L7140f1:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7141be;
L7140fa:steps+=5;
ST(u32,4,(32u+r4),r5,7422202u);
ST(u32,4,(36u+r4),r5,7422206u);
ST(u32,4,(20u+r4),r3,7422210u);
ST(u32,4,(24u+r4),r3,7422214u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7422223u,7422218u);r4=p;pc=t;goto out;}
L71410f:steps+=3;
r7=LD(u32,4,(76u+r4),7422223u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714166;
L714117:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7422231u);r4=p;}
r1=(24u+r4);
r2=r7;
r0=r6;
{u32 t=7403584u,p=r4-4;ST(u32,4,p,7422245u,7422240u);r4=p;pc=t;goto out;}
L714125:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L714134;
L71412c:steps+=3;
r0=LD(u32,4,(48u+r6),7422252u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r0),7422257u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7422257u);}
L714134:steps+=10;
r2=LD(u32,4,(48u+r6),7422260u);
r0=LD(u32,4,(36u+r2),7422263u);
r1=LD(u32,4,(72u+r4),7422266u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,7422273u);
r0=(20u+r4);
ST(u32,4,(32u+r4),r5,7422281u);
ST(u32,4,(36u+r4),r5,7422285u);
ST(u32,4,(20u+r4),12u,7422289u);
{u32 t=7465824u,p=r4-4;ST(u32,4,p,7422302u,7422297u);r4=p;pc=t;goto out;}
L71415e:steps+=6;
{u32 x=LD(u32,4,r4,7422302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7422303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7422304u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7422305u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7422309u);r4+=4;goto out;}
L714166:steps+=3;
{u32 x=LD(u32,4,(20u+r4),7422310u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(48u+r6),7422315u);
if(!zf)goto L7141a6;
L714170:steps+=14;
r0=LD(u32,4,(0u+r1),7422320u);
r2=LD(u32,4,(12u+r0),7422322u);
r0=LD(u32,4,(24u+r4),7422325u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(0u+r0),7422332u);
{u32 x=r2,y=(4294934719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,7422346u);
r2=LD(u32,4,(24u+r4),7422348u);
ST(u32,4,(20u+r4),12u,7422352u);
r0=LD(u32,4,(0u+r1),7422360u);
r1=LD(u32,4,(12u+r0),7422362u);
r0=LD(u8,1,(3u+r1+(r2<<2)),7422365u);
ST(u32,4,(24u+r4),r0,7422370u);
L7141a6:steps+=4;
r1=LD(u32,4,(72u+r4),7422374u);
r2=LD(u32,4,(48u+r6),7422378u);
r0=(20u+r4);
{u32 t=7465824u,p=r4-4;ST(u32,4,p,7422390u,7422385u);r4=p;pc=t;goto out;}
L7141b6:steps+=6;
{u32 x=LD(u32,4,r4,7422390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7422391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7422392u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7422393u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7422397u);r4+=4;goto out;}
L7141be:steps+=2;
r7=8167160u;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7141d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7422416u:goto L7141d0;
case 7422430u:goto L7141de;
case 7422443u:goto L7141eb;
default:goto out_flags;}
L7141d0:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7422423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7422424u);r4=p;}
{u32 t=7410768u,p=r4-4;ST(u32,4,p,7422430u,7422425u);r4=p;pc=t;goto out;}
L7141de:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7422430u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7422437u);r4=p;}
{u32 t=7422032u,p=r4-4;ST(u32,4,p,7422443u,7422438u);r4=p;pc=t;goto out;}
L7141eb:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7422446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7141f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7422448u:goto L7141f0;
case 7422470u:goto L714206;
case 7422480u:goto L714210;
case 7422492u:goto L71421c;
case 7422506u:goto L71422a;
case 7422511u:goto L71422f;
case 7422515u:goto L714233;
case 7422520u:goto L714238;
case 7422530u:goto L714242;
case 7422538u:goto L71424a;
case 7422542u:goto L71424e;
case 7422567u:goto L714267;
case 7422575u:goto L71426f;
case 7422588u:goto L71427c;
case 7422593u:goto L714281;
case 7422618u:goto L71429a;
case 7422634u:goto L7142aa;
case 7422646u:goto L7142b6;
case 7422660u:goto L7142c4;
case 7422674u:goto L7142d2;
case 7422706u:goto L7142f2;
case 7422735u:goto L71430f;
case 7422765u:goto L71432d;
case 7422805u:goto L714355;
case 7422843u:goto L71437b;
case 7422864u:goto L714390;
case 7422909u:goto L7143bd;
case 7422951u:goto L7143e7;
case 7422983u:goto L714407;
case 7423016u:goto L714428;
case 7423031u:goto L714437;
case 7423057u:goto L714451;
case 7423071u:goto L71445f;
case 7423085u:goto L71446d;
case 7423099u:goto L71447b;
case 7423131u:goto L71449b;
case 7423161u:goto L7144b9;
case 7423185u:goto L7144d1;
case 7423215u:goto L7144ef;
case 7423231u:goto L7144ff;
case 7423254u:goto L714516;
case 7423295u:goto L71453f;
case 7423326u:goto L71455e;
case 7423351u:goto L714577;
case 7423373u:goto L71458d;
case 7423376u:goto L714590;
case 7423386u:goto L71459a;
case 7423429u:goto L7145c5;
case 7423438u:goto L7145ce;
case 7423448u:goto L7145d8;
case 7423458u:goto L7145e2;
case 7423468u:goto L7145ec;
case 7423478u:goto L7145f6;
case 7423488u:goto L714600;
case 7423498u:goto L71460a;
case 7423518u:goto L71461e;
case 7423538u:goto L714632;
case 7423558u:goto L714646;
case 7423578u:goto L71465a;
case 7423598u:goto L71466e;
case 7423618u:goto L714682;
case 7423638u:goto L714696;
case 7423658u:goto L7146aa;
case 7423681u:goto L7146c1;
case 7423701u:goto L7146d5;
case 7423721u:goto L7146e9;
case 7423741u:goto L7146fd;
case 7423761u:goto L714711;
case 7423781u:goto L714725;
case 7423787u:goto L71472b;
case 7423805u:goto L71473d;
case 7423822u:goto L71474e;
case 7423852u:goto L71476c;
case 7423868u:goto L71477c;
case 7423886u:goto L71478e;
case 7423891u:goto L714793;
case 7423896u:goto L714798;
case 7423901u:goto L71479d;
case 7423909u:goto L7147a5;
case 7423919u:goto L7147af;
case 7423940u:goto L7147c4;
case 7423948u:goto L7147cc;
case 7423961u:goto L7147d9;
case 7423964u:goto L7147dc;
case 7423978u:goto L7147ea;
case 7424011u:goto L71480b;
case 7424041u:goto L714829;
case 7424114u:goto L714872;
case 7424146u:goto L714892;
default:goto out_flags;}
L7141f0:steps+=9;
{u32 x=r4,y=(1604u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7422454u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7422455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7422456u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7422457u);r4=p;}
r6=r0;
r7=289u;
{u32 x=LD(u32,4,(16u+r6),7422465u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714210;
L714206:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L714210:steps+=3;
r3=LD(u32,4,(24u+r6),7422480u);
ST(u32,4,(88u+r4),r3,7422483u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7422492u,7422487u);r4=p;pc=t;goto out;}
L71421c:steps+=3;
{u32 x=LD(u32,4,(16u+r6),7422492u),y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,7422496u);
if(!zf)goto L71424e;
L71422a:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7422511u,7422506u);r4=p;pc=t;goto out;}
L71422f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71424e;
L714233:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7422515u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714242;
L714238:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L714242:steps+=2;
r7=LD(u32,4,(24u+r6),7422530u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7422538u,7422533u);r4=p;pc=t;goto out;}
L71424a:steps+=1;
ST(u32,4,(20u+r4),r7,7422538u);
L71424e:steps+=9;
r0=LD(u32,4,(48u+r6),7422542u);
r7=LD(u32,4,(36u+r0),7422545u);
r5=LD(u32,4,(0u+r0),7422548u);
r5=LD(u8,1,(79u+r5),7422550u);
r1=r7;
r2=5u;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L714281;
L714267:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71427c;
L71426f:steps+=3;
r6=LD(u32,4,(12u+r0),7422575u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L71427c:steps+=2;
r5=LD(u32,4,(0u+r0),7422588u);
ST(u8,1,(79u+r5),((r1>>0)&255u),7422590u);
L714281:steps+=8;
{u32 x=LD(u32,4,(36u+r0),7422593u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7422593u);}
r0=LD(u32,4,(48u+r6),7422596u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7422604u);r4=p;}
ST(u32,4,(40u+r4),r2,7422605u);
ST(u32,4,(48u+r4),r3,7422609u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7422618u,7422613u);r4=p;pc=t;goto out;}
L71429a:steps+=4;
r3=r0;
r2=8160288u;
ST(u32,4,(76u+r4),r3,7422625u);
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7422634u,7422629u);r4=p;pc=t;goto out;}
L7142aa:steps+=3;
r2=8167284u;
r5=r0;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7422646u,7422641u);r4=p;pc=t;goto out;}
L7142b6:steps+=3;
r2=8167288u;
ST(u32,4,(92u+r4),r0,7422651u);
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7422660u,7422655u);r4=p;pc=t;goto out;}
L7142c4:steps+=3;
r2=8157108u;
ST(u32,4,(36u+r4),r0,7422665u);
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7422674u,7422669u);r4=p;pc=t;goto out;}
L7142d2:steps+=11;
ST(u32,4,(24u+r4),r0,7422674u);
r0=LD(u32,4,(48u+r6),7422678u);
r2=LD(u32,4,(12u+r0),7422681u);
r2=LD(u32,4,(8u+r2),7422684u);
r1=r7;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(32u+r4),r1,7422692u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422696u);r4=p;}
{u32 x=r1,y=(10u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422700u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422706u,7422701u);r4=p;pc=t;goto out;}
L7142f2:steps+=11;
r0=LD(u32,4,(48u+r6),7422706u);
r1=LD(u32,4,(12u+r0),7422709u);
r2=LD(u32,4,(8u+r1),7422712u);
r1=r7;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422725u);r4=p;}
{u32 x=r1,y=(39u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422729u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422735u,7422730u);r4=p;pc=t;goto out;}
L71430f:steps+=11;
r0=LD(u32,4,(48u+r6),7422735u);
r2=LD(u32,4,(12u+r0),7422738u);
r1=LD(u32,4,(8u+r2),7422741u);
r3=(1u+r7);
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422755u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7422759u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422765u,7422760u);r4=p;pc=t;goto out;}
L71432d:steps+=14;
r0=LD(u32,4,(48u+r6),7422765u);
r2=LD(u32,4,(12u+r0),7422768u);
r2=LD(u32,4,(8u+r2),7422771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422774u);r4=p;}
r2=LD(u32,4,(104u+r4),7422775u);
r5=(2u+r7);
r1=r5;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422795u);r4=p;}
ST(u32,4,(104u+r4),r1,7422796u);
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422805u,7422800u);r4=p;pc=t;goto out;}
L714355:steps+=13;
r0=LD(u32,4,(48u+r6),7422805u);
r2=LD(u32,4,(12u+r0),7422808u);
r2=LD(u32,4,(8u+r2),7422811u);
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=(1u+r7);
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(64u+r4),7422825u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422829u);r4=p;}
{u32 x=r5,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7422833u);r4=p;}
ST(u32,4,(124u+r4),r1,7422834u);
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422843u,7422838u);r4=p;pc=t;goto out;}
L71437b:steps+=8;
r0=LD(u32,4,(48u+r6),7422843u);
r1=LD(u32,4,(12u+r0),7422846u);
r2=LD(u32,4,(8u+r1),7422849u);
r1=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422854u);r4=p;}
{u32 x=r1,y=(74u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422858u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422864u,7422859u);r4=p;pc=t;goto out;}
L714390:steps+=14;
r0=LD(u32,4,(48u+r6),7422864u);
r2=LD(u32,4,(12u+r0),7422867u);
r1=LD(u32,4,(8u+r2),7422870u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422873u);r4=p;}
r1=LD(u32,4,(76u+r4),7422874u);
r5=(4u+r7);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(120u+r4),r5,7422884u);
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422896u);r4=p;}
ST(u32,4,(136u+r4),r5,7422897u);
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422909u,7422904u);r4=p;pc=t;goto out;}
L7143bd:steps+=15;
r0=LD(u32,4,(48u+r6),7422909u);
r2=LD(u32,4,(12u+r0),7422912u);
r2=LD(u32,4,(8u+r2),7422915u);
r1=LD(u32,4,(124u+r4),7422918u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422925u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r7;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422941u);r4=p;}
ST(u32,4,(24u+r4),r1,7422942u);
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422951u,7422946u);r4=p;pc=t;goto out;}
L7143e7:steps+=11;
r0=LD(u32,4,(48u+r6),7422951u);
r1=LD(u32,4,(36u+r4),7422954u);
r2=LD(u32,4,(12u+r0),7422958u);
r2=LD(u32,4,(8u+r2),7422961u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7422972u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7422973u);r4=p;}
ST(u32,4,(96u+r4),r1,7422974u);
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7422983u,7422978u);r4=p;pc=t;goto out;}
L714407:steps+=11;
r0=LD(u32,4,(48u+r6),7422983u);
r1=LD(u32,4,(12u+r0),7422986u);
r2=LD(u32,4,(8u+r1),7422989u);
r5=(1u+r7);
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(32u+r4),7422998u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423002u);r4=p;}
{u32 x=r5,y=(LD(u32,4,(44u+r4),7423003u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7423010u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423016u,7423011u);r4=p;pc=t;goto out;}
L714428:steps+=4;
r1=LD(u32,4,(44u+r4),7423016u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714590;
L714437:steps+=7;
r0=LD(u32,4,(48u+r6),7423031u);
ST(u32,4,(40u+r4),r1,7423034u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7423043u);r4=p;}
ST(u32,4,(40u+r4),5u,7423044u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7423057u,7423052u);r4=p;pc=t;goto out;}
L714451:steps+=3;
r2=8156500u;
ST(u32,4,(24u+r4),r0,7423062u);
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423071u,7423066u);r4=p;pc=t;goto out;}
L71445f:steps+=3;
r2=8156416u;
ST(u32,4,(36u+r4),r0,7423076u);
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423085u,7423080u);r4=p;pc=t;goto out;}
L71446d:steps+=3;
r2=8156756u;
ST(u32,4,(28u+r4),r0,7423090u);
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423099u,7423094u);r4=p;pc=t;goto out;}
L71447b:steps+=11;
ST(u32,4,(32u+r4),r0,7423099u);
r0=LD(u32,4,(48u+r6),7423103u);
r2=LD(u32,4,(12u+r0),7423106u);
r1=LD(u32,4,(8u+r2),7423109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423112u);r4=p;}
r1=LD(u32,4,(40u+r4),7423113u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423125u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423131u,7423126u);r4=p;pc=t;goto out;}
L71449b:steps+=10;
r0=LD(u32,4,(48u+r6),7423131u);
r2=LD(u32,4,(12u+r0),7423134u);
r1=LD(u32,4,(8u+r2),7423137u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423140u);r4=p;}
r1=LD(u32,4,(36u+r4),7423141u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(84u+r4),7423148u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423155u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423161u,7423156u);r4=p;pc=t;goto out;}
L7144b9:steps+=8;
r0=LD(u32,4,(48u+r6),7423161u);
r2=LD(u32,4,(12u+r0),7423164u);
r1=LD(u32,4,(8u+r2),7423167u);
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423172u);r4=p;}
{u32 x=r2,y=(65691u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423179u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423185u,7423180u);r4=p;pc=t;goto out;}
L7144d1:steps+=10;
r0=LD(u32,4,(48u+r6),7423185u);
r1=LD(u32,4,(12u+r0),7423188u);
r2=LD(u32,4,(8u+r1),7423191u);
r1=LD(u32,4,(52u+r4),7423194u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(104u+r4),7423201u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423205u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423209u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423215u,7423210u);r4=p;pc=t;goto out;}
L7144ef:steps+=6;
r0=LD(u32,4,(48u+r6),7423215u);
r1=LD(u32,4,(12u+r0),7423218u);
r2=LD(u32,4,(8u+r1),7423221u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7423225u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423231u,7423226u);r4=p;pc=t;goto out;}
L7144ff:steps+=7;
r0=LD(u32,4,(48u+r6),7423231u);
r1=LD(u32,4,(12u+r0),7423234u);
r2=LD(u32,4,(8u+r1),7423237u);
r1=LD(u32,4,(128u+r4),7423240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423248u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423254u,7423249u);r4=p;pc=t;goto out;}
L714516:steps+=13;
r0=LD(u32,4,(48u+r6),7423254u);
r2=LD(u32,4,(12u+r0),7423257u);
r1=LD(u32,4,(8u+r2),7423260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423263u);r4=p;}
r1=LD(u32,4,(120u+r4),7423264u);
r2=(3u+r7);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(136u+r4),7423279u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(6u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423289u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423295u,7423290u);r4=p;pc=t;goto out;}
L71453f:steps+=11;
r0=LD(u32,4,(48u+r6),7423295u);
r1=LD(u32,4,(12u+r0),7423298u);
r2=LD(u32,4,(8u+r1),7423301u);
r1=LD(u32,4,(88u+r4),7423304u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423316u);r4=p;}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423320u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423326u,7423321u);r4=p;pc=t;goto out;}
L71455e:steps+=9;
r0=LD(u32,4,(48u+r6),7423326u);
r1=LD(u32,4,(12u+r0),7423329u);
r2=LD(u32,4,(8u+r1),7423332u);
r1=r7;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(72u+r4),7423340u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423344u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423345u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423351u,7423346u);r4=p;pc=t;goto out;}
L714577:steps+=7;
r0=LD(u32,4,(48u+r6),7423351u);
r2=LD(u32,4,(12u+r0),7423354u);
r1=LD(u32,4,(8u+r2),7423357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423360u);r4=p;}
{u32 x=r3,y=(98395u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7423367u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423373u,7423368u);r4=p;pc=t;goto out;}
L71458d:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L714590:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7423376u);r4=p;}
r0=(116u+r4);
{u32 t=7404256u,p=r4-4;ST(u32,4,p,7423386u,7423381u);r4=p;pc=t;goto out;}
L71459a:steps+=11;
r2=LD(u32,4,(4u+r6),7423386u);
r0=LD(u32,4,(116u+r4),7423389u);
ST(u32,4,(64u+r0),r2,7423393u);
r1=LD(u32,4,(116u+r4),7423396u);
r3=1u;
ST(u32,4,(68u+r1),r3,7423405u);
r2=LD(u32,4,(116u+r4),7423408u);
ST(u8,1,(79u+r2),7u,7423412u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=8166828u;
{u32 t=7402736u,p=r4-4;ST(u32,4,p,7423429u,7423424u);r4=p;pc=t;goto out;}
L7145c5:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
{u32 t=7403744u,p=r4-4;ST(u32,4,p,7423438u,7423433u);r4=p;pc=t;goto out;}
L7145ce:steps+=2;
r2=8167292u;
{u32 t=7402736u,p=r4-4;ST(u32,4,p,7423448u,7423443u);r4=p;pc=t;goto out;}
L7145d8:steps+=2;
r2=8156528u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423458u,7423453u);r4=p;pc=t;goto out;}
L7145e2:steps+=2;
r2=8156756u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423468u,7423463u);r4=p;pc=t;goto out;}
L7145ec:steps+=2;
r2=8167288u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423478u,7423473u);r4=p;pc=t;goto out;}
L7145f6:steps+=2;
r2=8051668u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423488u,7423483u);r4=p;pc=t;goto out;}
L714600:steps+=2;
r2=8156660u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423498u,7423493u);r4=p;pc=t;goto out;}
L71460a:steps+=6;
r0=LD(u32,4,(48u+r6),7423498u);
r1=LD(u32,4,(12u+r0),7423501u);
r2=LD(u32,4,(8u+r1),7423504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423507u);r4=p;}
{u32 x=33554442u,p=r4-4;ST(u32,4,p,x,7423508u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423518u,7423513u);r4=p;pc=t;goto out;}
L71461e:steps+=6;
r0=LD(u32,4,(48u+r6),7423518u);
r1=LD(u32,4,(12u+r0),7423521u);
r2=LD(u32,4,(8u+r1),7423524u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423527u);r4=p;}
{u32 x=50331653u,p=r4-4;ST(u32,4,p,x,7423528u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423538u,7423533u);r4=p;pc=t;goto out;}
L714632:steps+=6;
r0=LD(u32,4,(48u+r6),7423538u);
r1=LD(u32,4,(12u+r0),7423541u);
r2=LD(u32,4,(8u+r1),7423544u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423547u);r4=p;}
{u32 x=67174400u,p=r4-4;ST(u32,4,p,x,7423548u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423558u,7423553u);r4=p;pc=t;goto out;}
L714646:steps+=6;
r0=LD(u32,4,(48u+r6),7423558u);
r1=LD(u32,4,(12u+r0),7423561u);
r2=LD(u32,4,(8u+r1),7423564u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423567u);r4=p;}
{u32 x=50397275u,p=r4-4;ST(u32,4,p,x,7423568u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423578u,7423573u);r4=p;pc=t;goto out;}
L71465a:steps+=6;
r0=LD(u32,4,(48u+r6),7423578u);
r1=LD(u32,4,(12u+r0),7423581u);
r2=LD(u32,4,(8u+r1),7423584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423587u);r4=p;}
{u32 x=50331717u,p=r4-4;ST(u32,4,p,x,7423588u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423598u,7423593u);r4=p;pc=t;goto out;}
L71466e:steps+=6;
r0=LD(u32,4,(48u+r6),7423598u);
r1=LD(u32,4,(12u+r0),7423601u);
r2=LD(u32,4,(8u+r1),7423604u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423607u);r4=p;}
{u32 x=67174400u,p=r4-4;ST(u32,4,p,x,7423608u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423618u,7423613u);r4=p;pc=t;goto out;}
L714682:steps+=6;
r0=LD(u32,4,(48u+r6),7423618u);
r1=LD(u32,4,(12u+r0),7423621u);
r2=LD(u32,4,(8u+r1),7423624u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423627u);r4=p;}
{u32 x=83902214u,p=r4-4;ST(u32,4,p,x,7423628u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423638u,7423633u);r4=p;pc=t;goto out;}
L714696:steps+=6;
r0=LD(u32,4,(48u+r6),7423638u);
r1=LD(u32,4,(12u+r0),7423641u);
r2=LD(u32,4,(8u+r1),7423644u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423647u);r4=p;}
{u32 x=50430043u,p=r4-4;ST(u32,4,p,x,7423648u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423658u,7423653u);r4=p;pc=t;goto out;}
L7146aa:steps+=7;
r0=LD(u32,4,(48u+r6),7423658u);
r1=LD(u32,4,(12u+r0),7423661u);
r2=LD(u32,4,(8u+r1),7423664u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423670u);r4=p;}
{u32 x=50413387u,p=r4-4;ST(u32,4,p,x,7423671u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423681u,7423676u);r4=p;pc=t;goto out;}
L7146c1:steps+=6;
r0=LD(u32,4,(48u+r6),7423681u);
r1=LD(u32,4,(12u+r0),7423684u);
r2=LD(u32,4,(8u+r1),7423687u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423690u);r4=p;}
{u32 x=83886341u,p=r4-4;ST(u32,4,p,x,7423691u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423701u,7423696u);r4=p;pc=t;goto out;}
L7146d5:steps+=6;
r0=LD(u32,4,(48u+r6),7423701u);
r1=LD(u32,4,(12u+r0),7423704u);
r2=LD(u32,4,(8u+r1),7423707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423710u);r4=p;}
{u32 x=100696064u,p=r4-4;ST(u32,4,p,x,7423711u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423721u,7423716u);r4=p;pc=t;goto out;}
L7146e9:steps+=6;
r0=LD(u32,4,(48u+r6),7423721u);
r1=LD(u32,4,(12u+r0),7423724u);
r2=LD(u32,4,(8u+r1),7423727u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423730u);r4=p;}
{u32 x=83951643u,p=r4-4;ST(u32,4,p,x,7423731u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423741u,7423736u);r4=p;pc=t;goto out;}
L7146fd:steps+=6;
r0=LD(u32,4,(48u+r6),7423741u);
r1=LD(u32,4,(12u+r0),7423744u);
r2=LD(u32,4,(8u+r1),7423747u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423750u);r4=p;}
{u32 x=50331739u,p=r4-4;ST(u32,4,p,x,7423751u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423761u,7423756u);r4=p;pc=t;goto out;}
L714711:steps+=6;
r0=LD(u32,4,(48u+r6),7423761u);
r1=LD(u32,4,(12u+r0),7423764u);
r2=LD(u32,4,(8u+r1),7423767u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7423770u);r4=p;}
{u32 x=33619997u,p=r4-4;ST(u32,4,p,x,7423771u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423781u,7423776u);r4=p;pc=t;goto out;}
L714725:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7423781u);r4=p;}
{u32 t=7404736u,p=r4-4;ST(u32,4,p,7423787u,7423782u);r4=p;pc=t;goto out;}
L71472b:steps+=6;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7423794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7423795u);r4=p;}
r3=(120u+r4);
{u32 t=7404000u,p=r4-4;ST(u32,4,p,7423805u,7423800u);r4=p;pc=t;goto out;}
L71473d:steps+=6;
r0=LD(u32,4,(48u+r6),7423805u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(40u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7423815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423816u);r4=p;}
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7423822u,7423817u);r4=p;pc=t;goto out;}
L71474e:steps+=10;
r0=LD(u32,4,(48u+r6),7423822u);
r2=LD(u32,4,(12u+r0),7423825u);
r1=LD(u32,4,(8u+r2),7423828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423831u);r4=p;}
r1=LD(u32,4,(104u+r4),7423832u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(92u+r4),7423839u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423846u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423852u,7423847u);r4=p;pc=t;goto out;}
L71476c:steps+=6;
r0=LD(u32,4,(48u+r6),7423852u);
r2=LD(u32,4,(12u+r0),7423855u);
r1=LD(u32,4,(8u+r2),7423858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423861u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7423862u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7423868u,7423863u);r4=p;pc=t;goto out;}
L71477c:steps+=6;
r0=LD(u32,4,(48u+r6),7423868u);
{u32 x=LD(u32,4,(36u+r0),7423871u),y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7423871u);}
r0=LD(u32,4,(16u+r6),7423875u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7147af;
L71478e:steps+=2;
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7147af;
L714793:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7147a5;
L714798:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7423901u,7423896u);r4=p;pc=t;goto out;}
L71479d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714892;
L7147a5:steps+=2;
r7=8167160u;
{pc=7451888u;goto out_flags;}
L7147af:steps+=8;
r0=LD(u32,4,(48u+r6),7423919u);
r7=LD(u32,4,(36u+r0),7423922u);
r2=LD(u32,4,(0u+r0),7423925u);
r3=LD(u8,1,(79u+r2),7423927u);
r1=r7;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7147dc;
L7147c4:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7147d9;
L7147cc:steps+=3;
r6=LD(u32,4,(12u+r0),7423948u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L7147d9:steps+=1;
ST(u8,1,(79u+r2),((r1>>0)&255u),7423961u);
L7147dc:steps+=3;
{u32 x=LD(u32,4,(36u+r0),7423964u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7423964u);}
r2=8051668u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7423978u,7423973u);r4=p;pc=t;goto out;}
L7147ea:steps+=12;
r3=r0;
r0=LD(u32,4,(48u+r6),7423980u);
r2=LD(u32,4,(12u+r0),7423983u);
r1=LD(u32,4,(8u+r2),7423986u);
r2=r7;
{u32 k=(18u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(68u+r4),7423994u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7423998u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7424005u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7424011u,7424006u);r4=p;pc=t;goto out;}
L71480b:steps+=11;
r0=LD(u32,4,(48u+r6),7424011u);
r1=LD(u32,4,(12u+r0),7424014u);
r2=LD(u32,4,(8u+r1),7424017u);
r1=(1u+r7);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(6u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7424031u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7424035u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7424041u,7424036u);r4=p;pc=t;goto out;}
L714829:steps+=20;
r2=LD(u32,4,(48u+r6),7424041u);
r1=LD(u32,4,(104u+r4),7424044u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,7424051u);
ST(u32,4,(64u+r4),r0,7424055u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r7,7424061u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r6),7424068u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1496u+r2),r1,7424072u);
r2=LD(u32,4,(4u+r6),7424078u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7424084u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7424089u);r4=p;}
r1=1u;
r2=r6;
ST(u32,4,(56u+r4),9u,7424097u);
ST(u32,4,(64u+r4),r7,7424105u);
{u32 t=7407888u,p=r4-4;ST(u32,4,p,7424114u,7424109u);r4=p;pc=t;goto out;}
L714872:steps+=7;
r2=LD(u32,4,(48u+r6),7424114u);
ST(u32,4,(1496u+r2),0u,7424117u);
r2=LD(u32,4,(48u+r6),7424127u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(92u+r4);
r1=(32u+r4);
{u32 t=7465824u,p=r4-4;ST(u32,4,p,7424146u,7424141u);r4=p;pc=t;goto out;}
L714892:steps+=6;
{u32 x=LD(u32,4,r4,7424146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7424147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7424148u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7424149u);r4+=4;r3=x;}
{u32 x=r4,y=(1604u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7424156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7148a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7424160u:goto L7148a0;
case 7424180u:goto L7148b4;
case 7424190u:goto L7148be;
case 7424222u:goto L7148de;
case 7424243u:goto L7148f3;
default:goto out_flags;}
L7148a0:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7424163u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424166u);r4=p;}
r6=LD(u32,4,(48u+r3),7424167u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7424174u);r4=p;}
{u32 t=7409168u,p=r4-4;ST(u32,4,p,7424180u,7424175u);r4=p;pc=t;goto out;}
L7148b4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),7424183u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7148de;
L7148be:steps+=12;
r1=LD(u32,4,(0u+r6),7424190u);
r2=LD(u32,4,(12u+r1),7424192u);
r0=LD(u32,4,(16u+r4),7424195u);
r1=LD(u32,4,(0u+r2+(r0<<2)),7424199u);
r0=(0u+r2+(r0<<2));
{u32 x=r1,y=(4294934655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7424214u);
{u32 x=LD(u32,4,r4,7424216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7424217u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7424221u);r4+=4;goto out;}
L7148de:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7424222u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7424228u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7424229u);r4=p;}
ST(u32,4,(20u+r4),0u,7424230u);
{u32 t=7414064u,p=r4-4;ST(u32,4,p,7424243u,7424238u);r4=p;pc=t;goto out;}
L7148f3:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7424246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7424247u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7424251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7424256u:goto L714900;
case 7424288u:goto L714920;
case 7424298u:goto L71492a;
case 7424310u:goto L714936;
case 7424323u:goto L714943;
case 7424343u:goto L714957;
case 7424351u:goto L71495f;
case 7424359u:goto L714967;
case 7424368u:goto L714970;
case 7424384u:goto L714980;
case 7424390u:goto L714986;
case 7424396u:goto L71498c;
case 7424425u:goto L7149a9;
case 7424433u:goto L7149b1;
case 7424452u:goto L7149c4;
case 7424468u:goto L7149d4;
case 7424473u:goto L7149d9;
case 7424491u:goto L7149eb;
default:goto out_flags;}
L714900:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7424259u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7424260u);r4=p;}
r5=LD(u32,4,(20u+r4),7424261u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424265u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r6),7424268u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7424275u);r4=p;}
r7=r0;
ST(u32,4,(16u+r4),0u,7424278u);
if(zf)goto L71492a;
L714920:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L71492a:steps+=3;
r3=LD(u32,4,(24u+r6),7424298u);
ST(u32,4,(20u+r4),r3,7424301u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7424310u,7424305u);r4=p;pc=t;goto out;}
L714936:steps+=6;
r0=LD(u32,4,(48u+r6),7424310u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7424313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7424315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7424316u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7424317u);r4=p;}
{u32 t=7403232u,p=r4-4;ST(u32,4,p,7424323u,7424318u);r4=p;pc=t;goto out;}
L714943:steps+=6;
r1=LD(u32,4,(4u+r7),7424323u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),7424329u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r1,7424333u);
r3=1u;
if(!zf)goto L714986;
L714957:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424343u);r4=p;}
r0=r7;
{u32 t=7405424u,p=r4-4;ST(u32,4,p,7424351u,7424346u);r4=p;pc=t;goto out;}
L71495f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714970;
L714967:steps+=2;
ST(u32,4,(0u+r5),4294967295u,7424359u);
goto L714980;
L714970:steps+=4;
r2=LD(u32,4,(8u+r7),7424368u);
{u32 x=r2,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r5+(r3<<2)),r2,7424377u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L714980:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7424384u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7424343u;goto out_flags;}goto L714957;}
L714986:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7424390u),y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7149d4;
L71498c:steps+=7;
r0=LD(u32,4,(48u+r6),7424396u);
r1=LD(u32,4,(20u+r4),7424399u);
ST(u32,4,(1496u+r0),r1,7424403u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424409u);r4=p;}
r0=r7;
ST(u32,4,(20u+r4),1u,7424412u);
{u32 t=7405424u,p=r4-4;ST(u32,4,p,7424425u,7424420u);r4=p;pc=t;goto out;}
L7149a9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7149c4;
L7149b1:steps+=8;
ST(u32,4,(0u+r5),4294967295u,7424433u);
r0=LD(u32,4,(16u+r4),7424440u);
{u32 x=LD(u32,4,r4,7424444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7424445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7424446u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7424447u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7424451u);r4+=4;goto out;}
L7149c4:steps+=4;
r2=LD(u32,4,(8u+r7),7424452u);
{u32 x=r2,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r5+(r3<<2)),r2,7424461u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7149d4:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7149eb;
L7149d9:steps+=5;
r1=4u;
r7=(0u+r5+(r3<<2));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=512u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7424489u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7424489u;}LOAD_REGS;LOAD_FLAGS;
L7149eb:steps+=7;
r0=LD(u32,4,(16u+r4),7424491u);
{u32 x=LD(u32,4,r4,7424495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7424496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7424497u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7424498u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7424502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7424512u:goto L714a00;
case 7424547u:goto L714a23;
case 7424576u:goto L714a40;
case 7424587u:goto L714a4b;
case 7424593u:goto L714a51;
case 7424609u:goto L714a61;
case 7424624u:goto L714a70;
case 7424640u:goto L714a80;
case 7424645u:goto L714a85;
case 7424649u:goto L714a89;
case 7424661u:goto L714a95;
case 7424672u:goto L714aa0;
case 7424682u:goto L714aaa;
case 7424689u:goto L714ab1;
case 7424695u:goto L714ab7;
case 7424700u:goto L714abc;
case 7424704u:goto L714ac0;
case 7424716u:goto L714acc;
case 7424734u:goto L714ade;
case 7424739u:goto L714ae3;
case 7424747u:goto L714aeb;
case 7424754u:goto L714af2;
case 7424763u:goto L714afb;
case 7424768u:goto L714b00;
case 7424776u:goto L714b08;
case 7424781u:goto L714b0d;
case 7424801u:goto L714b21;
case 7424811u:goto L714b2b;
case 7424838u:goto L714b46;
case 7424848u:goto L714b50;
case 7424854u:goto L714b56;
case 7424859u:goto L714b5b;
case 7424863u:goto L714b5f;
case 7424868u:goto L714b64;
case 7424880u:goto L714b70;
case 7424895u:goto L714b7f;
case 7424912u:goto L714b90;
case 7424928u:goto L714ba0;
case 7424938u:goto L714baa;
case 7424944u:goto L714bb0;
case 7424962u:goto L714bc2;
case 7425034u:goto L714c0a;
case 7425046u:goto L714c16;
case 7425048u:goto L714c18;
case 7425060u:goto L714c24;
default:goto out_flags;}
L714a00:steps+=12;
{u32 x=r4,y=(1560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7424518u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7424519u);r4=p;}
r5=LD(u32,4,(1572u+r4),7424520u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424527u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),7424530u);
ST(u32,4,(8u+r6),r0,7424533u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7424541u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7424544u);r4=p;}
if(zf)goto L714a40;
L714a23:steps+=10;
r1=LD(u32,4,(32u+r6),7424547u);
r2=LD(u32,4,(36u+r6),7424550u);
ST(u32,4,(16u+r6),r1,7424553u);
r1=LD(u32,4,(40u+r6),7424556u);
ST(u32,4,(20u+r6),r2,7424559u);
r2=LD(u32,4,(44u+r6),7424562u);
ST(u32,4,(24u+r6),r1,7424565u);
ST(u32,4,(28u+r6),r2,7424568u);
ST(u32,4,(32u+r6),r0,7424571u);
goto L714a51;
L714a40:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7424579u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7424587u,7424582u);r4=p;pc=t;goto out;}
L714a4b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7424590u);
L714a51:steps+=5;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7424597u);r4=p;}
r0=(36u+r4);
r1=r6;
{u32 t=7424256u,p=r4-4;ST(u32,4,p,7424609u,7424604u);r4=p;pc=t;goto out;}
L714a61:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424614u);r4=p;}
r0=(76u+r4);
{u32 t=7404256u,p=r4-4;ST(u32,4,p,7424624u,7424619u);r4=p;pc=t;goto out;}
L714a70:steps+=5;
r2=LD(u32,4,(76u+r4),7424624u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r2),r5,7424631u);
{u32 x=LD(u32,4,(16u+r6),7424634u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714a89;
L714a80:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7424645u,7424640u);r4=p;pc=t;goto out;}
L714a85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714a95;
L714a89:steps+=3;
r0=40u;
r1=r6;
{pc=7401600u;goto out_flags;}
L714a95:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),7424663u);
ST(u32,4,(68u+r0),r7,7424667u);
if(zf)goto L714aaa;
L714aa0:steps+=2;
r2=8166828u;
{u32 t=7402736u,p=r4-4;ST(u32,4,p,7424682u,7424677u);r4=p;pc=t;goto out;}
L714aaa:steps+=2;
r0=r6;
{u32 t=7407488u,p=r4-4;ST(u32,4,p,7424689u,7424684u);r4=p;pc=t;goto out;}
L714ab1:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7424689u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714ac0;
L714ab7:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7424700u,7424695u);r4=p;pc=t;goto out;}
L714abc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714acc;
L714ac0:steps+=3;
r0=41u;
r1=r6;
{pc=7401600u;goto out_flags;}
L714acc:steps+=7;
r3=LD(u32,4,(4u+r6),7424716u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r6),7424721u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714ae3;
L714ade:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7424739u,7424734u);r4=p;pc=t;goto out;}
L714ae3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7424739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424741u);r4=p;}
{u32 t=7426432u,p=r4-4;ST(u32,4,p,7424747u,7424742u);r4=p;pc=t;goto out;}
L714aeb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714b50;
L714af2:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7424754u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714b08;
L714afb:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7424768u,7424763u);r4=p;pc=t;goto out;}
L714b00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714baa;
L714b08:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),7424776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714b2b;
L714b0d:steps+=5;
r2=LD(u32,4,(7980216u),7424781u);
r1=LD(u32,4,(52u+r6),7424787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7424790u);r4=p;}
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7424791u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7424801u,7424796u);r4=p;pc=t;goto out;}
L714b21:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L714b2b:steps+=8;
r0=LD(u32,4,(7980252u),7424811u);
r1=LD(u32,4,(7980216u),7424816u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7424822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7424823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7424824u);r4=p;}
r1=LD(u32,4,(52u+r6),7424825u);
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7424828u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7424838u,7424833u);r4=p;pc=t;goto out;}
L714b46:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L714b50:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7424848u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714b5f;
L714b56:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7424859u,7424854u);r4=p;pc=t;goto out;}
L714b5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714baa;
L714b5f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7424863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714b70;
L714b64:steps+=3;
r0=125u;
r1=r6;
{pc=7401600u;goto out_flags;}
L714b70:steps+=4;
r1=LD(u32,4,(52u+r6),7424880u);
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7424883u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7424885u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7424895u,7424890u);r4=p;pc=t;goto out;}
L714b7f:steps+=5;
r1=LD(u32,4,(52u+r6),7424895u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7424898u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7424900u);r4=p;}
r7=r0;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7424912u,7424907u);r4=p;pc=t;goto out;}
L714b90:steps+=6;
r1=LD(u32,4,(52u+r6),7424912u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7424915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7424916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7424917u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7424918u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7424928u,7424923u);r4=p;pc=t;goto out;}
L714ba0:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L714baa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424938u);r4=p;}
{u32 t=7404736u,p=r4-4;ST(u32,4,p,7424944u,7424939u);r4=p;pc=t;goto out;}
L714bb0:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7424951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7424952u);r4=p;}
r3=(80u+r4);
{u32 t=7404000u,p=r4-4;ST(u32,4,p,7424962u,7424957u);r4=p;pc=t;goto out;}
L714bc2:steps+=20;
r0=LD(u32,4,(48u+r6),7424962u);
r2=LD(u32,4,(0u+r0),7424965u);
r1=LD(u32,4,(44u+r0),7424967u);
r0=LD(u32,4,(16u+r2),7424970u);
r0=LD(u32,4,(4294967292u+r0+(r1<<2)),7424973u);
r1=LD(u32,4,(24u+r4),7424977u);
r2=LD(u32,4,(28u+r4),7424981u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,7424988u);
r1=LD(u32,4,(32u+r4),7424990u);
ST(u32,4,(4u+r0),r2,7424994u);
r2=LD(u32,4,(36u+r4),7424997u);
ST(u32,4,(8u+r0),r1,7425001u);
ST(u32,4,(12u+r0),r2,7425004u);
r0=LD(u32,4,(48u+r6),7425007u);
ST(u32,4,(1496u+r0),0u,7425010u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),7425023u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(52u+r4);
if(!zf)goto L714c18;
L714c0a:steps+=3;
r2=LD(u32,4,(48u+r6),7425034u);
r1=(32u+r4);
{u32 t=7465824u,p=r4-4;ST(u32,4,p,7425046u,7425041u);r4=p;pc=t;goto out;}
L714c16:steps+=1;
goto L714c24;
L714c18:steps+=3;
r1=LD(u32,4,(48u+r6),7425048u);
r3=(32u+r4);
{u32 t=7465568u,p=r4-4;ST(u32,4,p,7425060u,7425055u);r4=p;pc=t;goto out;}
L714c24:steps+=11;
r6=LD(u32,4,(48u+r6),7425060u);
r2=LD(u32,4,(0u+r6),7425063u);
r1=LD(u32,4,(24u+r6),7425065u);
r0=LD(u32,4,(20u+r2),7425068u);
{u32 x=LD(u32,4,r4,7425071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425072u);r4+=4;r6=x;}
ST(u32,4,(4294967292u+r0+(r1<<2)),r5,7425073u);
{u32 x=LD(u32,4,r4,7425077u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7425078u);r4+=4;r3=x;}
{u32 x=r4,y=(1560u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7425085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7425088u:goto L714c40;
case 7425106u:goto L714c52;
case 7425116u:goto L714c5c;
case 7425147u:goto L714c7b;
case 7425168u:goto L714c90;
default:goto out_flags;}
L714c40:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425091u);r4=p;}
r7=LD(u32,4,(48u+r6),7425092u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7425099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7425100u);r4=p;}
{u32 t=7410768u,p=r4-4;ST(u32,4,p,7425106u,7425101u);r4=p;pc=t;goto out;}
L714c52:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),7425109u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714c7b;
L714c5c:steps+=11;
r1=LD(u32,4,(0u+r7),7425116u);
r2=LD(u32,4,(12u+r1),7425118u);
r0=LD(u32,4,(16u+r4),7425121u);
r1=LD(u32,4,(0u+r2+(r0<<2)),7425125u);
r0=(0u+r2+(r0<<2));
{u32 x=r1,y=(4294934655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7425140u);
{u32 x=LD(u32,4,r4,7425142u);r4+=4;r7=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7425146u);r4+=4;goto out;}
L714c7b:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7425147u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7425153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7425154u);r4=p;}
ST(u32,4,(20u+r4),0u,7425155u);
{u32 t=7414064u,p=r4-4;ST(u32,4,p,7425168u,7425163u);r4=p;pc=t;goto out;}
L714c90:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7425171u);r4+=4;r7=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7425175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7425184u:goto L714ca0;
case 7425211u:goto L714cbb;
case 7425240u:goto L714cd8;
case 7425251u:goto L714ce3;
case 7425257u:goto L714ce9;
case 7425267u:goto L714cf3;
case 7425275u:goto L714cfb;
case 7425284u:goto L714d04;
case 7425293u:goto L714d0d;
case 7425302u:goto L714d16;
case 7425326u:goto L714d2e;
case 7425346u:goto L714d42;
case 7425370u:goto L714d5a;
case 7425386u:goto L714d6a;
case 7425394u:goto L714d72;
case 7425403u:goto L714d7b;
case 7425410u:goto L714d82;
case 7425412u:goto L714d84;
case 7425417u:goto L714d89;
case 7425422u:goto L714d8e;
case 7425426u:goto L714d92;
case 7425455u:goto L714daf;
default:goto out_flags;}
L714ca0:steps+=11;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7425187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7425188u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),7425191u);
r3=LD(u32,4,(48u+r6),7425194u);
ST(u32,4,(8u+r6),r0,7425197u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7425205u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425208u);r4=p;}
if(zf)goto L714cd8;
L714cbb:steps+=10;
r1=LD(u32,4,(32u+r6),7425211u);
r2=LD(u32,4,(36u+r6),7425214u);
ST(u32,4,(16u+r6),r1,7425217u);
r1=LD(u32,4,(40u+r6),7425220u);
ST(u32,4,(20u+r6),r2,7425223u);
r2=LD(u32,4,(44u+r6),7425226u);
ST(u32,4,(24u+r6),r1,7425229u);
ST(u32,4,(28u+r6),r2,7425232u);
ST(u32,4,(32u+r6),r0,7425235u);
goto L714ce9;
L714cd8:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7425243u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7425251u,7425246u);r4=p;pc=t;goto out;}
L714ce3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7425254u);
L714ce9:steps+=3;
r1=LD(u32,4,(16u+r6),7425257u);
r0=r1;
{u32 t=7413616u,p=r4-4;ST(u32,4,p,7425267u,7425262u);r4=p;pc=t;goto out;}
L714cf3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714d8e;
L714cfb:steps+=2;
{u32 x=r1,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714d8e;
L714d04:steps+=2;
r7=(16u+r4);
{u32 t=7408304u,p=r4-4;ST(u32,4,p,7425293u,7425288u);r4=p;pc=t;goto out;}
L714d0d:steps+=3;
{u32 x=LD(u32,4,(16u+r4),7425293u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L714d72;
L714d16:steps+=7;
r1=LD(u32,4,(0u+r3),7425302u);
r2=LD(u32,4,(12u+r1),7425304u);
r0=LD(u32,4,(20u+r4),7425307u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),7425311u),y=(4294934591u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2+(r0<<2)),z,7425311u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
if(!zf)goto L714d6a;
L714d2e:steps+=7;
r0=LD(u32,4,(0u+r3),7425326u);
r6=LD(u32,4,(20u+r4),7425328u);
r1=LD(u32,4,(12u+r0),7425332u);
r2=LD(u32,4,(0u+r1+(r6<<2)),7425335u);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714d5a;
L714d42:steps+=9;
r0=r1;
r1=LD(u32,4,(0u+r0+(r6<<2)),7425348u);
r0=(0u+r0+(r6<<2));
{u32 x=r1,y=(4294967277u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(45u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7425360u);
r0=LD(u32,4,(52u+r3),7425362u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L714d92;
L714d5a:steps+=6;
r2=r1;
r1=LD(u32,4,(0u+r2+(r6<<2)),7425372u);
r0=(0u+r2+(r6<<2));
{u32 x=r1,y=(4294967260u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(28u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7425384u);
L714d6a:steps+=3;
r0=LD(u32,4,(52u+r3),7425386u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L714d92;
L714d72:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r4);
if(!zf)goto L714d84;
L714d7b:steps+=2;
r1=r3;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7425410u,7425405u);r4=p;pc=t;goto out;}
L714d82:steps+=1;
goto L714d92;
L714d84:steps+=1;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7425417u,7425412u);r4=p;pc=t;goto out;}
L714d89:steps+=2;
r0=LD(u32,4,(52u+r3),7425417u);
goto L714d92;
L714d8e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L714d92:steps+=11;
r2=LD(u32,4,(12u+r3),7425426u);
r1=LD(u32,4,(8u+r2),7425429u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7425443u);r4=p;}
{u32 x=r6,y=(29u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7425447u);r4=p;}
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7425455u,7425450u);r4=p;pc=t;goto out;}
L714daf:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7425458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425460u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7425464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7425472u:goto L714dc0;
case 7425503u:goto L714ddf;
case 7425532u:goto L714dfc;
case 7425543u:goto L714e07;
case 7425549u:goto L714e0d;
case 7425553u:goto L714e11;
case 7425559u:goto L714e17;
case 7425568u:goto L714e20;
case 7425578u:goto L714e2a;
case 7425582u:goto L714e2e;
case 7425606u:goto L714e46;
case 7425609u:goto L714e49;
case 7425616u:goto L714e50;
case 7425626u:goto L714e5a;
default:goto out_flags;}
L714dc0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7425472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7425473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7425474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7425475u);r4=p;}
r6=r0;
r5=LD(u32,4,(48u+r6),7425478u);
r0=LD(u32,4,(4u+r6),7425481u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425484u);r4=p;}
r7=LD(u32,4,(20u+r5),7425485u);
ST(u32,4,(8u+r6),r0,7425488u);
r0=300u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r6),7425498u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714dfc;
L714ddf:steps+=10;
r1=LD(u32,4,(32u+r6),7425503u);
r2=LD(u32,4,(36u+r6),7425506u);
ST(u32,4,(16u+r6),r1,7425509u);
r1=LD(u32,4,(40u+r6),7425512u);
ST(u32,4,(20u+r6),r2,7425515u);
r2=LD(u32,4,(44u+r6),7425518u);
ST(u32,4,(24u+r6),r1,7425521u);
ST(u32,4,(28u+r6),r2,7425524u);
ST(u32,4,(32u+r6),r0,7425527u);
goto L714e0d;
L714dfc:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7425535u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7425543u,7425538u);r4=p;pc=t;goto out;}
L714e07:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7425546u);
L714e0d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714e20;
L714e11:steps+=2;
{u32 x=LD(u32,4,(20u+r7),7425553u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714e2a;
L714e17:steps+=4;
{u32 x=r3,y=(LD(u32,4,(16u+r7),7425559u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r7),7425562u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7425553u;goto out_flags;}goto L714e11;}
L714e20:steps+=2;
r7=8167296u;
{pc=7451888u;goto out_flags;}
L714e2a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714e49;
L714e2e:steps+=9;
r1=LD(u32,4,(12u+r5),7425582u);
r0=LD(u32,4,(12u+r7),7425585u);
r2=LD(u32,4,(8u+r1),7425588u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7425597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7425598u);r4=p;}
r0=r5;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7425606u,7425601u);r4=p;pc=t;goto out;}
L714e46:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L714e49:steps+=2;
r6=r5;
{u32 t=7462512u,p=r4-4;ST(u32,4,p,7425616u,7425611u);r4=p;pc=t;goto out;}
L714e50:steps+=3;
r2=(4u+r7);
r1=r5;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7425626u,7425621u);r4=p;pc=t;goto out;}
L714e5a:steps+=6;
{u32 x=LD(u32,4,r4,7425626u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425628u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7425629u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7425630u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7425631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7425632u:goto L714e60;
case 7425663u:goto L714e7f;
case 7425692u:goto L714e9c;
case 7425703u:goto L714ea7;
case 7425709u:goto L714ead;
case 7425713u:goto L714eb1;
case 7425719u:goto L714eb7;
case 7425728u:goto L714ec0;
case 7425738u:goto L714eca;
case 7425742u:goto L714ece;
case 7425766u:goto L714ee6;
case 7425769u:goto L714ee9;
case 7425776u:goto L714ef0;
case 7425786u:goto L714efa;
default:goto out_flags;}
L714e60:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7425632u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7425633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7425634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7425635u);r4=p;}
r6=r0;
r5=LD(u32,4,(48u+r6),7425638u);
r0=LD(u32,4,(4u+r6),7425641u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425644u);r4=p;}
r7=LD(u32,4,(20u+r5),7425645u);
ST(u32,4,(8u+r6),r0,7425648u);
r0=300u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r6),7425658u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714e9c;
L714e7f:steps+=10;
r1=LD(u32,4,(32u+r6),7425663u);
r2=LD(u32,4,(36u+r6),7425666u);
ST(u32,4,(16u+r6),r1,7425669u);
r1=LD(u32,4,(40u+r6),7425672u);
ST(u32,4,(20u+r6),r2,7425675u);
r2=LD(u32,4,(44u+r6),7425678u);
ST(u32,4,(24u+r6),r1,7425681u);
ST(u32,4,(28u+r6),r2,7425684u);
ST(u32,4,(32u+r6),r0,7425687u);
goto L714ead;
L714e9c:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7425695u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7425703u,7425698u);r4=p;pc=t;goto out;}
L714ea7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7425706u);
L714ead:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714ec0;
L714eb1:steps+=2;
{u32 x=LD(u32,4,(20u+r7),7425713u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L714eca;
L714eb7:steps+=4;
{u32 x=r3,y=(LD(u32,4,(16u+r7),7425719u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r7),7425722u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7425713u;goto out_flags;}goto L714eb1;}
L714ec0:steps+=2;
r7=8167316u;
{pc=7451888u;goto out_flags;}
L714eca:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714ee9;
L714ece:steps+=9;
r1=LD(u32,4,(12u+r5),7425742u);
r0=LD(u32,4,(12u+r7),7425745u);
r2=LD(u32,4,(8u+r1),7425748u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7425757u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7425758u);r4=p;}
r0=r5;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7425766u,7425761u);r4=p;pc=t;goto out;}
L714ee6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L714ee9:steps+=2;
r6=r5;
{u32 t=7462512u,p=r4-4;ST(u32,4,p,7425776u,7425771u);r4=p;pc=t;goto out;}
L714ef0:steps+=3;
r2=(8u+r7);
r1=r5;
{u32 t=7463504u,p=r4-4;ST(u32,4,p,7425786u,7425781u);r4=p;pc=t;goto out;}
L714efa:steps+=6;
{u32 x=LD(u32,4,r4,7425786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425788u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7425789u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7425790u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7425791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f714f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7425792u:goto L714f00;
case 7425817u:goto L714f19;
case 7425831u:goto L714f27;
case 7425839u:goto L714f2f;
case 7425848u:goto L714f38;
case 7425856u:goto L714f40;
case 7425865u:goto L714f49;
case 7425870u:goto L714f4e;
case 7425879u:goto L714f57;
case 7425900u:goto L714f6c;
case 7425909u:goto L714f75;
case 7425914u:goto L714f7a;
case 7425923u:goto L714f83;
case 7425944u:goto L714f98;
case 7425953u:goto L714fa1;
case 7425961u:goto L714fa9;
case 7425970u:goto L714fb2;
case 7425978u:goto L714fba;
case 7425987u:goto L714fc3;
case 7425996u:goto L714fcc;
case 7426006u:goto L714fd6;
case 7426014u:goto L714fde;
case 7426023u:goto L714fe7;
case 7426028u:goto L714fec;
case 7426033u:goto L714ff1;
case 7426039u:goto L714ff7;
case 7426044u:goto L714ffc;
case 7426049u:goto L715001;
case 7426055u:goto L715007;
case 7426060u:goto L71500c;
case 7426067u:goto L715013;
case 7426073u:goto L715019;
case 7426080u:goto L715020;
case 7426086u:goto L715026;
case 7426091u:goto L71502b;
case 7426100u:goto L715034;
case 7426105u:goto L715039;
case 7426109u:goto L71503d;
case 7426116u:goto L715044;
case 7426122u:goto L71504a;
case 7426129u:goto L715051;
case 7426135u:goto L715057;
case 7426142u:goto L71505e;
case 7426151u:goto L715067;
case 7426158u:goto L71506e;
case 7426167u:goto L715077;
case 7426174u:goto L71507e;
case 7426183u:goto L715087;
case 7426188u:goto L71508c;
default:goto out_flags;}
L714f00:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7425792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7425793u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r6),7425796u);
{u32 x=r0,y=(4294967173u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(165u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425807u);r4=p;}
r7=LD(u32,4,(4u+r6),7425808u);
if(!(cf|zf))goto L715087;
L714f19:steps+=2;
r0=LD(u8,1,(7426260u+r0),7425817u);
{pc=LD(u32,4,(7426196u+(r0<<2)),7425824u);if(steps>=X->end)goto out_flags;goto dispatch;}
L714f27:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425831u);r4=p;}
r3=r6;
{u32 t=7420176u,p=r4-4;ST(u32,4,p,7425839u,7425834u);r4=p;pc=t;goto out;}
L714f2f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7425844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425846u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7425847u);r4+=4;goto out;}
L714f38:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425848u);r4=p;}
r0=r6;
{u32 t=7415232u,p=r4-4;ST(u32,4,p,7425856u,7425851u);r4=p;pc=t;goto out;}
L714f40:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7425861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425863u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7425864u);r4+=4;goto out;}
L714f49:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7425870u,7425865u);r4=p;pc=t;goto out;}
L714f4e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7425870u);r4=p;}
r0=r6;
{u32 t=7413840u,p=r4-4;ST(u32,4,p,7425879u,7425874u);r4=p;pc=t;goto out;}
L714f57:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425882u);r4=p;}
r0=260u;
r1=263u;
r2=r6;
{u32 t=7401776u,p=r4-4;ST(u32,4,p,7425900u,7425895u);r4=p;pc=t;goto out;}
L714f6c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7425905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425907u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7425908u);r4+=4;goto out;}
L714f75:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7425914u,7425909u);r4=p;pc=t;goto out;}
L714f7a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7425914u);r4=p;}
r0=r6;
{u32 t=7413840u,p=r4-4;ST(u32,4,p,7425923u,7425918u);r4=p;pc=t;goto out;}
L714f83:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425926u);r4=p;}
r0=123u;
r1=125u;
r2=r6;
{u32 t=7401776u,p=r4-4;ST(u32,4,p,7425944u,7425939u);r4=p;pc=t;goto out;}
L714f98:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7425949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425951u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7425952u);r4+=4;goto out;}
L714fa1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425953u);r4=p;}
r0=r6;
{u32 t=7419264u,p=r4-4;ST(u32,4,p,7425961u,7425956u);r4=p;pc=t;goto out;}
L714fa9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7425966u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425967u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425968u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7425969u);r4+=4;goto out;}
L714fb2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7425970u);r4=p;}
r0=r6;
{u32 t=7416608u,p=r4-4;ST(u32,4,p,7425978u,7425973u);r4=p;pc=t;goto out;}
L714fba:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7425983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7425984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7425985u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7425986u);r4+=4;goto out;}
L714fc3:steps+=3;
r1=LD(u32,4,(48u+r6),7425987u);
{u32 x=LD(u32,4,(8u+r1),7425990u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L714fd6;
L714fcc:steps+=2;
r7=8167336u;
{pc=7451888u;goto out_flags;}
L714fd6:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7426006u);r4=p;}
r0=r6;
{u32 t=7424512u,p=r4-4;ST(u32,4,p,7426014u,7426009u);r4=p;pc=t;goto out;}
L714fde:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426021u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426022u);r4+=4;goto out;}
L714fe7:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7426028u,7426023u);r4=p;pc=t;goto out;}
L714fec:steps+=1;
{u32 t=7422000u,p=r4-4;ST(u32,4,p,7426033u,7426028u);r4=p;pc=t;goto out;}
L714ff1:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426037u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426038u);r4+=4;goto out;}
L714ff7:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7426044u,7426039u);r4=p;pc=t;goto out;}
L714ffc:steps+=1;
{u32 t=7422416u,p=r4-4;ST(u32,4,p,7426049u,7426044u);r4=p;pc=t;goto out;}
L715001:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426053u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426054u);r4+=4;goto out;}
L715007:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7426060u,7426055u);r4=p;pc=t;goto out;}
L71500c:steps+=2;
r0=r6;
{u32 t=7422448u,p=r4-4;ST(u32,4,p,7426067u,7426062u);r4=p;pc=t;goto out;}
L715013:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426070u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426071u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426072u);r4+=4;goto out;}
L715019:steps+=2;
r0=r6;
{u32 t=7424160u,p=r4-4;ST(u32,4,p,7426080u,7426075u);r4=p;pc=t;goto out;}
L715020:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426084u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426085u);r4+=4;goto out;}
L715026:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7426091u,7426086u);r4=p;pc=t;goto out;}
L71502b:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7426091u),y=(272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71504a;
L715034:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7426105u,7426100u);r4=p;pc=t;goto out;}
L715039:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71504a;
L71503d:steps+=2;
r0=r6;
{u32 t=7420720u,p=r4-4;ST(u32,4,p,7426116u,7426111u);r4=p;pc=t;goto out;}
L715044:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426120u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426121u);r4+=4;goto out;}
L71504a:steps+=2;
r0=r6;
{u32 t=7421280u,p=r4-4;ST(u32,4,p,7426129u,7426124u);r4=p;pc=t;goto out;}
L715051:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426133u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426134u);r4+=4;goto out;}
L715057:steps+=2;
r0=r6;
{u32 t=7425184u,p=r4-4;ST(u32,4,p,7426142u,7426137u);r4=p;pc=t;goto out;}
L71505e:steps+=5;
r0=1u;
{u32 x=LD(u32,4,r4,7426147u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426148u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426149u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426150u);r4+=4;goto out;}
L715067:steps+=2;
r0=r6;
{u32 t=7425472u,p=r4-4;ST(u32,4,p,7426158u,7426153u);r4=p;pc=t;goto out;}
L71506e:steps+=5;
r0=1u;
{u32 x=LD(u32,4,r4,7426163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426165u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426166u);r4+=4;goto out;}
L715077:steps+=2;
r0=r6;
{u32 t=7425632u,p=r4-4;ST(u32,4,p,7426174u,7426169u);r4=p;pc=t;goto out;}
L71507e:steps+=5;
r0=1u;
{u32 x=LD(u32,4,r4,7426179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426181u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426182u);r4+=4;goto out;}
L715087:steps+=1;
{u32 t=7425088u,p=r4-4;ST(u32,4,p,7426188u,7426183u);r4=p;pc=t;goto out;}
L71508c:steps+=5;
{u32 x=LD(u32,4,r4,7426188u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426189u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426192u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7426432u:goto L715180;
case 7426458u:goto L71519a;
case 7426468u:goto L7151a4;
case 7426471u:goto L7151a7;
case 7426479u:goto L7151af;
case 7426483u:goto L7151b3;
case 7426490u:goto L7151ba;
case 7426498u:goto L7151c2;
case 7426514u:goto L7151d2;
case 7426543u:goto L7151ef;
case 7426554u:goto L7151fa;
case 7426560u:goto L715200;
case 7426573u:goto L71520d;
case 7426577u:goto L715211;
default:goto out_flags;}
L715180:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7426432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7426438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7426439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7426440u);r4=p;}
r6=LD(u32,4,(8u+r5),7426441u);
{u32 x=LD(u32,4,(68u+r6),7426444u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,7426444u);}
{u32 x=LD(u32,4,(68u+r6),7426448u),y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7426455u);r4=p;}
if(((sf^of)|zf))goto L7151a4;
L71519a:steps+=2;
r7=8167136u;
{pc=7451888u;goto out_flags;}
L7151a4:steps+=1;
r3=LD(u32,4,(12u+r5),7426468u);
L7151a7:steps+=2;
r0=LD(u32,4,(16u+r6),7426471u);
{u32 t=7413616u,p=r4-4;ST(u32,4,p,7426479u,7426474u);r4=p;pc=t;goto out;}
L7151af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715211;
L7151b3:steps+=2;
r0=r6;
{u32 t=7425792u,p=r4-4;ST(u32,4,p,7426490u,7426485u);r4=p;pc=t;goto out;}
L7151ba:steps+=3;
{u32 x=LD(u32,4,(16u+r6),7426490u),y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L715200;
L7151c2:steps+=5;
r0=LD(u32,4,(4u+r6),7426498u);
ST(u32,4,(8u+r6),r0,7426501u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7426509u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7151ef;
L7151d2:steps+=10;
r1=LD(u32,4,(32u+r6),7426514u);
r2=LD(u32,4,(36u+r6),7426517u);
ST(u32,4,(16u+r6),r1,7426520u);
r1=LD(u32,4,(40u+r6),7426523u);
ST(u32,4,(20u+r6),r2,7426526u);
r2=LD(u32,4,(44u+r6),7426529u);
ST(u32,4,(24u+r6),r1,7426532u);
ST(u32,4,(28u+r6),r2,7426535u);
ST(u32,4,(32u+r6),r0,7426538u);
goto L715200;
L7151ef:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7426546u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7426554u,7426549u);r4=p;pc=t;goto out;}
L7151fa:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7426557u);
L715200:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r6),7426562u);
r1=LD(u32,4,(52u+r0),7426565u);
ST(u32,4,(36u+r0),r1,7426568u);
if(zf)goto L715211;
L71520d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7426471u;goto out_flags;}goto L7151a7;}
L715211:steps+=7;
{u32 x=LD(u32,4,(68u+r6),7426577u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,7426577u);}
{u32 x=LD(u32,4,r4,7426581u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426583u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7426586u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7426587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7426592u:goto L715220;
case 7426605u:goto L71522d;
case 7426609u:goto L715231;
case 7426614u:goto L715236;
case 7426628u:goto L715244;
case 7426636u:goto L71524c;
case 7426658u:goto L715262;
case 7426662u:goto L715266;
case 7426667u:goto L71526b;
case 7426682u:goto L71527a;
case 7426691u:goto L715283;
case 7426704u:goto L715290;
case 7426709u:goto L715295;
case 7426767u:goto L7152cf;
case 7426803u:goto L7152f3;
case 7426816u:goto L715300;
case 7426820u:goto L715304;
case 7426837u:goto L715315;
case 7426842u:goto L71531a;
default:goto out_flags;}
L715220:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7426592u);r4=p;}
r3=LD(u32,4,(8u+r4),7426593u);
r0=LD(u32,4,(12u+r3),7426597u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7426600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715236;
L71522d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715236;
L715231:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7426609u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715244;
L715236:steps+=5;
r0=LD(u32,4,(7980680u),7426614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7426619u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7426620u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7426622u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7426628u,7426623u);r4=p;pc=t;goto out;}
L715244:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7426628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7426630u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7426636u,7426631u);r4=p;pc=t;goto out;}
L71524c:steps+=7;
r1=LD(u32,4,(12u+r3),7426636u);
r2=16u;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r3),7426649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,7426652u);
if(!cf)goto L71526b;
L715262:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71526b;
L715266:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7426662u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71527a;
L71526b:steps+=5;
r1=LD(u32,4,(7980684u),7426667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7426673u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7426674u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7426676u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7426682u,7426677u);r4=p;pc=t;goto out;}
L71527a:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7426682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7426683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7426684u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L715295;
L715283:steps+=6;
{u32 x=LD(u32,4,r4,7426691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426693u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7426696u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426697u);r4+=4;goto out;}
L715290:steps+=1;
r2=16u;
L715295:steps+=18;
r0=LD(u32,4,(12u+r3),7426709u);
r6=LD(u32,4,(0u+r0+(r2<<0)),7426712u);
r1=LD(u32,4,(8u+r3),7426715u);
ST(u32,4,(0u+r1),r6,7426718u);
r6=LD(u32,4,(8u+r0+(r2<<0)),7426720u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r6,7426726u);
r0=LD(u32,4,(12u+r0),7426729u);
ST(u32,4,(12u+r1),r0,7426732u);
{u32 x=LD(u32,4,(8u+r3),7426735u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7426735u);}
r0=LD(u32,4,(8u+r3),7426738u);
ST(u32,4,(0u+r0),4u,7426741u);
ST(u32,4,(8u+r0),r7,7426747u);
{u32 x=LD(u32,4,(8u+r3),7426750u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7426750u);}
r1=LD(u32,4,(12u+r3),7426753u);
r6=LD(u32,4,(8u+r1),7426756u);
r5=LD(u32,4,(8u+r3),7426759u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7426767u,7426762u);r4=p;pc=t;goto out;}
L7152cf:steps+=13;
r2=LD(u32,4,(0u+r0),7426767u);
ST(u32,4,(0u+r5),r2,7426769u);
r1=LD(u32,4,(8u+r0),7426772u);
ST(u32,4,(8u+r5),r1,7426775u);
r2=LD(u32,4,(12u+r0),7426778u);
ST(u32,4,(12u+r5),r2,7426781u);
{u32 x=LD(u32,4,(8u+r3),7426784u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7426784u);}
r0=LD(u32,4,(8u+r3),7426788u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7426791u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7426796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7426797u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7426803u,7426798u);r4=p;pc=t;goto out;}
L7152f3:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,7426816u,7426811u);r4=p;pc=t;goto out;}
L715300:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71531a;
L715304:steps+=4;
{u32 x=LD(u32,4,(8u+r3),7426820u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7426820u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7426827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7426704u;goto out_flags;}goto L715290;}
L715315:steps+=5;
{u32 x=LD(u32,4,r4,7426837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426839u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7426840u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426841u);r4+=4;goto out;}
L71531a:steps+=6;
{u32 x=LD(u32,4,r4,7426842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7426843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7426844u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7426850u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7426851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7426864u:goto L715330;
case 7426879u:goto L71533f;
case 7426883u:goto L715343;
case 7426888u:goto L715348;
case 7426902u:goto L715356;
case 7426909u:goto L71535d;
case 7426913u:goto L715361;
case 7426918u:goto L715366;
case 7426933u:goto L715375;
case 7426949u:goto L715385;
case 7426967u:goto L715397;
case 7426971u:goto L71539b;
case 7427064u:goto L7153f8;
case 7427077u:goto L715405;
case 7427081u:goto L715409;
case 7427090u:goto L715412;
case 7427100u:goto L71541c;
default:goto out_flags;}
L715330:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7426864u);r4=p;}
r6=LD(u32,4,(8u+r4),7426865u);
r0=LD(u32,4,(12u+r6),7426869u);
r1=LD(u32,4,(8u+r6),7426872u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715348;
L71533f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715348;
L715343:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7426883u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715356;
L715348:steps+=5;
r0=LD(u32,4,(7980680u),7426888u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7426893u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7426894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7426896u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7426902u,7426897u);r4=p;pc=t;goto out;}
L715356:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715366;
L71535d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715366;
L715361:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7426913u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715375;
L715366:steps+=5;
r1=LD(u32,4,(7980684u),7426918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7426924u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7426925u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7426927u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7426933u,7426928u);r4=p;pc=t;goto out;}
L715375:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7426933u);r4=p;}
r3=16u;
ST(u32,4,(0u+r1),0u,7426939u);
{u32 x=LD(u32,4,(8u+r6),7426945u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7426945u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7426948u);r4=p;}
L715385:steps+=6;
r0=LD(u32,4,(12u+r6),7426949u);
r7=LD(u32,4,(8u+r6),7426952u);
r1=LD(u32,4,(8u+r0),7426955u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,7426967u,7426962u);r4=p;pc=t;goto out;}
L715397:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715412;
L71539b:steps+=33;
{u32 x=LD(u32,4,(8u+r6),7426971u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7426971u);}
r0=LD(u32,4,(12u+r6),7426974u);
r2=LD(u32,4,(0u+r0+(r3<<0)),7426977u);
r1=LD(u32,4,(8u+r6),7426980u);
ST(u32,4,(0u+r1),r2,7426983u);
r2=LD(u32,4,(8u+r0+(r3<<0)),7426985u);
ST(u32,4,(8u+r1),r2,7426989u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(12u+r0),7426994u);
ST(u32,4,(12u+r1),r0,7426997u);
{u32 x=LD(u32,4,(8u+r6),7427000u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7427000u);}
r0=LD(u32,4,(8u+r6),7427003u);
r1=LD(u32,4,(4294967248u+r0),7427006u);
ST(u32,4,(0u+r0),r1,7427009u);
r2=LD(u32,4,(4294967256u+r0),7427011u);
ST(u32,4,(8u+r0),r2,7427014u);
r1=LD(u32,4,(4294967260u+r0),7427017u);
ST(u32,4,(12u+r0),r1,7427020u);
{u32 x=LD(u32,4,(8u+r6),7427023u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7427023u);}
r0=LD(u32,4,(8u+r6),7427026u);
r2=LD(u32,4,(4294967248u+r0),7427029u);
ST(u32,4,(0u+r0),r2,7427032u);
r1=LD(u32,4,(4294967256u+r0),7427034u);
ST(u32,4,(8u+r0),r1,7427037u);
r2=LD(u32,4,(4294967260u+r0),7427040u);
ST(u32,4,(12u+r0),r2,7427043u);
{u32 x=LD(u32,4,(8u+r6),7427046u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7427046u);}
r0=LD(u32,4,(8u+r6),7427049u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7427052u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7427057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427058u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7427064u,7427059u);r4=p;pc=t;goto out;}
L7153f8:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,7427077u,7427072u);r4=p;pc=t;goto out;}
L715405:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71541c;
L715409:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7427081u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7427081u);}
{if(steps>=X->end){pc=7426949u;goto out_flags;}goto L715385;}
L715412:steps+=6;
{u32 x=LD(u32,4,(8u+r6),7427090u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7427090u);}
{u32 x=LD(u32,4,r4,7427094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7427095u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7427098u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7427099u);r4+=4;goto out;}
L71541c:steps+=5;
{u32 x=LD(u32,4,r4,7427100u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7427101u);r4+=4;r3=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7427107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7427108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7427120u:goto L715430;
case 7427133u:goto L71543d;
case 7427137u:goto L715441;
case 7427142u:goto L715446;
case 7427156u:goto L715454;
case 7427164u:goto L71545c;
default:goto out_flags;}
L715430:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427120u);r4=p;}
r6=LD(u32,4,(8u+r4),7427121u);
r0=LD(u32,4,(12u+r6),7427125u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7427128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715446;
L71543d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715446;
L715441:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427137u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715454;
L715446:steps+=5;
r0=LD(u32,4,(7980680u),7427142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7427147u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7427148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427150u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7427156u,7427151u);r4=p;pc=t;goto out;}
L715454:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7427156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427158u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7427164u,7427159u);r4=p;pc=t;goto out;}
L71545c:steps+=8;
r1=LD(u32,4,(8u+r6),7427164u);
ST(u32,4,(8u+r1),r0,7427167u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r1),4u,7427173u);
{u32 x=LD(u32,4,(8u+r6),7427179u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7427179u);}
r0=1u;
{u32 x=LD(u32,4,r4,7427188u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7427189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7427200u:goto L715480;
case 7427225u:goto L715499;
case 7427229u:goto L71549d;
case 7427234u:goto L7154a2;
case 7427248u:goto L7154b0;
case 7427255u:goto L7154b7;
case 7427259u:goto L7154bb;
case 7427264u:goto L7154c0;
case 7427273u:goto L7154c9;
case 7427277u:goto L7154cd;
case 7427284u:goto L7154d4;
case 7427295u:goto L7154df;
case 7427299u:goto L7154e3;
case 7427304u:goto L7154e8;
case 7427313u:goto L7154f1;
case 7427317u:goto L7154f5;
case 7427332u:goto L715504;
case 7427336u:goto L715508;
case 7427347u:goto L715513;
default:goto out_flags;}
L715480:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7427200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427210u);r4=p;}
r6=LD(u32,4,(8u+r5),7427211u);
r0=LD(u32,4,(12u+r6),7427214u);
r1=LD(u32,4,(8u+r6),7427217u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7427222u);r4=p;}
if(!cf)goto L7154a2;
L715499:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7154a2;
L71549d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427229u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7154b0;
L7154a2:steps+=5;
r0=LD(u32,4,(7980680u),7427234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7427239u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7427240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427242u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7427248u,7427243u);r4=p;pc=t;goto out;}
L7154b0:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715504;
L7154b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715504;
L7154bb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427259u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7154cd;
L7154c0:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7427273u,7427268u);r4=p;pc=t;goto out;}
L7154c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715504;
L7154cd:steps+=3;
r3=LD(u32,4,(8u+r0),7427277u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715508;
L7154d4:steps+=4;
r0=LD(u32,4,(12u+r6),7427284u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7427290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7154f5;
L7154df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7154f5;
L7154e3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427299u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715508;
L7154e8:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7427313u,7427308u);r4=p;pc=t;goto out;}
L7154f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715508;
L7154f5:steps+=5;
r1=LD(u32,4,(7980672u),7427317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7427323u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7427324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427326u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7427332u,7427327u);r4=p;pc=t;goto out;}
L715504:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7427284u;goto out_flags;}goto L7154d4;}
L715508:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427336u);r4=p;}
r0=1u;
{u32 t=7287392u,p=r4-4;ST(u32,4,p,7427347u,7427342u);r4=p;pc=t;goto out;}
L715513:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7427350u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7427351u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7427354u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7427357u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7427358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7427360u:goto L715520;
case 7427396u:goto L715544;
case 7427400u:goto L715548;
case 7427405u:goto L71554d;
case 7427419u:goto L71555b;
case 7427427u:goto L715563;
case 7427444u:goto L715574;
case 7427450u:goto L71557a;
case 7427461u:goto L715585;
case 7427465u:goto L715589;
case 7427470u:goto L71558e;
case 7427479u:goto L715597;
case 7427487u:goto L71559f;
case 7427494u:goto L7155a6;
case 7427505u:goto L7155b1;
case 7427509u:goto L7155b5;
case 7427514u:goto L7155ba;
case 7427523u:goto L7155c3;
case 7427527u:goto L7155c7;
case 7427542u:goto L7155d6;
case 7427546u:goto L7155da;
case 7427550u:goto L7155de;
case 7427558u:goto L7155e6;
case 7427564u:goto L7155ec;
case 7427576u:goto L7155f8;
case 7427589u:goto L715605;
case 7427609u:goto L715619;
case 7427624u:goto L715628;
case 7427662u:goto L71564e;
case 7427677u:goto L71565d;
case 7427681u:goto L715661;
case 7427685u:goto L715665;
case 7427697u:goto L715671;
case 7427706u:goto L71567a;
case 7427743u:goto L71569f;
default:goto out_flags;}
L715520:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7427360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427369u);r4=p;}
r3=LD(u32,4,(8u+r5),7427370u);
r1=LD(u32,4,(8u+r3),7427373u);
r0=LD(u32,4,(12u+r3),7427376u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7427380u);r4=p;}
r7=r1;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,7427390u);
if(!cf)goto L71554d;
L715544:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71554d;
L715548:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427400u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71555b;
L71554d:steps+=5;
r0=LD(u32,4,(7980680u),7427405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7427410u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7427411u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427413u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7427419u,7427414u);r4=p;pc=t;goto out;}
L71555b:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7427419u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427421u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7427427u,7427422u);r4=p;pc=t;goto out;}
L715563:steps+=6;
r1=r0;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,7427438u);
if(!zf)goto L71557a;
L715574:steps+=2;
ST(u32,4,(16u+r4),r1,7427444u);
goto L7155f8;
L71557a:steps+=4;
r0=LD(u32,4,(12u+r3),7427450u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7427456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7155d6;
L715585:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7155d6;
L715589:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427465u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71559f;
L71558e:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7427479u,7427474u);r4=p;pc=t;goto out;}
L715597:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),7427481u);
if(zf)goto L7155d6;
L71559f:steps+=3;
r6=LD(u32,4,(8u+r0),7427487u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7155de;
L7155a6:steps+=4;
r0=LD(u32,4,(12u+r3),7427494u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7427500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7155c7;
L7155b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7155c7;
L7155b5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427509u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7155de;
L7155ba:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7427523u,7427518u);r4=p;pc=t;goto out;}
L7155c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7155da;
L7155c7:steps+=5;
r1=LD(u32,4,(7980672u),7427527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7427533u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7427534u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427536u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7427542u,7427537u);r4=p;pc=t;goto out;}
L7155d6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7427494u;goto out_flags;}goto L7155a6;}
L7155da:steps+=1;
r1=LD(u32,4,(12u+r4),7427546u);
L7155de:steps+=3;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,7427552u);
if(((sf^of)|zf))goto L7155ec;
L7155e6:steps+=2;
ST(u32,4,(12u+r4),r6,7427558u);
r1=r6;
L7155ec:steps+=2;
ST(u32,4,(20u+r4),3u,7427564u);
r7=LD(u32,4,(20u+r4),7427572u);
L7155f8:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7427576u);r4=p;}
r0=1u;
r6=r3;
{u32 t=7287392u,p=r4-4;ST(u32,4,p,7427589u,7427584u);r4=p;pc=t;goto out;}
L715605:steps+=6;
r0=LD(u32,4,(16u+r4),7427589u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),7427599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7427603u);
if((sf^of))goto L715661;
L715619:steps+=4;
r2=LD(u32,4,(12u+r3),7427609u);
r7=LD(u32,4,(12u+r4),7427612u);
r6=LD(u32,4,(8u+r2),7427616u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7427624u,7427619u);r4=p;pc=t;goto out;}
L715628:steps+=12;
r2=LD(u32,4,(0u+r0),7427624u);
r1=LD(u32,4,(8u+r3),7427626u);
ST(u32,4,(0u+r1),r2,7427629u);
r2=LD(u32,4,(8u+r0),7427631u);
ST(u32,4,(8u+r1),r2,7427634u);
r0=LD(u32,4,(12u+r0),7427637u);
ST(u32,4,(12u+r1),r0,7427640u);
{u32 x=LD(u32,4,(8u+r3),7427643u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7427643u);}
r1=r7;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7427662u,7427657u);r4=p;pc=t;goto out;}
L71564e:steps+=5;
r0=r7;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),7427667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7427671u);
if(!(sf^of)){if(steps>=X->end){pc=7427609u;goto out_flags;}goto L715619;}
L71565d:steps+=1;
r7=LD(u32,4,(20u+r4),7427677u);
L715661:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L715671;
L715665:steps+=4;
r1=LD(u32,4,(12u+r3),7427685u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r7+(r1<<0));
goto L71567a;
L715671:steps+=3;
r0=r7;
r1=r3;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7427706u,7427701u);r4=p;pc=t;goto out;}
L71567a:steps+=11;
r2=LD(u32,4,(0u+r0),7427706u);
r1=LD(u32,4,(8u+r3),7427708u);
ST(u32,4,(0u+r1),r2,7427711u);
r2=LD(u32,4,(8u+r0),7427713u);
ST(u32,4,(8u+r1),r2,7427716u);
r0=LD(u32,4,(12u+r0),7427719u);
ST(u32,4,(12u+r1),r0,7427722u);
r1=LD(u32,4,(16u+r4),7427725u);
{u32 x=LD(u32,4,(8u+r3),7427729u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7427729u);}
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7427743u,7427738u);r4=p;pc=t;goto out;}
L71569f:steps+=7;
{u32 x=LD(u32,4,r4,7427743u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7427744u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7427747u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7427750u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7427751u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7156b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7427760u:goto L7156b0;
case 7427783u:goto L7156c7;
case 7427787u:goto L7156cb;
case 7427792u:goto L7156d0;
case 7427806u:goto L7156de;
case 7427814u:goto L7156e6;
case 7427836u:goto L7156fc;
case 7427840u:goto L715700;
case 7427845u:goto L715705;
case 7427851u:goto L71570b;
case 7427855u:goto L71570f;
case 7427859u:goto L715713;
case 7427864u:goto L715718;
case 7427873u:goto L715721;
case 7427877u:goto L715725;
case 7427884u:goto L71572c;
case 7427895u:goto L715737;
case 7427899u:goto L71573b;
case 7427904u:goto L715740;
case 7427913u:goto L715749;
case 7427917u:goto L71574d;
case 7427932u:goto L71575c;
case 7427936u:goto L715760;
case 7427944u:goto L715768;
case 7427948u:goto L71576c;
case 7427957u:goto L715775;
case 7427973u:goto L715785;
case 7427991u:goto L715797;
case 7428022u:goto L7157b6;
case 7428040u:goto L7157c8;
case 7428077u:goto L7157ed;
case 7428087u:goto L7157f7;
case 7428114u:goto L715812;
default:goto out_flags;}
L7156b0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7427760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427769u);r4=p;}
r3=LD(u32,4,(8u+r5),7427770u);
r0=LD(u32,4,(12u+r3),7427773u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7427776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7427779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7427780u);r4=p;}
if(!cf)goto L7156d0;
L7156c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7156d0;
L7156cb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427787u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7156de;
L7156d0:steps+=5;
r0=LD(u32,4,(7980680u),7427792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7427797u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7427798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427800u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7427806u,7427801u);r4=p;pc=t;goto out;}
L7156de:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7427806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427808u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7427814u,7427809u);r4=p;pc=t;goto out;}
L7156e6:steps+=8;
r1=LD(u32,4,(8u+r3),7427814u);
r2=r0;
r0=LD(u32,4,(12u+r3),7427819u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,7427830u);
if(!cf)goto L715705;
L7156fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715705;
L715700:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427840u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71570b;
L715705:steps+=2;
ST(u32,4,(16u+r4),r2,7427845u);
goto L715768;
L71570b:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71575c;
L71570f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71575c;
L715713:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427859u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715725;
L715718:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7427873u,7427868u);r4=p;pc=t;goto out;}
L715721:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71575c;
L715725:steps+=3;
r6=LD(u32,4,(8u+r0),7427877u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715760;
L71572c:steps+=4;
r0=LD(u32,4,(12u+r3),7427884u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7427890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71574d;
L715737:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71574d;
L71573b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7427899u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715760;
L715740:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7427913u,7427908u);r4=p;pc=t;goto out;}
L715749:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715760;
L71574d:steps+=5;
r1=LD(u32,4,(7980672u),7427917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7427923u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7427924u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7427926u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7427932u,7427927u);r4=p;pc=t;goto out;}
L71575c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7427884u;goto out_flags;}goto L71572c;}
L715760:steps+=2;
r2=LD(u32,4,(20u+r4),7427936u);
ST(u32,4,(16u+r4),r6,7427940u);
L715768:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L715775;
L71576c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7427950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7427951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7427952u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7427955u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7427956u);r4+=4;goto out;}
L715775:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7427960u);r4=p;}
r0=1u;
r6=r3;
{u32 t=7287392u,p=r4-4;ST(u32,4,p,7427973u,7427968u);r4=p;pc=t;goto out;}
L715785:steps+=5;
r2=LD(u32,4,(12u+r3),7427973u);
r7=LD(u32,4,(20u+r4),7427976u);
r6=LD(u32,4,(8u+r2),7427980u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7427991u,7427986u);r4=p;pc=t;goto out;}
L715797:steps+=11;
r2=LD(u32,4,(0u+r0),7427991u);
r1=LD(u32,4,(8u+r3),7427993u);
ST(u32,4,(0u+r1),r2,7427996u);
r2=LD(u32,4,(8u+r0),7427998u);
ST(u32,4,(8u+r1),r2,7428001u);
r0=LD(u32,4,(12u+r0),7428004u);
ST(u32,4,(12u+r1),r0,7428007u);
{u32 x=LD(u32,4,(8u+r3),7428010u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7428010u);}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(20u+r4),7428016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7157f7;
L7157b6:steps+=5;
r2=LD(u32,4,(12u+r3),7428022u);
r7=LD(u32,4,(16u+r4),7428025u);
r6=LD(u32,4,(8u+r2),7428029u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7428040u,7428035u);r4=p;pc=t;goto out;}
L7157c8:steps+=11;
r2=LD(u32,4,(0u+r0),7428040u);
r1=LD(u32,4,(8u+r3),7428042u);
ST(u32,4,(0u+r1),r2,7428045u);
r2=LD(u32,4,(8u+r0),7428047u);
ST(u32,4,(8u+r1),r2,7428050u);
r0=LD(u32,4,(12u+r0),7428053u);
ST(u32,4,(12u+r1),r0,7428056u);
r1=LD(u32,4,(16u+r4),7428059u);
{u32 x=LD(u32,4,(8u+r3),7428063u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7428063u);}
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7428077u,7428072u);r4=p;pc=t;goto out;}
L7157ed:steps+=3;
{u32 x=r7,y=(LD(u32,4,(20u+r4),7428077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,7428081u);
if((sf^of)){if(steps>=X->end){pc=7428022u;goto out_flags;}goto L7157b6;}
L7157f7:steps+=6;
r1=LD(u32,4,(8u+r3),7428087u);
ST(u32,4,(0u+r1),0u,7428090u);
r1=LD(u32,4,(20u+r4),7428096u);
{u32 x=LD(u32,4,(8u+r3),7428100u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7428100u);}
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7428114u,7428109u);r4=p;pc=t;goto out;}
L715812:steps+=7;
{u32 x=LD(u32,4,r4,7428114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7428115u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7428121u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7428124u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7428125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7428128u:goto L715820;
case 7428151u:goto L715837;
case 7428155u:goto L71583b;
case 7428162u:goto L715842;
case 7428175u:goto L71584f;
case 7428183u:goto L715857;
case 7428197u:goto L715865;
case 7428201u:goto L715869;
case 7428206u:goto L71586e;
case 7428215u:goto L715877;
case 7428219u:goto L71587b;
case 7428226u:goto L715882;
case 7428237u:goto L71588d;
case 7428241u:goto L715891;
case 7428246u:goto L715896;
case 7428255u:goto L71589f;
case 7428259u:goto L7158a3;
case 7428273u:goto L7158b1;
case 7428277u:goto L7158b5;
case 7428292u:goto L7158c4;
case 7428305u:goto L7158d1;
case 7428318u:goto L7158de;
case 7428347u:goto L7158fb;
case 7428350u:goto L7158fe;
case 7428357u:goto L715905;
case 7428371u:goto L715913;
default:goto out_flags;}
L715820:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7428128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7428137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7428138u);r4=p;}
r6=LD(u32,4,(8u+r5),7428139u);
r0=LD(u32,4,(12u+r6),7428142u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7428145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7428148u);r4=p;}
if(!cf)goto L715842;
L715837:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715842;
L71583b:steps+=3;
r0=LD(u32,4,(0u+r0),7428155u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71584f;
L715842:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,7428162u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7428167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7428169u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7428175u,7428170u);r4=p;pc=t;goto out;}
L71584f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7428175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7428177u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7428183u,7428178u);r4=p;pc=t;goto out;}
L715857:steps+=5;
r0=LD(u32,4,(12u+r6),7428183u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7428192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7158b1;
L715865:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7158b1;
L715869:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428201u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71587b;
L71586e:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7428215u,7428210u);r4=p;pc=t;goto out;}
L715877:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7158b1;
L71587b:steps+=3;
r3=LD(u32,4,(8u+r0),7428219u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7158b5;
L715882:steps+=4;
r0=LD(u32,4,(12u+r6),7428226u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7428232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7158a3;
L71588d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7158a3;
L715891:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428241u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7158b5;
L715896:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7428255u,7428250u);r4=p;pc=t;goto out;}
L71589f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7158b5;
L7158a3:steps+=5;
r0=LD(u32,4,(7980672u),7428259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7428264u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7428265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7428267u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7428273u,7428268u);r4=p;pc=t;goto out;}
L7158b1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7428226u;goto out_flags;}goto L715882;}
L7158b5:steps+=6;
r1=LD(u32,4,(12u+r6),7428277u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),7428280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7428287u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7158d1;
L7158c4:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,7428292u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7428297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7428299u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7428305u,7428300u);r4=p;pc=t;goto out;}
L7158d1:steps+=5;
r6=LD(u32,4,(8u+r0),7428305u);
r0=LD(u32,4,(32u+r6),7428308u);
r1=(4294967295u+r0);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7158fe;
L7158de:steps+=12;
r1=LD(u32,4,(16u+r6),7428318u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7428336u);r4=p;}
r2=(16u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7428340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7428341u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,7428347u,7428342u);r4=p;pc=t;goto out;}
L7158fb:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7158fe:steps+=3;
r0=LD(u32,4,(32u+r6),7428350u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L715913;
L715905:steps+=3;
r1=LD(u32,4,(16u+r6),7428357u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967280u+r0+(r1<<0)),0u,7428363u);
L715913:steps+=7;
{u32 x=LD(u32,4,r4,7428371u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7428372u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7428375u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7428378u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7428379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7428384u:goto L715920;
case 7428438u:goto L715956;
case 7428458u:goto L71596a;
case 7428462u:goto L71596e;
case 7428467u:goto L715973;
case 7428477u:goto L71597d;
case 7428481u:goto L715981;
case 7428485u:goto L715985;
case 7428490u:goto L71598a;
case 7428499u:goto L715993;
case 7428503u:goto L715997;
case 7428510u:goto L71599e;
case 7428521u:goto L7159a9;
case 7428525u:goto L7159ad;
case 7428530u:goto L7159b2;
case 7428539u:goto L7159bb;
case 7428543u:goto L7159bf;
case 7428558u:goto L7159ce;
case 7428562u:goto L7159d2;
case 7428566u:goto L7159d6;
case 7428579u:goto L7159e3;
case 7428583u:goto L7159e7;
case 7428588u:goto L7159ec;
case 7428598u:goto L7159f6;
case 7428602u:goto L7159fa;
case 7428606u:goto L7159fe;
case 7428611u:goto L715a03;
case 7428620u:goto L715a0c;
case 7428624u:goto L715a10;
case 7428631u:goto L715a17;
case 7428642u:goto L715a22;
case 7428646u:goto L715a26;
case 7428651u:goto L715a2b;
case 7428660u:goto L715a34;
case 7428664u:goto L715a38;
case 7428679u:goto L715a47;
case 7428683u:goto L715a4b;
case 7428687u:goto L715a4f;
case 7428695u:goto L715a57;
case 7428699u:goto L715a5b;
case 7428704u:goto L715a60;
case 7428718u:goto L715a6e;
case 7428725u:goto L715a75;
case 7428733u:goto L715a7d;
case 7428740u:goto L715a84;
case 7428770u:goto L715aa2;
case 7428785u:goto L715ab1;
case 7428818u:goto L715ad2;
case 7428826u:goto L715ada;
case 7428836u:goto L715ae4;
case 7428845u:goto L715aed;
case 7428864u:goto L715b00;
case 7428867u:goto L715b03;
case 7428880u:goto L715b10;
case 7428888u:goto L715b18;
case 7428898u:goto L715b22;
case 7428911u:goto L715b2f;
case 7428916u:goto L715b34;
case 7428938u:goto L715b4a;
case 7428965u:goto L715b65;
case 7428976u:goto L715b70;
case 7428998u:goto L715b86;
case 7429002u:goto L715b8a;
case 7429016u:goto L715b98;
default:goto out_flags;}
L715920:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7428384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(588u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7428396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(584u+r4),r0,7428403u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7428410u);r4=p;}
r3=LD(u32,4,(8u+r5),7428411u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7428414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7428415u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7428420u);r4=p;}
r0=8037897u;
r6=2u;
r7=r3;
{u32 t=7285712u,p=r4-4;ST(u32,4,p,7428438u,7428433u);r4=p;pc=t;goto out;}
L715956:steps+=7;
r1=LD(u32,4,(8u+r3),7428438u);
ST(u32,4,(28u+r4),r0,7428441u);
r0=LD(u32,4,(12u+r3),7428445u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715973;
L71596a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715973;
L71596e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428462u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71597d;
L715973:steps+=2;
ST(u32,4,(20u+r4),1u,7428467u);
goto L7159d6;
L71597d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7159ce;
L715981:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7159ce;
L715985:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428485u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715997;
L71598a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7428499u,7428494u);r4=p;pc=t;goto out;}
L715993:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7159ce;
L715997:steps+=3;
r6=LD(u32,4,(8u+r0),7428503u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7159d2;
L71599e:steps+=4;
r0=LD(u32,4,(12u+r3),7428510u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7428516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7159bf;
L7159a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7159bf;
L7159ad:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428525u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7159d2;
L7159b2:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7428539u,7428534u);r4=p;pc=t;goto out;}
L7159bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7159d2;
L7159bf:steps+=5;
r1=LD(u32,4,(7980672u),7428543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7428549u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7428550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7428552u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7428558u,7428553u);r4=p;pc=t;goto out;}
L7159ce:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7428510u;goto out_flags;}goto L71599e;}
L7159d2:steps+=1;
ST(u32,4,(20u+r4),r6,7428562u);
L7159d6:steps+=5;
r0=LD(u32,4,(12u+r3),7428566u);
r1=LD(u32,4,(8u+r3),7428569u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7159ec;
L7159e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7159ec;
L7159e7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428583u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7159f6;
L7159ec:steps+=2;
ST(u32,4,(16u+r4),0u,7428588u);
goto L715a4f;
L7159f6:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715a47;
L7159fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715a47;
L7159fe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428606u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715a10;
L715a03:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7428620u,7428615u);r4=p;pc=t;goto out;}
L715a0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715a47;
L715a10:steps+=3;
r6=LD(u32,4,(8u+r0),7428624u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715a4b;
L715a17:steps+=4;
r0=LD(u32,4,(12u+r3),7428631u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7428637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715a38;
L715a22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715a38;
L715a26:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428646u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715a4b;
L715a2b:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7428660u,7428655u);r4=p;pc=t;goto out;}
L715a34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715a4b;
L715a38:steps+=5;
r2=LD(u32,4,(7980672u),7428664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7428670u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7428671u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7428673u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7428679u,7428674u);r4=p;pc=t;goto out;}
L715a47:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7428631u;goto out_flags;}goto L715a17;}
L715a4b:steps+=1;
ST(u32,4,(16u+r4),r6,7428683u);
L715a4f:steps+=3;
r0=LD(u32,4,(12u+r3),7428687u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7428690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L715a60;
L715a57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715a60;
L715a5b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7428699u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715a6e;
L715a60:steps+=5;
r0=LD(u32,4,(7980680u),7428704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7428709u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7428710u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7428712u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7428718u,7428713u);r4=p;pc=t;goto out;}
L715a6e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7428718u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715a84;
L715a75:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7428725u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7428727u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7428733u,7428728u);r4=p;pc=t;goto out;}
L715a7d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,7428736u);
L715a84:steps+=7;
r1=LD(u32,4,(16u+r4),7428740u);
{u32 x=LD(u32,4,(20u+r4),7428744u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(76u+r4);
ST(u32,4,(72u+r4),r3,7428752u);
ST(u32,4,(64u+r4),r0,7428756u);
ST(u32,4,(68u+r4),0u,7428760u);
if(!((sf^of)|zf))goto L715b18;
L715aa2:steps+=4;
r2=LD(u32,4,(12u+r3),7428770u);
r7=LD(u32,4,(20u+r4),7428773u);
r6=LD(u32,4,(8u+r2),7428777u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7428785u,7428780u);r4=p;pc=t;goto out;}
L715ab1:steps+=11;
r2=LD(u32,4,(0u+r0),7428785u);
r1=LD(u32,4,(8u+r3),7428787u);
ST(u32,4,(0u+r1),r2,7428790u);
r2=LD(u32,4,(8u+r0),7428792u);
ST(u32,4,(8u+r1),r2,7428795u);
r0=LD(u32,4,(12u+r0),7428798u);
ST(u32,4,(12u+r1),r0,7428801u);
{u32 x=LD(u32,4,(8u+r3),7428804u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7428804u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7271424u,p=r4-4;ST(u32,4,p,7428818u,7428813u);r4=p;pc=t;goto out;}
L715ad2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715b8a;
L715ada:steps+=3;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7428830u);r4=p;}
{u32 t=7288560u,p=r4-4;ST(u32,4,p,7428836u,7428831u);r4=p;pc=t;goto out;}
L715ae4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),7428839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715b03;
L715aed:steps+=6;
r2=LD(u32,4,(28u+r4),7428845u);
r0=LD(u32,4,(24u+r4),7428849u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7428853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7428854u);r4=p;}
r6=(72u+r4);
{u32 t=7288336u,p=r4-4;ST(u32,4,p,7428864u,7428859u);r4=p;pc=t;goto out;}
L715b00:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L715b03:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),7428870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,7428874u);
if(((sf^of)|zf)){if(steps>=X->end){pc=7428770u;goto out_flags;}goto L715aa2;}
L715b10:steps+=2;
r3=LD(u32,4,(72u+r4),7428880u);
r0=LD(u32,4,(64u+r4),7428884u);
L715b18:steps+=4;
r1=(76u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
if(zf)goto L715b65;
L715b22:steps+=5;
r0=LD(u32,4,(16u+r3),7428898u);
r2=LD(u32,4,(60u+r0),7428901u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7428904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(cf)goto L715b34;
L715b2f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7428916u,7428911u);r4=p;pc=t;goto out;}
L715b34:steps+=7;
r3=LD(u32,4,(8u+r6),7428916u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7428923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7428924u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,7428927u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7428938u,7428933u);r4=p;pc=t;goto out;}
L715b4a:steps+=7;
ST(u32,4,(8u+r3),r0,7428938u);
{u32 x=LD(u32,4,(8u+r6),7428941u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7428941u);}
r3=LD(u32,4,(80u+r4),7428945u);
r1=(84u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),7428956u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,7428956u);}
ST(u32,4,(64u+r4),r1,7428961u);
L715b65:steps+=3;
r0=LD(u32,4,(68u+r4),7428965u);
r1=r3;
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7428976u,7428971u);r4=p;pc=t;goto out;}
L715b70:steps+=7;
r1=LD(u32,4,(596u+r4),7428976u);
{u32 x=LD(u32,4,r4,7428983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7428984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7428985u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7428998u,7428993u);r4=p;pc=t;goto out;}
L715b86:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7429000u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7429001u);r4+=4;goto out;}
L715b8a:steps+=4;
{u32 x=8167476u,p=r4-4;ST(u32,4,p,x,7429002u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7429007u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7429016u,7429011u);r4=p;pc=t;goto out;}
L715b98:steps+=1;
X->fpc=7429016u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7429056u:goto L715bc0;
case 7429079u:goto L715bd7;
case 7429083u:goto L715bdb;
case 7429092u:goto L715be4;
case 7429122u:goto L715c02;
case 7429134u:goto L715c0e;
case 7429141u:goto L715c15;
case 7429171u:goto L715c33;
case 7429183u:goto L715c3f;
case 7429190u:goto L715c46;
case 7429225u:goto L715c69;
case 7429238u:goto L715c76;
case 7429244u:goto L715c7c;
case 7429249u:goto L715c81;
case 7429255u:goto L715c87;
case 7429268u:goto L715c94;
case 7429278u:goto L715c9e;
case 7429285u:goto L715ca5;
default:goto out_flags;}
L715bc0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7429056u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7429057u);r4=p;}
r5=LD(u32,4,(12u+r4),7429058u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7429062u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r6),7429065u);
r2=LD(u32,4,(8u+r6),7429068u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7429076u);r4=p;}
if(!cf)goto L715be4;
L715bd7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715be4;
L715bdb:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7429083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715c9e;
L715be4:steps+=11;
r7=LD(u32,4,(0u+r1),7429092u);
ST(u32,4,(0u+r2),r7,7429094u);
r7=LD(u32,4,(8u+r1),7429096u);
ST(u32,4,(8u+r2),r7,7429099u);
r1=LD(u32,4,(12u+r1),7429102u);
ST(u32,4,(12u+r2),r1,7429105u);
{u32 x=LD(u32,4,(8u+r6),7429108u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7429108u);}
r7=LD(u32,4,(8u+r6),7429112u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L715c0e;
L715c02:steps+=4;
r2=LD(u32,4,(12u+r6),7429122u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L715c15;
L715c0e:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7429141u,7429136u);r4=p;pc=t;goto out;}
L715c15:steps+=11;
r1=LD(u32,4,(0u+r0),7429141u);
ST(u32,4,(0u+r7),r1,7429143u);
r2=LD(u32,4,(8u+r0),7429145u);
ST(u32,4,(8u+r7),r2,7429148u);
r0=LD(u32,4,(12u+r0),7429151u);
ST(u32,4,(12u+r7),r0,7429154u);
{u32 x=LD(u32,4,(8u+r6),7429157u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7429157u);}
r7=LD(u32,4,(8u+r6),7429161u);
r0=(4294967294u+r5);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L715c3f;
L715c33:steps+=4;
r1=LD(u32,4,(12u+r6),7429171u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L715c46;
L715c3f:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7429190u,7429185u);r4=p;pc=t;goto out;}
L715c46:steps+=13;
r2=LD(u32,4,(0u+r0),7429190u);
ST(u32,4,(0u+r7),r2,7429192u);
r1=LD(u32,4,(8u+r0),7429194u);
ST(u32,4,(8u+r7),r1,7429197u);
r2=LD(u32,4,(12u+r0),7429200u);
ST(u32,4,(12u+r7),r2,7429203u);
{u32 x=LD(u32,4,(8u+r6),7429206u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7429206u);}
r0=LD(u32,4,(8u+r6),7429210u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7429213u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7429218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7429219u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7429225u,7429220u);r4=p;pc=t;goto out;}
L715c69:steps+=5;
r0=LD(u32,4,(8u+r6),7429225u);
r1=(4294967280u+r0);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715c94;
L715c76:steps+=3;
r0=LD(u32,4,(0u+r1),7429238u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715c94;
L715c7c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715c87;
L715c81:steps+=2;
{u32 x=LD(u32,4,(8u+r1),7429249u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715c94;
L715c87:steps+=7;
r0=1u;
ST(u32,4,(8u+r6),r1,7429260u);
{u32 x=LD(u32,4,r4,7429263u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7429264u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7429265u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7429266u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7429267u);r4+=4;goto out;}
L715c94:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r1,7429270u);
{u32 x=LD(u32,4,r4,7429273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7429274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7429275u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7429276u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7429277u);r4+=4;goto out;}
L715c9e:steps+=2;
r1=r5;
{u32 t=7271792u,p=r4-4;ST(u32,4,p,7429285u,7429280u);r4=p;pc=t;goto out;}
L715ca5:steps+=5;
{u32 x=LD(u32,4,r4,7429285u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7429286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7429287u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7429288u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7429289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f715cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7429296u:goto L715cb0;
case 7429320u:goto L715cc8;
case 7429323u:goto L715ccb;
case 7429337u:goto L715cd9;
case 7429374u:goto L715cfe;
case 7429409u:goto L715d21;
case 7429416u:goto L715d28;
case 7429429u:goto L715d35;
case 7429441u:goto L715d41;
case 7429443u:goto L715d43;
case 7429447u:goto L715d47;
case 7429470u:goto L715d5e;
case 7429494u:goto L715d76;
case 7429531u:goto L715d9b;
case 7429568u:goto L715dc0;
case 7429575u:goto L715dc7;
case 7429589u:goto L715dd5;
case 7429601u:goto L715de1;
case 7429603u:goto L715de3;
case 7429621u:goto L715df5;
case 7429656u:goto L715e18;
case 7429663u:goto L715e1f;
case 7429677u:goto L715e2d;
case 7429689u:goto L715e39;
case 7429691u:goto L715e3b;
case 7429695u:goto L715e3f;
case 7429706u:goto L715e4a;
case 7429721u:goto L715e59;
case 7429792u:goto L715ea0;
case 7429829u:goto L715ec5;
case 7429843u:goto L715ed3;
case 7429856u:goto L715ee0;
case 7429872u:goto L715ef0;
case 7429903u:goto L715f0f;
case 7429908u:goto L715f14;
case 7429915u:goto L715f1b;
case 7429952u:goto L715f40;
case 7429957u:goto L715f45;
case 7429962u:goto L715f4a;
case 7429969u:goto L715f51;
case 7429974u:goto L715f56;
case 7430009u:goto L715f79;
case 7430016u:goto L715f80;
case 7430025u:goto L715f89;
case 7430042u:goto L715f9a;
case 7430047u:goto L715f9f;
case 7430064u:goto L715fb0;
case 7430095u:goto L715fcf;
case 7430100u:goto L715fd4;
case 7430107u:goto L715fdb;
case 7430144u:goto L716000;
case 7430149u:goto L716005;
case 7430158u:goto L71600e;
case 7430165u:goto L716015;
case 7430170u:goto L71601a;
case 7430207u:goto L71603f;
case 7430214u:goto L716046;
case 7430227u:goto L716053;
case 7430240u:goto L716060;
case 7430245u:goto L716065;
case 7430257u:goto L716071;
case 7430267u:goto L71607b;
case 7430279u:goto L716087;
case 7430288u:goto L716090;
case 7430307u:goto L7160a3;
case 7430345u:goto L7160c9;
case 7430382u:goto L7160ee;
case 7430396u:goto L7160fc;
case 7430414u:goto L71610e;
case 7430429u:goto L71611d;
case 7430444u:goto L71612c;
case 7430452u:goto L716134;
case 7430464u:goto L716140;
case 7430471u:goto L716147;
case 7430483u:goto L716153;
default:goto out_flags;}
L715cb0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7429296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),7429302u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),7429308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7429311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7429312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7429313u);r4=p;}
if(!(sf^of))goto L716140;
L715cc8:steps+=1;
r3=LD(u32,4,(8u+r5),7429320u);
L715ccb:steps+=4;
r1=LD(u32,4,(12u+r3),7429323u);
r7=LD(u32,4,(12u+r5),7429326u);
r6=LD(u32,4,(8u+r1),7429329u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7429337u,7429332u);r4=p;pc=t;goto out;}
L715cd9:steps+=12;
r2=LD(u32,4,(0u+r0),7429337u);
r1=LD(u32,4,(8u+r3),7429339u);
r7=LD(u32,4,(16u+r5),7429342u);
ST(u32,4,(0u+r1),r2,7429345u);
r2=LD(u32,4,(8u+r0),7429347u);
ST(u32,4,(8u+r1),r2,7429350u);
r0=LD(u32,4,(12u+r0),7429353u);
ST(u32,4,(12u+r1),r0,7429356u);
r2=LD(u32,4,(12u+r3),7429359u);
{u32 x=LD(u32,4,(8u+r3),7429362u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429362u);}
r6=LD(u32,4,(8u+r2),7429366u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7429374u,7429369u);r4=p;pc=t;goto out;}
L715cfe:steps+=12;
r2=LD(u32,4,(0u+r0),7429374u);
r1=LD(u32,4,(8u+r3),7429376u);
ST(u32,4,(0u+r1),r2,7429379u);
r2=LD(u32,4,(8u+r0),7429381u);
ST(u32,4,(8u+r1),r2,7429384u);
r0=LD(u32,4,(12u+r0),7429387u);
ST(u32,4,(12u+r1),r0,7429390u);
{u32 x=LD(u32,4,(8u+r3),7429393u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429393u);}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7429397u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7429056u,p=r4-4;ST(u32,4,p,7429409u,7429404u);r4=p;pc=t;goto out;}
L715d21:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715d43;
L715d28:steps+=3;
r1=LD(u32,4,(12u+r5),7429416u);
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7429429u,7429424u);r4=p;pc=t;goto out;}
L715d35:steps+=3;
r1=r7;
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7429441u,7429436u);r4=p;pc=t;goto out;}
L715d41:steps+=1;
goto L715d47;
L715d43:steps+=1;
{u32 x=LD(u32,4,(8u+r3),7429443u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429443u);}
L715d47:steps+=7;
r0=LD(u32,4,(16u+r5),7429447u);
r2=LD(u32,4,(12u+r5),7429450u);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,7429460u);
if(zf)goto L716140;
L715d5e:steps+=9;
r1=LD(u32,4,(12u+r3),7429470u);
r6=LD(u32,4,(8u+r1),7429473u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r0;
ST(u32,4,(16u+r4),r0,7429485u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7429494u,7429489u);r4=p;pc=t;goto out;}
L715d76:steps+=12;
r2=LD(u32,4,(0u+r0),7429494u);
r1=LD(u32,4,(8u+r3),7429496u);
r7=LD(u32,4,(12u+r5),7429499u);
ST(u32,4,(0u+r1),r2,7429502u);
r2=LD(u32,4,(8u+r0),7429504u);
ST(u32,4,(8u+r1),r2,7429507u);
r0=LD(u32,4,(12u+r0),7429510u);
ST(u32,4,(12u+r1),r0,7429513u);
r2=LD(u32,4,(12u+r3),7429516u);
{u32 x=LD(u32,4,(8u+r3),7429519u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429519u);}
r6=LD(u32,4,(8u+r2),7429523u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7429531u,7429526u);r4=p;pc=t;goto out;}
L715d9b:steps+=12;
r2=LD(u32,4,(0u+r0),7429531u);
r1=LD(u32,4,(8u+r3),7429533u);
ST(u32,4,(0u+r1),r2,7429536u);
r2=LD(u32,4,(8u+r0),7429538u);
ST(u32,4,(8u+r1),r2,7429541u);
r0=LD(u32,4,(12u+r0),7429544u);
ST(u32,4,(12u+r1),r0,7429547u);
{u32 x=LD(u32,4,(8u+r3),7429550u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429550u);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7429554u);r4=p;}
r0=4294967294u;
r1=r3;
{u32 t=7429056u,p=r4-4;ST(u32,4,p,7429568u,7429563u);r4=p;pc=t;goto out;}
L715dc0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715de3;
L715dc7:steps+=3;
r1=LD(u32,4,(16u+r4),7429575u);
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7429589u,7429584u);r4=p;pc=t;goto out;}
L715dd5:steps+=3;
r1=r7;
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7429601u,7429596u);r4=p;pc=t;goto out;}
L715de1:steps+=1;
goto L715e3f;
L715de3:steps+=5;
r2=LD(u32,4,(12u+r3),7429603u);
{u32 x=LD(u32,4,(8u+r3),7429606u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429606u);}
r7=LD(u32,4,(16u+r5),7429610u);
r6=LD(u32,4,(8u+r2),7429613u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7429621u,7429616u);r4=p;pc=t;goto out;}
L715df5:steps+=12;
r2=LD(u32,4,(0u+r0),7429621u);
r1=LD(u32,4,(8u+r3),7429623u);
ST(u32,4,(0u+r1),r2,7429626u);
r2=LD(u32,4,(8u+r0),7429628u);
ST(u32,4,(8u+r1),r2,7429631u);
r0=LD(u32,4,(12u+r0),7429634u);
ST(u32,4,(12u+r1),r0,7429637u);
{u32 x=LD(u32,4,(8u+r3),7429640u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429640u);}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7429644u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7429056u,p=r4-4;ST(u32,4,p,7429656u,7429651u);r4=p;pc=t;goto out;}
L715e18:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715e3b;
L715e1f:steps+=3;
r1=LD(u32,4,(16u+r4),7429663u);
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7429677u,7429672u);r4=p;pc=t;goto out;}
L715e2d:steps+=3;
r1=r7;
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7429689u,7429684u);r4=p;pc=t;goto out;}
L715e39:steps+=1;
goto L715e3f;
L715e3b:steps+=1;
{u32 x=LD(u32,4,(8u+r3),7429691u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429691u);}
L715e3f:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7429695u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716140;
L715e4a:steps+=4;
r1=LD(u32,4,(12u+r3),7429706u);
r7=LD(u32,4,(16u+r4),7429709u);
r6=LD(u32,4,(8u+r1),7429713u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7429721u,7429716u);r4=p;pc=t;goto out;}
L715e59:steps+=23;
r2=LD(u32,4,(0u+r0),7429721u);
r1=LD(u32,4,(8u+r3),7429723u);
ST(u32,4,(0u+r1),r2,7429726u);
r2=LD(u32,4,(8u+r0),7429728u);
r7=LD(u32,4,(16u+r5),7429731u);
ST(u32,4,(8u+r1),r2,7429734u);
r0=LD(u32,4,(12u+r0),7429737u);
ST(u32,4,(12u+r1),r0,7429740u);
r1=16u;
{u32 x=LD(u32,4,(8u+r3),7429748u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429748u);}
r0=LD(u32,4,(8u+r3),7429751u);
r2=LD(u32,4,(4294967280u+r0),7429754u);
ST(u32,4,(0u+r0),r2,7429757u);
r2=LD(u32,4,(4294967288u+r0),7429759u);
ST(u32,4,(8u+r0),r2,7429762u);
r2=LD(u32,4,(4294967292u+r0),7429765u);
ST(u32,4,(12u+r0),r2,7429768u);
{u32 x=LD(u32,4,(8u+r3),7429771u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429771u);}
r1=LD(u32,4,(12u+r3),7429774u);
r6=LD(u32,4,(8u+r1),7429777u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r7,7429783u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7429792u,7429787u);r4=p;pc=t;goto out;}
L715ea0:steps+=11;
r2=LD(u32,4,(0u+r0),7429792u);
r1=LD(u32,4,(8u+r3),7429794u);
ST(u32,4,(0u+r1),r2,7429797u);
r2=LD(u32,4,(8u+r0),7429799u);
ST(u32,4,(8u+r1),r2,7429802u);
r0=LD(u32,4,(12u+r0),7429805u);
ST(u32,4,(12u+r1),r0,7429808u);
r1=LD(u32,4,(16u+r4),7429811u);
{u32 x=LD(u32,4,(8u+r3),7429815u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429815u);}
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7429829u,7429824u);r4=p;pc=t;goto out;}
L715ec5:steps+=4;
r6=r7;
r1=r7;
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7429843u,7429838u);r4=p;pc=t;goto out;}
L715ed3:steps+=3;
r7=LD(u32,4,(12u+r5),7429843u);
ST(u32,4,(20u+r4),r6,7429846u);
r3=(0u+r3);
L715ee0:steps+=4;
r1=r7;
r0=(4294967295u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
goto L715ef0;
L715ef0:steps+=10;
r2=LD(u32,4,(12u+r3),7429872u);
r6=LD(u32,4,(8u+r2),7429875u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,7429889u);
ST(u32,4,(32u+r4),r1,7429893u);
ST(u32,4,(36u+r4),r0,7429897u);
if((sf^of))goto L715f1b;
L715f0f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r6),7429903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L715f1b;
L715f14:steps+=3;
r0=LD(u32,4,(16u+r6),7429908u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L715f56;
L715f1b:steps+=13;
r1=1u;
r2=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7429922u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7429937u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7429937u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),7429939u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
r4=(0u+r4);
L715f40:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7429952u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L715f4a;
L715f45:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7429957u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715f9a;
L715f4a:steps+=3;
r0=LD(u32,4,(36u+r0),7429962u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7429952u;goto out_flags;}goto L715f40;}
L715f51:steps+=1;
r0=7982216u;
L715f56:steps+=12;
r2=LD(u32,4,(0u+r0),7429974u);
r1=LD(u32,4,(8u+r3),7429976u);
ST(u32,4,(0u+r1),r2,7429979u);
r2=LD(u32,4,(8u+r0),7429981u);
ST(u32,4,(8u+r1),r2,7429984u);
r0=LD(u32,4,(12u+r0),7429987u);
ST(u32,4,(12u+r1),r0,7429990u);
{u32 x=LD(u32,4,(8u+r3),7429993u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7429993u);}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7429997u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7429056u,p=r4-4;ST(u32,4,p,7430009u,7430004u);r4=p;pc=t;goto out;}
L715f79:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L715f9f;
L715f80:steps+=2;
{u32 x=r7,y=(LD(u32,4,(16u+r5),7430016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L716147;
L715f89:steps+=4;
{u32 x=LD(u32,4,(8u+r3),7430025u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7430025u);}
r1=LD(u32,4,(32u+r4),7430029u);
r0=LD(u32,4,(36u+r4),7430033u);
{if(steps>=X->end){pc=7429872u;goto out_flags;}goto L715ef0;}
L715f9a:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7429974u;goto out_flags;}goto L715f56;}
L715f9f:steps+=4;
r7=LD(u32,4,(20u+r4),7430047u);
r0=(4294967295u+r7);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r4=(0u+r4);
L715fb0:steps+=10;
r1=LD(u32,4,(20u+r4),7430064u);
r2=LD(u32,4,(12u+r3),7430068u);
r6=LD(u32,4,(8u+r2),7430071u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,7430085u);
ST(u32,4,(32u+r4),r0,7430089u);
if((sf^of))goto L715fdb;
L715fcf:steps+=2;
{u32 x=r1,y=(LD(u32,4,(32u+r6),7430095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L715fdb;
L715fd4:steps+=3;
r0=LD(u32,4,(16u+r6),7430100u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71601a;
L715fdb:steps+=13;
r1=1u;
r2=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7430114u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7430129u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7430129u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),7430131u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
r4=(0u+r4);
L716000:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7430144u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71600e;
L716005:steps+=3;
r2=LD(u32,4,(20u+r4),7430149u);
{u32 x=LD(u32,4,(8u+r0),7430153u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716060;
L71600e:steps+=3;
r0=LD(u32,4,(36u+r0),7430158u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7430144u;goto out_flags;}goto L716000;}
L716015:steps+=1;
r0=7982216u;
L71601a:steps+=12;
r2=LD(u32,4,(0u+r0),7430170u);
r1=LD(u32,4,(8u+r3),7430172u);
ST(u32,4,(0u+r1),r2,7430175u);
r2=LD(u32,4,(8u+r0),7430177u);
ST(u32,4,(8u+r1),r2,7430180u);
r0=LD(u32,4,(12u+r0),7430183u);
ST(u32,4,(12u+r1),r0,7430186u);
{u32 x=LD(u32,4,(8u+r3),7430189u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7430189u);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7430193u);r4=p;}
r0=4294967293u;
r1=r3;
{u32 t=7429056u,p=r4-4;ST(u32,4,p,7430207u,7430202u);r4=p;pc=t;goto out;}
L71603f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716065;
L716046:steps+=3;
r1=LD(u32,4,(12u+r5),7430214u);
{u32 x=LD(u32,4,(20u+r4),7430217u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L716147;
L716053:steps+=3;
{u32 x=LD(u32,4,(8u+r3),7430227u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7430227u);}
r0=LD(u32,4,(32u+r4),7430231u);
{if(steps>=X->end){pc=7430064u;goto out_flags;}goto L715fb0;}
L716060:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7430170u;goto out_flags;}goto L71601a;}
L716065:steps+=4;
r6=LD(u32,4,(20u+r4),7430245u);
r1=LD(u32,4,(16u+r4),7430249u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L716090;
L716071:steps+=2;
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7430267u,7430262u);r4=p;pc=t;goto out;}
L71607b:steps+=3;
r1=r6;
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7430279u,7430274u);r4=p;pc=t;goto out;}
L716087:steps+=2;
r7=LD(u32,4,(16u+r4),7430279u);
{if(steps>=X->end){pc=7429856u;goto out_flags;}goto L715ee0;}
L716090:steps+=5;
r0=LD(u32,4,(12u+r3),7430288u);
{u32 x=LD(u32,4,(8u+r3),7430291u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7430291u);}
r7=LD(u32,4,(24u+r4),7430295u);
r6=LD(u32,4,(8u+r0),7430299u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7430307u,7430302u);r4=p;pc=t;goto out;}
L7160a3:steps+=12;
r2=LD(u32,4,(0u+r0),7430307u);
r1=LD(u32,4,(8u+r3),7430309u);
r7=LD(u32,4,(16u+r4),7430312u);
ST(u32,4,(0u+r1),r2,7430316u);
r2=LD(u32,4,(8u+r0),7430318u);
ST(u32,4,(8u+r1),r2,7430321u);
r0=LD(u32,4,(12u+r0),7430324u);
ST(u32,4,(12u+r1),r0,7430327u);
r2=LD(u32,4,(12u+r3),7430330u);
{u32 x=LD(u32,4,(8u+r3),7430333u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7430333u);}
r6=LD(u32,4,(8u+r2),7430337u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7430345u,7430340u);r4=p;pc=t;goto out;}
L7160c9:steps+=11;
r2=LD(u32,4,(0u+r0),7430345u);
r1=LD(u32,4,(8u+r3),7430347u);
ST(u32,4,(0u+r1),r2,7430350u);
r2=LD(u32,4,(8u+r0),7430352u);
ST(u32,4,(8u+r1),r2,7430355u);
r0=LD(u32,4,(12u+r0),7430358u);
ST(u32,4,(12u+r1),r0,7430361u);
r1=LD(u32,4,(24u+r4),7430364u);
{u32 x=LD(u32,4,(8u+r3),7430368u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7430368u);}
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7430382u,7430377u);r4=p;pc=t;goto out;}
L7160ee:steps+=4;
r6=r7;
r1=r6;
r0=1u;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7430396u,7430391u);r4=p;pc=t;goto out;}
L7160fc:steps+=8;
r1=LD(u32,4,(16u+r5),7430396u);
r7=LD(u32,4,(12u+r5),7430399u);
r2=r1;
r0=r6;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71611d;
L71610e:steps+=6;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(2u+r6);
r0=r7;
ST(u32,4,(12u+r5),r1,7430422u);
r7=r1;
goto L71612c;
L71611d:steps+=5;
r0=(1u+r6);
r2=(4294967294u+r0);
ST(u32,4,(16u+r4),r1,7430435u);
ST(u32,4,(16u+r5),r2,7430439u);
r6=r1;
L71612c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7430445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7430446u);r4=p;}
{u32 t=7429296u,p=r4-4;ST(u32,4,p,7430452u,7430447u);r4=p;pc=t;goto out;}
L716134:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r5),7430455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7429323u;goto out_flags;}goto L715ccb;}
L716140:steps+=6;
{u32 x=LD(u32,4,r4,7430464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7430465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7430466u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7430469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7430470u);r4+=4;goto out;}
L716147:steps+=3;
{u32 x=8167504u,p=r4-4;ST(u32,4,p,x,7430471u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7430483u,7430478u);r4=p;pc=t;goto out;}
L716153:steps+=1;
X->fpc=7430483u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7430496u:goto L716160;
case 7430509u:goto L71616d;
case 7430513u:goto L716171;
case 7430518u:goto L716176;
case 7430532u:goto L716184;
case 7430541u:goto L71618d;
case 7430558u:goto L71619e;
case 7430562u:goto L7161a2;
case 7430579u:goto L7161b3;
case 7430592u:goto L7161c0;
case 7430596u:goto L7161c4;
case 7430601u:goto L7161c9;
case 7430605u:goto L7161cd;
case 7430609u:goto L7161d1;
case 7430614u:goto L7161d6;
case 7430629u:goto L7161e5;
case 7430636u:goto L7161ec;
case 7430641u:goto L7161f1;
case 7430664u:goto L716208;
case 7430685u:goto L71621d;
default:goto out_flags;}
L716160:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430496u);r4=p;}
r6=LD(u32,4,(8u+r4),7430497u);
r0=LD(u32,4,(12u+r6),7430501u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7430504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L716176;
L71616d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716176;
L716171:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7430513u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716184;
L716176:steps+=5;
r0=LD(u32,4,(7980680u),7430518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7430523u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7430524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430526u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7430532u,7430527u);r4=p;pc=t;goto out;}
L716184:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7430532u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7430533u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430535u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7430541u,7430536u);r4=p;pc=t;goto out;}
L71618d:steps+=5;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=40u;
r1=r6;
{u32 t=7270544u,p=r4-4;ST(u32,4,p,7430558u,7430553u);r4=p;pc=t;goto out;}
L71619e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7161b3;
L7161a2:steps+=4;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7430562u);r4=p;}
{u32 x=8161328u,p=r4-4;ST(u32,4,p,x,7430567u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7430579u,7430574u);r4=p;pc=t;goto out;}
L7161b3:steps+=5;
r2=LD(u32,4,(12u+r6),7430579u);
r1=LD(u32,4,(8u+r6),7430582u);
r0=(16u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7161e5;
L7161c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7161e5;
L7161c4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7430596u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7161e5;
L7161c9:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7161d6;
L7161cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7161d6;
L7161d1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7430609u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7161e5;
L7161d6:steps+=5;
r1=LD(u32,4,(7980684u),7430614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7430620u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7430621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430623u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7430629u,7430624u);r4=p;pc=t;goto out;}
L7161e5:steps+=3;
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L716208;
L7161ec:steps+=1;
r0=16u;
L7161f1:steps+=7;
r2=LD(u32,4,(8u+r6),7430641u);
ST(u32,4,(0u+r2),0u,7430644u);
{u32 x=LD(u32,4,(8u+r6),7430650u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7430650u);}
r1=LD(u32,4,(12u+r6),7430653u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),7430659u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7430641u;goto out_flags;}goto L7161f1;}
L716208:steps+=8;
r2=LD(u32,4,(12u+r6),7430664u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7430670u);r4=p;}
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7430674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430676u);r4=p;}
ST(u32,4,(8u+r6),r2,7430677u);
{u32 t=7429296u,p=r4-4;ST(u32,4,p,7430685u,7430680u);r4=p;pc=t;goto out;}
L71621d:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7430688u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7430691u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7430692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7430704u:goto L716230;
case 7430755u:goto L716263;
case 7430763u:goto L71626b;
case 7430770u:goto L716272;
case 7430774u:goto L716276;
case 7430779u:goto L71627b;
default:goto out_flags;}
L716230:steps+=21;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7430704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430705u);r4=p;}
r6=LD(u32,4,(12u+r4),7430706u);
r0=LD(u32,4,(12u+r6),7430710u);
r2=LD(u32,4,(8u+r6),7430713u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7430718u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(16u+r0);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7430732u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7430735u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7430739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7430740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430741u);r4=p;}
ST(u32,4,(28u+r4),0u,7430742u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7430755u,7430750u);r4=p;pc=t;goto out;}
L716263:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7430758u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716276;
L71626b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7430763u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716276;
L716272:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L71627b;
L716276:steps+=1;
r1=1u;
L71627b:steps+=12;
r0=LD(u32,4,(8u+r6),7430779u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,7430789u);
{u32 x=LD(u32,4,r4,7430795u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,7430796u);
{u32 x=LD(u32,4,(8u+r6),7430799u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7430799u);}
r0=1u;
{u32 x=LD(u32,4,r4,7430808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7430809u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7430810u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7162a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7430816u:goto L7162a0;
case 7430848u:goto L7162c0;
case 7430861u:goto L7162cd;
case 7430882u:goto L7162e2;
case 7430887u:goto L7162e7;
case 7430894u:goto L7162ee;
case 7430898u:goto L7162f2;
case 7430903u:goto L7162f7;
default:goto out_flags;}
L7162a0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7430816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430817u);r4=p;}
r6=LD(u32,4,(12u+r4),7430818u);
r2=LD(u32,4,(12u+r6),7430822u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7430825u);r4=p;}
r7=LD(u32,4,(8u+r6),7430826u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7430835u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),0u,7430838u);
if(zf)goto L7162cd;
L7162c0:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,7430848u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7430853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7430855u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7430861u,7430856u);r4=p;pc=t;goto out;}
L7162cd:steps+=7;
r1=LD(u32,4,(8u+r0),7430861u);
r0=(16u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(8u+r4);
{u32 t=7356480u,p=r4-4;ST(u32,4,p,7430882u,7430877u);r4=p;pc=t;goto out;}
L7162e2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7430882u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7162f2;
L7162e7:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7430887u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7162f2;
L7162ee:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L7162f7;
L7162f2:steps+=1;
r1=1u;
L7162f7:steps+=12;
r0=LD(u32,4,(8u+r6),7430903u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,7430913u);
{u32 x=LD(u32,4,r4,7430919u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,7430920u);
{u32 x=LD(u32,4,(8u+r6),7430923u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7430923u);}
r0=1u;
{u32 x=LD(u32,4,r4,7430932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7430933u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7430934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
