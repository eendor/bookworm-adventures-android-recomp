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
u32 a1_f646ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6582000u:goto L646ef0;
default:goto out_flags;}
L646ef0:steps+=14;
r0=(140u+r2);
ST(u32,4,(2832u+r2),r0,6582006u);
r0=(2676u+r2);
ST(u32,4,(2856u+r2),r0,6582018u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(2432u+r2);
ST(u32,4,(2840u+r2),8484340u,6582032u);
ST(u32,4,(2844u+r2),r1,6582042u);
ST(u32,4,(2852u+r2),8484360u,6582048u);
ST(u32,4,(2864u+r2),8484380u,6582058u);
ST(u16,2,(5808u+r2),((r0>>0)&65535u),6582068u);
ST(u32,4,(5812u+r2),r0,6582075u);
ST(u32,4,(5804u+r2),8u,6582081u);
{pc=6582096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6582096u:goto L646f50;
case 6582112u:goto L646f60;
case 6582120u:goto L646f68;
case 6582121u:goto L646f69;
case 6582123u:goto L646f6b;
case 6582125u:goto L646f6d;
case 6582134u:goto L646f76;
case 6582145u:goto L646f81;
case 6582160u:goto L646f90;
case 6582171u:goto L646f9b;
default:goto out_flags;}
L646f50:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6582096u);r4=p;}
r0=(140u+r2);
r1=286u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L646f60:steps+=3;
ST(u16,2,(0u+r0),((r6>>0)&65535u),6582112u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L646f69;
L646f68:steps+=1;
{u32 x=LD(u32,4,(4294967285u+r5),6582120u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967285u+r5),z,6582120u);}
goto L646f6b;
L646f69:steps+=1;
if(!zf){if(steps>=X->end){pc=6582112u;goto out_flags;}goto L646f60;}
L646f6b:steps+=2;
r0=(2432u+r2);
r1=30u;
goto L646f76;
L646f6d:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6582125u),y=(0u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6582125u);}
{u32 x=LD(u8,1,(30u+r1),6582128u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(30u+r1),z,6582128u);}
L646f76:steps+=4;
ST(u16,2,(0u+r0),((r6>>0)&65535u),6582134u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6582134u;goto out_flags;}goto L646f76;}
L646f81:steps+=3;
r0=(2676u+r2);
r1=19u;
r4=(0u+r4);
L646f90:steps+=4;
ST(u16,2,(0u+r0),((r6>>0)&65535u),6582160u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6582160u;goto out_flags;}goto L646f90;}
L646f9b:steps+=7;
ST(u32,4,(5796u+r2),r6,6582171u);
ST(u32,4,(5792u+r2),r6,6582177u);
ST(u32,4,(5800u+r2),r6,6582183u);
ST(u32,4,(5784u+r2),r6,6582189u);
ST(u16,2,(1164u+r2),1u,6582195u);
{u32 x=LD(u32,4,r4,6582204u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6582205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6582208u:goto L646fc0;
case 6582243u:goto L646fe3;
case 6582244u:goto L646fe4;
case 6582246u:goto L646fe6;
case 6582273u:goto L647001;
case 6582275u:goto L647003;
case 6582291u:goto L647013;
case 6582294u:goto L647016;
case 6582298u:goto L64701a;
case 6582318u:goto L64702e;
case 6582320u:goto L647030;
case 6582336u:goto L647040;
case 6582363u:goto L64705b;
case 6582379u:goto L64706b;
case 6582395u:goto L64707b;
default:goto out_flags;}
L646fc0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582208u);r4=p;}
r2=LD(u32,4,(5192u+r0),6582209u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6582215u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6582216u);r4=p;}
r6=LD(u32,4,(16u+r4),6582217u);
r5=LD(u32,4,(2900u+r0+(r6<<2)),6582221u);
r1=(0u+r6+(r6<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r5,6582233u);
if(!((sf^of)|zf))goto L64707b;
L646fe3:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6582243u);r4=p;}
L646fe4:steps+=1;
if(!(sf^of))goto L64701a;
L646fe6:steps+=6;
r6=LD(u32,4,(2904u+r0+(r1<<2)),6582246u);
r5=LD(u32,4,(2900u+r0+(r1<<2)),6582253u);
r2=LD(u16,2,(0u+r7+(r6<<2)),6582260u);
r3=LD(u16,2,(0u+r7+(r5<<2)),6582264u);
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647013;
L647001:steps+=1;
if(!zf)goto L647016;
L647003:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5200u+r6+(r0<<0)),6582275u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(5200u+r0+(r5<<0)),6582282u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L647016;
L647013:steps+=1;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L647016:steps+=1;
r5=LD(u32,4,(12u+r4),6582294u);
L64701a:steps+=5;
r6=LD(u32,4,(2900u+r0+(r1<<2)),6582298u);
r2=LD(u16,2,(0u+r7+(r5<<2)),6582305u);
r3=LD(u16,2,(0u+r7+(r6<<2)),6582309u);
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64705b;
L64702e:steps+=1;
if(!zf)goto L647040;
L647030:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5200u+r0+(r5<<0)),6582320u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(5200u+r6+(r0<<0)),6582327u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64706b;
L647040:steps+=7;
r2=LD(u32,4,(20u+r4),6582336u);
ST(u32,4,(2900u+r0+(r2<<2)),r6,6582340u);
r2=LD(u32,4,(5192u+r0),6582347u);
ST(u32,4,(20u+r4),r1,6582353u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6582244u;goto out_flags;}goto L646fe4;}
L64705b:steps+=7;
r1=LD(u32,4,(20u+r4),6582363u);
{u32 x=LD(u32,4,r4,6582367u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6582368u);r4+=4;r6=x;}
ST(u32,4,(2900u+r0+(r1<<2)),r5,6582369u);
{u32 x=LD(u32,4,r4,6582376u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6582377u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6582378u);r4+=4;goto out;}
L64706b:steps+=7;
r2=LD(u32,4,(20u+r4),6582379u);
{u32 x=LD(u32,4,r4,6582383u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6582384u);r4+=4;r6=x;}
ST(u32,4,(2900u+r0+(r2<<2)),r5,6582385u);
{u32 x=LD(u32,4,r4,6582392u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6582393u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6582394u);r4+=4;goto out;}
L64707b:steps+=5;
ST(u32,4,(2900u+r0+(r6<<2)),r5,6582395u);
{u32 x=LD(u32,4,r4,6582402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6582403u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6582404u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6582405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f647090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6582416u:goto L647090;
case 6582551u:goto L647117;
case 6582581u:goto L647135;
case 6582585u:goto L647139;
case 6582608u:goto L647150;
case 6582615u:goto L647157;
case 6582626u:goto L647162;
case 6582645u:goto L647175;
case 6582656u:goto L647180;
case 6582678u:goto L647196;
case 6582694u:goto L6471a6;
case 6582698u:goto L6471aa;
case 6582714u:goto L6471ba;
case 6582726u:goto L6471c6;
case 6582752u:goto L6471e0;
case 6582774u:goto L6471f6;
case 6582786u:goto L647202;
case 6582817u:goto L647221;
case 6582825u:goto L647229;
case 6582832u:goto L647230;
case 6582843u:goto L64723b;
case 6582850u:goto L647242;
case 6582871u:goto L647257;
case 6582884u:goto L647264;
case 6582895u:goto L64726f;
case 6582908u:goto L64727c;
case 6582917u:goto L647285;
case 6582921u:goto L647289;
case 6582925u:goto L64728d;
case 6582943u:goto L64729f;
default:goto out_flags;}
L647090:steps+=33;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(4u+r1),6582419u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6582422u);r4=p;}
r3=LD(u32,4,(0u+r1),6582423u);
r1=LD(u32,4,(8u+r1),6582425u);
ST(u32,4,(24u+r4),r2,6582428u);
r2=LD(u32,4,(4u+r1),6582432u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6582435u);r4=p;}
r5=LD(u32,4,(0u+r1),6582436u);
ST(u32,4,(36u+r4),r2,6582438u);
r2=LD(u32,4,(8u+r1),6582442u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6582445u);r4=p;}
r6=LD(u32,4,(16u+r1),6582446u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(2868u+r0),r1,6582451u);
ST(u32,4,(2872u+r0),r1,6582457u);
ST(u32,4,(2876u+r0),r1,6582463u);
ST(u32,4,(2880u+r0),r1,6582469u);
ST(u32,4,(2884u+r0),r1,6582475u);
ST(u32,4,(2888u+r0),r1,6582481u);
ST(u32,4,(2892u+r0),r1,6582487u);
ST(u32,4,(2896u+r0),r1,6582493u);
ST(u32,4,(36u+r4),r2,6582499u);
r2=LD(u32,4,(5196u+r0),6582503u);
r2=LD(u32,4,(2900u+r0+(r2<<2)),6582509u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6582516u);r4=p;}
ST(u16,2,(2u+r3+(r2<<2)),((r1>>0)&65535u),6582517u);
r7=LD(u32,4,(5196u+r0),6582522u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(573u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6582537u);
ST(u32,4,(24u+r4),r1,6582541u);
if(!(sf^of))goto L64729f;
L647117:steps+=8;
r1=(2900u+r0+(r7<<2));
ST(u32,4,(20u+r4),r1,6582558u);
r1=573u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r1,6582571u);
ST(u32,4,(16u+r4),r7,6582575u);
goto L647139;
L647135:steps+=1;
r6=LD(u32,4,(28u+r4),6582581u);
L647139:steps+=7;
r2=LD(u32,4,(20u+r4),6582585u);
r2=LD(u32,4,(0u+r2),6582589u);
r1=LD(u16,2,(2u+r3+(r2<<2)),6582591u);
r1=LD(u16,2,(2u+r3+(r1<<2)),6582596u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L647157;
L647150:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6582608u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6582608u);}
r1=r6;
L647157:steps+=3;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6582615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(2u+r3+(r2<<2)),((r1>>0)&65535u),6582619u);
if(!((sf^of)|zf))goto L6471aa;
L647162:steps+=5;
r7=LD(u32,4,(40u+r4),6582626u);
{u32 x=LD(u16,2,(2868u+r0+(r1<<1)),6582630u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2868u+r0+(r1<<1)),z,6582630u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L647180;
L647175:steps+=4;
r6=r2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(44u+r4),6582649u);
r6=LD(u32,4,(0u+r7+(r6<<2)),6582653u);
L647180:steps+=7;
r7=LD(u16,2,(0u+r3+(r2<<2)),6582656u);
r7=((r7>>0)&65535u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,(5792u+r0),6582668u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r0),z,6582668u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6471a6;
L647196:steps+=4;
r2=LD(u16,2,(2u+r5+(r2<<2)),6582678u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(5796u+r0),6582688u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5796u+r0),z,6582688u);}
L6471a6:steps+=1;
r7=LD(u32,4,(16u+r4),6582694u);
L6471aa:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6582698u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6582698u);}
{u32 x=LD(u32,4,(32u+r4),6582703u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6582703u);}
if(!zf){if(steps>=X->end){pc=6582581u;goto out_flags;}goto L647135;}
L6471ba:steps+=3;
r5=LD(u32,4,(24u+r4),6582714u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64729f;
L6471c6:steps+=5;
r1=LD(u32,4,(28u+r4),6582726u);
r2=(4294967295u+r1);
ST(u32,4,(44u+r4),r2,6582733u);
r6=(2868u+r0+(r1<<1));
goto L6471e0;
L6471e0:steps+=4;
r1=LD(u32,4,(44u+r4),6582752u);
{u32 x=LD(u16,2,(2868u+r0+(r1<<1)),6582756u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=(2868u+r0+(r1<<1));
if(!zf)goto L647202;
L6471f6:steps+=4;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r2),6582780u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6582774u;goto out_flags;}goto L6471f6;}
L647202:steps+=6;
{u32 x=LD(u16,2,(2868u+r0+(r1<<1)),6582786u),y=(65535u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2868u+r0+(r1<<1)),z,6582786u);}
{u32 x=LD(u16,2,(2870u+r0+(r1<<1)),6582796u),y=(2u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2870u+r0+(r1<<1)),z,6582796u);}
{u32 x=LD(u16,2,(0u+r6),6582805u),y=(65535u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r6),z,6582805u);}
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6582752u;goto out_flags;}goto L6471e0;}
L647221:steps+=3;
r2=LD(u32,4,(28u+r4),6582817u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64729f;
L647229:steps+=2;
ST(u32,4,(32u+r4),r6,6582825u);
r1=(0u+r1);
L647230:steps+=4;
r6=LD(u16,2,(0u+r6),6582832u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6582837u);
if(zf)goto L64728d;
L64723b:steps+=1;
r5=(2900u+r0+(r7<<2));
L647242:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6582850u);
{u32 x=LD(u32,4,(16u+r4),6582853u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6582853u);}
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),6582861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,6582865u);
if(!((sf^of)|zf))goto L647285;
L647257:steps+=4;
r7=LD(u16,2,(2u+r3+(r1<<2)),6582871u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(2u+r3+(r1<<2));
if(zf)goto L64727c;
L647264:steps+=4;
r1=LD(u16,2,(0u+r3+(r1<<2)),6582884u);
r5=r2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
L64726f:steps+=3;
{u32 x=LD(u32,4,(5792u+r0),6582895u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r0),z,6582895u);}
r5=LD(u32,4,(44u+r4),6582901u);
ST(u16,2,(0u+r6),((r2>>0)&65535u),6582905u);
L64727c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6582908u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6582908u);}
r6=LD(u32,4,(28u+r4),6582913u);
L647285:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6582850u;goto out_flags;}goto L647242;}
L647289:steps+=1;
r7=LD(u32,4,(16u+r4),6582921u);
L64728d:steps+=6;
r6=LD(u32,4,(32u+r4),6582925u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6582937u);
if(!zf){if(steps>=X->end){pc=6582832u;goto out_flags;}goto L647230;}
L64729f:steps+=6;
{u32 x=LD(u32,4,r4,6582943u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6582944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6582945u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6582946u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6582950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6472b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6582960u:goto L6472b0;
case 6582992u:goto L6472d0;
case 6583022u:goto L6472ee;
case 6583028u:goto L6472f4;
case 6583037u:goto L6472fd;
case 6583058u:goto L647312;
case 6583062u:goto L647316;
case 6583069u:goto L64731d;
case 6583081u:goto L647329;
default:goto out_flags;}
L6472b0:steps+=10;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6582963u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6582970u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6582974u);r4=p;}
r6=(6u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r4=(0u+r4);
L6472d0:steps+=9;
r6=(0u+r2+(r0<<1));
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(4u+r4+(r6<<0)),6582995u)))<<0)&65535u);
{u32 x=((r6>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r6>>0)&65535u);
ST(u16,2,(4u+r4+(r0<<1)),((r1>>0)&65535u),6583009u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6582992u;goto out_flags;}goto L6472d0;}
L6472ee:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64731d;
L6472f4:steps+=3;
r2=LD(u16,2,(2u+r7+(r6<<2)),6583028u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647316;
L6472fd:steps+=5;
r0=LD(u16,2,(4u+r4+(r2<<1)),6583037u);
r1=((r0>>0)&65535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(4u+r4+(r2<<1)),((r0>>0)&65535u),6583048u);
{u32 t=6588448u,p=r4-4;ST(u32,4,p,6583058u,6583053u);r4=p;pc=t;goto out;}
L647312:steps+=1;
ST(u16,2,(0u+r7+(r6<<2)),((r0>>0)&65535u),6583058u);
L647316:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6583028u;goto out_flags;}goto L6472f4;}
L64731d:steps+=4;
r1=LD(u32,4,(36u+r4),6583069u);
{u32 x=LD(u32,4,r4,6583073u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6583081u,6583076u);r4=p;pc=t;goto out;}
L647329:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6583084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f647330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6583088u:goto L647330;
case 6583143u:goto L647367;
case 6583149u:goto L64736d;
case 6583184u:goto L647390;
case 6583189u:goto L647395;
case 6583198u:goto L64739e;
case 6583207u:goto L6473a7;
case 6583212u:goto L6473ac;
case 6583219u:goto L6473b3;
case 6583221u:goto L6473b5;
case 6583265u:goto L6473e1;
case 6583276u:goto L6473ec;
case 6583285u:goto L6473f5;
case 6583289u:goto L6473f9;
case 6583314u:goto L647412;
case 6583322u:goto L64741a;
case 6583333u:goto L647425;
case 6583344u:goto L647430;
case 6583387u:goto L64745b;
case 6583467u:goto L6474ab;
case 6583472u:goto L6474b0;
case 6583475u:goto L6474b3;
case 6583516u:goto L6474dc;
case 6583532u:goto L6474ec;
case 6583569u:goto L647511;
case 6583584u:goto L647520;
default:goto out_flags;}
L647330:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),6583091u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583095u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6583096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6583097u);r4=p;}
r7=LD(u32,4,(0u+r0),6583098u);
r0=LD(u32,4,(8u+r0),6583100u);
r1=LD(u32,4,(12u+r0),6583103u);
r5=LD(u32,4,(0u+r0),6583106u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6583117u);
ST(u32,4,(12u+r4),r3,6583121u);
ST(u32,4,(5192u+r6),r2,6583125u);
ST(u32,4,(5196u+r6),573u,6583131u);
if(((sf^of)|zf))goto L64739e;
L647367:steps+=2;
{u32 x=LD(u16,2,(0u+r7+(r0<<2)),6583143u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647390;
L64736d:steps+=7;
{u32 x=LD(u32,4,(5192u+r6),6583149u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5192u+r6),z,6583149u);}
r1=LD(u32,4,(5192u+r6),6583156u);
ST(u32,4,(2900u+r6+(r1<<2)),r0,6583162u);
ST(u32,4,(12u+r4),r0,6583169u);
ST(u8,1,(5200u+r0+(r6<<0)),((r2>>0)&255u),6583173u);
r3=r0;
goto L647395;
L647390:steps+=1;
ST(u16,2,(2u+r7+(r0<<2)),((r2>>0)&65535u),6583184u);
L647395:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6583192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6583143u;goto out_flags;}goto L647367;}
L64739e:steps+=2;
{u32 x=LD(u32,4,(5192u+r6),6583198u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6473f9;
L6473a7:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6473b3;
L6473ac:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
goto L6473b5;
L6473b3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6473b5:steps+=8;
{u32 x=LD(u32,4,(5192u+r6),6583221u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5192u+r6),z,6583221u);}
r1=LD(u32,4,(5192u+r6),6583228u);
ST(u32,4,(2900u+r6+(r1<<2)),r0,6583234u);
ST(u16,2,(0u+r7+(r0<<2)),1u,6583241u);
ST(u8,1,(5200u+r6+(r0<<0)),((r2>>0)&255u),6583247u);
{u32 x=LD(u32,4,(5792u+r6),6583254u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6583254u);}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6473ec;
L6473e1:steps+=2;
r0=LD(u16,2,(2u+r5+(r0<<2)),6583265u);
{u32 x=LD(u32,4,(5796u+r6),6583270u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5796u+r6),z,6583270u);}
L6473ec:steps+=2;
{u32 x=LD(u32,4,(5192u+r6),6583276u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6583207u;goto out_flags;}goto L6473a7;}
L6473f5:steps+=1;
ST(u32,4,(12u+r4),r3,6583285u);
L6473f9:steps+=9;
r1=LD(u32,4,(24u+r4),6583289u);
ST(u32,4,(4u+r1),r3,6583293u);
r0=LD(u32,4,(5192u+r6),6583296u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L647425;
L647412:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6583314u);r4=p;}
r0=r6;
{u32 t=6582208u,p=r4-4;ST(u32,4,p,6583322u,6583317u);r4=p;pc=t;goto out;}
L64741a:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6583314u;goto out_flags;}goto L647412;}
L647425:steps+=2;
r3=LD(u32,4,(16u+r4),6583333u);
r4=(0u+r4);
L647430:steps+=9;
r0=LD(u32,4,(5192u+r6),6583344u);
r2=LD(u32,4,(2900u+r6+(r0<<2)),6583350u);
r5=LD(u32,4,(2904u+r6),6583357u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(5192u+r6),r0,6583366u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6583372u);r4=p;}
r0=r6;
ST(u32,4,(2904u+r6),r2,6583376u);
{u32 t=6582208u,p=r4-4;ST(u32,4,p,6583387u,6583382u);r4=p;pc=t;goto out;}
L64745b:steps+=16;
r0=LD(u32,4,(2904u+r6),6583387u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(5196u+r6),6583396u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5196u+r6),z,6583396u);}
r1=LD(u32,4,(5196u+r6),6583402u);
ST(u32,4,(2900u+r6+(r1<<2)),r5,6583408u);
{u32 x=LD(u32,4,(5196u+r6),6583415u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5196u+r6),z,6583415u);}
r1=LD(u32,4,(5196u+r6),6583421u);
ST(u32,4,(2900u+r6+(r1<<2)),r0,6583427u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r7+(r0<<2)),6583434u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(0u+r7+(r5<<2)),6583438u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(0u+r7+(r3<<2)),((r1>>0)&65535u),6583445u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5200u+r6+(r0<<0)),6583449u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5200u+r6+(r5<<0)),6583456u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6474b0;
L6474ab:steps+=2;
r1=((r2>>0)&255u);
goto L6474b3;
L6474b0:steps+=1;
r1=((r1>>0)&255u);
L6474b3:steps+=10;
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5200u+r6+(r3<<0)),((r1>>0)&255u),6583478u);
r1=((r3>>0)&65535u);
ST(u16,2,(2u+r7+(r0<<2)),((r1>>0)&65535u),6583488u);
ST(u16,2,(2u+r7+(r5<<2)),((r1>>0)&65535u),6583493u);
ST(u32,4,(2904u+r6),r3,6583498u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6583504u);r4=p;}
r0=r6;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6582208u,p=r4-4;ST(u32,4,p,6583516u,6583511u);r4=p;pc=t;goto out;}
L6474dc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(5192u+r6),6583519u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6583344u;goto out_flags;}goto L647430;}
L6474ec:steps+=7;
{u32 x=LD(u32,4,(5196u+r6),6583532u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5196u+r6),z,6583532u);}
r0=LD(u32,4,(5196u+r6),6583539u);
r2=LD(u32,4,(2904u+r6),6583545u);
r1=LD(u32,4,(24u+r4),6583551u);
ST(u32,4,(2900u+r6+(r0<<2)),r2,6583555u);
r0=r6;
{u32 t=6582416u,p=r4-4;ST(u32,4,p,6583569u,6583564u);r4=p;pc=t;goto out;}
L647511:steps+=3;
r3=LD(u32,4,(12u+r4),6583569u);
r2=(2868u+r6);
{u32 t=6582960u,p=r4-4;ST(u32,4,p,6583584u,6583579u);r4=p;pc=t;goto out;}
L647520:steps+=5;
{u32 x=LD(u32,4,r4,6583584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6583585u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6583586u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6583590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f647530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6583600u:goto L647530;
case 6583641u:goto L647559;
case 6583651u:goto L647563;
case 6583666u:goto L647572;
case 6583685u:goto L647585;
case 6583700u:goto L647594;
case 6583704u:goto L647598;
case 6583708u:goto L64759c;
case 6583718u:goto L6475a6;
case 6583722u:goto L6475aa;
case 6583728u:goto L6475b0;
case 6583736u:goto L6475b8;
case 6583745u:goto L6475c1;
case 6583750u:goto L6475c6;
case 6583759u:goto L6475cf;
case 6583766u:goto L6475d6;
case 6583776u:goto L6475e0;
case 6583788u:goto L6475ec;
case 6583792u:goto L6475f0;
case 6583804u:goto L6475fc;
case 6583814u:goto L647606;
case 6583829u:goto L647615;
default:goto out_flags;}
L647530:steps+=14;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583603u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6583604u);r4=p;}
r5=LD(u32,4,(24u+r4),6583605u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6583609u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6583610u);r4=p;}
r7=LD(u16,2,(2u+r0),6583611u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
ST(u32,4,(20u+r4),4294967295u,6583621u);
r1=7u;
r6=4u;
if(!zf)goto L647563;
L647559:steps+=2;
r1=138u;
r6=3u;
L647563:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(6u+r0+(r3<<2)),65535u,6583653u);
if((sf^of))goto L647615;
L647572:steps+=5;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,6583672u);
ST(u32,4,(16u+r4),r0,6583676u);
r3=1u;
L647585:steps+=6;
r0=r7;
r7=LD(u32,4,(16u+r4),6583687u);
r7=LD(u16,2,(0u+r7),6583691u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L647598;
L647594:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647606;
L647598:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6475a6;
L64759c:steps+=2;
{u32 x=LD(u16,2,(2676u+r5+(r0<<2)),6583708u),y=(((r2>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2676u+r5+(r0<<2)),z,6583708u);}
goto L6475d6;
L6475a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6475c1;
L6475aa:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6583722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6475b8;
L6475b0:steps+=1;
{u32 x=LD(u16,2,(2676u+r5+(r0<<2)),6583728u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2676u+r5+(r0<<2)),z,6583728u);}
L6475b8:steps+=2;
{u32 x=LD(u16,2,(2740u+r5),6583736u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2740u+r5),z,6583736u);}
goto L6475d6;
L6475c1:steps+=2;
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6475cf;
L6475c6:steps+=2;
{u32 x=LD(u16,2,(2744u+r5),6583750u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2744u+r5),z,6583750u);}
goto L6475d6;
L6475cf:steps+=1;
{u32 x=LD(u16,2,(2748u+r5),6583759u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2748u+r5),z,6583759u);}
L6475d6:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6583770u);
if(!zf)goto L6475ec;
L6475e0:steps+=3;
r1=138u;
r6=3u;
goto L647606;
L6475ec:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6475fc;
L6475f0:steps+=3;
r1=6u;
r6=3u;
goto L647606;
L6475fc:steps+=2;
r1=7u;
r6=4u;
L647606:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6583814u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6583814u);}
{u32 x=LD(u32,4,(24u+r4),6583819u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6583819u);}
if(!zf){if(steps>=X->end){pc=6583685u;goto out_flags;}goto L647585;}
L647615:steps+=6;
{u32 x=LD(u32,4,r4,6583829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6583830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6583831u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6583832u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6583836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f647620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6583840u:goto L647620;
case 6583881u:goto L647649;
case 6583891u:goto L647653;
case 6583899u:goto L64765b;
case 6583920u:goto L647670;
case 6583949u:goto L64768d;
case 6583957u:goto L647695;
case 6583965u:goto L64769d;
case 6583968u:goto L6476a0;
case 6583993u:goto L6476b9;
case 6584084u:goto L647714;
case 6584104u:goto L647728;
case 6584122u:goto L64773a;
case 6584127u:goto L64773f;
case 6584135u:goto L647747;
case 6584145u:goto L647751;
case 6584174u:goto L64776e;
case 6584265u:goto L6477c9;
case 6584289u:goto L6477e1;
case 6584301u:goto L6477ed;
case 6584329u:goto L647809;
case 6584419u:goto L647863;
case 6584442u:goto L64787a;
case 6584456u:goto L647888;
case 6584539u:goto L6478db;
case 6584556u:goto L6478ec;
case 6584576u:goto L647900;
case 6584593u:goto L647911;
case 6584683u:goto L64796b;
case 6584706u:goto L647982;
case 6584720u:goto L647990;
case 6584803u:goto L6479e3;
case 6584820u:goto L6479f4;
case 6584837u:goto L647a05;
case 6584927u:goto L647a5f;
case 6584950u:goto L647a76;
case 6584964u:goto L647a84;
case 6585044u:goto L647ad4;
case 6585056u:goto L647ae0;
case 6585062u:goto L647ae6;
case 6585076u:goto L647af4;
case 6585088u:goto L647b00;
case 6585092u:goto L647b04;
case 6585104u:goto L647b10;
case 6585114u:goto L647b1a;
case 6585129u:goto L647b29;
default:goto out_flags;}
L647620:steps+=14;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583843u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6583844u);r4=p;}
r5=LD(u16,2,(2u+r2),6583845u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6583849u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6583854u);r4=p;}
r3=r1;
ST(u32,4,(28u+r4),4294967295u,6583857u);
ST(u32,4,(20u+r4),r5,6583865u);
r1=7u;
r7=4u;
if(!zf)goto L647653;
L647649:steps+=2;
r1=138u;
r7=3u;
L647653:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L647b29;
L64765b:steps+=6;
{u32 x=r2,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r2,6583905u);
ST(u32,4,(32u+r4),r3,6583909u);
r5=1u;
r7=r7;
L647670:steps+=9;
r3=LD(u32,4,(24u+r4),6583920u);
r3=LD(u16,2,(0u+r3),6583924u);
r2=LD(u32,4,(20u+r4),6583927u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,6583935u);
ST(u32,4,(20u+r4),r3,6583939u);
ST(u32,4,(16u+r4),r6,6583943u);
if(!(sf^of))goto L647695;
L64768d:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647b1a;
L647695:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64773f;
L64769d:steps+=1;
r1=(0u+r1);
L6476a0:steps+=6;
r7=LD(u16,2,(2678u+r0+(r2<<2)),6583968u);
r1=LD(u32,4,(5812u+r0),6583976u);
r3=16u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L647714;
L6476b9:steps+=23;
r6=LD(u16,2,(2676u+r0+(r2<<2)),6583993u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6584005u);
{u32 x=LD(u16,2,(5808u+r0),6584008u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584008u);}
r3=LD(u8,1,(5808u+r0),6584015u);
r2=LD(u32,4,(20u+r0),6584022u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6584025u);
{u32 x=LD(u32,4,(20u+r0),6584028u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584028u);}
r1=LD(u32,4,(20u+r0),6584031u);
r3=LD(u8,1,(5809u+r0),6584034u);
r2=LD(u32,4,(8u+r0),6584041u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6584044u);
r2=LD(u32,4,(5812u+r0),6584047u);
{u32 x=LD(u32,4,(20u+r0),6584053u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584053u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r7<<0));
r2=LD(u32,4,(36u+r4),6584067u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6584071u);
r6=LD(u32,4,(16u+r4),6584078u);
goto L647728;
L647714:steps+=4;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(2676u+r0+(r2<<2)),6584084u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6584095u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584095u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L647728:steps+=4;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(5812u+r0),r1,6584106u);
ST(u32,4,(16u+r4),r6,6584112u);
if(!zf){if(steps>=X->end){pc=6583968u;goto out_flags;}goto L6476a0;}
L64773a:steps+=1;
goto L647ae6;
L64773f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6478ec;
L647747:steps+=2;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6584135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6477ed;
L647751:steps+=7;
r7=LD(u16,2,(2678u+r0+(r2<<2)),6584145u);
r1=LD(u32,4,(5812u+r0),6584153u);
r3=16u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6584168u);
if(((sf^of)|zf))goto L6477c9;
L64776e:steps+=23;
r6=LD(u16,2,(2676u+r0+(r2<<2)),6584174u);
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6584186u);
{u32 x=LD(u16,2,(5808u+r0),6584189u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584189u);}
r3=LD(u8,1,(5808u+r0),6584196u);
r7=LD(u32,4,(20u+r0),6584203u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6584206u);
{u32 x=LD(u32,4,(20u+r0),6584209u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584209u);}
r3=LD(u8,1,(5809u+r0),6584212u);
r1=LD(u32,4,(8u+r0),6584219u);
r7=LD(u32,4,(20u+r0),6584222u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6584225u);
r3=LD(u32,4,(5812u+r0),6584228u);
{u32 x=LD(u32,4,(20u+r0),6584234u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584234u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),6584244u);
r1=(4294967280u+r3+(r1<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6584252u);
r6=LD(u32,4,(16u+r4),6584259u);
goto L6477e1;
L6477c9:steps+=5;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(2676u+r0+(r2<<2)),6584265u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6584276u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584276u);}
r7=LD(u32,4,(28u+r4),6584283u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6477e1:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(5812u+r0),r1,6584291u);
ST(u32,4,(16u+r4),r6,6584297u);
L6477ed:steps+=7;
r7=LD(u16,2,(2742u+r0),6584301u);
r1=LD(u32,4,(5812u+r0),6584308u);
r3=16u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6584323u);
if(((sf^of)|zf))goto L647863;
L647809:steps+=23;
r6=LD(u16,2,(2740u+r0),6584329u);
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6584340u);
{u32 x=LD(u16,2,(5808u+r0),6584343u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584343u);}
r3=LD(u8,1,(5808u+r0),6584350u);
r7=LD(u32,4,(20u+r0),6584357u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6584360u);
{u32 x=LD(u32,4,(20u+r0),6584363u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584363u);}
r3=LD(u8,1,(5809u+r0),6584366u);
r1=LD(u32,4,(8u+r0),6584373u);
r7=LD(u32,4,(20u+r0),6584376u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6584379u);
r3=LD(u32,4,(5812u+r0),6584382u);
{u32 x=LD(u32,4,(20u+r0),6584388u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584388u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),6584398u);
r1=(4294967280u+r3+(r1<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6584406u);
r6=LD(u32,4,(16u+r4),6584413u);
goto L64787a;
L647863:steps+=5;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(2740u+r0),6584419u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6584429u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584429u);}
r7=LD(u32,4,(28u+r4),6584436u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L64787a:steps+=4;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(5812u+r0),r1,6584448u);
if(((sf^of)|zf))goto L6478db;
L647888:steps+=21;
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6584460u);
{u32 x=LD(u16,2,(5808u+r0),6584463u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584463u);}
r3=LD(u8,1,(5808u+r0),6584470u);
r7=LD(u32,4,(20u+r0),6584477u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6584480u);
{u32 x=LD(u32,4,(20u+r0),6584483u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584483u);}
r3=LD(u8,1,(5809u+r0),6584486u);
r7=LD(u32,4,(20u+r0),6584493u);
r1=LD(u32,4,(8u+r0),6584496u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6584499u);
r3=LD(u32,4,(5812u+r0),6584502u);
{u32 x=LD(u32,4,(20u+r0),6584508u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584508u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(5812u+r0),r3,6584521u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6584527u);
goto L647ae6;
L6478db:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6584541u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584541u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L647ae0;
L6478ec:steps+=4;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(5812u+r0),6584559u);
r3=16u;
if(!((sf^of)|zf))goto L6479f4;
L647900:steps+=5;
r7=LD(u16,2,(2746u+r0),6584576u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6584587u);
if(((sf^of)|zf))goto L64796b;
L647911:steps+=23;
r6=LD(u16,2,(2744u+r0),6584593u);
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6584604u);
{u32 x=LD(u16,2,(5808u+r0),6584607u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584607u);}
r3=LD(u8,1,(5808u+r0),6584614u);
r7=LD(u32,4,(20u+r0),6584621u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6584624u);
{u32 x=LD(u32,4,(20u+r0),6584627u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584627u);}
r3=LD(u8,1,(5809u+r0),6584630u);
r1=LD(u32,4,(8u+r0),6584637u);
r7=LD(u32,4,(20u+r0),6584640u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6584643u);
r3=LD(u32,4,(5812u+r0),6584646u);
{u32 x=LD(u32,4,(20u+r0),6584652u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584652u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),6584662u);
r1=(4294967280u+r3+(r1<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6584670u);
r6=LD(u32,4,(16u+r4),6584677u);
goto L647982;
L64796b:steps+=5;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(2744u+r0),6584683u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6584693u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584693u);}
r7=LD(u32,4,(28u+r4),6584700u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L647982:steps+=4;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(5812u+r0),r1,6584712u);
if(((sf^of)|zf))goto L6479e3;
L647990:steps+=21;
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6584724u);
{u32 x=LD(u16,2,(5808u+r0),6584727u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584727u);}
r3=LD(u8,1,(5808u+r0),6584734u);
r7=LD(u32,4,(20u+r0),6584741u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6584744u);
{u32 x=LD(u32,4,(20u+r0),6584747u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584747u);}
r3=LD(u8,1,(5809u+r0),6584750u);
r7=LD(u32,4,(20u+r0),6584757u);
r1=LD(u32,4,(8u+r0),6584760u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6584763u);
r3=LD(u32,4,(5812u+r0),6584766u);
{u32 x=LD(u32,4,(20u+r0),6584772u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584772u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(5812u+r0),r3,6584785u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6584791u);
goto L647ae6;
L6479e3:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6584805u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584805u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L647ae0;
L6479f4:steps+=5;
r7=LD(u16,2,(2750u+r0),6584820u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6584831u);
if(((sf^of)|zf))goto L647a5f;
L647a05:steps+=23;
r6=LD(u16,2,(2748u+r0),6584837u);
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6584848u);
{u32 x=LD(u16,2,(5808u+r0),6584851u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584851u);}
r3=LD(u8,1,(5808u+r0),6584858u);
r7=LD(u32,4,(20u+r0),6584865u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6584868u);
{u32 x=LD(u32,4,(20u+r0),6584871u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584871u);}
r3=LD(u8,1,(5809u+r0),6584874u);
r1=LD(u32,4,(8u+r0),6584881u);
r7=LD(u32,4,(20u+r0),6584884u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6584887u);
r3=LD(u32,4,(5812u+r0),6584890u);
{u32 x=LD(u32,4,(20u+r0),6584896u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584896u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),6584906u);
r1=(4294967280u+r3+(r1<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6584914u);
r6=LD(u32,4,(16u+r4),6584921u);
goto L647a76;
L647a5f:steps+=5;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(2748u+r0),6584927u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6584937u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584937u);}
r7=LD(u32,4,(28u+r4),6584944u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L647a76:steps+=4;
{u32 x=r6,y=(4294967285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(5812u+r0),r1,6584956u);
if(((sf^of)|zf))goto L647ad4;
L647a84:steps+=21;
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6584968u);
{u32 x=LD(u16,2,(5808u+r0),6584971u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6584971u);}
r3=LD(u8,1,(5808u+r0),6584978u);
r7=LD(u32,4,(20u+r0),6584985u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6584988u);
{u32 x=LD(u32,4,(20u+r0),6584991u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6584991u);}
r3=LD(u8,1,(5809u+r0),6584994u);
r7=LD(u32,4,(20u+r0),6585001u);
r1=LD(u32,4,(8u+r0),6585004u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6585007u);
r3=LD(u32,4,(5812u+r0),6585010u);
{u32 x=LD(u32,4,(20u+r0),6585016u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585016u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(5812u+r0),r3,6585029u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6585035u);
goto L647ae6;
L647ad4:steps+=3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6585046u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585046u);}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L647ae0:steps+=1;
ST(u32,4,(5812u+r0),r1,6585056u);
L647ae6:steps+=5;
r1=LD(u32,4,(20u+r4),6585062u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6585070u);
if(!zf)goto L647b00;
L647af4:steps+=3;
r1=138u;
r7=3u;
goto L647b1a;
L647b00:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647b10;
L647b04:steps+=3;
r1=6u;
r7=3u;
goto L647b1a;
L647b10:steps+=2;
r1=7u;
r7=4u;
L647b1a:steps+=3;
{u32 x=LD(u32,4,(24u+r4),6585114u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6585114u);}
{u32 x=LD(u32,4,(32u+r4),6585119u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6585119u);}
if(!zf){if(steps>=X->end){pc=6583920u;goto out_flags;}goto L647670;}
L647b29:steps+=6;
{u32 x=LD(u32,4,r4,6585129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6585130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6585131u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6585132u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6585136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f647b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585152u:goto L647b40;
case 6585173u:goto L647b55;
case 6585191u:goto L647b67;
case 6585203u:goto L647b73;
case 6585216u:goto L647b80;
case 6585234u:goto L647b92;
case 6585252u:goto L647ba4;
case 6585270u:goto L647bb6;
case 6585288u:goto L647bc8;
case 6585296u:goto L647bd0;
case 6585308u:goto L647bdc;
case 6585323u:goto L647beb;
case 6585338u:goto L647bfa;
case 6585341u:goto L647bfd;
default:goto out_flags;}
L647b40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585152u);r4=p;}
r6=r0;
r1=LD(u32,4,(2836u+r6),6585155u);
r0=(140u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585167u);r4=p;}
{u32 t=6583600u,p=r4-4;ST(u32,4,p,6585173u,6585168u);r4=p;pc=t;goto out;}
L647b55:steps+=4;
r1=LD(u32,4,(2848u+r6),6585173u);
r0=(2432u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585185u);r4=p;}
{u32 t=6583600u,p=r4-4;ST(u32,4,p,6585191u,6585186u);r4=p;pc=t;goto out;}
L647b67:steps+=3;
r0=(2856u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6585197u);r4=p;}
{u32 t=6583088u,p=r4-4;ST(u32,4,p,6585203u,6585198u);r4=p;pc=t;goto out;}
L647b73:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=18u;
goto L647b80;
L647b80:steps+=3;
r1=LD(u8,1,(7991364u+r0),6585216u);
{u32 x=LD(u16,2,(2678u+r6+(r1<<2)),6585223u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647bfd;
L647b92:steps+=3;
r2=LD(u8,1,(7991363u+r0),6585234u);
{u32 x=LD(u16,2,(2678u+r6+(r2<<2)),6585241u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647bdc;
L647ba4:steps+=3;
r1=LD(u8,1,(7991362u+r0),6585252u);
{u32 x=LD(u16,2,(2678u+r6+(r1<<2)),6585259u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647beb;
L647bb6:steps+=3;
r2=LD(u8,1,(7991361u+r0),6585270u);
{u32 x=LD(u16,2,(2678u+r6+(r2<<2)),6585277u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647bfa;
L647bc8:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6585216u;goto out_flags;}goto L647b80;}
L647bd0:steps+=4;
r1=(17u+r0+(r0<<1));
{u32 x=LD(u32,4,(5792u+r6),6585300u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6585300u);}
{u32 x=LD(u32,4,r4,6585306u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6585307u);r4+=4;goto out;}
L647bdc:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(17u+r0+(r0<<1));
{u32 x=LD(u32,4,(5792u+r6),6585315u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6585315u);}
{u32 x=LD(u32,4,r4,6585321u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6585322u);r4+=4;goto out;}
L647beb:steps+=5;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(17u+r0+(r0<<1));
{u32 x=LD(u32,4,(5792u+r6),6585330u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6585330u);}
{u32 x=LD(u32,4,r4,6585336u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6585337u);r4+=4;goto out;}
L647bfa:steps+=1;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L647bfd:steps+=4;
r1=(17u+r0+(r0<<1));
{u32 x=LD(u32,4,(5792u+r6),6585345u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6585345u);}
{u32 x=LD(u32,4,r4,6585351u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6585352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f647c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585360u:goto L647c10;
case 6585385u:goto L647c29;
case 6585479u:goto L647c87;
case 6585507u:goto L647ca3;
case 6585518u:goto L647cae;
case 6585613u:goto L647d0d;
case 6585638u:goto L647d26;
case 6585649u:goto L647d31;
case 6585740u:goto L647d8c;
case 6585761u:goto L647da1;
case 6585771u:goto L647dab;
case 6585776u:goto L647db0;
case 6585794u:goto L647dc2;
case 6585886u:goto L647e1e;
case 6585913u:goto L647e39;
case 6585923u:goto L647e43;
case 6585941u:goto L647e55;
default:goto out_flags;}
L647c10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6585360u);r4=p;}
r1=LD(u32,4,(5812u+r0),6585361u);
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6585370u);r4=p;}
r3=LD(u32,4,(20u+r4),6585371u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6585375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6585377u);r4=p;}
r5=1u;
if(((sf^of)|zf))goto L647c87;
L647c29:steps+=24;
r6=LD(u32,4,(24u+r4),6585385u);
{u32 x=r6,y=(4294967039u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r0),6585399u);
{u32 x=LD(u16,2,(5808u+r0),6585402u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585402u);}
r3=LD(u8,1,(5808u+r0),6585409u);
r2=LD(u32,4,(8u+r0),6585416u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6585419u);
{u32 x=LD(u32,4,(20u+r0),6585422u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585422u);}
r3=LD(u8,1,(5809u+r0),6585425u);
r1=LD(u32,4,(20u+r0),6585432u);
r2=LD(u32,4,(8u+r0),6585435u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6585438u);
r2=LD(u32,4,(5812u+r0),6585441u);
{u32 x=LD(u32,4,(20u+r0),6585447u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585447u);}
r3=LD(u32,4,(32u+r4),6585450u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6585464u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6585470u);
goto L647ca3;
L647c87:steps+=6;
r2=LD(u32,4,(24u+r4),6585479u);
{u32 x=r2,y=(4294967039u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6585491u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585491u);}
{u32 x=r1,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6585501u);
L647ca3:steps+=3;
r1=LD(u32,4,(5812u+r0),6585507u);
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L647d0d;
L647cae:steps+=25;
r6=LD(u32,4,(28u+r4),6585518u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r0),6585529u);
ST(u32,4,(16u+r4),r3,6585532u);
{u32 x=LD(u16,2,(5808u+r0),6585536u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585536u);}
r3=LD(u8,1,(5808u+r0),6585543u);
r2=LD(u32,4,(8u+r0),6585550u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6585553u);
{u32 x=LD(u32,4,(20u+r0),6585556u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585556u);}
r3=LD(u8,1,(5809u+r0),6585559u);
r1=LD(u32,4,(20u+r0),6585566u);
r2=LD(u32,4,(8u+r0),6585569u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6585572u);
r2=LD(u32,4,(5812u+r0),6585575u);
{u32 x=LD(u32,4,(20u+r0),6585581u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585581u);}
r3=LD(u32,4,(16u+r4),6585584u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6585598u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6585604u);
goto L647d26;
L647d0d:steps+=6;
r2=LD(u32,4,(28u+r4),6585613u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6585622u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585622u);}
{u32 x=r1,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6585632u);
L647d26:steps+=3;
r1=LD(u32,4,(5812u+r0),6585638u);
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L647d8c;
L647d31:steps+=24;
r6=(4294967292u+r3);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r0),6585656u);
ST(u32,4,(16u+r4),r3,6585659u);
{u32 x=LD(u16,2,(5808u+r0),6585663u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585663u);}
r3=LD(u8,1,(5808u+r0),6585670u);
r2=LD(u32,4,(8u+r0),6585677u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6585680u);
{u32 x=LD(u32,4,(20u+r0),6585683u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585683u);}
r3=LD(u8,1,(5809u+r0),6585686u);
r1=LD(u32,4,(20u+r0),6585693u);
r2=LD(u32,4,(8u+r0),6585696u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6585699u);
r2=LD(u32,4,(5812u+r0),6585702u);
{u32 x=LD(u32,4,(20u+r0),6585708u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585708u);}
r3=LD(u32,4,(16u+r4),6585711u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6585725u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6585731u);
goto L647da1;
L647d8c:steps+=5;
r2=(4294967292u+r3);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6585745u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585745u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6585755u);
L647da1:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L647e43;
L647dab:steps+=1;
goto L647db0;
L647db0:steps+=4;
r1=LD(u32,4,(5812u+r0),6585776u);
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u8,1,(7991364u+r7),6585785u);
if(((sf^of)|zf))goto L647e1e;
L647dc2:steps+=23;
r6=LD(u16,2,(2678u+r0+(r2<<2)),6585794u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r0),6585806u);
{u32 x=LD(u16,2,(5808u+r0),6585809u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585809u);}
r3=LD(u8,1,(5808u+r0),6585816u);
r2=LD(u32,4,(8u+r0),6585823u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6585826u);
{u32 x=LD(u32,4,(20u+r0),6585829u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585829u);}
r3=LD(u8,1,(5809u+r0),6585832u);
r1=LD(u32,4,(20u+r0),6585839u);
r2=LD(u32,4,(8u+r0),6585842u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6585845u);
r2=LD(u32,4,(5812u+r0),6585848u);
{u32 x=LD(u32,4,(20u+r0),6585854u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6585854u);}
r3=LD(u32,4,(32u+r4),6585857u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6585871u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6585877u);
goto L647e39;
L647e1e:steps+=5;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(2678u+r0+(r2<<2)),6585886u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6585897u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585897u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6585907u);
L647e39:steps+=3;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6585776u;goto out_flags;}goto L647db0;}
L647e43:steps+=4;
r1=LD(u32,4,(24u+r4),6585923u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(140u+r0);
{u32 t=6583840u,p=r4-4;ST(u32,4,p,6585941u,6585936u);r4=p;pc=t;goto out;}
L647e55:steps+=9;
r1=LD(u32,4,(28u+r4),6585941u);
{u32 x=LD(u32,4,r4,6585945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6585946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6585947u);r4+=4;r5=x;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(2432u+r0);
{u32 x=LD(u32,4,r4,6585957u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6583840u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f647e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585968u:goto L647e70;
case 6585982u:goto L647e7e;
case 6586078u:goto L647ede;
default:goto out_flags;}
L647e70:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585968u);r4=p;}
r6=r1;
r1=LD(u32,4,(5812u+r0),6585971u);
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L647ede;
L647e7e:steps+=26;
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6585986u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6585989u);r4=p;}
{u32 x=LD(u16,2,(5808u+r0),6585990u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6585990u);}
r3=LD(u8,1,(5808u+r0),6585997u);
r2=LD(u32,4,(20u+r0),6586004u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586007u);
{u32 x=LD(u32,4,(20u+r0),6586010u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586010u);}
r3=LD(u8,1,(5809u+r0),6586014u);
r1=LD(u32,4,(20u+r0),6586021u);
r2=LD(u32,4,(8u+r0),6586024u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586027u);
r2=LD(u32,4,(5812u+r0),6586030u);
{u32 x=LD(u32,4,(20u+r0),6586036u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586036u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(16u+r4),6586047u);
{u32 x=r2,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6586054u);r4+=4;r3=x;}
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6586055u);
ST(u32,4,(5812u+r0),r2,6586062u);
r2=LD(u32,4,(8u+r4),6586068u);
{u32 x=LD(u32,4,r4,6586072u);r4+=4;r6=x;}
{pc=6588736u;goto out_flags;}
L647ede:steps+=8;
r2=LD(u32,4,(8u+r4),6586078u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6586084u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6586084u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6586094u);
r1=LD(u32,4,(12u+r4),6586100u);
{u32 x=LD(u32,4,r4,6586104u);r4+=4;r6=x;}
{pc=6588736u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f647f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6586112u:goto L647f00;
case 6586145u:goto L647f21;
case 6586219u:goto L647f6b;
case 6586228u:goto L647f74;
case 6586250u:goto L647f8a;
case 6586321u:goto L647fd1;
case 6586330u:goto L647fda;
case 6586335u:goto L647fdf;
case 6586361u:goto L647ff9;
case 6586380u:goto L64800c;
case 6586454u:goto L648056;
case 6586463u:goto L64805f;
case 6586485u:goto L648075;
case 6586559u:goto L6480bf;
case 6586573u:goto L6480cd;
case 6586587u:goto L6480db;
default:goto out_flags;}
L647f00:steps+=10;
r1=LD(u32,4,(5812u+r0),6586112u);
r2=2u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6586125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6586126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6586127u);r4=p;}
{u32 x=LD(u16,2,(5808u+r0),6586128u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6586128u);}
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=1u;
if(((sf^of)|zf))goto L647f6b;
L647f21:steps+=19;
r3=LD(u8,1,(5808u+r0),6586145u);
r2=LD(u32,4,(20u+r0),6586152u);
r1=LD(u32,4,(8u+r0),6586155u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586158u);
{u32 x=LD(u32,4,(20u+r0),6586161u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586161u);}
r3=LD(u8,1,(5809u+r0),6586164u);
r1=LD(u32,4,(20u+r0),6586171u);
r2=LD(u32,4,(8u+r0),6586174u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586177u);
r2=LD(u32,4,(5812u+r0),6586180u);
{u32 x=LD(u32,4,(20u+r0),6586186u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586186u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r7=2u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6586204u);
ST(u16,2,(5808u+r0),((r7>>0)&65535u),6586210u);
goto L647f74;
L647f6b:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6586222u);
L647f74:steps+=6;
r1=LD(u32,4,(5812u+r0),6586228u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6586238u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6586238u);}
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L647fd1;
L647f8a:steps+=19;
r3=LD(u8,1,(5808u+r0),6586250u);
r2=LD(u32,4,(20u+r0),6586257u);
r1=LD(u32,4,(8u+r0),6586260u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586263u);
{u32 x=LD(u32,4,(20u+r0),6586266u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586266u);}
r3=LD(u8,1,(5809u+r0),6586269u);
r1=LD(u32,4,(20u+r0),6586276u);
r2=LD(u32,4,(8u+r0),6586279u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586282u);
r2=LD(u32,4,(5812u+r0),6586285u);
{u32 x=LD(u32,4,(20u+r0),6586291u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586291u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6586306u);
ST(u16,2,(5808u+r0),((r7>>0)&65535u),6586312u);
goto L647fda;
L647fd1:steps+=2;
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6586324u);
L647fda:steps+=1;
{u32 t=6588480u,p=r4-4;ST(u32,4,p,6586335u,6586330u);r4=p;pc=t;goto out;}
L647fdf:steps+=6;
r1=LD(u32,4,(5812u+r0),6586335u);
r2=LD(u32,4,(5804u+r0),6586341u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(11u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6480db;
L647ff9:steps+=5;
r2=2u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6586368u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6586368u);}
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648056;
L64800c:steps+=19;
r3=LD(u8,1,(5808u+r0),6586380u);
r2=LD(u32,4,(20u+r0),6586387u);
r1=LD(u32,4,(8u+r0),6586390u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586393u);
{u32 x=LD(u32,4,(20u+r0),6586396u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586396u);}
r3=LD(u8,1,(5809u+r0),6586399u);
r1=LD(u32,4,(20u+r0),6586406u);
r2=LD(u32,4,(8u+r0),6586409u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586412u);
r2=LD(u32,4,(5812u+r0),6586415u);
{u32 x=LD(u32,4,(20u+r0),6586421u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586421u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r7=2u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6586439u);
ST(u16,2,(5808u+r0),((r7>>0)&65535u),6586445u);
goto L64805f;
L648056:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6586457u);
L64805f:steps+=6;
r1=LD(u32,4,(5812u+r0),6586463u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6586473u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6586473u);}
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6480cd;
L648075:steps+=19;
r3=LD(u8,1,(5808u+r0),6586485u);
r2=LD(u32,4,(20u+r0),6586492u);
r1=LD(u32,4,(8u+r0),6586495u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586498u);
{u32 x=LD(u32,4,(20u+r0),6586501u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586501u);}
r3=LD(u8,1,(5809u+r0),6586504u);
r1=LD(u32,4,(20u+r0),6586511u);
r2=LD(u32,4,(8u+r0),6586514u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586517u);
r2=LD(u32,4,(5812u+r0),6586520u);
{u32 x=LD(u32,4,(20u+r0),6586526u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6586526u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6586541u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6586547u);
{u32 t=6588480u,p=r4-4;ST(u32,4,p,6586559u,6586554u);r4=p;pc=t;goto out;}
L6480bf:steps+=5;
{u32 x=LD(u32,4,r4,6586559u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6586560u);r4+=4;r6=x;}
ST(u32,4,(5804u+r0),7u,6586561u);
{u32 x=LD(u32,4,r4,6586571u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6586572u);r4+=4;goto out;}
L6480cd:steps+=3;
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6586576u);
{u32 t=6588480u,p=r4-4;ST(u32,4,p,6586587u,6586582u);r4=p;pc=t;goto out;}
L6480db:steps+=5;
{u32 x=LD(u32,4,r4,6586587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6586588u);r4+=4;r6=x;}
ST(u32,4,(5804u+r0),7u,6586589u);
{u32 x=LD(u32,4,r4,6586599u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6586600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6480f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6586608u:goto L6480f0;
case 6586634u:goto L64810a;
case 6586640u:goto L648110;
case 6586645u:goto L648115;
case 6586657u:goto L648121;
case 6586669u:goto L64812d;
case 6586679u:goto L648137;
case 6586711u:goto L648157;
case 6586713u:goto L648159;
case 6586716u:goto L64815c;
case 6586718u:goto L64815e;
case 6586725u:goto L648165;
case 6586729u:goto L648169;
case 6586740u:goto L648174;
case 6586748u:goto L64817c;
case 6586762u:goto L64818a;
case 6586770u:goto L648192;
case 6586855u:goto L6481e7;
case 6586873u:goto L6481f9;
case 6586890u:goto L64820a;
case 6586898u:goto L648212;
case 6586911u:goto L64821f;
case 6586991u:goto L64826f;
case 6587009u:goto L648281;
case 6587042u:goto L6482a2;
case 6587063u:goto L6482b7;
case 6587066u:goto L6482ba;
case 6587073u:goto L6482c1;
case 6587077u:goto L6482c5;
case 6587090u:goto L6482d2;
case 6587162u:goto L64831a;
case 6587200u:goto L648340;
case 6587209u:goto L648349;
case 6587219u:goto L648353;
case 6587227u:goto L64835b;
default:goto out_flags;}
L6480f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586608u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6586609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6586610u);r4=p;}
r5=LD(u32,4,(16u+r4),6586611u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6586615u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(124u+r6),6586618u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(12u+r4),0u,6586624u);
if(((sf^of)|zf))goto L648159;
L64810a:steps+=2;
{u32 x=LD(u8,1,(28u+r6),6586634u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648115;
L648110:steps+=1;
{u32 t=6588304u,p=r4-4;ST(u32,4,p,6586645u,6586640u);r4=p;pc=t;goto out;}
L648115:steps+=3;
r0=(2832u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586651u);r4=p;}
{u32 t=6583088u,p=r4-4;ST(u32,4,p,6586657u,6586652u);r4=p;pc=t;goto out;}
L648121:steps+=3;
r1=(2844u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586663u);r4=p;}
{u32 t=6583088u,p=r4-4;ST(u32,4,p,6586669u,6586664u);r4=p;pc=t;goto out;}
L64812d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6585152u,p=r4-4;ST(u32,4,p,6586679u,6586674u);r4=p;pc=t;goto out;}
L648137:steps+=9;
r2=LD(u32,4,(5792u+r6),6586679u);
r1=LD(u32,4,(5796u+r6),6586685u);
{u32 x=r2,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6586705u);
if(!(cf|zf))goto L64815e;
L648157:steps+=1;
goto L64815c;
L648159:steps+=1;
r1=(5u+r3);
L64815c:steps+=1;
r2=r1;
L64815e:steps+=3;
r0=(4u+r3);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64817c;
L648165:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64817c;
L648169:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6586729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6586730u);r4=p;}
r1=r7;
r0=r6;
{u32 t=6585968u,p=r4-4;ST(u32,4,p,6586740u,6586735u);r4=p;pc=t;goto out;}
L648174:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6482ba;
L64817c:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(5812u+r6),6586750u);
if(!zf)goto L648212;
L64818a:steps+=3;
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(2u+r7);
if(((sf^of)|zf))goto L6481e7;
L648192:steps+=22;
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r6),6586774u);
r5=1u;
{u32 x=LD(u16,2,(5808u+r6),6586782u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r6),z,6586782u);}
r3=LD(u8,1,(5808u+r6),6586789u);
r2=LD(u32,4,(20u+r6),6586796u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586799u);
{u32 x=LD(u32,4,(20u+r6),6586802u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6586802u);}
r3=LD(u8,1,(5809u+r6),6586805u);
r1=LD(u32,4,(20u+r6),6586812u);
r2=LD(u32,4,(8u+r6),6586815u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6586818u);
r2=LD(u32,4,(5812u+r6),6586821u);
{u32 x=LD(u32,4,(20u+r6),6586827u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6586827u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r6),r2,6586840u);
ST(u16,2,(5808u+r6),((r0>>0)&65535u),6586846u);
goto L6481f9;
L6481e7:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u16,2,(5808u+r6),6586857u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r6),z,6586857u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r6),r1,6586867u);
L6481f9:steps+=4;
{u32 x=7996864u,p=r4-4;ST(u32,4,p,x,6586873u);r4=p;}
{u32 x=7995712u,p=r4-4;ST(u32,4,p,x,6586878u);r4=p;}
r0=r6;
{u32 t=6587264u,p=r4-4;ST(u32,4,p,6586890u,6586885u);r4=p;pc=t;goto out;}
L64820a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6482ba;
L648212:steps+=4;
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=1u;
r2=(4u+r7);
if(((sf^of)|zf))goto L64826f;
L64821f:steps+=21;
r0=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r6),6586915u);
{u32 x=LD(u16,2,(5808u+r6),6586918u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r6),z,6586918u);}
r3=LD(u8,1,(5808u+r6),6586925u);
r0=LD(u32,4,(20u+r6),6586932u);
ST(u8,1,(0u+r1+(r0<<0)),((r3>>0)&255u),6586935u);
{u32 x=LD(u32,4,(20u+r6),6586938u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6586938u);}
r3=LD(u8,1,(5809u+r6),6586941u);
r1=LD(u32,4,(20u+r6),6586948u);
r0=LD(u32,4,(8u+r6),6586951u);
ST(u8,1,(0u+r1+(r0<<0)),((r3>>0)&255u),6586954u);
r3=LD(u32,4,(5812u+r6),6586957u);
{u32 x=LD(u32,4,(20u+r6),6586963u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6586963u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(5812u+r6),r3,6586976u);
ST(u16,2,(5808u+r6),((r2>>0)&65535u),6586982u);
goto L648281;
L64826f:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r6),6586993u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r6),z,6586993u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r6),r1,6587003u);
L648281:steps+=11;
r0=LD(u32,4,(12u+r4),6587009u);
r1=LD(u32,4,(2848u+r6),6587013u);
r2=LD(u32,4,(2836u+r6),6587019u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587028u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6587031u);r4=p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6587034u);r4=p;}
r0=r6;
{u32 t=6585360u,p=r4-4;ST(u32,4,p,6587042u,6587037u);r4=p;pc=t;goto out;}
L6482a2:steps+=6;
r0=(2432u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587048u);r4=p;}
r1=(140u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6587055u);r4=p;}
r0=r6;
{u32 t=6587264u,p=r4-4;ST(u32,4,p,6587063u,6587058u);r4=p;pc=t;goto out;}
L6482b7:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6482ba:steps+=2;
r2=r6;
{u32 t=6582096u,p=r4-4;ST(u32,4,p,6587073u,6587068u);r4=p;pc=t;goto out;}
L6482c1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6482d2;
L6482c5:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,6587079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6587080u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6587081u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6588608u;goto out_flags;}
L6482d2:steps+=5;
{u32 x=LD(u32,4,r4,6587090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6587091u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6587092u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6587093u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6587094u);r4+=4;goto out;}
L64831a:steps+=7;
{u32 x=LD(u32,4,(5800u+r0),6587162u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5800u+r0),z,6587162u);}
r2=LD(u8,1,(7997496u+r2),6587168u);
{u32 x=LD(u16,2,(1168u+r0+(r2<<2)),6587175u),y=(((r6>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(1168u+r0+(r2<<2)),z,6587175u);}
r2=(1168u+r0+(r2<<2));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L648349;
L648340:steps+=2;
r1=LD(u8,1,(7996984u+r1),6587200u);
goto L648353;
L648349:steps+=2;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u8,1,(7997240u+r1),6587212u);
L648353:steps+=1;
{u32 x=LD(u16,2,(2432u+r0+(r1<<2)),6587219u),y=(((r6>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2432u+r0+(r1<<2)),z,6587219u);}
L64835b:steps+=9;
r1=LD(u32,4,(5780u+r0),6587227u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(5784u+r0),6587237u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6587243u);r4+=4;r7=x;}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6587247u);r4+=4;r6=x;}
r0=r2;
{pc=LD(u32,4,r4,6587250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6587264u:goto L648380;
case 6587289u:goto L648399;
case 6587296u:goto L6483a0;
case 6587337u:goto L6483c9;
case 6587353u:goto L6483d9;
case 6587445u:goto L648435;
case 6587466u:goto L64844a;
case 6587504u:goto L648470;
case 6587603u:goto L6484d3;
case 6587633u:goto L6484f1;
case 6587648u:goto L648500;
case 6587672u:goto L648518;
case 6587753u:goto L648569;
case 6587764u:goto L648574;
case 6587770u:goto L64857a;
case 6587781u:goto L648585;
case 6587790u:goto L64858e;
case 6587802u:goto L64859a;
case 6587832u:goto L6485b8;
case 6587931u:goto L64861b;
case 6587957u:goto L648635;
case 6587972u:goto L648644;
case 6587996u:goto L64865c;
case 6588081u:goto L6486b1;
case 6588092u:goto L6486bc;
case 6588098u:goto L6486c2;
case 6588114u:goto L6486d2;
case 6588138u:goto L6486ea;
case 6588253u:goto L64875d;
default:goto out_flags;}
L648380:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6587267u);r4=p;}
r3=LD(u32,4,(20u+r4),6587268u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6587272u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(5784u+r0),6587275u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6587281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6587282u);r4=p;}
if(zf)goto L6486d2;
L648399:steps+=1;
r4=(0u+r4);
L6483a0:steps+=9;
r2=LD(u32,4,(5788u+r0),6587296u);
r5=LD(u16,2,(0u+r2+(r1<<1)),6587302u);
r2=LD(u32,4,(5776u+r0),6587306u);
r6=LD(u8,1,(0u+r1+(r2<<0)),6587312u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6587321u);
r1=LD(u32,4,(5812u+r0),6587325u);
if(!zf)goto L64844a;
L6483c9:steps+=5;
r7=LD(u16,2,(2u+r3+(r6<<2)),6587337u);
r2=16u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648435;
L6483d9:steps+=23;
r6=LD(u16,2,(0u+r3+(r6<<2)),6587353u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6587361u);
ST(u32,4,(16u+r4),r3,6587364u);
{u32 x=LD(u16,2,(5808u+r0),6587368u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6587368u);}
r3=LD(u8,1,(5808u+r0),6587375u);
r2=LD(u32,4,(20u+r0),6587382u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6587385u);
{u32 x=LD(u32,4,(20u+r0),6587388u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6587388u);}
r3=LD(u8,1,(5809u+r0),6587392u);
r1=LD(u32,4,(20u+r0),6587399u);
r2=LD(u32,4,(8u+r0),6587402u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6587405u);
r2=LD(u32,4,(5812u+r0),6587408u);
{u32 x=LD(u32,4,(20u+r0),6587414u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6587414u);}
r3=LD(u32,4,(16u+r4),6587418u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r7<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6587433u);
goto L6486bc;
L648435:steps+=5;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r3+(r6<<2)),6587445u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6587452u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6587452u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6486bc;
L64844a:steps+=9;
r2=LD(u8,1,(7997496u+r6),6587466u);
r7=LD(u16,2,(1030u+r3+(r2<<2)),6587473u);
r3=16u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6587490u);
r7=LD(u32,4,(32u+r4),6587494u);
ST(u32,4,(20u+r4),r2,6587498u);
if(((sf^of)|zf))goto L6484d3;
L648470:steps+=24;
r7=LD(u16,2,(1028u+r7+(r2<<2)),6587504u);
r2=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6587516u);
{u32 x=LD(u16,2,(5808u+r0),6587519u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6587519u);}
r3=LD(u8,1,(5808u+r0),6587526u);
r2=LD(u32,4,(20u+r0),6587533u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6587536u);
{u32 x=LD(u32,4,(20u+r0),6587539u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6587539u);}
r1=LD(u32,4,(20u+r0),6587543u);
r3=LD(u8,1,(5809u+r0),6587546u);
r2=LD(u32,4,(8u+r0),6587553u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6587556u);
r2=LD(u32,4,(5812u+r0),6587559u);
{u32 x=LD(u32,4,(20u+r0),6587565u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6587565u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(16u+r4),6587576u);
r2=(4294967280u+r2+(r1<<0));
ST(u32,4,(5812u+r0),r2,6587584u);
r2=LD(u32,4,(20u+r4),6587590u);
ST(u16,2,(5808u+r0),((r7>>0)&65535u),6587594u);
goto L6484f1;
L6484d3:steps+=6;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(1028u+r7+(r2<<2)),6587603u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6587614u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6587614u);}
r7=LD(u32,4,(16u+r4),6587621u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6587627u);
L6484f1:steps+=4;
r7=LD(u32,4,(7995360u+(r2<<2)),6587633u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(32u+r4),6587642u);
if(zf)goto L64857a;
L648500:steps+=6;
{u32 x=r6,y=(LD(u32,4,(7997752u+(r2<<2)),6587648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(5812u+r0),6587655u);
r2=16u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648569;
L648518:steps+=21;
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6587676u);
{u32 x=LD(u16,2,(5808u+r0),6587679u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6587679u);}
r3=LD(u8,1,(5808u+r0),6587686u);
r2=LD(u32,4,(20u+r0),6587693u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6587696u);
{u32 x=LD(u32,4,(20u+r0),6587699u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6587699u);}
r3=LD(u8,1,(5809u+r0),6587703u);
r1=LD(u32,4,(20u+r0),6587710u);
r2=LD(u32,4,(8u+r0),6587713u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6587716u);
r2=LD(u32,4,(5812u+r0),6587719u);
{u32 x=LD(u32,4,(20u+r0),6587725u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6587725u);}
r3=LD(u32,4,(32u+r4),6587729u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r7<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6587744u);
goto L648574;
L648569:steps+=3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6587755u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6587755u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L648574:steps+=1;
ST(u32,4,(5812u+r0),r1,6587764u);
L64857a:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64858e;
L648585:steps+=2;
r7=LD(u8,1,(7996984u+r5),6587781u);
goto L64859a;
L64858e:steps+=3;
r2=r5;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=LD(u8,1,(7997240u+r2),6587795u);
L64859a:steps+=8;
r1=LD(u32,4,(36u+r4),6587802u);
r2=LD(u16,2,(2u+r1+(r7<<2)),6587806u);
r1=LD(u32,4,(5812u+r0),6587811u);
r6=16u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6587826u);
if(((sf^of)|zf))goto L64861b;
L6485b8:steps+=25;
r2=LD(u32,4,(36u+r4),6587832u);
r6=LD(u16,2,(0u+r2+(r7<<2)),6587836u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6587844u);
{u32 x=LD(u16,2,(5808u+r0),6587847u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6587847u);}
r3=LD(u8,1,(5808u+r0),6587854u);
r2=LD(u32,4,(20u+r0),6587861u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6587864u);
{u32 x=LD(u32,4,(20u+r0),6587867u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6587867u);}
r3=LD(u8,1,(5809u+r0),6587871u);
r1=LD(u32,4,(20u+r0),6587878u);
r2=LD(u32,4,(8u+r0),6587881u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6587884u);
r2=LD(u32,4,(5812u+r0),6587887u);
{u32 x=LD(u32,4,(20u+r0),6587893u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6587893u);}
r3=LD(u32,4,(32u+r4),6587897u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(20u+r4),6587908u);
r2=(4294967280u+r2+(r1<<0));
ST(u32,4,(5812u+r0),r2,6587916u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6587922u);
goto L648635;
L64861b:steps+=6;
r6=LD(u32,4,(36u+r4),6587931u);
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r6+(r7<<2)),6587935u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6587942u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6587942u);}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6587951u);
L648635:steps+=3;
r6=LD(u32,4,(7995496u+(r7<<2)),6587957u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6486c2;
L648644:steps+=6;
r1=LD(u32,4,(5812u+r0),6587972u);
{u32 x=r5,y=(LD(u32,4,(7997872u+(r7<<2)),6587978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=16u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6486b1;
L64865c:steps+=22;
r2=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6588000u);
ST(u32,4,(20u+r4),r3,6588003u);
{u32 x=LD(u16,2,(5808u+r0),6588007u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6588007u);}
r3=LD(u8,1,(5808u+r0),6588014u);
r2=LD(u32,4,(20u+r0),6588021u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588024u);
{u32 x=LD(u32,4,(20u+r0),6588027u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588027u);}
r3=LD(u8,1,(5809u+r0),6588031u);
r1=LD(u32,4,(20u+r0),6588038u);
r2=LD(u32,4,(8u+r0),6588041u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588044u);
r2=LD(u32,4,(5812u+r0),6588047u);
{u32 x=LD(u32,4,(20u+r0),6588053u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588053u);}
r3=LD(u32,4,(20u+r4),6588057u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r5>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r5=(r5&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r6<<0));
ST(u16,2,(5808u+r0),((r5>>0)&65535u),6588072u);
goto L6486bc;
L6486b1:steps+=3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=LD(u16,2,(5808u+r0),6588083u),y=(((r5>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6588083u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6486bc:steps+=1;
ST(u32,4,(5812u+r0),r1,6588092u);
L6486c2:steps+=3;
r1=LD(u32,4,(24u+r4),6588098u);
{u32 x=r1,y=(LD(u32,4,(5784u+r0),6588102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6587296u;goto out_flags;}goto L6483a0;}
L6486d2:steps+=6;
r7=LD(u16,2,(1026u+r3),6588114u);
r1=LD(u32,4,(5812u+r0),6588121u);
r2=16u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64875d;
L6486ea:steps+=31;
r6=LD(u16,2,(1024u+r3),6588138u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6588149u);
ST(u32,4,(32u+r4),r3,6588152u);
{u32 x=LD(u16,2,(5808u+r0),6588156u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6588156u);}
r2=LD(u32,4,(20u+r0),6588163u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(5808u+r0),6588166u)))<<0)&255u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588172u);
{u32 x=LD(u32,4,(20u+r0),6588175u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588175u);}
r5=LD(u32,4,(20u+r0),6588179u);
r1=LD(u32,4,(8u+r0),6588182u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5809u+r0),6588185u)))<<0)&255u);
r3=LD(u32,4,(32u+r4),6588191u);
ST(u8,1,(0u+r1+(r5<<0)),((r2>>0)&255u),6588195u);
r2=LD(u32,4,(5812u+r0),6588198u);
{u32 x=LD(u32,4,(20u+r0),6588204u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588204u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r7<<0));
{u32 x=LD(u32,4,r4,6588219u);r4+=4;r7=x;}
ST(u32,4,(5812u+r0),r1,6588220u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6588226u);
r2=LD(u16,2,(1026u+r3),6588233u);
{u32 x=LD(u32,4,r4,6588240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6588241u);r4+=4;r5=x;}
ST(u32,4,(5804u+r0),r2,6588242u);
{u32 x=LD(u32,4,r4,6588248u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6588252u);r4+=4;goto out;}
L64875d:steps+=13;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(1024u+r3),6588253u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6588263u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6588263u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6588272u);r4+=4;r7=x;}
ST(u32,4,(5812u+r0),r1,6588273u);
r1=LD(u16,2,(1026u+r3),6588279u);
{u32 x=LD(u32,4,r4,6588286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6588287u);r4+=4;r5=x;}
ST(u32,4,(5804u+r0),r1,6588288u);
{u32 x=LD(u32,4,r4,6588294u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6588298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588304u:goto L648790;
case 6588384u:goto L6487e0;
case 6588387u:goto L6487e3;
case 6588397u:goto L6487ed;
case 6588408u:goto L6487f8;
case 6588421u:goto L648805;
default:goto out_flags;}
L648790:steps+=20;
r2=LD(u16,2,(160u+r1),6588304u);
r0=LD(u16,2,(164u+r1),6588311u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(156u+r1),6588320u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(152u+r1),6588329u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(148u+r1),6588338u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(144u+r1),6588347u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(140u+r1),6588356u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588364u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588367u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(168u+r1);
r7=121u;
r1=(0u+r1);
L6487e0:steps+=1;
r3=LD(u16,2,(0u+r2),6588384u);
L6487e3:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6588384u;goto out_flags;}goto L6487e0;}
L6487ed:steps+=2;
r2=(652u+r1);
r7=128u;
L6487f8:steps+=5;
r3=LD(u16,2,(0u+r2),6588408u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6588408u;goto out_flags;}goto L6487f8;}
L648805:steps+=8;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6588426u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)((cf|zf)))<<0)&255u);
{u32 x=LD(u32,4,r4,6588430u);r4+=4;r6=x;}
ST(u8,1,(28u+r1),((r0>>0)&255u),6588431u);
{u32 x=LD(u32,4,r4,6588434u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6588435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588448u:goto L648820;
case 6588451u:goto L648823;
case 6588469u:goto L648835;
default:goto out_flags;}
L648820:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588450u);r4=p;}
L648823:steps+=8;
r6=r1;
{u32 x=r6,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6588451u;goto out_flags;}goto L648823;}
L648835:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6588471u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6588472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588480u:goto L648840;
case 6588492u:goto L64884c;
case 6588549u:goto L648885;
case 6588554u:goto L64888a;
case 6588595u:goto L6488b3;
default:goto out_flags;}
L648840:steps+=4;
r1=LD(u32,4,(5812u+r0),6588480u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588489u);r4=p;}
if(!zf)goto L648885;
L64884c:steps+=15;
r3=LD(u8,1,(5808u+r0),6588492u);
r2=LD(u32,4,(20u+r0),6588499u);
r1=LD(u32,4,(8u+r0),6588502u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588505u);
{u32 x=LD(u32,4,(20u+r0),6588508u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588508u);}
r3=LD(u8,1,(5809u+r0),6588512u);
r1=LD(u32,4,(20u+r0),6588519u);
r2=LD(u32,4,(8u+r0),6588522u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588525u);
{u32 x=LD(u32,4,(20u+r0),6588528u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588528u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6588534u);
ST(u16,2,(5808u+r0),((r1>>0)&65535u),6588540u);
{u32 x=LD(u32,4,r4,6588547u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6588548u);r4+=4;goto out;}
L648885:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6488b3;
L64888a:steps+=8;
r1=LD(u32,4,(8u+r0),6588554u);
r2=LD(u32,4,(20u+r0),6588557u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(5808u+r0),6588560u)))<<0)&255u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588566u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(5809u+r0),6588569u)))<<0)&65535u);
{u32 x=LD(u32,4,(20u+r0),6588577u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588577u);}
{u32 x=LD(u32,4,(5812u+r0),6588581u),y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5812u+r0),z,6588581u);}
ST(u16,2,(5808u+r0),((r1>>0)&65535u),6588588u);
L6488b3:steps+=2;
{u32 x=LD(u32,4,r4,6588595u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6588596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6488c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588608u:goto L6488c0;
case 6588621u:goto L6488cd;
case 6588682u:goto L64890a;
case 6588688u:goto L648910;
case 6588707u:goto L648923;
default:goto out_flags;}
L6488c0:steps+=5;
r2=LD(u32,4,(5812u+r0),6588608u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588618u);r4=p;}
if(((sf^of)|zf))goto L64890a;
L6488cd:steps+=17;
r3=LD(u8,1,(5808u+r0),6588621u);
r2=LD(u32,4,(20u+r0),6588628u);
r1=LD(u32,4,(8u+r0),6588631u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588634u);
r3=LD(u8,1,(5809u+r0),6588637u);
r2=LD(u32,4,(8u+r0),6588644u);
r6=1u;
{u32 x=LD(u32,4,(20u+r0),6588652u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588652u);}
r1=LD(u32,4,(20u+r0),6588655u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588658u);
{u32 x=LD(u32,4,(20u+r0),6588661u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588661u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6588666u);r4+=4;r6=x;}
ST(u16,2,(5808u+r0),((r1>>0)&65535u),6588667u);
ST(u32,4,(5812u+r0),r1,6588674u);
{u32 x=LD(u32,4,r4,6588680u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6588681u);r4+=4;goto out;}
L64890a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648923;
L648910:steps+=5;
r6=LD(u32,4,(20u+r0),6588688u);
r2=LD(u32,4,(8u+r0),6588691u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(5808u+r0),6588694u)))<<0)&255u);
ST(u8,1,(0u+r2+(r6<<0)),((r3>>0)&255u),6588700u);
{u32 x=LD(u32,4,(20u+r0),6588703u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588703u);}
L648923:steps+=5;
{u32 x=LD(u32,4,r4,6588707u);r4+=4;r6=x;}
ST(u16,2,(5808u+r0),((r1>>0)&65535u),6588708u);
ST(u32,4,(5812u+r0),r1,6588715u);
{u32 x=LD(u32,4,r4,6588721u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6588722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588736u:goto L648940;
case 6588749u:goto L64894d;
case 6588827u:goto L64899b;
case 6588832u:goto L6489a0;
case 6588854u:goto L6489b6;
default:goto out_flags;}
L648940:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588736u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6588737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588739u);r4=p;}
r3=r1;
r7=r2;
{u32 t=6588608u,p=r4-4;ST(u32,4,p,6588749u,6588744u);r4=p;pc=t;goto out;}
L64894d:steps+=25;
r1=LD(u32,4,(20u+r0),6588749u);
r2=LD(u32,4,(8u+r0),6588752u);
ST(u32,4,(5804u+r0),8u,6588755u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6588765u);
r2=LD(u32,4,(8u+r0),6588768u);
r5=1u;
{u32 x=LD(u32,4,(20u+r0),6588776u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588776u);}
r1=LD(u32,4,(20u+r0),6588779u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>8)&255u),6588782u);
{u32 x=LD(u32,4,(20u+r0),6588785u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588785u);}
r6=LD(u32,4,(20u+r0),6588788u);
r2=LD(u32,4,(8u+r0),6588791u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(~(((r1>>0)&255u))))<<0)&255u);
ST(u8,1,(0u+r6+(r2<<0)),((r1>>0)&255u),6588798u);
{u32 x=LD(u32,4,(20u+r0),6588801u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588801u);}
r6=LD(u32,4,(20u+r0),6588804u);
r2=LD(u32,4,(8u+r0),6588807u);
r1=r3;
r1=~(r1);
ST(u8,1,(0u+r6+(r2<<0)),((r1>>8)&255u),6588814u);
{u32 x=LD(u32,4,(20u+r0),6588817u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588817u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r0),6588822u);
if(zf)goto L6489b6;
L64899b:steps+=1;
goto L6489a0;
L6489a0:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6588832u)))<<0)&255u);
r1=LD(u32,4,(8u+r0),6588834u);
ST(u8,1,(0u+r6+(r1<<0)),((r2>>0)&255u),6588837u);
{u32 x=LD(u32,4,(20u+r0),6588840u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6588840u);}
r6=LD(u32,4,(20u+r0),6588843u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6588832u;goto out_flags;}goto L6489a0;}
L6489b6:steps+=5;
{u32 x=LD(u32,4,r4,6588854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6588855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6588856u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6588857u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6588858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6489c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588864u:goto L6489c0;
case 6588884u:goto L6489d4;
case 6588892u:goto L6489dc;
case 6588905u:goto L6489e9;
case 6588912u:goto L6489f0;
case 6588922u:goto L6489fa;
case 6588927u:goto L6489ff;
case 6588938u:goto L648a0a;
case 6588960u:goto L648a20;
case 6589099u:goto L648aab;
case 6589103u:goto L648aaf;
case 6589104u:goto L648ab0;
case 6589119u:goto L648abf;
case 6589163u:goto L648aeb;
case 6589164u:goto L648aec;
default:goto out_flags;}
L6489c0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588864u);r4=p;}
r6=LD(u32,4,(12u+r4),6588865u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588869u);r4=p;}
r7=LD(u32,4,(12u+r4),6588870u);
r1=((r7>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6489dc;
L6489d4:steps+=4;
{u32 x=LD(u32,4,r4,6588884u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6588890u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6588891u);r4+=4;goto out;}
L6489dc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588892u);r4=p;}
r3=LD(u32,4,(24u+r4),6588893u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L648aec;
L6489e9:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6588905u);r4=p;}
r3=(0u+r3);
L6489f0:steps+=3;
{u32 x=r3,y=(5552u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(cf)goto L6489ff;
L6489fa:steps+=1;
r0=5552u;
L6489ff:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L648aab;
L648a0a:steps+=7;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L648a20;
L648a20:steps+=51;
r5=LD(u8,1,(0u+r6),6588960u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(1u+r6),6588965u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(2u+r6),6588973u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(3u+r6),6588981u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(4u+r6),6588989u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(5u+r6),6588997u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(6u+r6),6589005u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(7u+r6),6589013u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(8u+r6),6589021u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(9u+r6),6589029u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(10u+r6),6589037u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(11u+r6),6589045u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(12u+r6),6589053u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(13u+r6),6589061u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(14u+r6),6589069u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(15u+r6),6589077u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6588960u;goto out_flags;}goto L648a20;}
L648aab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648abf;
L648aaf:steps+=1;

L648ab0:steps+=6;
r2=LD(u8,1,(0u+r6),6589104u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6589104u;goto out_flags;}goto L648ab0;}
L648abf:steps+=12;
r0=2147975281u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6589124u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6589124u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(4294901775u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2147975281u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6589142u;if(X->exec(X->cpu,0,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6589142u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(4294901775u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6588912u;goto out_flags;}goto L6489f0;}
L648aeb:steps+=1;
{u32 x=LD(u32,4,r4,6589163u);r4+=4;r5=x;}
L648aec:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6589166u);r4+=4;r3=x;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6589170u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6589173u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6589174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6589184u:goto L648b00;
default:goto out_flags;}
L648b00:steps+=2;
r0=8124684u;
{pc=LD(u32,4,r4,6589189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6589200u:goto L648b10;
default:goto out_flags;}
L648b10:steps+=5;
r1=(0u+(r0<<2));
r2=8484308u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r2),6589214u);
{pc=LD(u32,4,r4,6589216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6589232u:goto L648b30;
case 6589247u:goto L648b3f;
default:goto out_flags;}
L648b30:steps+=5;
r0=LD(u32,4,(12u+r4),6589232u);
r1=LD(u32,4,(8u+r4),6589236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589241u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6589247u,6589242u);r4=p;pc=t;goto out;}
L648b3f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6589250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6589264u:goto L648b50;
case 6589274u:goto L648b5a;
default:goto out_flags;}
L648b50:steps+=3;
r0=LD(u32,4,(8u+r4),6589264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589268u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6589274u,6589269u);r4=p;pc=t;goto out;}
L648b5a:steps+=2;
{u32 x=LD(u32,4,r4,6589274u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6589275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6589280u:goto L648b60;
case 6589304u:goto L648b78;
case 6589313u:goto L648b81;
case 6589322u:goto L648b8a;
case 6589331u:goto L648b93;
case 6589350u:goto L648ba6;
case 6589353u:goto L648ba9;
case 6589370u:goto L648bba;
case 6589383u:goto L648bc7;
case 6589405u:goto L648bdd;
case 6589421u:goto L648bed;
case 6589463u:goto L648c17;
case 6589472u:goto L648c20;
case 6589504u:goto L648c40;
case 6589539u:goto L648c63;
case 6589554u:goto L648c72;
case 6589561u:goto L648c79;
case 6589584u:goto L648c90;
default:goto out_flags;}
L648b60:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6589282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589283u);r4=p;}
r6=LD(u32,4,(20u+r4),6589284u);
{u32 x=LD(u32,4,(364u+r6),6589288u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589295u);r4=p;}
r7=LD(u32,4,(408u+r6),6589296u);
if(!zf)goto L648b93;
L648b78:steps+=2;
{u32 x=LD(u32,4,(368u+r6),6589304u),y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648b93;
L648b81:steps+=2;
{u32 x=LD(u32,4,(372u+r6),6589313u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648b93;
L648b8a:steps+=2;
{u32 x=LD(u32,4,(376u+r6),6589322u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648ba9;
L648b93:steps+=7;
r0=LD(u32,4,(0u+r6),6589331u);
ST(u32,4,(20u+r0),122u,6589333u);
r1=LD(u32,4,(0u+r6),6589340u);
r2=LD(u32,4,(4u+r1),6589342u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6589345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589347u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6589350u,6589348u);r4=p;pc=t;goto out;}
L648ba6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648ba9:steps+=3;
{u32 x=LD(u32,4,(292u+r6),6589353u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6589360u);
if(((sf^of)|zf))goto L648c17;
L648bba:steps+=3;
r0=(20u+r7);
ST(u32,4,(16u+r4),r0,6589373u);
r3=(296u+r6);
L648bc7:steps+=8;
r0=LD(u32,4,(0u+r3),6589383u);
r1=LD(u32,4,(20u+r0),6589385u);
r5=LD(u32,4,(24u+r0),6589388u);
r2=(40u+r7+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6589395u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6589396u);r4=p;}
r2=r6;
{u32 t=6589616u,p=r4-4;ST(u32,4,p,6589405u,6589400u);r4=p;pc=t;goto out;}
L648bdd:steps+=6;
r0=(56u+r7+(r5<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589409u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6589410u);r4=p;}
r1=r5;
r2=r6;
{u32 t=6589616u,p=r4-4;ST(u32,4,p,6589421u,6589416u);r4=p;pc=t;goto out;}
L648bed:steps+=11;
r1=LD(u32,4,(32u+r4),6589421u);
r0=LD(u32,4,(40u+r4),6589425u);
ST(u32,4,(0u+r1),0u,6589429u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6589447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6589453u);
ST(u32,4,(16u+r4),r1,6589457u);
if((sf^of)){if(steps>=X->end){pc=6589383u;goto out_flags;}goto L648bc7;}
L648c17:steps+=2;
{u32 x=LD(u32,4,(320u+r6),6589463u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648c90;
L648c20:steps+=7;
r0=4294967144u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(152u+r7);
r2=(112u+r7);
r5=(324u+r6);
ST(u32,4,(24u+r4),r0,6589494u);
r3=(0u+r3);
L648c40:steps+=10;
r0=LD(u32,4,(0u+r5),6589504u);
r0=LD(u32,4,(296u+r6+(r0<<2)),6589507u);
r3=LD(u32,4,(20u+r0),6589514u);
r3=LD(u32,4,(40u+r7+(r3<<2)),6589517u);
ST(u32,4,(4294967256u+r2),r3,6589521u);
r3=LD(u32,4,(24u+r0),6589524u);
r3=LD(u32,4,(56u+r7+(r3<<2)),6589527u);
ST(u32,4,(0u+r2),r3,6589531u);
{u32 x=LD(u8,1,(48u+r0),6589533u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648c72;
L648c63:steps+=5;
ST(u8,1,(0u+r1),1u,6589539u);
{u32 x=LD(u32,4,(36u+r0),6589542u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
ST(u8,1,(10u+r1),((r0>>0)&255u),6589549u);
goto L648c79;
L648c72:steps+=2;
ST(u8,1,(10u+r1),0u,6589554u);
ST(u8,1,(0u+r1),0u,6589558u);
L648c79:steps+=7;
r0=LD(u32,4,(24u+r4),6589561u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(320u+r6),6589576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6589504u;goto out_flags;}goto L648c40;}
L648c90:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r7),r0,6589586u);
ST(u32,4,(12u+r7),r0,6589589u);
ST(u8,1,(8u+r7),((r0>>0)&255u),6589592u);
r1=LD(u32,4,(252u+r6),6589595u);
ST(u32,4,(36u+r7),r1,6589601u);
{u32 x=LD(u32,4,r4,6589604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6589605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6589606u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6589607u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6589608u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6589609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6589616u:goto L648cb0;
case 6589658u:goto L648cda;
case 6589663u:goto L648cdf;
case 6589684u:goto L648cf4;
case 6589687u:goto L648cf7;
case 6589698u:goto L648d02;
case 6589711u:goto L648d0f;
case 6589724u:goto L648d1c;
case 6589728u:goto L648d20;
case 6589749u:goto L648d35;
case 6589752u:goto L648d38;
case 6589757u:goto L648d3d;
case 6589772u:goto L648d4c;
case 6589777u:goto L648d51;
case 6589796u:goto L648d64;
case 6589808u:goto L648d70;
case 6589819u:goto L648d7b;
case 6589835u:goto L648d8b;
case 6589842u:goto L648d92;
case 6589846u:goto L648d96;
case 6589861u:goto L648da5;
case 6589870u:goto L648dae;
case 6589878u:goto L648db6;
case 6589908u:goto L648dd4;
case 6589920u:goto L648de0;
case 6589927u:goto L648de7;
case 6589936u:goto L648df0;
case 6589958u:goto L648e06;
case 6589971u:goto L648e13;
case 6589987u:goto L648e23;
case 6589994u:goto L648e2a;
case 6590011u:goto L648e3b;
case 6590018u:goto L648e42;
case 6590028u:goto L648e4c;
case 6590053u:goto L648e65;
case 6590060u:goto L648e6c;
case 6590068u:goto L648e74;
case 6590094u:goto L648e8e;
case 6590128u:goto L648eb0;
case 6590146u:goto L648ec2;
case 6590161u:goto L648ed1;
case 6590175u:goto L648edf;
case 6590193u:goto L648ef1;
case 6590213u:goto L648f05;
case 6590221u:goto L648f0d;
case 6590246u:goto L648f26;
case 6590266u:goto L648f3a;
case 6590277u:goto L648f45;
case 6590287u:goto L648f4f;
case 6590288u:goto L648f50;
case 6590297u:goto L648f59;
case 6590302u:goto L648f5e;
case 6590322u:goto L648f72;
case 6590325u:goto L648f75;
case 6590332u:goto L648f7c;
case 6590349u:goto L648f8d;
default:goto out_flags;}
L648cb0:steps+=13;
{u32 x=r4,y=(1320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6589622u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1316u+r4),r0,6589629u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589637u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589644u);r4=p;}
r7=LD(u32,4,(1340u+r4),6589645u);
ST(u32,4,(32u+r4),r3,6589652u);
if((sf^of))goto L648cdf;
L648cda:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L648cf7;
L648cdf:steps+=8;
r0=LD(u32,4,(0u+r3),6589663u);
ST(u32,4,(20u+r0),50u,6589665u);
r1=LD(u32,4,(0u+r3),6589672u);
ST(u32,4,(24u+r1),r6,6589674u);
r2=LD(u32,4,(0u+r3),6589677u);
r0=LD(u32,4,(0u+r2),6589679u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589681u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6589684u,6589682u);r4=p;pc=t;goto out;}
L648cf4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648cf7:steps+=3;
{u32 x=LD(u8,1,(1336u+r4),6589687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6589695u);r4=p;}
if(zf)goto L648d0f;
L648d02:steps+=3;
r5=LD(u32,4,(160u+r3+(r6<<2)),6589698u);
ST(u32,4,(16u+r4),r5,6589705u);
goto L648d1c;
L648d0f:steps+=3;
r1=LD(u32,4,(176u+r3+(r6<<2)),6589711u);
ST(u32,4,(16u+r4),r1,6589718u);
r5=r1;
L648d1c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648d38;
L648d20:steps+=8;
r2=LD(u32,4,(0u+r3),6589728u);
ST(u32,4,(20u+r2),50u,6589730u);
r0=LD(u32,4,(0u+r3),6589737u);
ST(u32,4,(24u+r0),r6,6589739u);
r1=LD(u32,4,(0u+r3),6589742u);
r2=LD(u32,4,(0u+r1),6589744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589746u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6589749u,6589747u);r4=p;pc=t;goto out;}
L648d35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648d38:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6589752u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648d51;
L648d3d:steps+=6;
r0=LD(u32,4,(4u+r3),6589757u);
r1=LD(u32,4,(0u+r0),6589760u);
{u32 x=1424u,p=r4-4;ST(u32,4,p,x,6589762u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6589767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589769u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6589772u,6589770u);r4=p;pc=t;goto out;}
L648d4c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r0,6589775u);
L648d51:steps+=5;
r2=LD(u32,4,(0u+r7),6589777u);
ST(u32,4,(140u+r2),r5,6589779u);
ST(u32,4,(20u+r4),r2,6589785u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=1u;
L648d64:steps+=4;
r0=LD(u32,4,(16u+r4),6589796u);
r6=LD(u8,1,(0u+r0+(r5<<0)),6589800u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L648d7b;
L648d70:steps+=3;
r1=(0u+r6+(r7<<0));
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648d92;
L648d7b:steps+=6;
r2=LD(u32,4,(0u+r3),6589819u);
ST(u32,4,(20u+r2),8u,6589821u);
r0=LD(u32,4,(0u+r3),6589828u);
r1=LD(u32,4,(0u+r0),6589830u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589832u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6589835u,6589833u);r4=p;pc=t;goto out;}
L648d8b:steps+=2;
r2=LD(u32,4,(24u+r4),6589835u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648d92:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648dae;
L648d96:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589846u);r4=p;}
r0=(1076u+r4+(r7<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6589854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589855u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6589861u,6589856u);r4=p;pc=t;goto out;}
L648da5:steps+=3;
r2=LD(u32,4,(32u+r4),6589861u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L648dae:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6589796u;goto out_flags;}goto L648d64;}
L648db6:steps+=8;
ST(u8,1,(1072u+r4+(r7<<0)),0u,6589878u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1072u+r4),6589886u)))<<0)&255u);
ST(u32,4,(40u+r4),r7,6589893u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=(u32)(i32)(i8)(((r0>>0)&255u));
if(zf)goto L648e3b;
L648dd4:steps+=2;
r0=(1072u+r4);
goto L648de0;
L648de0:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6589920u));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648e06;
L648de7:steps+=1;
goto L648df0;
L648df0:steps+=6;
r1=(u32)(i32)(i8)(LD(u8,1,(1073u+r4+(r6<<0)),6589936u));
ST(u32,4,(44u+r4+(r6<<2)),r7,6589944u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6589936u;goto out_flags;}goto L648df0;}
L648e06:steps+=5;
r0=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L648e2a;
L648e13:steps+=6;
r1=LD(u32,4,(0u+r3),6589971u);
ST(u32,4,(20u+r1),8u,6589973u);
r2=LD(u32,4,(0u+r3),6589980u);
r0=LD(u32,4,(0u+r2),6589982u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589984u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6589987u,6589985u);r4=p;pc=t;goto out;}
L648e23:steps+=2;
r2=LD(u32,4,(24u+r4),6589987u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648e2a:steps+=5;
r0=(1072u+r4+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r0),6590006u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6589920u;goto out_flags;}goto L648de0;}
L648e3b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
L648e42:steps+=3;
r6=LD(u32,4,(16u+r4),6590018u);
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6590022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648e65;
L648e4c:steps+=8;
r7=r1;
{u32 x=r7,y=(LD(u32,4,(44u+r4+(r1<<2)),6590030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r2+(r0<<2)),r7,6590034u);
r6=LD(u8,1,(0u+r0+(r6<<0)),6590038u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(40u+r4+(r1<<2)),6590044u);
ST(u32,4,(0u+r2+(r0<<2)),r6,6590048u);
goto L648e6c;
L648e65:steps+=1;
ST(u32,4,(0u+r2+(r0<<2)),4294967295u,6590053u);
L648e6c:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6590018u;goto out_flags;}goto L648e42;}
L648e74:steps+=6;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6590068u);r4=p;}
ST(u32,4,(68u+r2),1048575u,6590073u);
{u32 x=r2,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6590086u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6590088u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6590094u,6590089u);r4=p;pc=t;goto out;}
L648e8e:steps+=6;
r1=7u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=1u;
ST(u32,4,(24u+r4),r1,6590109u);
goto L648eb0;
L648eb0:steps+=4;
r6=LD(u32,4,(16u+r4),6590128u);
{u32 x=LD(u8,1,(0u+r7+(r6<<0)),6590132u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,6590136u);
if(cf)goto L648f26;
L648ec2:steps+=4;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(17u+r3+(r6<<0));
ST(u32,4,(32u+r4),r0,6590157u);
L648ed1:steps+=5;
r2=LD(u32,4,(44u+r4+(r3<<2)),6590161u);
r1=LD(u32,4,(24u+r4),6590165u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648f0d;
L648edf:steps+=3;
r1=LD(u32,4,(20u+r4),6590175u);
r6=(1168u+r2+(r1<<0));
r2=(144u+r1+(r2<<2));
L648ef1:steps+=8;
ST(u32,4,(0u+r2),r7,6590193u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6590195u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6590198u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6590193u;goto out_flags;}goto L648ef1;}
L648f05:steps+=2;
r6=LD(u32,4,(16u+r4),6590213u);
r0=LD(u32,4,(32u+r4),6590217u);
L648f0d:steps+=8;
r2=LD(u32,4,(28u+r4),6590221u);
r1=LD(u8,1,(0u+r7+(r6<<0)),6590225u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6590240u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6590161u;goto out_flags;}goto L648ed1;}
L648f26:steps+=5;
r1=LD(u32,4,(24u+r4),6590246u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6590256u);
if(!sf){if(steps>=X->end){pc=6590128u;goto out_flags;}goto L648eb0;}
L648f3a:steps+=3;
{u32 x=LD(u8,1,(1340u+r4),6590266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6590274u);r4+=4;r5=x;}
if(zf)goto L648f7c;
L648f45:steps+=4;
r3=LD(u32,4,(36u+r4),6590277u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648f7c;
L648f4f:steps+=1;

L648f50:steps+=3;
r0=LD(u8,1,(17u+r6+(r7<<0)),6590288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L648f5e;
L648f59:steps+=2;
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648f75;
L648f5e:steps+=7;
r0=LD(u32,4,(32u+r4),6590302u);
r2=LD(u32,4,(0u+r0),6590306u);
ST(u32,4,(20u+r2),8u,6590308u);
r1=LD(u32,4,(0u+r0),6590315u);
r2=LD(u32,4,(0u+r1),6590317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590319u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6590322u,6590320u);r4=p;pc=t;goto out;}
L648f72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648f75:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6590288u;goto out_flags;}goto L648f50;}
L648f7c:steps+=6;
r1=LD(u32,4,(1328u+r4),6590332u);
{u32 x=LD(u32,4,r4,6590339u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6590340u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6590341u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6590349u,6590344u);r4=p;pc=t;goto out;}
L648f8d:steps+=2;
{u32 x=r4,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6590355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f648fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6590368u:goto L648fa0;
case 6590398u:goto L648fbe;
case 6590409u:goto L648fc9;
case 6590416u:goto L648fd0;
case 6590420u:goto L648fd4;
case 6590429u:goto L648fdd;
case 6590436u:goto L648fe4;
case 6590444u:goto L648fec;
case 6590460u:goto L648ffc;
case 6590464u:goto L649000;
case 6590468u:goto L649004;
case 6590477u:goto L64900d;
case 6590484u:goto L649014;
case 6590492u:goto L64901c;
case 6590508u:goto L64902c;
case 6590512u:goto L649030;
case 6590517u:goto L649035;
case 6590550u:goto L649056;
case 6590552u:goto L649058;
case 6590559u:goto L64905f;
case 6590565u:goto L649065;
case 6590575u:goto L64906f;
case 6590587u:goto L64907b;
case 6590606u:goto L64908e;
case 6590619u:goto L64909b;
case 6590640u:goto L6490b0;
default:goto out_flags;}
L648fa0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590368u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6590369u);r4=p;}
r5=LD(u32,4,(12u+r4),6590370u);
r3=LD(u32,4,(16u+r5),6590374u);
{u32 x=LD(u32,4,(380u+r3),6590377u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590384u);r4=p;}
r6=LD(u32,4,(0u+r5),6590385u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6590388u);r4=p;}
r7=LD(u32,4,(4u+r5),6590389u);
if(!zf)goto L649065;
L648fbe:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6590398u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6490b0;
L648fc9:steps+=1;
r4=(0u+r4);
L648fd0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648fec;
L648fd4:steps+=4;
r0=LD(u32,4,(24u+r3),6590420u);
r1=LD(u32,4,(12u+r0),6590423u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590426u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6590429u,6590427u);r4=p;pc=t;goto out;}
L648fdd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649058;
L648fe4:steps+=3;
r0=LD(u32,4,(24u+r3),6590436u);
r6=LD(u32,4,(0u+r0),6590439u);
r7=LD(u32,4,(4u+r0),6590441u);
L648fec:steps+=5;
r0=LD(u8,1,(0u+r6),6590444u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649035;
L648ffc:steps+=1;
r4=(0u+r4);
L649000:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64901c;
L649004:steps+=4;
r2=LD(u32,4,(24u+r3),6590468u);
r0=LD(u32,4,(12u+r2),6590471u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590474u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6590477u,6590475u);r4=p;pc=t;goto out;}
L64900d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649058;
L649014:steps+=3;
r0=LD(u32,4,(24u+r3),6590484u);
r6=LD(u32,4,(0u+r0),6590487u);
r7=LD(u32,4,(4u+r0),6590489u);
L64901c:steps+=5;
r0=LD(u8,1,(0u+r6),6590492u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6590464u;goto out_flags;}goto L649000;}
L64902c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64905f;
L649030:steps+=1;
r0=255u;
L649035:steps+=9;
r1=LD(u32,4,(24u+r4),6590517u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6590526u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6590536u);
ST(u32,4,(28u+r4),r0,6590540u);
if((sf^of)){if(steps>=X->end){pc=6590416u;goto out_flags;}goto L648fd0;}
L649056:steps+=1;
goto L6490b0;
L649058:steps+=6;
{u32 x=LD(u32,4,r4,6590552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6590553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6590554u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6590557u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6590558u);r4+=4;goto out;}
L64905f:steps+=1;
ST(u32,4,(380u+r3),r0,6590559u);
L649065:steps+=3;
r2=LD(u32,4,(28u+r4),6590565u);
{u32 x=LD(u32,4,(32u+r4),6590569u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6490b0;
L64906f:steps+=3;
r0=LD(u32,4,(408u+r3),6590575u);
{u32 x=LD(u8,1,(8u+r0),6590581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64909b;
L64907b:steps+=7;
r1=LD(u32,4,(0u+r3),6590587u);
ST(u32,4,(20u+r1),117u,6590589u);
r2=LD(u32,4,(0u+r3),6590596u);
r0=LD(u32,4,(4u+r2),6590598u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6590601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590603u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6590606u,6590604u);r4=p;pc=t;goto out;}
L64908e:steps+=3;
r1=LD(u32,4,(408u+r3),6590606u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(8u+r1),1u,6590615u);
L64909b:steps+=4;
r1=25u;
{u32 x=r1,y=(LD(u32,4,(28u+r4),6590624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),25u,6590628u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u32,4,(24u+r4),6590636u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6590636u);}}
L6490b0:steps+=12;
r0=LD(u32,4,(28u+r4),6590640u);
r2=LD(u32,4,(24u+r4),6590644u);
ST(u32,4,(4u+r5),r7,6590648u);
{u32 x=LD(u32,4,r4,6590651u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,6590652u);
{u32 x=LD(u32,4,r4,6590655u);r4+=4;r6=x;}
ST(u32,4,(12u+r5),r0,6590656u);
ST(u32,4,(8u+r5),r2,6590659u);
{u32 x=LD(u32,4,r4,6590662u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6590665u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6590666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6490d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6590672u:goto L6490d0;
case 6590685u:goto L6490dd;
case 6590694u:goto L6490e6;
case 6590701u:goto L6490ed;
case 6590708u:goto L6490f4;
case 6590714u:goto L6490fa;
case 6590747u:goto L64911b;
case 6590752u:goto L649120;
case 6590759u:goto L649127;
case 6590769u:goto L649131;
case 6590776u:goto L649138;
case 6590782u:goto L64913e;
case 6590808u:goto L649158;
case 6590819u:goto L649163;
case 6590841u:goto L649179;
case 6590852u:goto L649184;
case 6590861u:goto L64918d;
default:goto out_flags;}
L6490d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6590672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590673u);r4=p;}
r3=LD(u32,4,(12u+r4),6590674u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6590678u);r4=p;}
r7=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6490fa;
L6490dd:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6590685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590686u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6590687u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590688u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6590694u,6590689u);r4=p;pc=t;goto out;}
L6490e6:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6490f4;
L6490ed:steps+=5;
{u32 x=LD(u32,4,r4,6590701u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6590705u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6590706u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6590707u);r4+=4;goto out;}
L6490f4:steps+=2;
r2=LD(u32,4,(8u+r3),6590708u);
r0=LD(u32,4,(12u+r3),6590711u);
L6490fa:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6590714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590715u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r6=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r7;
r5=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(28u+r4),6590733u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r1+(r7<<2)),6590742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L649158;
L64911b:steps+=1;
goto L649120;
L649120:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64913e;
L649127:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6590759u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590761u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6590762u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590763u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6590769u,6590764u);r4=p;pc=t;goto out;}
L649131:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649184;
L649138:steps+=2;
r2=LD(u32,4,(8u+r3),6590776u);
r0=LD(u32,4,(12u+r3),6590779u);
L64913e:steps+=10;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r5=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(28u+r4),6590791u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r1+(r7<<2)),6590803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6590752u;goto out_flags;}goto L649120;}
L649158:steps+=4;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r2,6590811u);
ST(u32,4,(12u+r3),r0,6590814u);
if(((sf^of)|zf))goto L64918d;
L649163:steps+=8;
r3=LD(u32,4,(16u+r3),6590819u);
r0=LD(u32,4,(0u+r3),6590822u);
ST(u32,4,(20u+r0),118u,6590824u);
r1=LD(u32,4,(0u+r3),6590831u);
r2=LD(u32,4,(4u+r1),6590833u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6590836u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590838u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6590841u,6590839u);r4=p;pc=t;goto out;}
L649179:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6590844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6590845u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6590846u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6590849u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6590850u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6590851u);r4+=4;goto out;}
L649184:steps+=7;
{u32 x=LD(u32,4,r4,6590852u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6590853u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6590854u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6590858u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6590859u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6590860u);r4+=4;goto out;}
L64918d:steps+=9;
r0=LD(u32,4,(72u+r1+(r7<<2)),6590861u);
{u32 x=r0,y=(LD(u32,4,(140u+r1),6590865u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u8,1,(17u+r0+(r6<<0)),6590871u);
{u32 x=LD(u32,4,r4,6590876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6590877u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6590878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6590879u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6590880u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6590881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6491b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6590896u:goto L6491b0;
case 6590943u:goto L6491df;
case 6590950u:goto L6491e6;
case 6590952u:goto L6491e8;
case 6590962u:goto L6491f2;
case 6590976u:goto L649200;
case 6590996u:goto L649214;
case 6591014u:goto L649226;
case 6591018u:goto L64922a;
default:goto out_flags;}
L6491b0:steps+=14;
r1=LD(u32,4,(404u+r6),6590896u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6590902u);r4=p;}
r7=LD(u32,4,(408u+r6),6590903u);
r0=LD(u32,4,(16u+r7),6590909u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r1),6590921u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,6590921u);}
ST(u32,4,(16u+r7),0u,6590924u);
r0=LD(u32,4,(404u+r6),6590931u);
r1=LD(u32,4,(8u+r0),6590937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590940u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6590943u,6590941u);r4=p;pc=t;goto out;}
L6491df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6491e8;
L6491e6:steps+=2;
{u32 x=LD(u32,4,r4,6590950u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6590951u);r4+=4;goto out;}
L6491e8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(292u+r6),6590954u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L649214;
L6491f2:steps+=2;
r1=(20u+r7);
goto L649200;
L649200:steps+=5;
ST(u32,4,(0u+r1),0u,6590976u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6590988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6590976u;goto out_flags;}goto L649200;}
L649214:steps+=4;
r2=LD(u32,4,(252u+r6),6590996u);
ST(u32,4,(36u+r7),r2,6591002u);
{u32 x=LD(u32,4,(380u+r6),6591005u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64922a;
L649226:steps+=1;
ST(u8,1,(8u+r7),0u,6591014u);
L64922a:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6591020u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6591021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6591024u:goto L649230;
case 6591058u:goto L649252;
case 6591064u:goto L649258;
case 6591069u:goto L64925d;
case 6591073u:goto L649261;
case 6591082u:goto L64926a;
case 6591092u:goto L649274;
case 6591167u:goto L6492bf;
case 6591186u:goto L6492d2;
case 6591190u:goto L6492d6;
case 6591218u:goto L6492f2;
case 6591232u:goto L649300;
case 6591243u:goto L64930b;
case 6591256u:goto L649318;
case 6591263u:goto L64931f;
case 6591287u:goto L649337;
case 6591299u:goto L649343;
case 6591304u:goto L649348;
case 6591315u:goto L649353;
case 6591328u:goto L649360;
case 6591336u:goto L649368;
case 6591340u:goto L64936c;
case 6591344u:goto L649370;
case 6591357u:goto L64937d;
case 6591368u:goto L649388;
case 6591376u:goto L649390;
case 6591411u:goto L6493b3;
case 6591422u:goto L6493be;
case 6591424u:goto L6493c0;
case 6591442u:goto L6493d2;
case 6591465u:goto L6493e9;
case 6591488u:goto L649400;
case 6591493u:goto L649405;
case 6591507u:goto L649413;
case 6591518u:goto L64941e;
case 6591531u:goto L64942b;
case 6591538u:goto L649432;
case 6591562u:goto L64944a;
case 6591574u:goto L649456;
case 6591579u:goto L64945b;
case 6591590u:goto L649466;
case 6591603u:goto L649473;
case 6591611u:goto L64947b;
case 6591621u:goto L649485;
case 6591631u:goto L64948f;
case 6591644u:goto L64949c;
case 6591655u:goto L6494a7;
case 6591663u:goto L6494af;
case 6591694u:goto L6494ce;
case 6591705u:goto L6494d9;
case 6591707u:goto L6494db;
case 6591732u:goto L6494f4;
case 6591741u:goto L6494fd;
case 6591743u:goto L6494ff;
case 6591755u:goto L64950b;
case 6591760u:goto L649510;
case 6591765u:goto L649515;
case 6591779u:goto L649523;
case 6591790u:goto L64952e;
case 6591803u:goto L64953b;
case 6591810u:goto L649542;
case 6591834u:goto L64955a;
case 6591846u:goto L649566;
case 6591851u:goto L64956b;
case 6591862u:goto L649576;
case 6591875u:goto L649583;
case 6591883u:goto L64958b;
case 6591893u:goto L649595;
case 6591899u:goto L64959b;
case 6591912u:goto L6495a8;
case 6591923u:goto L6495b3;
case 6591931u:goto L6495bb;
case 6591935u:goto L6495bf;
case 6591940u:goto L6495c4;
case 6591942u:goto L6495c6;
case 6591954u:goto L6495d2;
case 6591993u:goto L6495f9;
case 6591997u:goto L6495fd;
case 6592050u:goto L649632;
default:goto out_flags;}
L649230:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6591024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6591033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6591034u);r4=p;}
r6=LD(u32,4,(8u+r5),6591035u);
{u32 x=LD(u32,4,(252u+r6),6591038u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6591045u);r4=p;}
r7=LD(u32,4,(408u+r6),6591046u);
ST(u32,4,(36u+r4),r7,6591052u);
if(zf)goto L64926a;
L649252:steps+=2;
{u32 x=LD(u32,4,(36u+r7),6591058u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64926a;
L649258:steps+=1;
{u32 t=6590896u,p=r4-4;ST(u32,4,p,6591069u,6591064u);r4=p;pc=t;goto out;}
L64925d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64926a;
L649261:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6591075u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6591076u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6591077u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6591080u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6591081u);r4+=4;goto out;}
L64926a:steps+=2;
{u32 x=LD(u8,1,(8u+r7),6591082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649632;
L649274:steps+=19;
{u32 x=LD(u32,4,(320u+r6),6591092u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r6),6591099u);
r1=LD(u32,4,(0u+r0),6591102u);
r2=LD(u32,4,(4u+r0),6591104u);
r0=LD(u32,4,(16u+r7),6591107u);
ST(u32,4,(60u+r4),r1,6591110u);
r1=LD(u32,4,(20u+r7),6591114u);
ST(u32,4,(44u+r4),r1,6591117u);
r1=LD(u32,4,(24u+r7),6591121u);
ST(u32,4,(48u+r4),r1,6591124u);
r1=LD(u32,4,(28u+r7),6591128u);
ST(u32,4,(52u+r4),r1,6591131u);
r1=LD(u32,4,(32u+r7),6591135u);
ST(u32,4,(64u+r4),r2,6591138u);
r2=LD(u32,4,(12u+r7),6591142u);
ST(u32,4,(76u+r4),r6,6591145u);
ST(u32,4,(56u+r4),r1,6591149u);
ST(u32,4,(16u+r4),0u,6591153u);
if(((sf^of)|zf))goto L6495fd;
L6492bf:steps+=5;
{u32 x=r6,y=(324u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(112u+r7);
ST(u32,4,(28u+r4),r6,6591176u);
ST(u32,4,(24u+r4),r1,6591180u);
goto L6492d6;
L6492d2:steps+=1;
r1=LD(u32,4,(24u+r4),6591186u);
L6492d6:steps+=9;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r5),6591193u);
r7=LD(u32,4,(16u+r4),6591196u);
r6=LD(u32,4,(0u+r6+(r7<<2)),6591200u);
r3=LD(u32,4,(0u+r1),6591203u);
ST(u32,4,(32u+r4),r6,6591205u);
r6=LD(u32,4,(4294967256u+r1),6591209u);
ST(u32,4,(20u+r4),r3,6591212u);
if(!(sf^of))goto L64931f;
L6492f2:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6591218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591220u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591221u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591226u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6591232u,6591227u);r4=p;pc=t;goto out;}
L649300:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L64930b:steps+=4;
r0=LD(u32,4,(72u+r4),6591243u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(68u+r4),6591250u);
if(!(sf^of))goto L64931f;
L649318:steps+=2;
r1=1u;
goto L649348;
L64931f:steps+=7;
r1=(4294967288u+r0);
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(144u+r6+(r7<<2)),6591276u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649343;
L649337:steps+=3;
r7=LD(u8,1,(1168u+r7+(r6<<0)),6591287u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L649368;
L649343:steps+=1;
r1=9u;
L649348:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6591304u);r4=p;}
r6=(64u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6591309u);r4=p;}
{u32 t=6590672u,p=r4-4;ST(u32,4,p,6591315u,6591310u);r4=p;pc=t;goto out;}
L649353:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L649360:steps+=2;
r2=LD(u32,4,(68u+r4),6591328u);
r0=LD(u32,4,(72u+r4),6591332u);
L649368:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6493c0;
L64936c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L649390;
L649370:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6591344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591345u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591346u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591351u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6591357u,6591352u);r4=p;pc=t;goto out;}
L64937d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L649388:steps+=2;
r2=LD(u32,4,(68u+r4),6591368u);
r0=LD(u32,4,(72u+r4),6591372u);
L649390:steps+=12;
r1=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=r2;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(7995232u+(r7<<2)),6591398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),6591405u);
if(!(sf^of))goto L6493be;
L6493b3:steps+=3;
r7=LD(u32,4,(7995296u+(r7<<2)),6591411u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6493c0;
L6493be:steps+=1;
r7=r6;
L6493c0:steps+=4;
r6=LD(u32,4,(36u+r4),6591424u);
r1=LD(u32,4,(16u+r4),6591428u);
{u32 x=LD(u8,1,(152u+r1+(r6<<0)),6591432u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6493e9;
L6493d2:steps+=7;
r1=LD(u32,4,(28u+r4),6591442u);
r1=LD(u32,4,(0u+r1),6591446u);
{u32 x=LD(u32,4,(44u+r4+(r1<<2)),6591448u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4+(r1<<2)),z,6591448u);}
r7=LD(u32,4,(32u+r4),6591452u);
r1=(44u+r4+(r1<<2));
r1=LD(u32,4,(0u+r1),6591460u);
ST(u16,2,(0u+r7),((r1>>0)&65535u),6591462u);
L6493e9:steps+=4;
r1=LD(u32,4,(16u+r4),6591465u);
{u32 x=LD(u8,1,(162u+r1+(r6<<0)),6591469u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=1u;
if(zf)goto L649510;
L649400:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L649432;
L649405:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6591493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591495u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591496u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591501u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6591507u,6591502u);r4=p;pc=t;goto out;}
L649413:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L64941e:steps+=4;
r0=LD(u32,4,(72u+r4),6591518u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(68u+r4),6591525u);
if(!(sf^of))goto L649432;
L64942b:steps+=2;
r1=1u;
goto L64945b;
L649432:steps+=7;
r1=(4294967288u+r0);
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(144u+r3+(r7<<2)),6591551u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649456;
L64944a:steps+=3;
r7=LD(u8,1,(1168u+r7+(r3<<0)),6591562u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64947b;
L649456:steps+=1;
r1=9u;
L64945b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6591579u);r4=p;}
r7=(64u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6591584u);r4=p;}
{u32 t=6590672u,p=r4-4;ST(u32,4,p,6591590u,6591585u);r4=p;pc=t;goto out;}
L649466:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L649473:steps+=2;
r2=LD(u32,4,(68u+r4),6591603u);
r0=LD(u32,4,(72u+r4),6591607u);
L64947b:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6494f4;
L649485:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6591625u);
if(!(sf^of))goto L6494af;
L64948f:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6591631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591633u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591638u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6591644u,6591639u);r4=p;pc=t;goto out;}
L64949c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L6494a7:steps+=2;
r2=LD(u32,4,(68u+r4),6591655u);
r0=LD(u32,4,(72u+r4),6591659u);
L6494af:steps+=11;
r1=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=r2;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(7995232u+(r7<<2)),6591685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6494d9;
L6494ce:steps+=3;
r7=LD(u32,4,(7995296u+(r7<<2)),6591694u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6494db;
L6494d9:steps+=1;
r7=r6;
L6494db:steps+=6;
r6=LD(u32,4,(40u+r4),6591707u);
r3=LD(u32,4,(32u+r4),6591711u);
r1=LD(u32,4,(8030632u+(r6<<2)),6591715u);
ST(u16,2,(0u+r3+(r1<<1)),((r7>>0)&65535u),6591722u);
r3=LD(u32,4,(20u+r4),6591726u);
goto L6494ff;
L6494f4:steps+=2;
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6495d2;
L6494fd:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6494ff:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6591488u;goto out_flags;}goto L649400;}
L64950b:steps+=1;
goto L6495d2;
L649510:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L649542;
L649515:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6591765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591767u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591768u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591773u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6591779u,6591774u);r4=p;pc=t;goto out;}
L649523:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L64952e:steps+=4;
r0=LD(u32,4,(72u+r4),6591790u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(68u+r4),6591797u);
if(!(sf^of))goto L649542;
L64953b:steps+=2;
r1=1u;
goto L64956b;
L649542:steps+=7;
r1=(4294967288u+r0);
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(144u+r3+(r7<<2)),6591823u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649566;
L64955a:steps+=3;
r7=LD(u8,1,(1168u+r7+(r3<<0)),6591834u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64958b;
L649566:steps+=1;
r1=9u;
L64956b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6591851u);r4=p;}
r7=(64u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6591856u);r4=p;}
{u32 t=6590672u,p=r4-4;ST(u32,4,p,6591862u,6591857u);r4=p;pc=t;goto out;}
L649576:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L649583:steps+=2;
r2=LD(u32,4,(68u+r4),6591875u);
r0=LD(u32,4,(72u+r4),6591879u);
L64958b:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6495bf;
L649595:steps+=3;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6495bb;
L64959b:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6591899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591900u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591901u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6591906u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6591912u,6591907u);r4=p;pc=t;goto out;}
L6495a8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6591073u;goto out_flags;}goto L649261;}
L6495b3:steps+=2;
r2=LD(u32,4,(68u+r4),6591923u);
r0=LD(u32,4,(72u+r4),6591927u);
L6495bb:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6495c6;
L6495bf:steps+=2;
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6495d2;
L6495c4:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6495c6:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6591760u;goto out_flags;}goto L649510;}
L6495d2:steps+=9;
r1=LD(u32,4,(16u+r4),6591954u);
r6=4u;
{u32 x=LD(u32,4,(24u+r4),6591963u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6591963u);}
{u32 x=LD(u32,4,(28u+r4),6591967u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591967u);}
r6=LD(u32,4,(8u+r5),6591971u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(320u+r6),6591977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6591983u);
if((sf^of)){if(steps>=X->end){pc=6591186u;goto out_flags;}goto L6492d2;}
L6495f9:steps+=1;
r7=LD(u32,4,(36u+r4),6591993u);
L6495fd:steps+=16;
r1=LD(u32,4,(24u+r6),6591997u);
r3=LD(u32,4,(60u+r4),6592000u);
ST(u32,4,(0u+r1),r3,6592004u);
r1=LD(u32,4,(24u+r6),6592006u);
r6=LD(u32,4,(64u+r4),6592009u);
ST(u32,4,(4u+r1),r6,6592013u);
r1=LD(u32,4,(52u+r4),6592016u);
ST(u32,4,(12u+r7),r2,6592020u);
r2=LD(u32,4,(44u+r4),6592023u);
ST(u32,4,(20u+r7),r2,6592027u);
r2=LD(u32,4,(56u+r4),6592030u);
ST(u32,4,(16u+r7),r0,6592034u);
r0=LD(u32,4,(48u+r4),6592037u);
ST(u32,4,(24u+r7),r0,6592041u);
ST(u32,4,(28u+r7),r1,6592044u);
ST(u32,4,(32u+r7),r2,6592047u);
L649632:steps+=8;
{u32 x=LD(u32,4,(36u+r7),6592050u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6592050u);}
{u32 x=LD(u32,4,r4,6592054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6592055u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6592058u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6592061u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6592062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6592064u:goto L649640;
case 6592079u:goto L64964f;
default:goto out_flags;}
L649640:steps+=6;
r0=LD(u32,4,(4u+r6),6592064u);
r1=LD(u32,4,(0u+r0),6592067u);
{u32 x=172u,p=r4-4;ST(u32,4,p,x,6592069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6592074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6592076u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6592079u,6592077u);r4=p;pc=t;goto out;}
L64964f:steps+=14;
ST(u32,4,(408u+r6),r0,6592079u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6589280u,6592087u);
ST(u32,4,(4u+r0),6591024u,6592093u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r0),r1,6592103u);
ST(u32,4,(40u+r0),r1,6592106u);
ST(u32,4,(60u+r0),r1,6592109u);
ST(u32,4,(44u+r0),r1,6592112u);
ST(u32,4,(64u+r0),r1,6592115u);
ST(u32,4,(48u+r0),r1,6592118u);
ST(u32,4,(68u+r0),r1,6592121u);
ST(u32,4,(52u+r0),r1,6592124u);
{pc=LD(u32,4,r4,6592127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6592128u:goto L649680;
case 6592160u:goto L6496a0;
case 6592170u:goto L6496aa;
case 6592176u:goto L6496b0;
case 6592184u:goto L6496b8;
case 6592188u:goto L6496bc;
case 6592196u:goto L6496c4;
case 6592217u:goto L6496d9;
case 6592220u:goto L6496dc;
case 6592229u:goto L6496e5;
case 6592241u:goto L6496f1;
case 6592249u:goto L6496f9;
case 6592256u:goto L649700;
case 6592260u:goto L649704;
case 6592271u:goto L64970f;
case 6592272u:goto L649710;
case 6592282u:goto L64971a;
case 6592291u:goto L649723;
case 6592293u:goto L649725;
case 6592317u:goto L64973d;
case 6592340u:goto L649754;
case 6592342u:goto L649756;
case 6592349u:goto L64975d;
default:goto out_flags;}
L649680:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6592131u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6592132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6592133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592134u);r4=p;}
r7=LD(u32,4,(32u+r4),6592135u);
r6=LD(u32,4,(100u+r7),6592139u);
r2=LD(u32,4,(84u+r7),6592142u);
ST(u32,4,(20u+r4),r6,6592145u);
ST(u32,4,(24u+r4),r2,6592149u);
r5=1u;
r7=r7;
L6496a0:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(((sf^of)|zf))goto L6496b8;
L6496aa:steps+=2;
r1=(4294967295u+r6);
r1=(0u+r1);
L6496b0:steps+=3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6592176u;goto out_flags;}goto L6496b0;}
L6496b8:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6592160u;goto out_flags;}goto L6496a0;}
L6496bc:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6496dc;
L6496c4:steps+=8;
r1=LD(u32,4,(0u+r7),6592196u);
ST(u32,4,(20u+r1),56u,6592198u);
r2=LD(u32,4,(0u+r7),6592205u);
ST(u32,4,(24u+r2),r0,6592207u);
r0=LD(u32,4,(0u+r7),6592210u);
r1=LD(u32,4,(0u+r0),6592212u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592214u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6592217u,6592215u);r4=p;pc=t;goto out;}
L6496d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6496dc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(((sf^of)|zf))goto L649704;
L6496e5:steps+=5;
r7=LD(u32,4,(36u+r4),6592229u);
r1=r6;
r0=r5;
r2=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6592239u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6592239u;}LOAD_REGS;LOAD_FLAGS;
L6496f1:steps+=3;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6592241u;goto out_flags;}goto L6496f1;}
L6496f9:steps+=1;
goto L649704;
L649700:steps+=1;
r6=LD(u32,4,(20u+r4),6592256u);
L649704:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,6592264u);
if(((sf^of)|zf))goto L64975d;
L64970f:steps+=1;

L649710:steps+=3;
r2=LD(u32,4,(32u+r4),6592272u);
{u32 x=LD(u32,4,(44u+r2),6592276u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649723;
L64971a:steps+=2;
r7=LD(u32,4,(7982980u+(r5<<2)),6592282u);
goto L649725;
L649723:steps+=1;
r7=r5;
L649725:steps+=9;
r0=LD(u32,4,(36u+r4),6592293u);
r6=LD(u32,4,(0u+r0+(r7<<2)),6592297u);
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6592303u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6592303u;}LOAD_REGS;LOAD_FLAGS;
r1=(1u+r6);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6592311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L649756;
L64973d:steps+=7;
r2=LD(u32,4,(36u+r4),6592317u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),6592324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r7<<2)),r1,6592328u);
r3=r0;
ST(u8,1,(19u+r4),1u,6592333u);
if((sf^of)){if(steps>=X->end){pc=6592272u;goto out_flags;}goto L649710;}
L649754:steps+=1;
{if(steps>=X->end){pc=6592256u;goto out_flags;}goto L649700;}
L649756:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6592342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6592256u;goto out_flags;}goto L649700;}
L64975d:steps+=7;
{u32 x=LD(u32,4,r4,6592349u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6592350u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6592351u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6592354u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6592358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6592368u:goto L649770;
default:goto out_flags;}
L649770:steps+=10;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6592386u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6592386u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6592388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6592400u:goto L649790;
default:goto out_flags;}
L649790:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(510u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(255u+r0+(r1<<0));
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6592416u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6592416u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6592418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6497b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6592432u:goto L6497b0;
case 6592463u:goto L6497cf;
case 6592481u:goto L6497e1;
case 6592524u:goto L64980c;
case 6592526u:goto L64980e;
case 6592550u:goto L649826;
case 6592569u:goto L649839;
case 6592600u:goto L649858;
case 6592608u:goto L649860;
case 6592639u:goto L64987f;
case 6592643u:goto L649883;
case 6592647u:goto L649887;
case 6592659u:goto L649893;
case 6592667u:goto L64989b;
case 6592672u:goto L6498a0;
case 6592678u:goto L6498a6;
case 6592692u:goto L6498b4;
case 6592702u:goto L6498be;
case 6592721u:goto L6498d1;
case 6592729u:goto L6498d9;
case 6592761u:goto L6498f9;
case 6592783u:goto L64990f;
default:goto out_flags;}
L6497b0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6592435u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6592436u);r4=p;}
r5=LD(u32,4,(44u+r4),6592437u);
r3=LD(u32,4,(424u+r5),6592441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6592447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592448u);r4=p;}
r6=(32u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6592452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6592453u);r4=p;}
ST(u32,4,(52u+r4),r3,6592454u);
{u32 t=6592128u,p=r4-4;ST(u32,4,p,6592463u,6592458u);r4=p;pc=t;goto out;}
L6497cf:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(100u+r5),6592466u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6592472u);r4=p;}
ST(u32,4,(32u+r4),r7,6592474u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6592478u);r4=p;}
if(!zf)goto L64980e;
L6497e1:steps+=14;
r0=LD(u32,4,(0u+r5),6592481u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r7,6592487u);
r1=LD(u32,4,(0u+r6),6592489u);
ST(u32,4,(4u+r0),r1,6592491u);
r2=LD(u32,4,(36u+r3),6592494u);
ST(u32,4,(8u+r0),r2,6592497u);
r1=LD(u32,4,(40u+r3),6592500u);
ST(u32,4,(12u+r0),r1,6592503u);
r2=LD(u32,4,(0u+r5),6592506u);
ST(u32,4,(20u+r2),94u,6592509u);
r0=LD(u32,4,(0u+r5),6592516u);
r1=LD(u32,4,(4u+r0),6592519u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6592524u,6592522u);r4=p;pc=t;goto out;}
L64980c:steps+=1;
goto L649826;
L64980e:steps+=7;
r2=LD(u32,4,(0u+r5),6592526u);
ST(u32,4,(20u+r2),95u,6592529u);
r0=LD(u32,4,(0u+r5),6592536u);
ST(u32,4,(24u+r0),r7,6592539u);
r1=LD(u32,4,(0u+r5),6592542u);
r2=LD(u32,4,(4u+r1),6592545u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6592550u,6592548u);r4=p;pc=t;goto out;}
L649826:steps+=9;
r1=LD(u32,4,(100u+r5),6592550u);
r0=LD(u32,4,(4u+r5),6592553u);
r2=LD(u32,4,(8u+r0),6592556u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6592562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592563u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6592564u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6592566u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6592569u,6592567u);r4=p;pc=t;goto out;}
L649839:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(100u+r5),6592572u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
ST(u32,4,(40u+r4),r1,6592578u);
ST(u32,4,(20u+r4),r7,6592582u);
ST(u32,4,(36u+r4),0u,6592586u);
if(((sf^of)|zf))goto L64990f;
L649858:steps+=3;
r3=r1;
ST(u32,4,(24u+r4),r6,6592602u);
r7=r7;
L649860:steps+=10;
r0=LD(u32,4,(24u+r4),6592608u);
r6=LD(u32,4,(0u+r0),6592612u);
r0=LD(u32,4,(20u+r4),6592614u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6592619u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6592619u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6592623u);
ST(u32,4,(16u+r4),0u,6592627u);
r7=r0;
if(((sf^of)|zf))goto L6498d9;
L64987f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L649887;
L649883:steps+=1;
r6=LD(u32,4,(32u+r4),6592643u);
L649887:steps+=3;
r1=LD(u32,4,(16u+r4),6592647u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6592368u,p=r4-4;ST(u32,4,p,6592659u,6592654u);r4=p;pc=t;goto out;}
L649893:steps+=3;
{u32 x=r5,y=(LD(u32,4,(28u+r4),6592659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if(!(sf^of))goto L6498be;
L64989b:steps+=1;
goto L6498a0;
L6498a0:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6498b4;
L6498a6:steps+=6;
r6=LD(u32,4,(0u+r3),6592678u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6+(r2<<0)),((r0>>0)&255u),6592687u);
if((sf^of)){if(steps>=X->end){pc=6592678u;goto out_flags;}goto L6498a6;}
L6498b4:steps+=3;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6592692u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),6592696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6592672u;goto out_flags;}goto L6498a0;}
L6498be:steps+=6;
r0=LD(u32,4,(16u+r4),6592702u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6592711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6592715u);
if((sf^of)){if(steps>=X->end){pc=6592643u;goto out_flags;}goto L649883;}
L6498d1:steps+=2;
r5=LD(u32,4,(52u+r4),6592721u);
r1=LD(u32,4,(40u+r4),6592725u);
L6498d9:steps+=8;
r0=LD(u32,4,(36u+r4),6592729u);
{u32 x=LD(u32,4,(24u+r4),6592733u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6592733u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(100u+r5),6592744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6592747u);
ST(u32,4,(36u+r4),r0,6592751u);
if((sf^of)){if(steps>=X->end){pc=6592608u;goto out_flags;}goto L649860;}
L6498f9:steps+=10;
r0=LD(u32,4,(44u+r4),6592761u);
{u32 x=LD(u32,4,r4,6592765u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6592766u);r4+=4;r6=x;}
ST(u32,4,(16u+r0),r1,6592767u);
r1=LD(u32,4,(20u+r4),6592770u);
{u32 x=LD(u32,4,r4,6592774u);r4+=4;r5=x;}
ST(u32,4,(20u+r0),r1,6592775u);
{u32 x=LD(u32,4,r4,6592778u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6592782u);r4+=4;goto out;}
L64990f:steps+=8;
ST(u32,4,(20u+r3),r7,6592783u);
{u32 x=LD(u32,4,r4,6592786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6592787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6592788u);r4+=4;r5=x;}
ST(u32,4,(16u+r3),r1,6592789u);
{u32 x=LD(u32,4,r4,6592792u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6592796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6592800u:goto L649920;
case 6592825u:goto L649939;
case 6592839u:goto L649947;
case 6592851u:goto L649953;
case 6592877u:goto L64996d;
case 6592901u:goto L649985;
case 6592912u:goto L649990;
case 6592924u:goto L64999c;
case 6592944u:goto L6499b0;
case 6592957u:goto L6499bd;
case 6592977u:goto L6499d1;
case 6592981u:goto L6499d5;
case 6592985u:goto L6499d9;
case 6592992u:goto L6499e0;
case 6593004u:goto L6499ec;
case 6593010u:goto L6499f2;
case 6593030u:goto L649a06;
case 6593037u:goto L649a0d;
case 6593056u:goto L649a20;
case 6593088u:goto L649a40;
case 6593117u:goto L649a5d;
case 6593119u:goto L649a5f;
default:goto out_flags;}
L649920:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6592803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592804u);r4=p;}
r7=LD(u32,4,(32u+r4),6592805u);
{u32 x=LD(u32,4,(76u+r7),6592809u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(424u+r7),6592813u);
ST(u32,4,(24u+r4),r6,6592819u);
if(!zf)goto L649947;
L649939:steps+=3;
ST(u32,4,(8u+r4),510u,6592825u);
ST(u8,1,(28u+r6),1u,6592833u);
goto L649953;
L649947:steps+=2;
ST(u32,4,(8u+r4),0u,6592839u);
ST(u8,1,(28u+r6),0u,6592847u);
L649953:steps+=10;
r1=LD(u32,4,(100u+r7),6592851u);
r2=LD(u32,4,(8u+r4),6592854u);
r0=LD(u32,4,(4u+r7),6592858u);
r0=LD(u32,4,(8u+r0),6592861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6592864u);r4=p;}
{u32 x=r2,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6592871u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6592872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592874u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6592877u,6592875u);r4=p;pc=t;goto out;}
L64996d:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r6),r0,6592879u);
r0=LD(u32,4,(20u+r6),6592882u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(100u+r7),6592888u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6592891u);
if(((sf^of)|zf))goto L649a5f;
L649985:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6592901u);r4=p;}
r2=(32u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6592905u);r4=p;}
ST(u32,4,(24u+r4),r2,6592906u);
goto L64999c;
L649990:steps+=3;
r0=LD(u32,4,(28u+r4),6592912u);
r6=LD(u32,4,(32u+r4),6592916u);
r1=LD(u32,4,(20u+r4),6592920u);
L64999c:steps+=7;
r2=LD(u32,4,(24u+r4),6592924u);
r5=LD(u32,4,(0u+r2),6592928u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6592931u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6592931u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(16u+r4),6592933u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6592938u);
if(zf)goto L6499bd;
L6499b0:steps+=3;
r0=LD(u32,4,(24u+r6),6592944u);
{u32 x=LD(u32,4,(0u+r0+(r1<<2)),6592947u),y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0+(r1<<2)),z,6592947u);}
r0=(0u+r0+(r1<<2));
L6499bd:steps+=7;
r2=LD(u32,4,(24u+r6),6592957u);
r7=LD(u32,4,(0u+r2+(r1<<2)),6592960u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6592400u,p=r4-4;ST(u32,4,p,6592977u,6592972u);r4=p;pc=t;goto out;}
L6499d1:steps+=2;
r1=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6499d5:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6499f2;
L6499d9:steps+=1;
r4=(0u+r4);
L6499e0:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r5;
r0=r3;
{u32 t=6592400u,p=r4-4;ST(u32,4,p,6593004u,6592999u);r4=p;pc=t;goto out;}
L6499ec:steps+=3;
r1=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6592992u;goto out_flags;}goto L6499e0;}
L6499f2:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r4),6593010u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6593014u;if(X->exec(X->cpu,2,846108557312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6593014u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(0u+r6+(r7<<0)),((r0>>0)&255u),6593016u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6592981u;goto out_flags;}goto L6499d5;}
L649a06:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6593030u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649a40;
L649a0d:steps+=3;
r0=1u;
r1=(4294967295u+r7);
goto L649a20;
L649a20:steps+=8;
r2=LD(u8,1,(0u+r7),6593056u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6593059u);
r2=LD(u8,1,(255u+r7),6593061u);
ST(u8,1,(255u+r7+(r0<<0)),((r2>>0)&255u),6593068u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6593056u;goto out_flags;}goto L649a20;}
L649a40:steps+=7;
r0=LD(u32,4,(20u+r4),6593088u);
r1=LD(u32,4,(40u+r4),6593092u);
{u32 x=LD(u32,4,(24u+r4),6593096u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6593096u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(100u+r1),6593104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6593107u);
if((sf^of)){if(steps>=X->end){pc=6592912u;goto out_flags;}goto L649990;}
L649a5d:steps+=2;
{u32 x=LD(u32,4,r4,6593117u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6593118u);r4+=4;r3=x;}
L649a5f:steps+=4;
{u32 x=LD(u32,4,r4,6593119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593120u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593136u:goto L649a70;
case 6593157u:goto L649a85;
case 6593184u:goto L649aa0;
case 6593200u:goto L649ab0;
case 6593234u:goto L649ad2;
case 6593245u:goto L649add;
default:goto out_flags;}
L649a70:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6593136u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6593137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6593139u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6593140u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r0),6593147u);
r2=LD(u32,4,(0u+r1),6593150u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6593152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593154u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6593157u,6593155u);r4=p;pc=t;goto out;}
L649a85:steps+=8;
{u32 k=(9u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r0;
r3=r6;
r7=7994976u;
r6=r5;
r4=(0u+r4);
L649aa0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L649ab0;
L649ab0:steps+=11;
r2=LD(u8,1,(0u+r7+(r1<<0)),6593200u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(510u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=65025u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6593218u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6593218u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6),r0,6593229u);
if((sf^of)){if(steps>=X->end){pc=6593200u;goto out_flags;}goto L649ab0;}
L649ad2:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(7995232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6593184u;goto out_flags;}goto L649aa0;}
L649add:steps+=6;
{u32 x=LD(u32,4,r4,6593245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593246u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6593249u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6593250u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6593251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593264u:goto L649af0;
case 6593279u:goto L649aff;
case 6593283u:goto L649b03;
case 6593292u:goto L649b0c;
case 6593296u:goto L649b10;
case 6593300u:goto L649b14;
case 6593310u:goto L649b1e;
case 6593312u:goto L649b20;
case 6593320u:goto L649b28;
case 6593327u:goto L649b2f;
case 6593340u:goto L649b3c;
case 6593341u:goto L649b3d;
default:goto out_flags;}
L649af0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6593264u);r4=p;}
r5=LD(u32,4,(424u+r3),6593265u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593271u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(100u+r3),6593274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L649b3d;
L649aff:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6593279u);r4=p;}
r7=(52u+r5);
L649b03:steps+=4;
r1=LD(u32,4,(4294967276u+r7),6593283u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L649b28;
L649b0c:steps+=2;
r2=(32u+r5);

L649b10:steps+=2;
{u32 x=r1,y=(LD(u32,4,(0u+r2),6593296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649b20;
L649b14:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6593296u;goto out_flags;}goto L649b10;}
L649b1e:steps+=1;
goto L649b28;
L649b20:steps+=3;
r0=LD(u32,4,(52u+r5+(r0<<2)),6593312u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649b2f;
L649b28:steps+=2;
r0=r3;
{u32 t=6593136u,p=r4-4;ST(u32,4,p,6593327u,6593322u);r4=p;pc=t;goto out;}
L649b2f:steps+=5;
ST(u32,4,(0u+r7),r0,6593327u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(100u+r3),6593335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6593283u;goto out_flags;}goto L649b03;}
L649b3c:steps+=1;
{u32 x=LD(u32,4,r4,6593340u);r4+=4;r7=x;}
L649b3d:steps+=3;
{u32 x=LD(u32,4,r4,6593341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6593342u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6593343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593344u:goto L649b40;
case 6593385u:goto L649b69;
case 6593410u:goto L649b82;
case 6593427u:goto L649b93;
case 6593435u:goto L649b9b;
case 6593440u:goto L649ba0;
case 6593462u:goto L649bb6;
case 6593482u:goto L649bca;
case 6593494u:goto L649bd6;
case 6593508u:goto L649be4;
case 6593509u:goto L649be5;
default:goto out_flags;}
L649b40:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r4),6593347u);
r1=LD(u32,4,(424u+r0),6593351u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6593357u);r4=p;}
r3=LD(u32,4,(92u+r0),6593358u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593361u);r4=p;}
r6=LD(u32,4,(100u+r0),6593362u);
r0=LD(u32,4,(40u+r4),6593365u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6593371u);r4=p;}
r7=LD(u32,4,(24u+r1),6593372u);
ST(u32,4,(24u+r4),r3,6593375u);
if(((sf^of)|zf))goto L649be5;
L649b69:steps+=8;
r1=LD(u32,4,(40u+r4),6593385u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6593389u);r4=p;}
r5=LD(u32,4,(40u+r4),6593390u);
r2=r1;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),r2,6593398u);
ST(u32,4,(24u+r4),r5,6593402u);
ST(u32,4,(20u+r4),r0,6593406u);
L649b82:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),6593412u);
r1=LD(u32,4,(0u+r2+(r5<<0)),6593414u);
ST(u32,4,(36u+r4),r0,6593417u);
ST(u32,4,(48u+r4),r3,6593421u);
if((cf|zf))goto L649bd6;
L649b93:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L649bb6;
L649b9b:steps+=1;
goto L649ba0;
L649ba0:steps+=8;
r3=LD(u8,1,(0u+r1),6593440u);
r5=LD(u32,4,(0u+r7+(r0<<2)),6593443u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6593446u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6593440u;goto out_flags;}goto L649ba0;}
L649bb6:steps+=6;
r0=LD(u32,4,(36u+r4),6593462u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6593466u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),6593471u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6593471u);}
ST(u32,4,(36u+r4),r0,6593476u);
if(!zf){if(steps>=X->end){pc=6593427u;goto out_flags;}goto L649b93;}
L649bca:steps+=3;
r5=LD(u32,4,(24u+r4),6593482u);
r2=LD(u32,4,(16u+r4),6593486u);
r3=LD(u32,4,(28u+r4),6593490u);
L649bd6:steps+=4;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6593497u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6593497u);}
ST(u32,4,(16u+r4),r2,6593502u);
if(!zf){if(steps>=X->end){pc=6593410u;goto out_flags;}goto L649b82;}
L649be4:steps+=1;
{u32 x=LD(u32,4,r4,6593508u);r4+=4;r5=x;}
L649be5:steps+=5;
{u32 x=LD(u32,4,r4,6593509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6593511u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593520u:goto L649bf0;
case 6593573u:goto L649c25;
case 6593600u:goto L649c40;
case 6593609u:goto L649c49;
case 6593616u:goto L649c50;
case 6593670u:goto L649c86;
case 6593682u:goto L649c92;
case 6593696u:goto L649ca0;
case 6593698u:goto L649ca2;
default:goto out_flags;}
L649bf0:steps+=16;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),6593523u);
r0=LD(u32,4,(424u+r1),6593527u);
r0=LD(u32,4,(24u+r0),6593533u);
r2=LD(u32,4,(4u+r0),6593536u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593539u);r4=p;}
r6=LD(u32,4,(92u+r1),6593540u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6593543u);r4=p;}
r7=LD(u32,4,(0u+r0),6593544u);
r0=LD(u32,4,(8u+r0),6593546u);
ST(u32,4,(12u+r4),r0,6593549u);
r0=LD(u32,4,(40u+r4),6593553u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r2,6593559u);
ST(u32,4,(16u+r4),r6,6593563u);
if(((sf^of)|zf))goto L649ca2;
L649c25:steps+=9;
r1=LD(u32,4,(36u+r4),6593573u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6593577u);r4=p;}
r3=LD(u32,4,(36u+r4),6593578u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6593584u);r4=p;}
ST(u32,4,(36u+r4),r1,6593585u);
ST(u32,4,(28u+r4),r3,6593589u);
ST(u32,4,(48u+r4),r0,6593593u);
r1=(0u+r1);
L649c40:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3+(r1<<0)),6593602u);
r2=LD(u32,4,(0u+r1),6593605u);
if((cf|zf))goto L649c92;
L649c49:steps+=1;
r4=(0u+r4);
L649c50:steps+=17;
r1=LD(u8,1,(0u+r0),6593616u);
r3=LD(u8,1,(1u+r0),6593619u);
r5=LD(u32,4,(16u+r4),6593623u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6593627u);
r1=LD(u8,1,(0u+r1+(r7<<0)),6593631u);
r5=LD(u32,4,(20u+r4),6593635u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(1u+r0),6593644u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6593648u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r2),((r1>>0)&255u),6593657u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6593616u;goto out_flags;}goto L649c50;}
L649c86:steps+=3;
r6=LD(u32,4,(24u+r4),6593670u);
r1=LD(u32,4,(36u+r4),6593674u);
r3=LD(u32,4,(28u+r4),6593678u);
L649c92:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(48u+r4),6593685u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6593685u);}
ST(u32,4,(36u+r4),r1,6593690u);
if(!zf){if(steps>=X->end){pc=6593600u;goto out_flags;}goto L649c40;}
L649ca0:steps+=2;
{u32 x=LD(u32,4,r4,6593696u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6593697u);r4+=4;r3=x;}
L649ca2:steps+=4;
{u32 x=LD(u32,4,r4,6593698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593699u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593712u:goto L649cb0;
case 6593756u:goto L649cdc;
case 6593781u:goto L649cf5;
case 6593792u:goto L649d00;
case 6593815u:goto L649d17;
case 6593840u:goto L649d30;
case 6593844u:goto L649d34;
case 6593883u:goto L649d5b;
case 6593888u:goto L649d60;
case 6593923u:goto L649d83;
case 6593931u:goto L649d8b;
case 6593953u:goto L649da1;
case 6593957u:goto L649da5;
case 6593984u:goto L649dc0;
case 6593987u:goto L649dc3;
default:goto out_flags;}
L649cb0:steps+=12;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(40u+r4),6593715u);
r1=LD(u32,4,(100u+r0),6593719u);
r2=LD(u32,4,(92u+r0),6593722u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593725u);r4=p;}
r6=LD(u32,4,(424u+r0),6593726u);
r0=LD(u32,4,(56u+r4),6593732u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,6593738u);
ST(u32,4,(4u+r4),r1,6593742u);
ST(u32,4,(44u+r4),r2,6593746u);
if(((sf^of)|zf))goto L649dc3;
L649cdc:steps+=9;
r1=LD(u32,4,(48u+r4),6593756u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6593760u);r4=p;}
r3=LD(u32,4,(56u+r4),6593761u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6593765u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6593768u);r4=p;}
ST(u32,4,(28u+r4),r3,6593769u);
ST(u32,4,(40u+r4),r1,6593773u);
ST(u32,4,(32u+r4),r0,6593777u);
L649cf5:steps+=3;
r0=LD(u32,4,(56u+r4),6593781u);
r1=LD(u32,4,(0u+r3),6593785u);
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6593792u,6593787u);r4=p;pc=t;goto out;}
L649d00:steps+=6;
r5=LD(u32,4,(48u+r6),6593792u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r4),6593797u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,6593801u);
ST(u32,4,(20u+r4),r2,6593805u);
if(((sf^of)|zf))goto L649da5;
L649d17:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r0=(52u+r6);
ST(u32,4,(36u+r4),r5,6593821u);
ST(u32,4,(68u+r4),r0,6593825u);
goto L649d34;
L649d30:steps+=1;
r5=LD(u32,4,(36u+r4),6593840u);
L649d34:steps+=14;
r6=LD(u32,4,(24u+r6),6593844u);
r6=LD(u32,4,(0u+r6+(r2<<2)),6593847u);
r1=LD(u32,4,(40u+r4),6593850u);
r0=LD(u32,4,(0u+r1+(r3<<0)),6593854u);
r1=LD(u32,4,(0u+r3),6593857u);
ST(u32,4,(44u+r4),r6,6593859u);
r6=LD(u32,4,(68u+r4),6593863u);
r7=LD(u32,4,(0u+r6),6593867u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(56u+r4),6593871u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L649d8b;
L649d5b:steps+=1;
goto L649d60;
L649d60:steps+=12;
r2=LD(u8,1,(0u+r0),6593888u);
r3=LD(u32,4,(0u+r7+(r6<<2)),6593891u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6593894u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6593900u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r2<<0)),6593904u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r1),6593907u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6593907u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6593888u;goto out_flags;}goto L649d60;}
L649d83:steps+=2;
r2=LD(u32,4,(20u+r4),6593923u);
r3=LD(u32,4,(28u+r4),6593927u);
L649d8b:steps+=6;
{u32 x=LD(u32,4,(68u+r4),6593931u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6593931u);}
r6=LD(u32,4,(24u+r4),6593936u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),6593943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6593947u);
if((sf^of)){if(steps>=X->end){pc=6593840u;goto out_flags;}goto L649d30;}
L649da1:steps+=1;
r5=LD(u32,4,(48u+r4),6593953u);
L649da5:steps+=7;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),6593966u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6593966u);}
ST(u32,4,(48u+r6),r5,6593971u);
ST(u32,4,(28u+r4),r3,6593974u);
if(!zf){if(steps>=X->end){pc=6593781u;goto out_flags;}goto L649cf5;}
L649dc0:steps+=3;
{u32 x=LD(u32,4,r4,6593984u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593985u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6593986u);r4+=4;r3=x;}
L649dc3:steps+=3;
{u32 x=LD(u32,4,r4,6593987u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6594000u:goto L649dd0;
case 6594060u:goto L649e0c;
case 6594096u:goto L649e30;
case 6594100u:goto L649e34;
case 6594153u:goto L649e69;
case 6594160u:goto L649e70;
case 6594254u:goto L649ece;
case 6594262u:goto L649ed6;
case 6594293u:goto L649ef5;
case 6594296u:goto L649ef8;
default:goto out_flags;}
L649dd0:steps+=17;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(44u+r4),6594003u);
r2=LD(u32,4,(424u+r1),6594007u);
r0=LD(u32,4,(24u+r2),6594013u);
r1=LD(u32,4,(92u+r1),6594016u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594019u);r4=p;}
r6=LD(u32,4,(0u+r0),6594020u);
ST(u32,4,(20u+r4),r6,6594022u);
r6=LD(u32,4,(4u+r0),6594026u);
r0=LD(u32,4,(8u+r0),6594029u);
ST(u32,4,(16u+r4),r1,6594032u);
r1=LD(u32,4,(60u+r4),6594036u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,6594042u);
ST(u32,4,(24u+r4),r6,6594046u);
ST(u32,4,(32u+r4),r0,6594050u);
if(((sf^of)|zf))goto L649ef8;
L649e0c:steps+=10;
r0=LD(u32,4,(52u+r4),6594060u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6594064u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6594065u);r4=p;}
r5=LD(u32,4,(64u+r4),6594066u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6594072u);r4=p;}
ST(u32,4,(16u+r4),r5,6594073u);
ST(u32,4,(24u+r4),r0,6594077u);
ST(u32,4,(20u+r4),r1,6594081u);
goto L649e34;
L649e30:steps+=1;
r0=LD(u32,4,(24u+r4),6594096u);
L649e34:steps+=18;
r1=LD(u32,4,(48u+r2),6594100u);
r6=LD(u32,4,(0u+r5),6594103u);
r3=LD(u32,4,(60u+r2),6594106u);
r7=LD(u32,4,(56u+r2),6594109u);
r0=LD(u32,4,(0u+r0+(r5<<0)),6594112u);
ST(u32,4,(52u+r4),r1,6594115u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r6,6594124u);
r6=LD(u32,4,(52u+r2),6594128u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r3,6594135u);
r3=LD(u32,4,(28u+r4),6594139u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,6594147u);
if((cf|zf))goto L649ed6;
L649e69:steps+=1;
r4=(0u+r4);
L649e70:steps+=29;
r2=LD(u8,1,(0u+r0),6594160u);
r3=LD(u32,4,(0u+r6+(r1<<2)),6594163u);
r5=LD(u32,4,(0u+r7+(r1<<2)),6594166u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(32u+r4),6594171u);
r2=LD(u8,1,(0u+r3+(r2<<0)),6594175u);
r3=LD(u8,1,(1u+r0),6594179u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(36u+r4),6594185u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6594189u);
r5=LD(u32,4,(40u+r4),6594193u);
r5=LD(u32,4,(0u+r5+(r1<<2)),6594197u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(1u+r0),6594206u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(44u+r4),6594215u);
r3=LD(u8,1,(0u+r3+(r5<<0)),6594219u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(60u+r4),6594225u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r3),((r2>>0)&255u),6594232u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(72u+r4),6594243u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6594243u);}
ST(u32,4,(60u+r4),r3,6594248u);
if(!zf){if(steps>=X->end){pc=6594160u;goto out_flags;}goto L649e70;}
L649ece:steps+=2;
r2=LD(u32,4,(48u+r4),6594254u);
r5=LD(u32,4,(16u+r4),6594258u);
L649ed6:steps+=8;
r0=LD(u32,4,(52u+r4),6594262u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),6594275u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6594275u);}
ST(u32,4,(48u+r2),r0,6594280u);
ST(u32,4,(16u+r4),r5,6594283u);
if(!zf){if(steps>=X->end){pc=6594096u;goto out_flags;}goto L649e30;}
L649ef5:steps+=3;
{u32 x=LD(u32,4,r4,6594293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6594294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6594295u);r4+=4;r3=x;}
L649ef8:steps+=3;
{u32 x=LD(u32,4,r4,6594296u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6594300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f649f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6594304u:goto L649f00;
case 6594359u:goto L649f37;
case 6594384u:goto L649f50;
case 6594395u:goto L649f5b;
case 6594409u:goto L649f69;
case 6594418u:goto L649f72;
case 6594422u:goto L649f76;
case 6594441u:goto L649f89;
case 6594472u:goto L649fa8;
case 6594477u:goto L649fad;
case 6594528u:goto L649fe0;
case 6594626u:goto L64a042;
case 6594630u:goto L64a046;
case 6594670u:goto L64a06e;
case 6594698u:goto L64a08a;
case 6594700u:goto L64a08c;
default:goto out_flags;}
L649f00:steps+=15;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(60u+r4),6594307u);
r1=LD(u32,4,(92u+r0),6594311u);
r2=LD(u32,4,(288u+r0),6594314u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6594320u);r4=p;}
r5=LD(u32,4,(100u+r0),6594321u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594324u);r4=p;}
r6=LD(u32,4,(424u+r0),6594325u);
r0=LD(u32,4,(80u+r4),6594331u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,6594337u);
ST(u32,4,(32u+r4),r5,6594341u);
ST(u32,4,(68u+r4),r1,6594345u);
ST(u32,4,(48u+r4),r2,6594349u);
if(((sf^of)|zf))goto L64a08c;
L649f37:steps+=9;
r1=LD(u32,4,(72u+r4),6594359u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6594363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6594364u);r4=p;}
r7=LD(u32,4,(84u+r4),6594365u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r7,6594371u);
ST(u32,4,(52u+r4),r1,6594375u);
ST(u32,4,(48u+r4),r0,6594379u);

L649f50:steps+=3;
r0=LD(u32,4,(76u+r4),6594384u);
r1=LD(u32,4,(0u+r7),6594388u);
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6594395u,6594390u);r4=p;pc=t;goto out;}
L649f5b:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6594399u);
if(((sf^of)|zf))goto L64a06e;
L649f69:steps+=3;
r1=(68u+r6);
ST(u32,4,(16u+r4),r1,6594412u);
goto L649f76;
L649f72:steps+=1;
r1=LD(u32,4,(16u+r4),6594418u);
L649f76:steps+=7;
r0=LD(u32,4,(52u+r4),6594422u);
r3=LD(u32,4,(0u+r0+(r7<<0)),6594426u);
r7=LD(u32,4,(0u+r7),6594429u);
r1=LD(u32,4,(0u+r1),6594431u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(84u+r6),6594435u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649fa8;
L649f89:steps+=11;
r0=LD(u32,4,(76u+r4),6594441u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(76u+r4),6594455u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(2u+r1+(r0<<1));
goto L649fad;
L649fa8:steps+=1;
r6=1u;
L649fad:steps+=15;
r0=LD(u32,4,(20u+r4),6594477u);
ST(u32,4,(32u+r4),r5,6594481u);
r5=LD(u32,4,(24u+r0),6594485u);
r0=LD(u32,4,(16u+r0),6594488u);
r5=LD(u32,4,(0u+r5+(r2<<2)),6594491u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6594495u);
ST(u32,4,(60u+r4),r5,6594498u);
r5=LD(u32,4,(76u+r4),6594502u);
ST(u32,4,(64u+r4),r0,6594506u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,6594514u);
ST(u32,4,(28u+r4),r0,6594518u);
ST(u32,4,(36u+r4),r5,6594522u);
if((cf|zf))goto L64a046;
L649fe0:steps+=30;
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1+(r6<<1)),6594528u));
r5=LD(u32,4,(64u+r4),6594532u);
r0=(8u+r2+(r0<<0));
r2=LD(u8,1,(0u+r3),6594540u);
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(56u+r4),6594546u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6594550u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(0u+r2+(r0<<0)),6594554u);
r2=LD(u32,4,(60u+r4),6594558u);
r2=LD(u8,1,(0u+r0+(r2<<0)),6594562u);
{u32 x=LD(u8,1,(0u+r7),6594566u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6594566u);}
r2=LD(u8,1,(0u+r2+(r5<<0)),6594568u);
r5=LD(u32,4,(88u+r4),6594572u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6594578u);
r2=(0u+r0+(r0<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u16,2,(0u+r1),((r5>>0)&65535u),6594589u);
r5=LD(u32,4,(28u+r4),6594592u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(88u+r4),r5,6594600u);
r5=LD(u32,4,(68u+r4),6594604u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),6594612u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6594612u);}
ST(u32,4,(28u+r4),r5,6594617u);
r1=(0u+r1+(r6<<1));
if(!zf){if(steps>=X->end){pc=6594528u;goto out_flags;}goto L649fe0;}
L64a042:steps+=1;
r2=LD(u32,4,(44u+r4),6594626u);
L64a046:steps+=10;
r5=LD(u32,4,(40u+r4),6594630u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(88u+r4),6594634u)))<<0)&65535u);
{u32 x=LD(u32,4,(16u+r4),6594639u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6594639u);}
r7=LD(u32,4,(24u+r4),6594644u);
r6=LD(u32,4,(20u+r4),6594648u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6594657u);
ST(u32,4,(44u+r4),r2,6594660u);
if((sf^of)){if(steps>=X->end){pc=6594418u;goto out_flags;}goto L649f72;}
L64a06e:steps+=7;
{u32 x=LD(u8,1,(84u+r6),6594670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(48u+r4),6594680u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6594680u);}
ST(u8,1,(84u+r6),((r1>>0)&255u),6594685u);
ST(u32,4,(24u+r4),r7,6594688u);
if(!zf){if(steps>=X->end){pc=6594384u;goto out_flags;}goto L649f50;}
L64a08a:steps+=2;
{u32 x=LD(u32,4,r4,6594698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6594699u);r4+=4;r3=x;}
L64a08c:steps+=4;
{u32 x=LD(u32,4,r4,6594700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6594701u);r4+=4;r5=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6594705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6594720u:goto L64a0a0;
case 6594742u:goto L64a0b6;
case 6594752u:goto L64a0c0;
case 6594764u:goto L64a0cc;
case 6594780u:goto L64a0dc;
case 6594781u:goto L64a0dd;
default:goto out_flags;}
L64a0a0:steps+=8;
r0=LD(u32,4,(424u+r6),6594720u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6594726u);r4=p;}
r5=LD(u32,4,(92u+r6),6594727u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6594730u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(100u+r6),6594733u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r5+(r5<<0));
if(((sf^of)|zf))goto L64a0dd;
L64a0b6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6594742u);r4=p;}
r3=(68u+r0);
r3=(0u+r3);
L64a0c0:steps+=6;
r0=LD(u32,4,(4u+r6),6594752u);
r1=LD(u32,4,(4u+r0),6594755u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6594758u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6594759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594761u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6594764u,6594762u);r4=p;pc=t;goto out;}
L64a0cc:steps+=6;
ST(u32,4,(0u+r3),r0,6594764u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(100u+r6),6594775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6594752u;goto out_flags;}goto L64a0c0;}
L64a0dc:steps+=1;
{u32 x=LD(u32,4,r4,6594780u);r4+=4;r3=x;}
L64a0dd:steps+=3;
{u32 x=LD(u32,4,r4,6594781u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6594782u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6594783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6594784u:goto L64a0e0;
case 6594820u:goto L64a104;
case 6594826u:goto L64a10a;
case 6594831u:goto L64a10f;
case 6594847u:goto L64a11f;
case 6594854u:goto L64a126;
case 6594874u:goto L64a13a;
case 6594879u:goto L64a13f;
case 6594894u:goto L64a14e;
case 6594896u:goto L64a150;
case 6594905u:goto L64a159;
case 6594916u:goto L64a164;
case 6594917u:goto L64a165;
case 6594921u:goto L64a169;
case 6594927u:goto L64a16f;
case 6594936u:goto L64a178;
case 6594943u:goto L64a17f;
case 6594956u:goto L64a18c;
case 6594962u:goto L64a192;
case 6594965u:goto L64a195;
case 6594971u:goto L64a19b;
case 6594978u:goto L64a1a2;
case 6594982u:goto L64a1a6;
case 6594988u:goto L64a1ac;
case 6594998u:goto L64a1b6;
case 6595008u:goto L64a1c0;
default:goto out_flags;}
L64a0e0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594784u);r4=p;}
r6=LD(u32,4,(8u+r4),6594785u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6594789u);r4=p;}
r7=LD(u32,4,(424u+r6),6594790u);
r0=LD(u32,4,(16u+r7),6594796u);
ST(u32,4,(116u+r6),r0,6594799u);
r0=LD(u32,4,(76u+r6),6594802u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6594808u);
ST(u32,4,(112u+r6),r1,6594811u);
if(zf)goto L64a1a6;
L64a104:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6594823u);r4=p;}
if(zf)goto L64a169;
L64a10a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64a126;
L64a10f:steps+=6;
r2=LD(u32,4,(0u+r6),6594831u);
ST(u32,4,(20u+r2),48u,6594833u);
r0=LD(u32,4,(0u+r6),6594840u);
r1=LD(u32,4,(0u+r0),6594842u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594844u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6594847u,6594845u);r4=p;pc=t;goto out;}
L64a11f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6594850u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6594851u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6594852u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6594853u);r4+=4;goto out;}
L64a126:steps+=5;
{u32 x=LD(u32,4,(68u+r7),6594854u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(68u+r7);
ST(u32,4,(4u+r7),6594304u,6594861u);
ST(u8,1,(84u+r7),0u,6594868u);
if(!zf)goto L64a13f;
L64a13a:steps+=1;
{u32 t=6594720u,p=r4-4;ST(u32,4,p,6594879u,6594874u);r4=p;pc=t;goto out;}
L64a13f:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6594879u);r4=p;}
r5=LD(u32,4,(92u+r6),6594880u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(100u+r6),6594885u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r5+(r5<<0));
if(((sf^of)|zf))goto L64a164;
L64a14e:steps+=1;
r7=r7;
L64a150:steps+=3;
r1=LD(u32,4,(0u+r3),6594896u);
r0=r5;
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6594905u,6594900u);r4=p;pc=t;goto out;}
L64a159:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(100u+r6),6594911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6594896u;goto out_flags;}goto L64a150;}
L64a164:steps+=1;
{u32 x=LD(u32,4,r4,6594916u);r4+=4;r5=x;}
L64a165:steps+=4;
{u32 x=LD(u32,4,r4,6594917u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6594918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6594919u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6594920u);r4+=4;goto out;}
L64a169:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6594921u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a178;
L64a16f:steps+=2;
ST(u32,4,(4u+r7),6594000u,6594927u);
goto L64a17f;
L64a178:steps+=1;
ST(u32,4,(4u+r7),6593712u,6594936u);
L64a17f:steps+=3;
{u32 x=LD(u8,1,(28u+r7),6594943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r7),0u,6594947u);
if(!zf)goto L64a195;
L64a18c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594956u);r4=p;}
{u32 t=6592800u,p=r4-4;ST(u32,4,p,6594962u,6594957u);r4=p;pc=t;goto out;}
L64a192:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a195:steps+=2;
{u32 x=LD(u32,4,(52u+r7),6594965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6594917u;goto out_flags;}goto L64a165;}
L64a19b:steps+=2;
r3=r6;
{u32 t=6593264u,p=r4-4;ST(u32,4,p,6594978u,6594973u);r4=p;pc=t;goto out;}
L64a1a2:steps+=4;
{u32 x=LD(u32,4,r4,6594978u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6594979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6594980u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6594981u);r4+=4;goto out;}
L64a1a6:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6594982u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a1b6;
L64a1ac:steps+=4;
ST(u32,4,(4u+r7),6593520u,6594988u);
{u32 x=LD(u32,4,r4,6594995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6594996u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6594997u);r4+=4;goto out;}
L64a1b6:steps+=4;
ST(u32,4,(4u+r7),6593344u,6594998u);
{u32 x=LD(u32,4,r4,6595005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6595006u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6595007u);r4+=4;goto out;}
L64a1c0:steps+=1;
{pc=LD(u32,4,r4,6595008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6595024u:goto L64a1d0;
default:goto out_flags;}
L64a1d0:steps+=7;
r0=LD(u32,4,(4u+r4),6595024u);
r1=LD(u32,4,(0u+r0),6595028u);
ST(u32,4,(20u+r1),46u,6595030u);
r2=LD(u32,4,(0u+r0),6595037u);
ST(u32,4,(4u+r4),r0,6595039u);
r0=LD(u32,4,(0u+r2),6595043u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6595056u:goto L64a1f0;
case 6595071u:goto L64a1ff;
case 6595118u:goto L64a22e;
case 6595139u:goto L64a243;
case 6595142u:goto L64a246;
case 6595152u:goto L64a250;
case 6595173u:goto L64a265;
case 6595176u:goto L64a268;
case 6595182u:goto L64a26e;
case 6595188u:goto L64a274;
case 6595197u:goto L64a27d;
case 6595202u:goto L64a282;
default:goto out_flags;}
L64a1f0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595056u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),6595059u);
r1=LD(u32,4,(0u+r0),6595062u);
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6595064u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6595066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595068u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6595071u,6595069u);r4=p;pc=t;goto out;}
L64a1ff:steps+=11;
ST(u32,4,(424u+r6),r0,6595071u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6594784u,6595079u);
ST(u32,4,(8u+r0),6595008u,6595085u);
ST(u32,4,(12u+r0),6595024u,6595092u);
ST(u32,4,(68u+r0),r1,6595099u);
ST(u32,4,(52u+r0),r1,6595102u);
r0=4u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(100u+r6),6595113u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64a246;
L64a22e:steps+=8;
r2=LD(u32,4,(0u+r6),6595118u);
ST(u32,4,(20u+r2),55u,6595120u);
r1=LD(u32,4,(0u+r6),6595127u);
ST(u32,4,(24u+r1),r0,6595129u);
r2=LD(u32,4,(0u+r6),6595132u);
r0=LD(u32,4,(0u+r2),6595134u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595136u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6595139u,6595137u);r4=p;pc=t;goto out;}
L64a243:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a246:steps+=3;
r0=256u;
{u32 x=LD(u32,4,(84u+r6),6595147u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64a268;
L64a250:steps+=8;
r1=LD(u32,4,(0u+r6),6595152u);
ST(u32,4,(20u+r1),57u,6595154u);
r2=LD(u32,4,(0u+r6),6595161u);
ST(u32,4,(24u+r2),r0,6595163u);
r0=LD(u32,4,(0u+r6),6595166u);
r1=LD(u32,4,(0u+r0),6595168u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595170u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6595173u,6595171u);r4=p;pc=t;goto out;}
L64a265:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a268:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595176u);r4=p;}
{u32 t=6592432u,p=r4-4;ST(u32,4,p,6595182u,6595177u);r4=p;pc=t;goto out;}
L64a26e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595182u);r4=p;}
{u32 t=6592800u,p=r4-4;ST(u32,4,p,6595188u,6595183u);r4=p;pc=t;goto out;}
L64a274:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r6),6595191u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a282;
L64a27d:steps+=1;
{u32 t=6594720u,p=r4-4;ST(u32,4,p,6595202u,6595197u);r4=p;pc=t;goto out;}
L64a282:steps+=2;
{u32 x=LD(u32,4,r4,6595202u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6595203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6595216u:goto L64a290;
case 6595260u:goto L64a2bc;
case 6595272u:goto L64a2c8;
case 6595286u:goto L64a2d6;
case 6595293u:goto L64a2dd;
case 6595312u:goto L64a2f0;
case 6595331u:goto L64a303;
case 6595347u:goto L64a313;
case 6595355u:goto L64a31b;
case 6595360u:goto L64a320;
case 6595365u:goto L64a325;
case 6595381u:goto L64a335;
case 6595383u:goto L64a337;
case 6595402u:goto L64a34a;
case 6595421u:goto L64a35d;
case 6595437u:goto L64a36d;
case 6595460u:goto L64a384;
case 6595463u:goto L64a387;
case 6595480u:goto L64a398;
case 6595488u:goto L64a3a0;
case 6595499u:goto L64a3ab;
case 6595516u:goto L64a3bc;
case 6595525u:goto L64a3c5;
case 6595530u:goto L64a3ca;
case 6595546u:goto L64a3da;
case 6595554u:goto L64a3e2;
case 6595568u:goto L64a3f0;
case 6595768u:goto L64a4b8;
case 6595773u:goto L64a4bd;
case 6595792u:goto L64a4d0;
case 6595906u:goto L64a542;
case 6595916u:goto L64a54c;
case 6595921u:goto L64a551;
case 6595936u:goto L64a560;
case 6595970u:goto L64a582;
case 6595972u:goto L64a584;
default:goto out_flags;}
L64a290:steps+=12;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6595219u);r4=p;}
r3=LD(u32,4,(28u+r4),6595220u);
r0=LD(u32,4,(412u+r3),6595224u);
r1=LD(u32,4,(196u+r3),6595230u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6595236u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r3),6595239u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,6595242u);
ST(u32,4,(8u+r4),r5,6595246u);
ST(u32,4,(20u+r4),r5,6595250u);
if(((sf^of)|zf))goto L64a584;
L64a2bc:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595260u);r4=p;}
r6=(44u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6595264u);r4=p;}
r7=(36u+r1);
ST(u32,4,(24u+r4),r6,6595268u);
L64a2c8:steps+=4;
r0=LD(u32,4,(0u+r7),6595272u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64a36d;
L64a2d6:steps+=1;
{pc=LD(u32,4,(6595980u+(r0<<2)),6595286u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64a2dd:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),6651552u,6595295u);
ST(u32,4,(20u+r4),r5,6595303u);
goto L64a387;
L64a2f0:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),6650416u,6595314u);
ST(u32,4,(20u+r4),r5,6595322u);
goto L64a387;
L64a303:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),6649616u,6595333u);
ST(u32,4,(20u+r4),r5,6595341u);
goto L64a387;
L64a313:steps+=3;
r0=LD(u32,4,(68u+r3),6595347u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64a35d;
L64a31b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64a34a;
L64a320:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64a337;
L64a325:steps+=6;
r0=LD(u32,4,(0u+r3),6595365u);
ST(u32,4,(20u+r0),48u,6595367u);
r1=LD(u32,4,(0u+r3),6595374u);
r2=LD(u32,4,(0u+r1),6595376u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6595378u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6595381u,6595379u);r4=p;pc=t;goto out;}
L64a335:steps+=1;
goto L64a384;
L64a337:steps+=4;
r5=2u;
ST(u32,4,(16u+r4),6651616u,6595388u);
ST(u32,4,(20u+r4),r5,6595396u);
goto L64a387;
L64a34a:steps+=4;
r5=1u;
ST(u32,4,(16u+r4),6652976u,6595407u);
ST(u32,4,(20u+r4),r5,6595415u);
goto L64a387;
L64a35d:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),6653968u,6595423u);
ST(u32,4,(20u+r4),r5,6595431u);
goto L64a387;
L64a36d:steps+=9;
r0=LD(u32,4,(0u+r3),6595437u);
ST(u32,4,(20u+r0),7u,6595439u);
r1=LD(u32,4,(0u+r3),6595446u);
r2=LD(u32,4,(0u+r7),6595448u);
ST(u32,4,(24u+r1),r2,6595450u);
r0=LD(u32,4,(0u+r3),6595453u);
r1=LD(u32,4,(0u+r0),6595455u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6595457u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6595460u,6595458u);r4=p;pc=t;goto out;}
L64a384:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a387:steps+=4;
r2=LD(u32,4,(16u+r4),6595463u);
ST(u32,4,(4294967256u+r6),r2,6595467u);
{u32 x=LD(u8,1,(12u+r7),6595470u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a560;
L64a398:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6595480u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a560;
L64a3a0:steps+=3;
r6=LD(u32,4,(40u+r7),6595488u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a560;
L64a3ab:steps+=5;
r0=LD(u32,4,(24u+r4),6595499u);
ST(u32,4,(0u+r0),r5,6595503u);
r0=r5;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64a54c;
L64a3bc:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64a4bd;
L64a3c5:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64a3e2;
L64a3ca:steps+=6;
r1=LD(u32,4,(0u+r3),6595530u);
ST(u32,4,(20u+r1),48u,6595532u);
r2=LD(u32,4,(0u+r3),6595539u);
r0=LD(u32,4,(0u+r2),6595541u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6595543u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6595546u,6595544u);r4=p;pc=t;goto out;}
L64a3da:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64a560;
L64a3e2:steps+=4;
r1=LD(u32,4,(44u+r7),6595554u);
r2=(8u+r1);
r0=7994912u;
r1=(4u+r6);
L64a3f0:steps+=51;
r6=LD(u16,2,(4294967292u+r1),6595568u);
ST(u32,4,(32u+r4),r6,6595572u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6595582u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595582u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(7994976u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6595594u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595594u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595597u;if(X->exec(X->cpu,5,66602057859032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595597u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967278u+r1),6595600u);
ST(u32,4,(32u+r4),r6,6595604u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6595608u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595612u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595615u;if(X->exec(X->cpu,27,70239903153296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595615u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595621u;if(X->exec(X->cpu,5,66602057859036ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595621u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967280u+r1),6595624u);
ST(u32,4,(32u+r4),r6,6595628u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6595632u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595636u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595639u;if(X->exec(X->cpu,27,70239903153304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595645u;if(X->exec(X->cpu,5,66602057859040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595645u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967282u+r1),6595648u);
ST(u32,4,(32u+r4),r6,6595652u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6595656u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595656u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595660u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595663u;if(X->exec(X->cpu,27,70239903153312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595663u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595669u;if(X->exec(X->cpu,5,66602057859044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595669u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967284u+r1),6595672u);
ST(u32,4,(32u+r4),r6,6595676u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6595680u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595684u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595687u;if(X->exec(X->cpu,5,66602057859048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595687u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967286u+r1),6595690u);
ST(u32,4,(32u+r4),r6,6595694u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6595698u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595702u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595705u;if(X->exec(X->cpu,27,70239903153328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595711u;if(X->exec(X->cpu,5,66602057859052ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595711u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967288u+r1),6595714u);
ST(u32,4,(32u+r4),r6,6595718u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6595722u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595726u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595729u;if(X->exec(X->cpu,27,70239903153336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595729u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595735u;if(X->exec(X->cpu,5,66602057859056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595735u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967290u+r1),6595738u);
ST(u32,4,(32u+r4),r6,6595742u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6595746u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595750u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595750u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595753u;if(X->exec(X->cpu,27,70239903153344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595753u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595759u;if(X->exec(X->cpu,5,66602057859060ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6595759u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6595568u;goto out_flags;}goto L64a3f0;}
L64a4b8:steps+=1;
goto L64a560;
L64a4bd:steps+=6;
r0=LD(u32,4,(44u+r7),6595773u);
r1=(8u+r0);
r0=(4u+r6);
r2=7994786u;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L64a4d0:steps+=29;
r5=LD(u16,2,(4294967292u+r0),6595792u);
r3=(u32)(i32)(i16)(LD(u16,2,(4294967294u+r2),6595796u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4294967288u+r1),r3,6595812u);
r5=(u32)(i32)(i16)(LD(u16,2,(0u+r2),6595815u));
r3=LD(u16,2,(4294967294u+r0),6595818u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4294967292u+r1),r3,6595834u);
r5=LD(u16,2,(0u+r0),6595837u);
r3=(u32)(i32)(i16)(LD(u16,2,(7994784u+r6+(r0<<0)),6595840u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r1),r3,6595860u);
r3=(u32)(i32)(i16)(LD(u16,2,(7994786u+r6+(r0<<0)),6595862u));
r5=LD(u16,2,(2u+r0),6595870u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4u+r1),r3,6595886u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(7994914u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6595792u;goto out_flags;}goto L64a4d0;}
L64a542:steps+=3;
r5=LD(u32,4,(20u+r4),6595906u);
r3=LD(u32,4,(40u+r4),6595910u);
goto L64a560;
L64a54c:steps+=2;
r1=LD(u32,4,(44u+r7),6595916u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64a551:steps+=5;
r2=LD(u16,2,(0u+r6+(r0<<1)),6595921u);
ST(u32,4,(0u+r1+(r0<<2)),r2,6595925u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6595921u;goto out_flags;}goto L64a551;}
L64a560:steps+=9;
r0=LD(u32,4,(28u+r4),6595936u);
r6=LD(u32,4,(24u+r4),6595940u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r3),6595953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6595956u);
ST(u32,4,(24u+r4),r6,6595960u);
if((sf^of)){if(steps>=X->end){pc=6595272u;goto out_flags;}goto L64a2c8;}
L64a582:steps+=2;
{u32 x=LD(u32,4,r4,6595970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6595971u);r4+=4;r6=x;}
L64a584:steps+=4;
{u32 x=LD(u32,4,r4,6595972u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6595973u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6595977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596016u:goto L64a5b0;
case 6596029u:goto L64a5bd;
case 6596057u:goto L64a5d9;
case 6596065u:goto L64a5e1;
case 6596080u:goto L64a5f0;
case 6596096u:goto L64a600;
case 6596119u:goto L64a617;
case 6596121u:goto L64a619;
default:goto out_flags;}
L64a5b0:steps+=7;
r0=LD(u32,4,(4u+r6),6596016u);
r1=LD(u32,4,(0u+r0),6596019u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596021u);r4=p;}
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6596022u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6596024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596026u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6596029u,6596027u);r4=p;pc=t;goto out;}
L64a5bd:steps+=7;
ST(u32,4,(412u+r6),r0,6596029u);
ST(u32,4,(0u+r0),6595216u,6596035u);
r1=LD(u32,4,(196u+r6),6596041u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r6),6596052u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64a619;
L64a5d9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6596058u);r4=p;}
r5=(80u+r1);
r3=(44u+r0);
L64a5e1:steps+=6;
r2=LD(u32,4,(4u+r6),6596065u);
r0=LD(u32,4,(0u+r2),6596068u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6596070u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6596075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596077u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6596080u,6596078u);r4=p;pc=t;goto out;}
L64a5f0:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6596080u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6596085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596087u);r4=p;}
ST(u32,4,(0u+r5),r0,6596088u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6596096u,6596091u);r4=p;pc=t;goto out;}
L64a600:steps+=7;
ST(u32,4,(0u+r3),4294967295u,6596096u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r6),6596114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6596065u;goto out_flags;}goto L64a5e1;}
L64a617:steps+=2;
{u32 x=LD(u32,4,r4,6596119u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6596120u);r4+=4;r3=x;}
L64a619:steps+=2;
{u32 x=LD(u32,4,r4,6596121u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6596122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596128u:goto L64a620;
default:goto out_flags;}
L64a620:steps+=7;
r0=LD(u32,4,(4u+r4),6596128u);
r1=LD(u32,4,(416u+r0),6596132u);
r2=LD(u32,4,(276u+r0),6596138u);
ST(u32,4,(92u+r1),r2,6596144u);
r0=LD(u32,4,(96u+r0),6596147u);
ST(u32,4,(96u+r1),r0,6596150u);
{pc=LD(u32,4,r4,6596153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596160u:goto L64a640;
case 6596185u:goto L64a659;
case 6596202u:goto L64a66a;
case 6596208u:goto L64a670;
case 6596241u:goto L64a691;
case 6596260u:goto L64a6a4;
case 6596267u:goto L64a6ab;
case 6596283u:goto L64a6bb;
case 6596285u:goto L64a6bd;
case 6596301u:goto L64a6cd;
case 6596303u:goto L64a6cf;
case 6596332u:goto L64a6ec;
case 6596358u:goto L64a706;
case 6596365u:goto L64a70d;
default:goto out_flags;}
L64a640:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596160u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6596161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596163u);r4=p;}
r7=LD(u32,4,(20u+r4),6596164u);
r5=LD(u32,4,(416u+r7),6596168u);
r0=LD(u32,4,(92u+r5),6596174u);
{u32 x=r0,y=(LD(u32,4,(276u+r7),6596177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64a6ab;
L64a659:steps+=5;
r1=LD(u32,4,(196u+r7),6596185u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r7),6596193u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6596196u);
if(((sf^of)|zf))goto L64a6a4;
L64a66a:steps+=2;
r6=(12u+r5);
r1=(0u+r1);
L64a670:steps+=13;
r2=LD(u32,4,(88u+r6),6596208u);
r0=LD(u32,4,(28u+r4),6596211u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6596215u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(24u+r4),6596218u);
r0=LD(u32,4,(0u+r1+(r3<<2)),6596222u);
r1=(0u+r0+(r2<<2));
r2=LD(u32,4,(20u+r4),6596228u);
r0=LD(u32,4,(40u+r6),6596232u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596236u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6596237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596238u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6596241u,6596239u);r4=p;pc=t;goto out;}
L64a691:steps+=6;
{u32 x=LD(u32,4,(36u+r4),6596241u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6596241u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r7),6596255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6596208u;goto out_flags;}goto L64a670;}
L64a6a4:steps+=1;
ST(u32,4,(92u+r5),0u,6596260u);
L64a6ab:steps+=5;
r6=LD(u32,4,(276u+r7),6596267u);
{u32 x=r6,y=(LD(u32,4,(92u+r5),6596273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(96u+r5),6596276u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64a6bd;
L64a6bb:steps+=1;
r6=r0;
L64a6bd:steps+=6;
r3=LD(u32,4,(40u+r4),6596285u);
r0=LD(u32,4,(0u+r3),6596289u);
r1=LD(u32,4,(44u+r4),6596291u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64a6cf;
L64a6cd:steps+=1;
r6=r1;
L64a6cf:steps+=12;
r2=LD(u32,4,(36u+r4),6596303u);
r1=LD(u32,4,(420u+r7),6596307u);
r1=LD(u32,4,(4u+r1),6596313u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596316u);r4=p;}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(92u+r5),6596320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596323u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6596324u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596329u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6596332u,6596330u);r4=p;pc=t;goto out;}
L64a6ec:steps+=11;
{u32 x=LD(u32,4,(0u+r3),6596332u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6596332u);}
{u32 x=LD(u32,4,(96u+r5),6596334u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r5),z,6596334u);}
{u32 x=LD(u32,4,(92u+r5),6596337u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r5),z,6596337u);}
r5=LD(u32,4,(92u+r5),6596340u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(276u+r7),6596346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6596352u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6596353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6596354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6596355u);r4+=4;r3=x;}
if((sf^of))goto L64a70d;
L64a706:steps+=2;
r0=LD(u32,4,(12u+r4),6596358u);
{u32 x=LD(u32,4,(0u+r0),6596362u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6596362u);}
L64a70d:steps+=1;
{pc=LD(u32,4,r4,6596365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596368u:goto L64a710;
default:goto out_flags;}
L64a710:steps+=4;
r0=LD(u32,4,(16u+r4),6596368u);
r1=LD(u32,4,(12u+r4),6596372u);
ST(u32,4,(0u+r0),r1,6596376u);
{pc=LD(u32,4,r4,6596378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596384u:goto L64a720;
default:goto out_flags;}
L64a720:steps+=3;
r0=LD(u32,4,(16u+r4),6596384u);
ST(u32,4,(0u+r0),0u,6596388u);
{pc=LD(u32,4,r4,6596394u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596400u:goto L64a730;
case 6596468u:goto L64a774;
case 6596480u:goto L64a780;
case 6596502u:goto L64a796;
case 6596516u:goto L64a7a4;
case 6596528u:goto L64a7b0;
case 6596543u:goto L64a7bf;
case 6596547u:goto L64a7c3;
case 6596551u:goto L64a7c7;
case 6596556u:goto L64a7cc;
case 6596579u:goto L64a7e3;
case 6596590u:goto L64a7ee;
case 6596613u:goto L64a805;
case 6596616u:goto L64a808;
default:goto out_flags;}
L64a730:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(28u+r4),6596403u);
r2=LD(u32,4,(0u+r2),6596407u);
r1=LD(u32,4,(16u+r4),6596409u);
r0=LD(u32,4,(416u+r1),6596413u);
ST(u32,4,(0u+r4),r2,6596419u);
r2=LD(u32,4,(20u+r4),6596422u);
r2=LD(u32,4,(4u+r2),6596426u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(140u+r2),6596431u);
r2=LD(u8,1,(150u+r2),6596438u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596445u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(276u+r1),6596448u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6596454u);
ST(u32,4,(8u+r4),r2,6596458u);
if(((sf^of)|zf))goto L64a808;
L64a774:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6596468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596469u);r4=p;}
r6=LD(u32,4,(36u+r4),6596470u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596474u);r4=p;}
ST(u32,4,(36u+r4),r6,6596475u);

L64a780:steps+=8;
r6=LD(u32,4,(36u+r4),6596480u);
r5=LD(u32,4,(0u+r6),6596484u);
r6=LD(u32,4,(16u+r4),6596486u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6596490u);
r7=LD(u32,4,(92u+r1),6596493u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64a7c7;
L64a796:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6596502u)))<<0)&255u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r2>>0)&255u),6596510u);
if(((sf^of)|zf))goto L64a7bf;
L64a7a4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596516u);r4=p;}
r0=LD(u32,4,(28u+r4),6596517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596522u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6596528u,6596523u);r4=p;pc=t;goto out;}
L64a7b0:steps+=4;
r1=LD(u32,4,(44u+r4),6596528u);
r0=LD(u32,4,(56u+r4),6596532u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r4),6596539u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64a7bf:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6596502u;goto out_flags;}goto L64a796;}
L64a7c3:steps+=1;
r2=LD(u32,4,(20u+r4),6596547u);
L64a7c7:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64a7ee;
L64a7cc:steps+=9;
r1=LD(u32,4,(92u+r1),6596556u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596559u);r4=p;}
r1=LD(u32,4,(20u+r4),6596560u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6596567u);r4=p;}
r2=(1u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596571u);r4=p;}
r0=r3;
{u32 t=6574208u,p=r4-4;ST(u32,4,p,6596579u,6596574u);r4=p;pc=t;goto out;}
L64a7e3:steps+=3;
r1=LD(u32,4,(44u+r4),6596579u);
r0=LD(u32,4,(56u+r4),6596583u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a7ee:steps+=5;
r2=LD(u32,4,(20u+r4),6596590u);
{u32 x=LD(u32,4,(36u+r4),6596594u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6596594u);}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(276u+r1),6596601u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6596480u;goto out_flags;}goto L64a780;}
L64a805:steps+=3;
{u32 x=LD(u32,4,r4,6596613u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6596614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6596615u);r4+=4;r5=x;}
L64a808:steps+=3;
{u32 x=LD(u32,4,r4,6596616u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6596620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596624u:goto L64a810;
case 6596647u:goto L64a827;
case 6596658u:goto L64a832;
case 6596672u:goto L64a840;
case 6596691u:goto L64a853;
case 6596695u:goto L64a857;
case 6596709u:goto L64a865;
case 6596710u:goto L64a866;
default:goto out_flags;}
L64a810:steps+=9;
r0=LD(u32,4,(16u+r4),6596624u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596628u);r4=p;}
r3=LD(u32,4,(8u+r4),6596629u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6596633u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(276u+r3),6596636u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596642u);r4=p;}
r7=LD(u32,4,(0u+r0),6596643u);
if(((sf^of)|zf))goto L64a866;
L64a827:steps+=4;
r2=LD(u32,4,(24u+r4),6596647u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,6596653u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596657u);r4=p;}
L64a832:steps+=6;
r0=LD(u32,4,(0u+r7),6596658u);
r1=LD(u32,4,(92u+r3),6596660u);
r6=LD(u32,4,(0u+r2+(r7<<0)),6596663u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64a857;
L64a840:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6596672u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6596674u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6596679u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6596672u;goto out_flags;}goto L64a840;}
L64a853:steps+=1;
r2=LD(u32,4,(32u+r4),6596691u);
L64a857:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(276u+r3),6596701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6596658u;goto out_flags;}goto L64a832;}
L64a865:steps+=1;
{u32 x=LD(u32,4,r4,6596709u);r4+=4;r6=x;}
L64a866:steps+=4;
{u32 x=LD(u32,4,r4,6596710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6596711u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6596712u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6596713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596720u:goto L64a870;
case 6596743u:goto L64a887;
case 6596752u:goto L64a890;
case 6596770u:goto L64a8a2;
case 6596789u:goto L64a8b5;
case 6596808u:goto L64a8c8;
case 6596827u:goto L64a8db;
case 6596828u:goto L64a8dc;
default:goto out_flags;}
L64a870:steps+=9;
r0=LD(u32,4,(16u+r4),6596720u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596724u);r4=p;}
r3=LD(u32,4,(0u+r0),6596725u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6596727u);r4=p;}
r5=LD(u32,4,(12u+r4),6596728u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596732u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(276u+r5),6596735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64a8dc;
L64a887:steps+=3;
r1=LD(u32,4,(24u+r4),6596743u);
ST(u32,4,(28u+r4),r1,6596747u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596751u);r4=p;}
L64a890:steps+=7;
r0=LD(u32,4,(0u+r3+(r6<<2)),6596752u);
r1=LD(u32,4,(92u+r5),6596755u);
r2=LD(u32,4,(32u+r4),6596758u);
r7=LD(u32,4,(0u+r2),6596762u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64a8b5;
L64a8a2:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6596770u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6596772u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6596777u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6596770u;goto out_flags;}goto L64a8a2;}
L64a8b5:steps+=8;
r0=LD(u32,4,(92u+r5),6596789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596792u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6596793u);r4=p;}
r2=(1u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596798u);r4=p;}
r0=r6;
r1=r3;
{u32 t=6574208u,p=r4-4;ST(u32,4,p,6596808u,6596803u);r4=p;pc=t;goto out;}
L64a8c8:steps+=5;
{u32 x=LD(u32,4,(44u+r4),6596808u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6596808u);}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(276u+r5),6596819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6596752u;goto out_flags;}goto L64a890;}
L64a8db:steps+=1;
{u32 x=LD(u32,4,r4,6596827u);r4+=4;r7=x;}
L64a8dc:steps+=4;
{u32 x=LD(u32,4,r4,6596828u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6596829u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6596830u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6596831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596832u:goto L64a8e0;
case 6596858u:goto L64a8fa;
case 6596880u:goto L64a910;
case 6596884u:goto L64a914;
case 6596932u:goto L64a944;
case 6596977u:goto L64a971;
case 6597021u:goto L64a99d;
case 6597023u:goto L64a99f;
default:goto out_flags;}
L64a8e0:steps+=8;
r1=LD(u32,4,(4u+r4),6596832u);
r0=LD(u32,4,(16u+r4),6596836u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596840u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(276u+r1),6596843u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6596849u);r4=p;}
r5=LD(u32,4,(0u+r0),6596850u);
if(((sf^of)|zf))goto L64a99f;
L64a8fa:steps+=6;
r0=LD(u32,4,(20u+r4),6596858u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596862u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596865u);r4=p;}
ST(u32,4,(32u+r4),r0,6596866u);
goto L64a914;
L64a910:steps+=1;
r0=LD(u32,4,(32u+r4),6596880u);
L64a914:steps+=16;
r1=LD(u32,4,(0u+r0+(r5<<0)),6596884u);
r2=LD(u8,1,(0u+r1),6596887u);
r0=LD(u32,4,(0u+r5),6596890u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6596893u);
r6=LD(u8,1,(1u+r1),6596895u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r2+(r2<<1));
r2=(2u+r2+(r6<<0));
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6596915u);
r2=LD(u32,4,(24u+r4),6596917u);
r6=LD(u32,4,(40u+r2),6596921u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L64a971;
L64a944:steps+=15;
r2=LD(u8,1,(0u+r1),6596932u);
r7=(0u+r2+(r2<<1));
r2=LD(u8,1,(4294967295u+r1),6596938u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(1u+r2+(r7<<0));
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6596952u);
r2=LD(u8,1,(0u+r1),6596954u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(2u+r2+(r7<<0));
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6596967u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6596932u;goto out_flags;}goto L64a944;}
L64a971:steps+=12;
r2=LD(u8,1,(0u+r1),6596977u);
r1=LD(u8,1,(4294967295u+r1),6596980u);
r6=(0u+r2+(r2<<1));
r1=(1u+r1+(r6<<0));
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(0u+r0),((r1>>0)&255u),6596994u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6596996u);
r2=LD(u32,4,(20u+r4),6596999u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(276u+r2),6597009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6596880u;goto out_flags;}goto L64a910;}
L64a99d:steps+=2;
{u32 x=LD(u32,4,r4,6597021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6597022u);r4+=4;r6=x;}
L64a99f:steps+=3;
{u32 x=LD(u32,4,r4,6597023u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6597024u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6597025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64a9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6597040u:goto L64a9b0;
case 6597071u:goto L64a9cf;
case 6597088u:goto L64a9e0;
case 6597094u:goto L64a9e6;
case 6597100u:goto L64a9ec;
case 6597105u:goto L64a9f1;
case 6597108u:goto L64a9f4;
case 6597209u:goto L64aa59;
case 6597216u:goto L64aa60;
case 6597275u:goto L64aa9b;
case 6597328u:goto L64aad0;
case 6597351u:goto L64aae7;
case 6597355u:goto L64aaeb;
default:goto out_flags;}
L64a9b0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(32u+r4),6597043u);
r1=LD(u32,4,(0u+r0),6597047u);
r2=LD(u32,4,(20u+r4),6597049u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(276u+r2),6597055u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6597061u);
if(((sf^of)|zf))goto L64aaeb;
L64a9cf:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6597071u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6597072u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6597073u);r4=p;}
r6=LD(u32,4,(40u+r4),6597074u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597078u);r4=p;}
ST(u32,4,(48u+r4),r6,6597079u);
goto L64a9e0;
L64a9e0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6597090u);
L64a9e6:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),6597096u);
if(!zf)goto L64a9f1;
L64a9ec:steps+=2;
r7=LD(u32,4,(4294967292u+r6),6597100u);
goto L64a9f4;
L64a9f1:steps+=1;
r7=LD(u32,4,(4u+r6),6597105u);
L64a9f4:steps+=32;
r6=LD(u8,1,(0u+r5),6597108u);
r2=LD(u8,1,(0u+r7),6597112u);
r1=LD(u32,4,(28u+r4),6597115u);
r1=LD(u32,4,(0u+r1+(r0<<2)),6597119u);
r3=LD(u32,4,(40u+r4),6597122u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r0,6597132u);
r0=LD(u8,1,(0u+r5),6597136u);
r6=(0u+r6+(r6<<1));
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(1u+r7),6597145u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(8u+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6597167u);
r2=(0u+r0+(r6<<1));
r2=(7u+r6+(r2<<0));
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6597182u);
r3=LD(u32,4,(40u+r3),6597184u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
r6=r0;
ST(u32,4,(16u+r4),r3,6597203u);
if(zf)goto L64aa9b;
L64aa59:steps+=1;
r4=(0u+r4);
L64aa60:steps+=20;
r0=LD(u8,1,(0u+r5),6597216u);
r3=LD(u8,1,(0u+r7),6597220u);
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r6+(r6<<1));
r2=(8u+r3+(r2<<0));
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6597238u);
r2=(0u+r6+(r6<<1));
r2=(7u+r2+(r0<<0));
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6597253u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),6597264u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6597264u);}
r2=r6;
r6=r0;
if(!zf){if(steps>=X->end){pc=6597216u;goto out_flags;}goto L64aa60;}
L64aa9b:steps+=14;
r6=LD(u32,4,(48u+r4),6597275u);
r2=(0u+r2+(r0<<1));
r2=(8u+r0+(r2<<0));
r0=(7u+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6597299u);
ST(u8,1,(1u+r1),((r0>>0)&255u),6597301u);
r1=LD(u32,4,(20u+r4),6597304u);
r0=LD(u32,4,(24u+r4),6597308u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6597318u);
if((sf^of)){if(steps>=X->end){pc=6597094u;goto out_flags;}goto L64a9e6;}
L64aad0:steps+=5;
r1=LD(u32,4,(36u+r4),6597328u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r1),6597335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,6597341u);
if((sf^of)){if(steps>=X->end){pc=6597088u;goto out_flags;}goto L64a9e0;}
L64aae7:steps+=4;
{u32 x=LD(u32,4,r4,6597351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6597352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6597353u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6597354u);r4+=4;r3=x;}
L64aaeb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6597358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64aaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6597360u:goto L64aaf0;
case 6597380u:goto L64ab04;
case 6597421u:goto L64ab2d;
case 6597437u:goto L64ab3d;
case 6597440u:goto L64ab40;
case 6597446u:goto L64ab46;
case 6597460u:goto L64ab54;
case 6597465u:goto L64ab59;
case 6597489u:goto L64ab71;
case 6597504u:goto L64ab80;
case 6597562u:goto L64abba;
case 6597573u:goto L64abc5;
case 6597581u:goto L64abcd;
case 6597585u:goto L64abd1;
case 6597596u:goto L64abdc;
case 6597602u:goto L64abe2;
case 6597606u:goto L64abe6;
case 6597613u:goto L64abed;
case 6597619u:goto L64abf3;
case 6597630u:goto L64abfe;
case 6597638u:goto L64ac06;
case 6597642u:goto L64ac0a;
case 6597651u:goto L64ac13;
case 6597658u:goto L64ac1a;
case 6597664u:goto L64ac20;
case 6597680u:goto L64ac30;
case 6597688u:goto L64ac38;
case 6597701u:goto L64ac45;
case 6597712u:goto L64ac50;
case 6597746u:goto L64ac72;
case 6597762u:goto L64ac82;
case 6597765u:goto L64ac85;
case 6597786u:goto L64ac9a;
case 6597798u:goto L64aca6;
case 6597804u:goto L64acac;
case 6597830u:goto L64acc6;
case 6597831u:goto L64acc7;
default:goto out_flags;}
L64aaf0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r7),6597363u);
r1=LD(u32,4,(0u+r0),6597366u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6597368u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6597369u);r4=p;}
{u32 x=160u,p=r4-4;ST(u32,4,p,x,6597370u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6597375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597377u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6597380u,6597378u);r4=p;pc=t;goto out;}
L64ab04:steps+=9;
r3=r0;
ST(u32,4,(416u+r7),r3,6597382u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r3),6596128u,6597391u);
ST(u32,4,(4u+r3),6596160u,6597397u);
ST(u8,1,(8u+r3),0u,6597404u);
{u32 x=LD(u8,1,(266u+r7),6597408u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,6597415u);
if(zf)goto L64ab40;
L64ab2d:steps+=6;
r2=LD(u32,4,(0u+r7),6597421u);
ST(u32,4,(20u+r2),25u,6597423u);
r0=LD(u32,4,(0u+r7),6597430u);
r1=LD(u32,4,(0u+r0),6597432u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597434u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6597437u,6597435u);r4=p;pc=t;goto out;}
L64ab3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ab40:steps+=2;
{u32 x=LD(u8,1,(72u+r7),6597440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ab54;
L64ab46:steps+=3;
{u32 x=LD(u32,4,(280u+r7),6597446u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),1u,6597453u);
if(!((sf^of)|zf))goto L64ab59;
L64ab54:steps+=1;
ST(u8,1,(11u+r4),0u,6597460u);
L64ab59:steps+=4;
{u32 x=LD(u32,4,(36u+r7),6597465u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(196u+r7),6597469u);
ST(u32,4,(12u+r4),0u,6597475u);
if(((sf^of)|zf))goto L64acc7;
L64ab71:steps+=4;
{u32 x=r5,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6597495u);r4=p;}
goto L64ab80;
L64ab80:steps+=18;
r1=LD(u32,4,(0u+r5),6597504u);
r0=LD(u32,4,(4294967268u+r5),6597507u);
r6=LD(u32,4,(280u+r7),6597510u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6597520u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6597520u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,6597522u);
r0=LD(u32,4,(4294967272u+r5),6597526u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6597533u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6597533u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(276u+r7),6597535u);
ST(u32,4,(24u+r4),r2,6597541u);
r1=r0;
r0=LD(u32,4,(272u+r7),6597547u);
ST(u32,4,(48u+r3),r1,6597553u);
{u32 x=LD(u8,1,(12u+r5),6597556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64abc5;
L64abba:steps+=2;
ST(u32,4,(0u+r3),6596384u,6597562u);
goto L64acac;
L64abc5:steps+=3;
r6=LD(u32,4,(20u+r4),6597573u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64abdc;
L64abcd:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64abdc;
L64abd1:steps+=2;
ST(u32,4,(0u+r3),6596368u,6597585u);
goto L64acac;
L64abdc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ac38;
L64abe2:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ac06;
L64abe6:steps+=2;
{u32 x=LD(u8,1,(15u+r4),6597606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64abfe;
L64abed:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6597613u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64abfe;
L64abf3:steps+=2;
ST(u32,4,(0u+r3),6596832u,6597619u);
goto L64ac85;
L64abfe:steps+=2;
ST(u32,4,(0u+r3),6596624u,6597630u);
goto L64ac85;
L64ac06:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ac38;
L64ac0a:steps+=3;
r2=(0u+r1+(r1<<0));
{u32 x=r2,y=(LD(u32,4,(24u+r4),6597645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ac38;
L64ac13:steps+=2;
{u32 x=LD(u8,1,(15u+r4),6597651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ac30;
L64ac1a:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6597658u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64ac30;
L64ac20:steps+=4;
r0=LD(u32,4,(28u+r4),6597664u);
ST(u32,4,(0u+r3),6597040u,6597668u);
ST(u8,1,(8u+r0),1u,6597674u);
goto L64ac85;
L64ac30:steps+=2;
ST(u32,4,(0u+r3),6596720u,6597680u);
goto L64ac85;
L64ac38:steps+=5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6597689u;if(X->exec(X->cpu,31,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6597689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6597695u);
if(!zf)goto L64ac72;
L64ac45:steps+=5;
r0=LD(u32,4,(24u+r4),6597701u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6597706u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6597706u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ac72;
L64ac50:steps+=7;
r6=LD(u32,4,(16u+r4),6597712u);
r1=LD(u32,4,(28u+r4),6597716u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6597720u)))<<0)&255u);
ST(u32,4,(0u+r3),6596400u,6597724u);
ST(u8,1,(140u+r6+(r1<<0)),((r2>>0)&255u),6597730u);
ST(u8,1,(150u+r6+(r1<<0)),((r0>>0)&255u),6597737u);
goto L64ac85;
L64ac72:steps+=6;
r0=LD(u32,4,(0u+r7),6597746u);
ST(u32,4,(20u+r0),38u,6597748u);
r1=LD(u32,4,(0u+r7),6597755u);
r2=LD(u32,4,(0u+r1),6597757u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597759u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6597762u,6597760u);r4=p;pc=t;goto out;}
L64ac82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ac85:steps+=5;
r1=LD(u32,4,(276u+r7),6597765u);
r6=LD(u32,4,(272u+r7),6597771u);
r0=LD(u32,4,(92u+r7),6597777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6597780u);r4=p;}
{u32 t=6574192u,p=r4-4;ST(u32,4,p,6597786u,6597781u);r4=p;pc=t;goto out;}
L64ac9a:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597786u);r4=p;}
r0=LD(u32,4,(4u+r7),6597787u);
r2=LD(u32,4,(8u+r0),6597790u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6597793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597795u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6597798u,6597796u);r4=p;pc=t;goto out;}
L64aca6:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967256u+r3),r0,6597801u);
L64acac:steps+=7;
r0=LD(u32,4,(16u+r4),6597804u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r7),6597817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6597820u);
if((sf^of)){if(steps>=X->end){pc=6597504u;goto out_flags;}goto L64ab80;}
L64acc6:steps+=1;
{u32 x=LD(u32,4,r4,6597830u);r4+=4;r6=x;}
L64acc7:steps+=4;
{u32 x=LD(u32,4,r4,6597831u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6597832u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6597836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64acd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6597840u:goto L64acd0;
case 6597884u:goto L64acfc;
case 6597892u:goto L64ad04;
case 6597902u:goto L64ad0e;
case 6597907u:goto L64ad13;
case 6597909u:goto L64ad15;
case 6597916u:goto L64ad1c;
case 6597918u:goto L64ad1e;
case 6597920u:goto L64ad20;
case 6597930u:goto L64ad2a;
case 6597941u:goto L64ad35;
case 6597943u:goto L64ad37;
case 6597952u:goto L64ad40;
case 6597956u:goto L64ad44;
case 6598016u:goto L64ad80;
case 6598019u:goto L64ad83;
case 6598035u:goto L64ad93;
case 6598048u:goto L64ada0;
case 6598075u:goto L64adbb;
case 6598081u:goto L64adc1;
case 6598114u:goto L64ade2;
case 6598117u:goto L64ade5;
case 6598131u:goto L64adf3;
case 6598155u:goto L64ae0b;
case 6598184u:goto L64ae28;
case 6598187u:goto L64ae2b;
case 6598208u:goto L64ae40;
case 6598236u:goto L64ae5c;
case 6598246u:goto L64ae66;
case 6598254u:goto L64ae6e;
case 6598258u:goto L64ae72;
case 6598267u:goto L64ae7b;
case 6598276u:goto L64ae84;
case 6598280u:goto L64ae88;
case 6598289u:goto L64ae91;
case 6598296u:goto L64ae98;
case 6598308u:goto L64aea4;
case 6598320u:goto L64aeb0;
case 6598329u:goto L64aeb9;
case 6598338u:goto L64aec2;
case 6598355u:goto L64aed3;
case 6598357u:goto L64aed5;
case 6598374u:goto L64aee6;
case 6598385u:goto L64aef1;
case 6598388u:goto L64aef4;
case 6598420u:goto L64af14;
case 6598422u:goto L64af16;
default:goto out_flags;}
L64acd0:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6597843u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6597844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6597845u);r4=p;}
r6=LD(u32,4,(28u+r4),6597846u);
r0=LD(u32,4,(364u+r6),6597850u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597863u);r4=p;}
r7=LD(u32,4,(408u+r6),6597864u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6597874u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6597878u);
if(zf)goto L64ad04;
L64acfc:steps+=2;
{u32 x=LD(u32,4,(368u+r6),6597884u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L64ad1c;
L64ad04:steps+=3;
r2=LD(u32,4,(368u+r6),6597892u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64ad13;
L64ad0e:steps+=2;
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64ad15;
L64ad13:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L64ad15:steps+=1;
{u32 x=LD(u32,4,(292u+r6),6597909u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L64ad1c:steps+=1;
if(zf)goto L64ad20;
L64ad1e:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L64ad20:steps+=3;
r0=LD(u32,4,(372u+r6),6597920u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ad37;
L64ad2a:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(376u+r6),6597933u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ad37;
L64ad35:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L64ad37:steps+=2;
{u32 x=LD(u32,4,(376u+r6),6597943u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64ad44;
L64ad40:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ad83;
L64ad44:steps+=18;
r0=LD(u32,4,(0u+r6),6597956u);
ST(u32,4,(20u+r0),16u,6597958u);
r1=LD(u32,4,(0u+r6),6597965u);
r2=LD(u32,4,(364u+r6),6597967u);
ST(u32,4,(24u+r1),r2,6597973u);
r0=LD(u32,4,(0u+r6),6597976u);
r1=LD(u32,4,(368u+r6),6597978u);
ST(u32,4,(28u+r0),r1,6597984u);
r2=LD(u32,4,(0u+r6),6597987u);
r0=LD(u32,4,(372u+r6),6597989u);
ST(u32,4,(32u+r2),r0,6597995u);
r1=LD(u32,4,(0u+r6),6597998u);
r2=LD(u32,4,(376u+r6),6598000u);
ST(u32,4,(36u+r1),r2,6598006u);
r0=LD(u32,4,(0u+r6),6598009u);
r1=LD(u32,4,(0u+r0),6598011u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6598013u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6598016u,6598014u);r4=p;pc=t;goto out;}
L64ad80:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ad83:steps+=3;
{u32 x=LD(u32,4,(292u+r6),6598019u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,6598025u);
if(((sf^of)|zf))goto L64ae66;
L64ad93:steps+=3;
r2=(296u+r6);
ST(u32,4,(20u+r4),r2,6598041u);
r1=(0u+r1);
L64ada0:steps+=8;
r0=LD(u32,4,(20u+r4),6598048u);
r1=LD(u32,4,(0u+r0),6598052u);
r3=LD(u32,4,(4u+r1),6598054u);
r5=r3;
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(140u+r6),6598062u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(32u+r4),6598068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ade5;
L64adbb:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6598075u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64ade5;
L64adc1:steps+=11;
r2=LD(u32,4,(0u+r6),6598081u);
ST(u32,4,(20u+r2),115u,6598083u);
r0=LD(u32,4,(0u+r6),6598090u);
ST(u32,4,(24u+r0),r3,6598092u);
r1=LD(u32,4,(0u+r6),6598095u);
ST(u32,4,(28u+r1),0u,6598097u);
r2=LD(u32,4,(0u+r6),6598104u);
r0=LD(u32,4,(4u+r2),6598106u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6598109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6598111u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6598114u,6598112u);r4=p;pc=t;goto out;}
L64ade2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ade5:steps+=3;
r7=LD(u32,4,(364u+r6),6598117u);
{u32 x=r7,y=(LD(u32,4,(368u+r6),6598123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64ae40;
L64adf3:steps+=8;
r0=LD(u32,4,(0u+r5+(r7<<2)),6598131u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(372u+r6),6598147u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ae2b;
L64ae0b:steps+=11;
r2=LD(u32,4,(0u+r6),6598155u);
ST(u32,4,(20u+r2),115u,6598157u);
r0=LD(u32,4,(0u+r6),6598164u);
ST(u32,4,(24u+r0),r3,6598166u);
r1=LD(u32,4,(0u+r6),6598169u);
ST(u32,4,(28u+r1),r7,6598171u);
r2=LD(u32,4,(0u+r6),6598174u);
r0=LD(u32,4,(4u+r2),6598176u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6598179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6598181u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6598184u,6598182u);r4=p;pc=t;goto out;}
L64ae28:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ae2b:steps+=5;
r1=LD(u32,4,(376u+r6),6598187u);
ST(u32,4,(0u+r5+(r7<<2)),r1,6598193u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(368u+r6),6598200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6598131u;goto out_flags;}goto L64adf3;}
L64ae40:steps+=6;
r0=LD(u32,4,(16u+r4),6598208u);
{u32 x=LD(u32,4,(20u+r4),6598212u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6598212u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6598220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6598226u);
if((sf^of)){if(steps>=X->end){pc=6598048u;goto out_flags;}goto L64ada0;}
L64ae5c:steps+=3;
r7=LD(u32,4,(24u+r4),6598236u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(32u+r4),6598240u)))<<0)&255u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L64ae66:steps+=2;
{u32 x=LD(u32,4,(372u+r6),6598246u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ae84;
L64ae6e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ae7b;
L64ae72:steps+=2;
ST(u32,4,(4u+r7),6598608u,6598258u);
goto L64ae98;
L64ae7b:steps+=2;
ST(u32,4,(4u+r7),6599200u,6598267u);
goto L64ae98;
L64ae84:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ae91;
L64ae88:steps+=2;
ST(u32,4,(4u+r7),6599776u,6598280u);
goto L64ae98;
L64ae91:steps+=1;
ST(u32,4,(4u+r7),6600016u,6598289u);
L64ae98:steps+=3;
{u32 x=LD(u32,4,(292u+r6),6598296u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,6598302u);
if(((sf^of)|zf))goto L64af16;
L64aea4:steps+=3;
r5=(24u+r7);
r3=(296u+r6);
r1=(0u+r1);
L64aeb0:steps+=3;
{u32 x=LD(u8,1,(32u+r4),6598320u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),6598325u);
if(zf)goto L64aed5;
L64aeb9:steps+=2;
{u32 x=LD(u32,4,(372u+r6),6598329u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64aef4;
L64aec2:steps+=6;
r1=LD(u32,4,(20u+r0),6598338u);
r2=(44u+r7+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6598345u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6598346u);r4=p;}
r2=r6;
{u32 t=6589616u,p=r4-4;ST(u32,4,p,6598355u,6598350u);r4=p;pc=t;goto out;}
L64aed3:steps+=1;
goto L64aef1;
L64aed5:steps+=6;
r1=LD(u32,4,(24u+r0),6598357u);
r7=(44u+r7+(r1<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6598364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6598365u);r4=p;}
r2=r6;
{u32 t=6589616u,p=r4-4;ST(u32,4,p,6598374u,6598369u);r4=p;pc=t;goto out;}
L64aee6:steps+=4;
r0=LD(u32,4,(0u+r7),6598374u);
r1=LD(u32,4,(32u+r4),6598376u);
ST(u32,4,(60u+r1),r0,6598380u);
r7=r1;
L64aef1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64aef4:steps+=8;
r0=LD(u32,4,(16u+r4),6598388u);
ST(u32,4,(0u+r5),0u,6598392u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6598408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6598414u);
if((sf^of)){if(steps>=X->end){pc=6598320u;goto out_flags;}goto L64aeb0;}
L64af14:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L64af16:steps+=12;
ST(u32,4,(16u+r7),r5,6598422u);
ST(u32,4,(12u+r7),r5,6598425u);
ST(u32,4,(20u+r7),r5,6598428u);
ST(u8,1,(8u+r7),0u,6598431u);
r2=LD(u32,4,(252u+r6),6598435u);
ST(u32,4,(40u+r7),r2,6598441u);
{u32 x=LD(u32,4,r4,6598444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6598445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6598446u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6598447u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6598451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64af40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6598464u:goto L64af40;
case 6598511u:goto L64af6f;
case 6598518u:goto L64af76;
case 6598520u:goto L64af78;
case 6598530u:goto L64af82;
case 6598544u:goto L64af90;
case 6598564u:goto L64afa4;
case 6598589u:goto L64afbd;
case 6598593u:goto L64afc1;
default:goto out_flags;}
L64af40:steps+=14;
r1=LD(u32,4,(404u+r6),6598464u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6598470u);r4=p;}
r7=LD(u32,4,(408u+r6),6598471u);
r0=LD(u32,4,(16u+r7),6598477u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r1),6598489u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,6598489u);}
ST(u32,4,(16u+r7),0u,6598492u);
r0=LD(u32,4,(404u+r6),6598499u);
r1=LD(u32,4,(8u+r0),6598505u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6598508u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6598511u,6598509u);r4=p;pc=t;goto out;}
L64af6f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64af78;
L64af76:steps+=2;
{u32 x=LD(u32,4,r4,6598518u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6598519u);r4+=4;goto out;}
L64af78:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(292u+r6),6598522u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64afa4;
L64af82:steps+=2;
r1=(24u+r7);
goto L64af90;
L64af90:steps+=5;
ST(u32,4,(0u+r1),0u,6598544u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6598556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6598544u;goto out_flags;}goto L64af90;}
L64afa4:steps+=5;
ST(u32,4,(20u+r7),0u,6598564u);
r2=LD(u32,4,(252u+r6),6598571u);
ST(u32,4,(40u+r7),r2,6598577u);
{u32 x=LD(u32,4,(380u+r6),6598580u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64afc1;
L64afbd:steps+=1;
ST(u8,1,(8u+r7),0u,6598589u);
L64afc1:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6598595u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6598596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6598608u:goto L64afd0;
case 6598642u:goto L64aff2;
case 6598648u:goto L64aff8;
case 6598653u:goto L64affd;
case 6598657u:goto L64b001;
case 6598663u:goto L64b007;
case 6598675u:goto L64b013;
case 6598761u:goto L64b069;
case 6598771u:goto L64b073;
case 6598819u:goto L64b0a3;
case 6598833u:goto L64b0b1;
case 6598844u:goto L64b0bc;
case 6598861u:goto L64b0cd;
case 6598868u:goto L64b0d4;
case 6598896u:goto L64b0f0;
case 6598908u:goto L64b0fc;
case 6598913u:goto L64b101;
case 6598930u:goto L64b112;
case 6598943u:goto L64b11f;
case 6598955u:goto L64b12b;
case 6598959u:goto L64b12f;
case 6598963u:goto L64b133;
case 6598976u:goto L64b140;
case 6598987u:goto L64b14b;
case 6598999u:goto L64b157;
case 6599032u:goto L64b178;
case 6599043u:goto L64b183;
case 6599045u:goto L64b185;
case 6599102u:goto L64b1be;
case 6599162u:goto L64b1fa;
case 6599176u:goto L64b208;
default:goto out_flags;}
L64afd0:steps+=9;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6598611u);r4=p;}
r6=LD(u32,4,(72u+r4),6598612u);
{u32 x=LD(u32,4,(252u+r6),6598616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(376u+r6),6598623u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6598629u);r4=p;}
r7=LD(u32,4,(408u+r6),6598630u);
ST(u32,4,(24u+r4),r0,6598636u);
if(zf)goto L64b007;
L64aff2:steps+=2;
{u32 x=LD(u32,4,(40u+r7),6598642u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b007;
L64aff8:steps+=1;
{u32 t=6598464u,p=r4-4;ST(u32,4,p,6598653u,6598648u);r4=p;pc=t;goto out;}
L64affd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b007;
L64b001:steps+=4;
{u32 x=LD(u32,4,r4,6598657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6598658u);r4+=4;r6=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6598662u);r4+=4;goto out;}
L64b007:steps+=4;
{u32 x=LD(u8,1,(8u+r7),6598663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6598667u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6598668u);r4=p;}
if(!zf)goto L64b1fa;
L64b013:steps+=22;
{u32 x=LD(u32,4,(320u+r6),6598675u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r6),6598682u);
r1=LD(u32,4,(0u+r0),6598685u);
r2=LD(u32,4,(4u+r0),6598687u);
r5=LD(u32,4,(12u+r7),6598690u);
r0=LD(u32,4,(16u+r7),6598693u);
ST(u32,4,(40u+r4),r1,6598696u);
r1=LD(u32,4,(20u+r7),6598700u);
ST(u32,4,(44u+r4),r2,6598703u);
r2=LD(u32,4,(24u+r7),6598707u);
ST(u32,4,(60u+r4),r1,6598710u);
r1=LD(u32,4,(28u+r7),6598714u);
ST(u32,4,(64u+r4),r2,6598717u);
r2=LD(u32,4,(32u+r7),6598721u);
ST(u32,4,(68u+r4),r1,6598724u);
r1=LD(u32,4,(36u+r7),6598728u);
ST(u32,4,(56u+r4),r6,6598731u);
ST(u32,4,(84u+r4),r5,6598735u);
ST(u32,4,(72u+r4),r2,6598739u);
ST(u32,4,(76u+r4),r1,6598743u);
ST(u32,4,(16u+r4),0u,6598747u);
if(((sf^of)|zf))goto L64b1be;
L64b069:steps+=2;
r2=(324u+r6);
ST(u32,4,(20u+r4),r2,6598767u);
L64b073:steps+=13;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),6598774u);
r1=LD(u32,4,(88u+r4),6598778u);
r1=LD(u32,4,(0u+r1+(r2<<2)),6598782u);
r2=LD(u32,4,(20u+r4),6598785u);
ST(u32,4,(36u+r4),r1,6598789u);
r1=LD(u32,4,(0u+r2),6598793u);
ST(u32,4,(28u+r4),r1,6598795u);
r1=LD(u32,4,(296u+r6+(r1<<2)),6598799u);
r2=LD(u32,4,(20u+r1),6598806u);
r1=LD(u32,4,(44u+r7+(r2<<2)),6598809u);
ST(u32,4,(24u+r4),r1,6598813u);
if(!(sf^of))goto L64b0d4;
L64b0a3:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6598819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598821u);r4=p;}
r2=(48u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6598826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6598827u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6598833u,6598828u);r4=p;pc=t;goto out;}
L64b0b1:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b208;
L64b0bc:steps+=5;
r0=LD(u32,4,(52u+r4),6598844u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(48u+r4),6598851u);
ST(u32,4,(84u+r4),r5,6598855u);
if(!(sf^of))goto L64b0d4;
L64b0cd:steps+=2;
r1=1u;
goto L64b101;
L64b0d4:steps+=8;
r2=LD(u32,4,(24u+r4),6598868u);
r1=(4294967288u+r0);
r3=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(144u+r2+(r3<<2)),6598885u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b0fc;
L64b0f0:steps+=3;
r3=LD(u8,1,(1168u+r3+(r2<<0)),6598896u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64b12b;
L64b0fc:steps+=1;
r1=9u;
L64b101:steps+=6;
r2=LD(u32,4,(24u+r4),6598913u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6598917u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6598922u);r4=p;}
r2=r5;
{u32 t=6590672u,p=r4-4;ST(u32,4,p,6598930u,6598925u);r4=p;pc=t;goto out;}
L64b112:steps+=4;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64b208;
L64b11f:steps+=3;
r5=LD(u32,4,(48u+r4),6598943u);
r0=LD(u32,4,(52u+r4),6598947u);
ST(u32,4,(84u+r4),r5,6598951u);
L64b12b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b185;
L64b12f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b157;
L64b133:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6598963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598964u);r4=p;}
r0=(48u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6598969u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598970u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6598976u,6598971u);r4=p;pc=t;goto out;}
L64b140:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b208;
L64b14b:steps+=3;
r5=LD(u32,4,(48u+r4),6598987u);
r0=LD(u32,4,(52u+r4),6598991u);
ST(u32,4,(84u+r4),r5,6598995u);
L64b157:steps+=11;
r1=r3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(7994656u+(r3<<2)),6599019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(84u+r4),6599026u);
if(!(sf^of))goto L64b183;
L64b178:steps+=3;
r3=LD(u32,4,(7994720u+(r3<<2)),6599032u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L64b185;
L64b183:steps+=1;
r3=r2;
L64b185:steps+=14;
r1=LD(u32,4,(28u+r4),6599045u);
{u32 x=LD(u32,4,(64u+r4+(r1<<2)),6599049u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4+(r1<<2)),z,6599049u);}
r3=LD(u32,4,(64u+r4+(r1<<2)),6599053u);
{u32 x=LD(u32,4,(20u+r4),6599057u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6599057u);}
r1=(64u+r4+(r1<<2));
r1=LD(u32,4,(32u+r4),6599066u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(36u+r4),6599072u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),6599076u);
r1=LD(u32,4,(16u+r4),6599079u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(320u+r6),6599086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6599092u);
if((sf^of)){if(steps>=X->end){pc=6598771u;goto out_flags;}goto L64b073;}
L64b1be:steps+=18;
r2=LD(u32,4,(24u+r6),6599102u);
r1=LD(u32,4,(40u+r4),6599105u);
ST(u32,4,(0u+r2),r1,6599109u);
r2=LD(u32,4,(24u+r6),6599111u);
r1=LD(u32,4,(44u+r4),6599114u);
ST(u32,4,(4u+r2),r1,6599118u);
r2=LD(u32,4,(60u+r4),6599121u);
r1=LD(u32,4,(68u+r4),6599125u);
ST(u32,4,(20u+r7),r2,6599129u);
r2=LD(u32,4,(72u+r4),6599132u);
ST(u32,4,(16u+r7),r0,6599136u);
r0=LD(u32,4,(64u+r4),6599139u);
ST(u32,4,(24u+r7),r0,6599143u);
r0=LD(u32,4,(76u+r4),6599146u);
ST(u32,4,(28u+r7),r1,6599150u);
ST(u32,4,(32u+r7),r2,6599153u);
ST(u32,4,(12u+r7),r5,6599156u);
ST(u32,4,(36u+r7),r0,6599159u);
L64b1fa:steps+=8;
{u32 x=LD(u32,4,(40u+r7),6599162u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r7),z,6599162u);}
{u32 x=LD(u32,4,r4,6599166u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6599167u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6599168u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6599171u);r4+=4;r6=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6599175u);r4+=4;goto out;}
L64b208:steps+=7;
{u32 x=LD(u32,4,r4,6599176u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6599177u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6599178u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6599181u);r4+=4;r6=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6599185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
