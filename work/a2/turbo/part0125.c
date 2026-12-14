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
u32 a2_f626c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6450320u:goto L626c90;
case 6450375u:goto L626cc7;
case 6450395u:goto L626cdb;
case 6450559u:goto L626d7f;
default:goto out_flags;}
L626c90:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6450320u);r4=p;}
{u32 x=7188022u,p=r4-4;ST(u32,4,p,x,6450322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6450327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6450334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6450335u);r4=p;}
r0=LD(u32,4,(7721152u),6450336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450343u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6450348u);
r6=LD(u32,4,(28u+r4),6450354u);
r0=LD(u32,4,(36u+r4),6450358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450362u);r4=p;}
r0=LD(u32,4,(36u+r4),6450363u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450367u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6450368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450369u);r4=p;}
{u32 t=5292400u,p=r4-4;ST(u32,4,p,6450375u,6450370u);r4=p;pc=t;goto out;}
L626cc7:steps+=4;
r7=(236u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6450381u);r4=p;}
ST(u32,4,(24u+r4),0u,6450382u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6450395u,6450390u);r4=p;pc=t;goto out;}
L626cdb:steps+=19;
ST(u8,1,(20u+r4),1u,6450395u);
ST(u32,4,(280u+r6),7303852u,6450400u);
ST(u32,4,(284u+r6),7303872u,6450410u);
ST(u32,4,(288u+r6),7303896u,6450420u);
ST(u32,4,(292u+r6),7303880u,6450430u);
ST(u32,4,(276u+r6),7303904u,6450440u);
ST(u32,4,(280u+r6),7303944u,6450450u);
ST(u32,4,(284u+r6),7303964u,6450460u);
ST(u32,4,(288u+r6),7303972u,6450470u);
ST(u32,4,(292u+r6),7303980u,6450480u);
r0=r6;
ST(u32,4,(0u+r6),7412540u,6450492u);
ST(u32,4,(0u+r7),7412948u,6450498u);
ST(u32,4,(276u+r6),7412988u,6450504u);
ST(u32,4,(280u+r6),7413028u,6450514u);
ST(u32,4,(284u+r6),7413048u,6450524u);
ST(u32,4,(288u+r6),7413056u,6450534u);
ST(u32,4,(292u+r6),7413064u,6450544u);
{u32 t=6460112u,p=r4-4;ST(u32,4,p,6450559u,6450554u);r4=p;pc=t;goto out;}
L626d7f:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),6450561u);
ST(u32,4,(0u+X->fs),r1,6450565u);
{u32 x=LD(u32,4,r4,6450572u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6450573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6450574u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6450578u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f626da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6450592u:goto L626da0;
case 6450649u:goto L626dd9;
case 6450656u:goto L626de0;
case 6450673u:goto L626df1;
case 6450692u:goto L626e04;
case 6450719u:goto L626e1f;
case 6450723u:goto L626e23;
case 6450755u:goto L626e43;
case 6450764u:goto L626e4c;
case 6450781u:goto L626e5d;
case 6450816u:goto L626e80;
case 6450825u:goto L626e89;
case 6450838u:goto L626e96;
case 6450874u:goto L626eba;
case 6450885u:goto L626ec5;
case 6450895u:goto L626ecf;
case 6450898u:goto L626ed2;
case 6450920u:goto L626ee8;
case 6450930u:goto L626ef2;
case 6450933u:goto L626ef5;
case 6450936u:goto L626ef8;
default:goto out_flags;}
L626da0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6450592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6450598u);r4=p;}
{u32 x=7187963u,p=r4-4;ST(u32,4,p,x,6450600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6450605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450611u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6450615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6450616u);r4=p;}
r0=LD(u32,4,(7721152u),6450617u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450624u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6450629u);
r0=LD(u32,4,(8u+r5),6450635u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6450640u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626ef8;
L626dd9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6450649u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6450656u,6450651u);r4=p;pc=t;goto out;}
L626de0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6450661u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6450667u);
if(zf)goto L626e1f;
L626df1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6450677u);
ST(u32,4,(12u+r4),r6,6450683u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6450692u,6450687u);r4=p;pc=t;goto out;}
L626e04:steps+=8;
r0=LD(u32,4,(12u+r5),6450692u);
r1=LD(u32,4,(16u+r5),6450695u);
ST(u32,4,(0u+r6),7414900u,6450698u);
ST(u32,4,(8u+r6),r0,6450704u);
ST(u32,4,(12u+r6),r1,6450707u);
ST(u32,4,(16u+r6),r3,6450710u);
ST(u32,4,(12u+r4),r6,6450713u);
goto L626e23;
L626e1f:steps+=1;
ST(u32,4,(12u+r4),r3,6450719u);
L626e23:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6450723u);
r0=7303016u;
ST(u32,4,(72u+r4),15u,6450736u);
ST(u32,4,(68u+r4),r3,6450744u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6450748u);
r2=(1u+r0);
L626e43:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6450755u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6450755u;goto out_flags;}goto L626e43;}
L626e4c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450766u);r4=p;}
{u32 x=7303016u,p=r4-4;ST(u32,4,p,x,6450767u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6450781u,6450776u);r4=p;pc=t;goto out;}
L626e5d:steps+=9;
r2=LD(u32,4,(8u+r5),6450781u);
ST(u32,4,(88u+r4),1u,6450784u);
r1=LD(u32,4,(0u+r2),6450792u);
r0=r1;
ST(u32,4,(44u+r4),15u,6450796u);
ST(u32,4,(40u+r4),r3,6450804u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6450808u);
r6=(1u+r0);

L626e80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6450816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6450816u;goto out_flags;}goto L626e80;}
L626e89:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450828u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6450838u,6450833u);r4=p;pc=t;goto out;}
L626e96:steps+=11;
ST(u8,1,(88u+r4),2u,6450838u);
r0=LD(u32,4,(12u+r4),6450843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450847u);r4=p;}
r0=LD(u32,4,(7893980u),6450848u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6450853u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450862u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6450867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450868u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6450874u,6450869u);r4=p;pc=t;goto out;}
L626eba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6450879u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L626ed2;
L626ec5:steps+=3;
r1=LD(u32,4,(24u+r4),6450885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450889u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6450895u,6450890u);r4=p;pc=t;goto out;}
L626ecf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626ed2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6450898u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6450902u);
ST(u32,4,(40u+r4),r3,6450910u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6450914u);
if(cf)goto L626ef5;
L626ee8:steps+=3;
r2=LD(u32,4,(52u+r4),6450920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6450924u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6450930u,6450925u);r4=p;pc=t;goto out;}
L626ef2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626ef5:steps+=1;
r0=LD(u32,4,(8u+r5),6450933u);
L626ef8:steps+=8;
r1=LD(u32,4,(80u+r4),6450936u);
ST(u32,4,(0u+X->fs),r1,6450940u);
{u32 x=LD(u32,4,r4,6450947u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6450948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6450949u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6450952u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6450953u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f626f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6450960u:goto L626f10;
case 6451017u:goto L626f49;
case 6451024u:goto L626f50;
case 6451041u:goto L626f61;
case 6451060u:goto L626f74;
case 6451087u:goto L626f8f;
case 6451091u:goto L626f93;
case 6451123u:goto L626fb3;
case 6451132u:goto L626fbc;
case 6451149u:goto L626fcd;
case 6451184u:goto L626ff0;
case 6451193u:goto L626ff9;
case 6451206u:goto L627006;
case 6451242u:goto L62702a;
case 6451253u:goto L627035;
case 6451263u:goto L62703f;
case 6451266u:goto L627042;
case 6451288u:goto L627058;
case 6451298u:goto L627062;
case 6451301u:goto L627065;
case 6451304u:goto L627068;
default:goto out_flags;}
L626f10:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6450960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6450966u);r4=p;}
{u32 x=7187899u,p=r4-4;ST(u32,4,p,x,6450968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6450973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450979u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6450983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6450984u);r4=p;}
r0=LD(u32,4,(7721152u),6450985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450992u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6450997u);
r0=LD(u32,4,(8u+r5),6451003u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6451008u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627068;
L626f49:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6451017u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6451024u,6451019u);r4=p;pc=t;goto out;}
L626f50:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6451029u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6451035u);
if(zf)goto L626f8f;
L626f61:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6451045u);
ST(u32,4,(12u+r4),r6,6451051u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6451060u,6451055u);r4=p;pc=t;goto out;}
L626f74:steps+=8;
r0=LD(u32,4,(12u+r5),6451060u);
r1=LD(u32,4,(16u+r5),6451063u);
ST(u32,4,(0u+r6),7414912u,6451066u);
ST(u32,4,(8u+r6),r0,6451072u);
ST(u32,4,(12u+r6),r1,6451075u);
ST(u32,4,(16u+r6),r3,6451078u);
ST(u32,4,(12u+r4),r6,6451081u);
goto L626f93;
L626f8f:steps+=1;
ST(u32,4,(12u+r4),r3,6451087u);
L626f93:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6451091u);
r0=7302556u;
ST(u32,4,(72u+r4),15u,6451104u);
ST(u32,4,(68u+r4),r3,6451112u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6451116u);
r2=(1u+r0);
L626fb3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6451123u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6451123u;goto out_flags;}goto L626fb3;}
L626fbc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451134u);r4=p;}
{u32 x=7302556u,p=r4-4;ST(u32,4,p,x,6451135u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6451149u,6451144u);r4=p;pc=t;goto out;}
L626fcd:steps+=9;
r2=LD(u32,4,(8u+r5),6451149u);
ST(u32,4,(88u+r4),1u,6451152u);
r1=LD(u32,4,(0u+r2),6451160u);
r0=r1;
ST(u32,4,(44u+r4),15u,6451164u);
ST(u32,4,(40u+r4),r3,6451172u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6451176u);
r6=(1u+r0);

L626ff0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6451184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6451184u;goto out_flags;}goto L626ff0;}
L626ff9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451196u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6451206u,6451201u);r4=p;pc=t;goto out;}
L627006:steps+=11;
ST(u8,1,(88u+r4),2u,6451206u);
r0=LD(u32,4,(12u+r4),6451211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451215u);r4=p;}
r0=LD(u32,4,(7893980u),6451216u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6451221u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451230u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6451235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451236u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6451242u,6451237u);r4=p;pc=t;goto out;}
L62702a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6451247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627042;
L627035:steps+=3;
r1=LD(u32,4,(24u+r4),6451253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6451263u,6451258u);r4=p;pc=t;goto out;}
L62703f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627042:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6451266u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6451270u);
ST(u32,4,(40u+r4),r3,6451278u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6451282u);
if(cf)goto L627065;
L627058:steps+=3;
r2=LD(u32,4,(52u+r4),6451288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6451292u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6451298u,6451293u);r4=p;pc=t;goto out;}
L627062:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627065:steps+=1;
r0=LD(u32,4,(8u+r5),6451301u);
L627068:steps+=8;
r1=LD(u32,4,(80u+r4),6451304u);
ST(u32,4,(0u+X->fs),r1,6451308u);
{u32 x=LD(u32,4,r4,6451315u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6451316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6451317u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6451320u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6451321u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f627080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6451328u:goto L627080;
case 6451385u:goto L6270b9;
case 6451392u:goto L6270c0;
case 6451409u:goto L6270d1;
case 6451428u:goto L6270e4;
case 6451455u:goto L6270ff;
case 6451459u:goto L627103;
case 6451491u:goto L627123;
case 6451500u:goto L62712c;
case 6451517u:goto L62713d;
case 6451552u:goto L627160;
case 6451561u:goto L627169;
case 6451574u:goto L627176;
case 6451610u:goto L62719a;
case 6451621u:goto L6271a5;
case 6451631u:goto L6271af;
case 6451634u:goto L6271b2;
case 6451656u:goto L6271c8;
case 6451666u:goto L6271d2;
case 6451669u:goto L6271d5;
case 6451672u:goto L6271d8;
default:goto out_flags;}
L627080:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6451328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6451334u);r4=p;}
{u32 x=7187835u,p=r4-4;ST(u32,4,p,x,6451336u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6451341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451347u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6451351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6451352u);r4=p;}
r0=LD(u32,4,(7721152u),6451353u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451360u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6451365u);
r0=LD(u32,4,(8u+r5),6451371u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6451376u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6271d8;
L6270b9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6451385u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6451392u,6451387u);r4=p;pc=t;goto out;}
L6270c0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6451397u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6451403u);
if(zf)goto L6270ff;
L6270d1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6451413u);
ST(u32,4,(12u+r4),r6,6451419u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6451428u,6451423u);r4=p;pc=t;goto out;}
L6270e4:steps+=8;
r0=LD(u32,4,(12u+r5),6451428u);
r1=LD(u32,4,(16u+r5),6451431u);
ST(u32,4,(0u+r6),7414924u,6451434u);
ST(u32,4,(8u+r6),r0,6451440u);
ST(u32,4,(12u+r6),r1,6451443u);
ST(u32,4,(16u+r6),r3,6451446u);
ST(u32,4,(12u+r4),r6,6451449u);
goto L627103;
L6270ff:steps+=1;
ST(u32,4,(12u+r4),r3,6451455u);
L627103:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6451459u);
r0=7404460u;
ST(u32,4,(72u+r4),15u,6451472u);
ST(u32,4,(68u+r4),r3,6451480u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6451484u);
r2=(1u+r0);
L627123:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6451491u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6451491u;goto out_flags;}goto L627123;}
L62712c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451502u);r4=p;}
{u32 x=7404460u,p=r4-4;ST(u32,4,p,x,6451503u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6451517u,6451512u);r4=p;pc=t;goto out;}
L62713d:steps+=9;
r2=LD(u32,4,(8u+r5),6451517u);
ST(u32,4,(88u+r4),1u,6451520u);
r1=LD(u32,4,(0u+r2),6451528u);
r0=r1;
ST(u32,4,(44u+r4),15u,6451532u);
ST(u32,4,(40u+r4),r3,6451540u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6451544u);
r6=(1u+r0);

L627160:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6451552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6451552u;goto out_flags;}goto L627160;}
L627169:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451564u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6451574u,6451569u);r4=p;pc=t;goto out;}
L627176:steps+=11;
ST(u8,1,(88u+r4),2u,6451574u);
r0=LD(u32,4,(12u+r4),6451579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451583u);r4=p;}
r0=LD(u32,4,(7893980u),6451584u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6451589u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451598u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6451603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451604u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6451610u,6451605u);r4=p;pc=t;goto out;}
L62719a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6451615u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6271b2;
L6271a5:steps+=3;
r1=LD(u32,4,(24u+r4),6451621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451625u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6451631u,6451626u);r4=p;pc=t;goto out;}
L6271af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6271b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6451634u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6451638u);
ST(u32,4,(40u+r4),r3,6451646u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6451650u);
if(cf)goto L6271d5;
L6271c8:steps+=3;
r2=LD(u32,4,(52u+r4),6451656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6451660u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6451666u,6451661u);r4=p;pc=t;goto out;}
L6271d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6271d5:steps+=1;
r0=LD(u32,4,(8u+r5),6451669u);
L6271d8:steps+=8;
r1=LD(u32,4,(80u+r4),6451672u);
ST(u32,4,(0u+X->fs),r1,6451676u);
{u32 x=LD(u32,4,r4,6451683u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6451684u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6451685u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6451688u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6451689u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6271f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6451696u:goto L6271f0;
case 6451753u:goto L627229;
case 6451760u:goto L627230;
case 6451777u:goto L627241;
case 6451796u:goto L627254;
case 6451823u:goto L62726f;
case 6451827u:goto L627273;
case 6451859u:goto L627293;
case 6451868u:goto L62729c;
case 6451885u:goto L6272ad;
case 6451920u:goto L6272d0;
case 6451929u:goto L6272d9;
case 6451942u:goto L6272e6;
case 6451978u:goto L62730a;
case 6451989u:goto L627315;
case 6451999u:goto L62731f;
case 6452002u:goto L627322;
case 6452024u:goto L627338;
case 6452034u:goto L627342;
case 6452037u:goto L627345;
case 6452040u:goto L627348;
default:goto out_flags;}
L6271f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6451696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6451702u);r4=p;}
{u32 x=7187771u,p=r4-4;ST(u32,4,p,x,6451704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6451709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451715u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6451719u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6451720u);r4=p;}
r0=LD(u32,4,(7721152u),6451721u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451728u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6451733u);
r0=LD(u32,4,(8u+r5),6451739u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6451744u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627348;
L627229:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6451753u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6451760u,6451755u);r4=p;pc=t;goto out;}
L627230:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6451765u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6451771u);
if(zf)goto L62726f;
L627241:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6451781u);
ST(u32,4,(12u+r4),r6,6451787u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6451796u,6451791u);r4=p;pc=t;goto out;}
L627254:steps+=8;
r0=LD(u32,4,(12u+r5),6451796u);
r1=LD(u32,4,(16u+r5),6451799u);
ST(u32,4,(0u+r6),7414936u,6451802u);
ST(u32,4,(8u+r6),r0,6451808u);
ST(u32,4,(12u+r6),r1,6451811u);
ST(u32,4,(16u+r6),r3,6451814u);
ST(u32,4,(12u+r4),r6,6451817u);
goto L627273;
L62726f:steps+=1;
ST(u32,4,(12u+r4),r3,6451823u);
L627273:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6451827u);
r0=7405468u;
ST(u32,4,(72u+r4),15u,6451840u);
ST(u32,4,(68u+r4),r3,6451848u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6451852u);
r2=(1u+r0);
L627293:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6451859u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6451859u;goto out_flags;}goto L627293;}
L62729c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451870u);r4=p;}
{u32 x=7405468u,p=r4-4;ST(u32,4,p,x,6451871u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6451885u,6451880u);r4=p;pc=t;goto out;}
L6272ad:steps+=9;
r2=LD(u32,4,(8u+r5),6451885u);
ST(u32,4,(88u+r4),1u,6451888u);
r1=LD(u32,4,(0u+r2),6451896u);
r0=r1;
ST(u32,4,(44u+r4),15u,6451900u);
ST(u32,4,(40u+r4),r3,6451908u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6451912u);
r6=(1u+r0);

L6272d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6451920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6451920u;goto out_flags;}goto L6272d0;}
L6272d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451932u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6451942u,6451937u);r4=p;pc=t;goto out;}
L6272e6:steps+=11;
ST(u8,1,(88u+r4),2u,6451942u);
r0=LD(u32,4,(12u+r4),6451947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451951u);r4=p;}
r0=LD(u32,4,(7893980u),6451952u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6451957u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451966u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6451971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451972u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6451978u,6451973u);r4=p;pc=t;goto out;}
L62730a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6451983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627322;
L627315:steps+=3;
r1=LD(u32,4,(24u+r4),6451989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6451999u,6451994u);r4=p;pc=t;goto out;}
L62731f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627322:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6452002u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6452006u);
ST(u32,4,(40u+r4),r3,6452014u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6452018u);
if(cf)goto L627345;
L627338:steps+=3;
r2=LD(u32,4,(52u+r4),6452024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452028u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6452034u,6452029u);r4=p;pc=t;goto out;}
L627342:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627345:steps+=1;
r0=LD(u32,4,(8u+r5),6452037u);
L627348:steps+=8;
r1=LD(u32,4,(80u+r4),6452040u);
ST(u32,4,(0u+X->fs),r1,6452044u);
{u32 x=LD(u32,4,r4,6452051u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6452052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6452053u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6452056u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6452057u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f627360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6452064u:goto L627360;
case 6452121u:goto L627399;
case 6452128u:goto L6273a0;
case 6452145u:goto L6273b1;
case 6452164u:goto L6273c4;
case 6452191u:goto L6273df;
case 6452195u:goto L6273e3;
case 6452227u:goto L627403;
case 6452236u:goto L62740c;
case 6452253u:goto L62741d;
case 6452288u:goto L627440;
case 6452297u:goto L627449;
case 6452310u:goto L627456;
case 6452346u:goto L62747a;
case 6452357u:goto L627485;
case 6452367u:goto L62748f;
case 6452370u:goto L627492;
case 6452392u:goto L6274a8;
case 6452402u:goto L6274b2;
case 6452405u:goto L6274b5;
case 6452408u:goto L6274b8;
default:goto out_flags;}
L627360:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6452070u);r4=p;}
{u32 x=7187707u,p=r4-4;ST(u32,4,p,x,6452072u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6452077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452083u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6452087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6452088u);r4=p;}
r0=LD(u32,4,(7721152u),6452089u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452096u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6452101u);
r0=LD(u32,4,(8u+r5),6452107u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6452112u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6274b8;
L627399:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6452121u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6452128u,6452123u);r4=p;pc=t;goto out;}
L6273a0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6452133u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6452139u);
if(zf)goto L6273df;
L6273b1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6452149u);
ST(u32,4,(12u+r4),r6,6452155u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6452164u,6452159u);r4=p;pc=t;goto out;}
L6273c4:steps+=8;
r0=LD(u32,4,(12u+r5),6452164u);
r1=LD(u32,4,(16u+r5),6452167u);
ST(u32,4,(0u+r6),7414948u,6452170u);
ST(u32,4,(8u+r6),r0,6452176u);
ST(u32,4,(12u+r6),r1,6452179u);
ST(u32,4,(16u+r6),r3,6452182u);
ST(u32,4,(12u+r4),r6,6452185u);
goto L6273e3;
L6273df:steps+=1;
ST(u32,4,(12u+r4),r3,6452191u);
L6273e3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6452195u);
r0=7405480u;
ST(u32,4,(72u+r4),15u,6452208u);
ST(u32,4,(68u+r4),r3,6452216u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6452220u);
r2=(1u+r0);
L627403:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6452227u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6452227u;goto out_flags;}goto L627403;}
L62740c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452238u);r4=p;}
{u32 x=7405480u,p=r4-4;ST(u32,4,p,x,6452239u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6452253u,6452248u);r4=p;pc=t;goto out;}
L62741d:steps+=9;
r2=LD(u32,4,(8u+r5),6452253u);
ST(u32,4,(88u+r4),1u,6452256u);
r1=LD(u32,4,(0u+r2),6452264u);
r0=r1;
ST(u32,4,(44u+r4),15u,6452268u);
ST(u32,4,(40u+r4),r3,6452276u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6452280u);
r6=(1u+r0);

L627440:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6452288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6452288u;goto out_flags;}goto L627440;}
L627449:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452300u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6452310u,6452305u);r4=p;pc=t;goto out;}
L627456:steps+=11;
ST(u8,1,(88u+r4),2u,6452310u);
r0=LD(u32,4,(12u+r4),6452315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452319u);r4=p;}
r0=LD(u32,4,(7893980u),6452320u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6452325u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452334u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452340u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6452346u,6452341u);r4=p;pc=t;goto out;}
L62747a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6452351u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627492;
L627485:steps+=3;
r1=LD(u32,4,(24u+r4),6452357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6452367u,6452362u);r4=p;pc=t;goto out;}
L62748f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627492:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6452370u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6452374u);
ST(u32,4,(40u+r4),r3,6452382u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6452386u);
if(cf)goto L6274b5;
L6274a8:steps+=3;
r2=LD(u32,4,(52u+r4),6452392u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452396u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6452402u,6452397u);r4=p;pc=t;goto out;}
L6274b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6274b5:steps+=1;
r0=LD(u32,4,(8u+r5),6452405u);
L6274b8:steps+=8;
r1=LD(u32,4,(80u+r4),6452408u);
ST(u32,4,(0u+X->fs),r1,6452412u);
{u32 x=LD(u32,4,r4,6452419u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6452420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6452421u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6452424u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6452425u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6274d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6452432u:goto L6274d0;
case 6452523u:goto L62752b;
case 6452540u:goto L62753c;
case 6452595u:goto L627573;
case 6452714u:goto L6275ea;
case 6452725u:goto L6275f5;
case 6452735u:goto L6275ff;
case 6452738u:goto L627602;
case 6452762u:goto L62761a;
case 6452772u:goto L627624;
case 6452775u:goto L627627;
case 6452800u:goto L627640;
case 6452810u:goto L62764a;
case 6452813u:goto L62764d;
default:goto out_flags;}
L6274d0:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6452432u);r4=p;}
{u32 x=7187646u,p=r4-4;ST(u32,4,p,x,6452434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6452439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452445u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6452449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6452450u);r4=p;}
r0=LD(u32,4,(7721152u),6452451u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452458u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6452463u);
r0=LD(u32,4,(40u+r4),6452469u);
ST(u32,4,(16u+r4),r6,6452473u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452477u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452482u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452487u);r4=p;}
r1=LD(u32,4,(60u+r4),6452488u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452496u);r4=p;}
r2=LD(u32,4,(60u+r4),6452497u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452501u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452503u);r4=p;}
r0=LD(u32,4,(64u+r4),6452504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6452509u);r4=p;}
ST(u32,4,(64u+r4),2u,6452510u);
{u32 t=5296224u,p=r4-4;ST(u32,4,p,6452523u,6452518u);r4=p;pc=t;goto out;}
L62752b:steps+=4;
r7=(336u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6452529u);r4=p;}
ST(u8,1,(32u+r4),3u,6452530u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6452540u,6452535u);r4=p;pc=t;goto out;}
L62753c:steps+=6;
ST(u8,1,(28u+r4),4u,6452540u);
ST(u32,4,(380u+r6),7303852u,6452545u);
ST(u32,4,(384u+r6),7303872u,6452555u);
ST(u32,4,(388u+r6),7303896u,6452565u);
ST(u32,4,(392u+r6),7303880u,6452575u);
ST(u32,4,(376u+r6),7303904u,6452585u);
L627573:steps+=14;
ST(u32,4,(380u+r6),7303944u,6452595u);
ST(u32,4,(384u+r6),7303964u,6452605u);
ST(u32,4,(388u+r6),7303972u,6452615u);
ST(u32,4,(392u+r6),7303980u,6452625u);
r0=r6;
ST(u32,4,(0u+r6),7413676u,6452637u);
ST(u32,4,(136u+r6),7414100u,6452643u);
ST(u32,4,(0u+r7),7414132u,6452653u);
ST(u32,4,(376u+r6),7414172u,6452659u);
ST(u32,4,(380u+r6),7414212u,6452669u);
ST(u32,4,(384u+r6),7414232u,6452679u);
ST(u32,4,(388u+r6),7414240u,6452689u);
ST(u32,4,(392u+r6),7414248u,6452699u);
{u32 t=6460976u,p=r4-4;ST(u32,4,p,6452714u,6452709u);r4=p;pc=t;goto out;}
L6275ea:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(76u+r4),6452719u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627602;
L6275f5:steps+=3;
r1=LD(u32,4,(56u+r4),6452725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452729u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6452735u,6452730u);r4=p;pc=t;goto out;}
L6275ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627602:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(104u+r4),6452740u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,6452744u);
ST(u32,4,(72u+r4),r3,6452752u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6452756u);
if(cf)goto L627627;
L62761a:steps+=3;
r2=LD(u32,4,(84u+r4),6452762u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452766u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6452772u,6452767u);r4=p;pc=t;goto out;}
L627624:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627627:steps+=5;
{u32 x=LD(u32,4,(132u+r4),6452775u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,6452782u);
ST(u32,4,(100u+r4),r3,6452790u);
ST(u8,1,(84u+r4),((r3>>0)&255u),6452794u);
if(cf)goto L62764d;
L627640:steps+=3;
r0=LD(u32,4,(112u+r4),6452800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452804u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6452810u,6452805u);r4=p;pc=t;goto out;}
L62764a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62764d:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),6452815u);
ST(u32,4,(0u+X->fs),r1,6452819u);
{u32 x=LD(u32,4,r4,6452826u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6452827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6452828u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6452832u);r4+=104;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f627670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6452848u:goto L627670;
case 6452907u:goto L6276ab;
case 6452914u:goto L6276b2;
case 6452931u:goto L6276c3;
case 6452950u:goto L6276d6;
case 6452977u:goto L6276f1;
case 6452981u:goto L6276f5;
case 6453013u:goto L627715;
case 6453022u:goto L62771e;
case 6453039u:goto L62772f;
case 6453075u:goto L627753;
case 6453084u:goto L62775c;
case 6453097u:goto L627769;
case 6453133u:goto L62778d;
case 6453144u:goto L627798;
case 6453154u:goto L6277a2;
case 6453157u:goto L6277a5;
case 6453179u:goto L6277bb;
case 6453189u:goto L6277c5;
case 6453192u:goto L6277c8;
case 6453195u:goto L6277cb;
default:goto out_flags;}
L627670:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6452854u);r4=p;}
{u32 x=7187563u,p=r4-4;ST(u32,4,p,x,6452856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6452861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452867u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6452871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6452872u);r4=p;}
r0=LD(u32,4,(7721152u),6452873u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452880u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6452885u);
r0=LD(u32,4,(8u+r5),6452891u);
r1=LD(u32,4,(0u+r0),6452894u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6452898u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6277cb;
L6276ab:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6452907u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6452914u,6452909u);r4=p;pc=t;goto out;}
L6276b2:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6452919u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6452925u);
if(zf)goto L6276f1;
L6276c3:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6452935u);
ST(u32,4,(12u+r4),r6,6452941u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6452950u,6452945u);r4=p;pc=t;goto out;}
L6276d6:steps+=8;
r2=LD(u32,4,(12u+r5),6452950u);
r0=LD(u32,4,(16u+r5),6452953u);
ST(u32,4,(0u+r6),7414960u,6452956u);
ST(u32,4,(8u+r6),r2,6452962u);
ST(u32,4,(12u+r6),r0,6452965u);
ST(u32,4,(16u+r6),r3,6452968u);
ST(u32,4,(12u+r4),r6,6452971u);
goto L6276f5;
L6276f1:steps+=1;
ST(u32,4,(12u+r4),r3,6452977u);
L6276f5:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6452981u);
r0=7405516u;
ST(u32,4,(72u+r4),15u,6452994u);
ST(u32,4,(68u+r4),r3,6453002u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6453006u);
r2=(1u+r0);
L627715:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6453013u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453013u;goto out_flags;}goto L627715;}
L62771e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453024u);r4=p;}
{u32 x=7405516u,p=r4-4;ST(u32,4,p,x,6453025u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6453039u,6453034u);r4=p;pc=t;goto out;}
L62772f:steps+=9;
r1=LD(u32,4,(8u+r5),6453039u);
ST(u32,4,(88u+r4),1u,6453042u);
r2=LD(u32,4,(0u+r1),6453050u);
r1=LD(u32,4,(0u+r2),6453052u);
r0=r1;
ST(u32,4,(44u+r4),15u,6453056u);
ST(u32,4,(40u+r4),r3,6453064u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6453068u);
r6=(1u+r0);
L627753:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6453075u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453075u;goto out_flags;}goto L627753;}
L62775c:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453086u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453087u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6453097u,6453092u);r4=p;pc=t;goto out;}
L627769:steps+=11;
ST(u8,1,(88u+r4),2u,6453097u);
r0=LD(u32,4,(12u+r4),6453102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453106u);r4=p;}
r0=LD(u32,4,(7893980u),6453107u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6453112u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453121u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453127u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6453133u,6453128u);r4=p;pc=t;goto out;}
L62778d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6453138u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6277a5;
L627798:steps+=3;
r1=LD(u32,4,(24u+r4),6453144u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453148u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6453154u,6453149u);r4=p;pc=t;goto out;}
L6277a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6277a5:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6453157u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6453161u);
ST(u32,4,(40u+r4),r3,6453169u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6453173u);
if(cf)goto L6277c8;
L6277bb:steps+=3;
r2=LD(u32,4,(52u+r4),6453179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453183u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6453189u,6453184u);r4=p;pc=t;goto out;}
L6277c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6277c8:steps+=1;
r0=LD(u32,4,(8u+r5),6453192u);
L6277cb:steps+=8;
r1=LD(u32,4,(80u+r4),6453195u);
ST(u32,4,(0u+X->fs),r1,6453199u);
{u32 x=LD(u32,4,r4,6453206u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6453207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6453208u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6453211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6453212u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6277e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453216u:goto L6277e0;
case 6453275u:goto L62781b;
case 6453282u:goto L627822;
case 6453299u:goto L627833;
case 6453318u:goto L627846;
case 6453345u:goto L627861;
case 6453349u:goto L627865;
case 6453381u:goto L627885;
case 6453390u:goto L62788e;
case 6453407u:goto L62789f;
case 6453443u:goto L6278c3;
case 6453452u:goto L6278cc;
case 6453465u:goto L6278d9;
case 6453501u:goto L6278fd;
case 6453512u:goto L627908;
case 6453522u:goto L627912;
case 6453525u:goto L627915;
case 6453547u:goto L62792b;
case 6453557u:goto L627935;
case 6453560u:goto L627938;
case 6453563u:goto L62793b;
default:goto out_flags;}
L6277e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6453216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6453222u);r4=p;}
{u32 x=7187499u,p=r4-4;ST(u32,4,p,x,6453224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6453229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453235u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6453239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453240u);r4=p;}
r0=LD(u32,4,(7721152u),6453241u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453248u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6453253u);
r0=LD(u32,4,(8u+r5),6453259u);
r1=LD(u32,4,(0u+r0),6453262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6453266u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62793b;
L62781b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6453275u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6453282u,6453277u);r4=p;pc=t;goto out;}
L627822:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6453287u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6453293u);
if(zf)goto L627861;
L627833:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6453303u);
ST(u32,4,(12u+r4),r6,6453309u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6453318u,6453313u);r4=p;pc=t;goto out;}
L627846:steps+=8;
r2=LD(u32,4,(12u+r5),6453318u);
r0=LD(u32,4,(16u+r5),6453321u);
ST(u32,4,(0u+r6),7414972u,6453324u);
ST(u32,4,(8u+r6),r2,6453330u);
ST(u32,4,(12u+r6),r0,6453333u);
ST(u32,4,(16u+r6),r3,6453336u);
ST(u32,4,(12u+r4),r6,6453339u);
goto L627865;
L627861:steps+=1;
ST(u32,4,(12u+r4),r3,6453345u);
L627865:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6453349u);
r0=7405536u;
ST(u32,4,(72u+r4),15u,6453362u);
ST(u32,4,(68u+r4),r3,6453370u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6453374u);
r2=(1u+r0);
L627885:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6453381u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453381u;goto out_flags;}goto L627885;}
L62788e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453392u);r4=p;}
{u32 x=7405536u,p=r4-4;ST(u32,4,p,x,6453393u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6453407u,6453402u);r4=p;pc=t;goto out;}
L62789f:steps+=9;
r1=LD(u32,4,(8u+r5),6453407u);
ST(u32,4,(88u+r4),1u,6453410u);
r2=LD(u32,4,(0u+r1),6453418u);
r1=LD(u32,4,(0u+r2),6453420u);
r0=r1;
ST(u32,4,(44u+r4),15u,6453424u);
ST(u32,4,(40u+r4),r3,6453432u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6453436u);
r6=(1u+r0);
L6278c3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6453443u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453443u;goto out_flags;}goto L6278c3;}
L6278cc:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453454u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453455u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6453465u,6453460u);r4=p;pc=t;goto out;}
L6278d9:steps+=11;
ST(u8,1,(88u+r4),2u,6453465u);
r0=LD(u32,4,(12u+r4),6453470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453474u);r4=p;}
r0=LD(u32,4,(7893980u),6453475u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6453480u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453489u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453495u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6453501u,6453496u);r4=p;pc=t;goto out;}
L6278fd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6453506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627915;
L627908:steps+=3;
r1=LD(u32,4,(24u+r4),6453512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453516u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6453522u,6453517u);r4=p;pc=t;goto out;}
L627912:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627915:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6453525u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6453529u);
ST(u32,4,(40u+r4),r3,6453537u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6453541u);
if(cf)goto L627938;
L62792b:steps+=3;
r2=LD(u32,4,(52u+r4),6453547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453551u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6453557u,6453552u);r4=p;pc=t;goto out;}
L627935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627938:steps+=1;
r0=LD(u32,4,(8u+r5),6453560u);
L62793b:steps+=8;
r1=LD(u32,4,(80u+r4),6453563u);
ST(u32,4,(0u+X->fs),r1,6453567u);
{u32 x=LD(u32,4,r4,6453574u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6453575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6453576u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6453579u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6453580u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f627950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453584u:goto L627950;
case 6453641u:goto L627989;
case 6453648u:goto L627990;
case 6453665u:goto L6279a1;
case 6453684u:goto L6279b4;
case 6453711u:goto L6279cf;
case 6453715u:goto L6279d3;
case 6453747u:goto L6279f3;
case 6453756u:goto L6279fc;
case 6453773u:goto L627a0d;
case 6453808u:goto L627a30;
case 6453817u:goto L627a39;
case 6453830u:goto L627a46;
case 6453866u:goto L627a6a;
case 6453877u:goto L627a75;
case 6453887u:goto L627a7f;
case 6453890u:goto L627a82;
case 6453912u:goto L627a98;
case 6453922u:goto L627aa2;
case 6453925u:goto L627aa5;
case 6453928u:goto L627aa8;
default:goto out_flags;}
L627950:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6453584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6453590u);r4=p;}
{u32 x=7187435u,p=r4-4;ST(u32,4,p,x,6453592u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6453597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453603u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6453607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453608u);r4=p;}
r0=LD(u32,4,(7721152u),6453609u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453616u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6453621u);
r0=LD(u32,4,(8u+r5),6453627u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6453632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627aa8;
L627989:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6453641u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6453648u,6453643u);r4=p;pc=t;goto out;}
L627990:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6453653u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6453659u);
if(zf)goto L6279cf;
L6279a1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6453669u);
ST(u32,4,(12u+r4),r6,6453675u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6453684u,6453679u);r4=p;pc=t;goto out;}
L6279b4:steps+=8;
r0=LD(u32,4,(12u+r5),6453684u);
r1=LD(u32,4,(16u+r5),6453687u);
ST(u32,4,(0u+r6),7414984u,6453690u);
ST(u32,4,(8u+r6),r0,6453696u);
ST(u32,4,(12u+r6),r1,6453699u);
ST(u32,4,(16u+r6),r3,6453702u);
ST(u32,4,(12u+r4),r6,6453705u);
goto L6279d3;
L6279cf:steps+=1;
ST(u32,4,(12u+r4),r3,6453711u);
L6279d3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6453715u);
r0=7303016u;
ST(u32,4,(72u+r4),15u,6453728u);
ST(u32,4,(68u+r4),r3,6453736u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6453740u);
r2=(1u+r0);
L6279f3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6453747u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453747u;goto out_flags;}goto L6279f3;}
L6279fc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453758u);r4=p;}
{u32 x=7303016u,p=r4-4;ST(u32,4,p,x,6453759u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6453773u,6453768u);r4=p;pc=t;goto out;}
L627a0d:steps+=9;
r2=LD(u32,4,(8u+r5),6453773u);
ST(u32,4,(88u+r4),1u,6453776u);
r1=LD(u32,4,(0u+r2),6453784u);
r0=r1;
ST(u32,4,(44u+r4),15u,6453788u);
ST(u32,4,(40u+r4),r3,6453796u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6453800u);
r6=(1u+r0);

L627a30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6453808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453808u;goto out_flags;}goto L627a30;}
L627a39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453820u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6453830u,6453825u);r4=p;pc=t;goto out;}
L627a46:steps+=11;
ST(u8,1,(88u+r4),2u,6453830u);
r0=LD(u32,4,(12u+r4),6453835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453839u);r4=p;}
r0=LD(u32,4,(7893980u),6453840u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6453845u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453854u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453860u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6453866u,6453861u);r4=p;pc=t;goto out;}
L627a6a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6453871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627a82;
L627a75:steps+=3;
r1=LD(u32,4,(24u+r4),6453877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453881u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6453887u,6453882u);r4=p;pc=t;goto out;}
L627a7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627a82:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6453890u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6453894u);
ST(u32,4,(40u+r4),r3,6453902u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6453906u);
if(cf)goto L627aa5;
L627a98:steps+=3;
r2=LD(u32,4,(52u+r4),6453912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453916u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6453922u,6453917u);r4=p;pc=t;goto out;}
L627aa2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627aa5:steps+=1;
r0=LD(u32,4,(8u+r5),6453925u);
L627aa8:steps+=8;
r1=LD(u32,4,(80u+r4),6453928u);
ST(u32,4,(0u+X->fs),r1,6453932u);
{u32 x=LD(u32,4,r4,6453939u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6453940u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6453941u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6453944u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6453945u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f627ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453952u:goto L627ac0;
case 6454012u:goto L627afc;
case 6454019u:goto L627b03;
case 6454036u:goto L627b14;
case 6454055u:goto L627b27;
case 6454082u:goto L627b42;
case 6454086u:goto L627b46;
case 6454116u:goto L627b64;
case 6454125u:goto L627b6d;
case 6454138u:goto L627b7a;
case 6454168u:goto L627b98;
case 6454177u:goto L627ba1;
case 6454190u:goto L627bae;
case 6454227u:goto L627bd3;
case 6454238u:goto L627bde;
case 6454248u:goto L627be8;
case 6454251u:goto L627beb;
case 6454273u:goto L627c01;
case 6454283u:goto L627c0b;
case 6454286u:goto L627c0e;
case 6454288u:goto L627c10;
default:goto out_flags;}
L627ac0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6453952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6453958u);r4=p;}
{u32 x=7187371u,p=r4-4;ST(u32,4,p,x,6453960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6453965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453971u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6453975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6453977u);r4=p;}
r0=LD(u32,4,(7721152u),6453978u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453985u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6453990u);
r7=r1;
r0=LD(u32,4,(8u+r5),6453998u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6454003u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627c10;
L627afc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6454012u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6454019u,6454014u);r4=p;pc=t;goto out;}
L627b03:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6454024u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6454030u);
if(zf)goto L627b42;
L627b14:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6454040u);
ST(u32,4,(20u+r4),r6,6454046u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6454055u,6454050u);r4=p;pc=t;goto out;}
L627b27:steps+=8;
r0=LD(u32,4,(12u+r5),6454055u);
r1=LD(u32,4,(16u+r5),6454058u);
ST(u32,4,(0u+r6),7414996u,6454061u);
ST(u32,4,(8u+r6),r0,6454067u);
ST(u32,4,(12u+r6),r1,6454070u);
ST(u32,4,(16u+r6),r3,6454073u);
ST(u32,4,(20u+r4),r6,6454076u);
goto L627b46;
L627b42:steps+=1;
ST(u32,4,(20u+r4),r3,6454082u);
L627b46:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6454086u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6454101u);
ST(u32,4,(76u+r4),r3,6454105u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6454109u);
r2=(1u+r0);
L627b64:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6454116u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454116u;goto out_flags;}goto L627b64;}
L627b6d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454127u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6454128u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6454138u,6454133u);r4=p;pc=t;goto out;}
L627b7a:steps+=8;
r7=LD(u32,4,(8u+r5),6454138u);
ST(u32,4,(96u+r4),1u,6454141u);
r1=LD(u32,4,(0u+r7),6454149u);
r0=r1;
ST(u32,4,(52u+r4),r6,6454153u);
ST(u32,4,(48u+r4),r3,6454157u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6454161u);
r6=(1u+r0);
L627b98:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6454168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454168u;goto out_flags;}goto L627b98;}
L627ba1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454180u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6454190u,6454185u);r4=p;pc=t;goto out;}
L627bae:steps+=11;
ST(u8,1,(96u+r4),2u,6454190u);
r2=LD(u32,4,(20u+r4),6454195u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454199u);r4=p;}
r2=LD(u32,4,(7893980u),6454200u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6454206u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454215u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454220u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454221u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6454227u,6454222u);r4=p;pc=t;goto out;}
L627bd3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6454232u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627beb;
L627bde:steps+=3;
r0=LD(u32,4,(32u+r4),6454238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454242u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6454248u,6454243u);r4=p;pc=t;goto out;}
L627be8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627beb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6454251u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6454255u);
ST(u32,4,(48u+r4),r3,6454263u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6454267u);
if(cf)goto L627c0e;
L627c01:steps+=3;
r1=LD(u32,4,(60u+r4),6454273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454277u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6454283u,6454278u);r4=p;pc=t;goto out;}
L627c0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627c0e:steps+=1;
r0=r7;
L627c10:steps+=9;
r1=LD(u32,4,(88u+r4),6454288u);
ST(u32,4,(0u+X->fs),r1,6454292u);
{u32 x=LD(u32,4,r4,6454299u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6454300u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6454301u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6454302u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6454305u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6454306u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f627c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6454320u:goto L627c30;
case 6454380u:goto L627c6c;
case 6454387u:goto L627c73;
case 6454404u:goto L627c84;
case 6454423u:goto L627c97;
case 6454450u:goto L627cb2;
case 6454454u:goto L627cb6;
case 6454484u:goto L627cd4;
case 6454493u:goto L627cdd;
case 6454506u:goto L627cea;
case 6454536u:goto L627d08;
case 6454545u:goto L627d11;
case 6454558u:goto L627d1e;
case 6454595u:goto L627d43;
case 6454606u:goto L627d4e;
case 6454616u:goto L627d58;
case 6454619u:goto L627d5b;
case 6454641u:goto L627d71;
case 6454651u:goto L627d7b;
case 6454654u:goto L627d7e;
case 6454656u:goto L627d80;
default:goto out_flags;}
L627c30:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6454320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6454326u);r4=p;}
{u32 x=7187307u,p=r4-4;ST(u32,4,p,x,6454328u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6454333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454339u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6454343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6454344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6454345u);r4=p;}
r0=LD(u32,4,(7721152u),6454346u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454353u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6454358u);
r7=r1;
r0=LD(u32,4,(8u+r5),6454366u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6454371u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627d80;
L627c6c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6454380u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6454387u,6454382u);r4=p;pc=t;goto out;}
L627c73:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6454392u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6454398u);
if(zf)goto L627cb2;
L627c84:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6454408u);
ST(u32,4,(20u+r4),r6,6454414u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6454423u,6454418u);r4=p;pc=t;goto out;}
L627c97:steps+=8;
r0=LD(u32,4,(12u+r5),6454423u);
r1=LD(u32,4,(16u+r5),6454426u);
ST(u32,4,(0u+r6),7415008u,6454429u);
ST(u32,4,(8u+r6),r0,6454435u);
ST(u32,4,(12u+r6),r1,6454438u);
ST(u32,4,(16u+r6),r3,6454441u);
ST(u32,4,(20u+r4),r6,6454444u);
goto L627cb6;
L627cb2:steps+=1;
ST(u32,4,(20u+r4),r3,6454450u);
L627cb6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6454454u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6454469u);
ST(u32,4,(76u+r4),r3,6454473u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6454477u);
r2=(1u+r0);
L627cd4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6454484u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454484u;goto out_flags;}goto L627cd4;}
L627cdd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454495u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6454496u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6454506u,6454501u);r4=p;pc=t;goto out;}
L627cea:steps+=8;
r7=LD(u32,4,(8u+r5),6454506u);
ST(u32,4,(96u+r4),1u,6454509u);
r1=LD(u32,4,(0u+r7),6454517u);
r0=r1;
ST(u32,4,(52u+r4),r6,6454521u);
ST(u32,4,(48u+r4),r3,6454525u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6454529u);
r6=(1u+r0);
L627d08:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6454536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454536u;goto out_flags;}goto L627d08;}
L627d11:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454548u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6454558u,6454553u);r4=p;pc=t;goto out;}
L627d1e:steps+=11;
ST(u8,1,(96u+r4),2u,6454558u);
r2=LD(u32,4,(20u+r4),6454563u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454567u);r4=p;}
r2=LD(u32,4,(7893980u),6454568u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6454574u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454583u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454588u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454589u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6454595u,6454590u);r4=p;pc=t;goto out;}
L627d43:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6454600u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627d5b;
L627d4e:steps+=3;
r0=LD(u32,4,(32u+r4),6454606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6454616u,6454611u);r4=p;pc=t;goto out;}
L627d58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627d5b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6454619u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6454623u);
ST(u32,4,(48u+r4),r3,6454631u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6454635u);
if(cf)goto L627d7e;
L627d71:steps+=3;
r1=LD(u32,4,(60u+r4),6454641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454645u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6454651u,6454646u);r4=p;pc=t;goto out;}
L627d7b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627d7e:steps+=1;
r0=r7;
L627d80:steps+=9;
r1=LD(u32,4,(88u+r4),6454656u);
ST(u32,4,(0u+X->fs),r1,6454660u);
{u32 x=LD(u32,4,r4,6454667u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6454668u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6454669u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6454670u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6454673u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6454674u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f627da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6454688u:goto L627da0;
case 6454745u:goto L627dd9;
case 6454752u:goto L627de0;
case 6454769u:goto L627df1;
case 6454788u:goto L627e04;
case 6454815u:goto L627e1f;
case 6454819u:goto L627e23;
case 6454851u:goto L627e43;
case 6454860u:goto L627e4c;
case 6454877u:goto L627e5d;
case 6454912u:goto L627e80;
case 6454921u:goto L627e89;
case 6454934u:goto L627e96;
case 6454970u:goto L627eba;
case 6454981u:goto L627ec5;
case 6454991u:goto L627ecf;
case 6454994u:goto L627ed2;
case 6455016u:goto L627ee8;
case 6455026u:goto L627ef2;
case 6455029u:goto L627ef5;
case 6455032u:goto L627ef8;
default:goto out_flags;}
L627da0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6454688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6454694u);r4=p;}
{u32 x=7187243u,p=r4-4;ST(u32,4,p,x,6454696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6454701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454707u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6454711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6454712u);r4=p;}
r0=LD(u32,4,(7721152u),6454713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454720u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6454725u);
r0=LD(u32,4,(8u+r5),6454731u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6454736u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627ef8;
L627dd9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6454745u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6454752u,6454747u);r4=p;pc=t;goto out;}
L627de0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6454757u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6454763u);
if(zf)goto L627e1f;
L627df1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6454773u);
ST(u32,4,(12u+r4),r6,6454779u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6454788u,6454783u);r4=p;pc=t;goto out;}
L627e04:steps+=8;
r0=LD(u32,4,(12u+r5),6454788u);
r1=LD(u32,4,(16u+r5),6454791u);
ST(u32,4,(0u+r6),7415020u,6454794u);
ST(u32,4,(8u+r6),r0,6454800u);
ST(u32,4,(12u+r6),r1,6454803u);
ST(u32,4,(16u+r6),r3,6454806u);
ST(u32,4,(12u+r4),r6,6454809u);
goto L627e23;
L627e1f:steps+=1;
ST(u32,4,(12u+r4),r3,6454815u);
L627e23:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6454819u);
r0=7303448u;
ST(u32,4,(72u+r4),15u,6454832u);
ST(u32,4,(68u+r4),r3,6454840u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6454844u);
r2=(1u+r0);
L627e43:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6454851u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454851u;goto out_flags;}goto L627e43;}
L627e4c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454862u);r4=p;}
{u32 x=7303448u,p=r4-4;ST(u32,4,p,x,6454863u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6454877u,6454872u);r4=p;pc=t;goto out;}
L627e5d:steps+=9;
r2=LD(u32,4,(8u+r5),6454877u);
ST(u32,4,(88u+r4),1u,6454880u);
r1=LD(u32,4,(0u+r2),6454888u);
r0=r1;
ST(u32,4,(44u+r4),15u,6454892u);
ST(u32,4,(40u+r4),r3,6454900u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6454904u);
r6=(1u+r0);

L627e80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6454912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454912u;goto out_flags;}goto L627e80;}
L627e89:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454923u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454924u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6454934u,6454929u);r4=p;pc=t;goto out;}
L627e96:steps+=11;
ST(u8,1,(88u+r4),2u,6454934u);
r0=LD(u32,4,(12u+r4),6454939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454943u);r4=p;}
r0=LD(u32,4,(7893980u),6454944u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6454949u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454958u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454964u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6454970u,6454965u);r4=p;pc=t;goto out;}
L627eba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6454975u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627ed2;
L627ec5:steps+=3;
r1=LD(u32,4,(24u+r4),6454981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454985u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6454991u,6454986u);r4=p;pc=t;goto out;}
L627ecf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627ed2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6454994u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6454998u);
ST(u32,4,(40u+r4),r3,6455006u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6455010u);
if(cf)goto L627ef5;
L627ee8:steps+=3;
r2=LD(u32,4,(52u+r4),6455016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455020u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6455026u,6455021u);r4=p;pc=t;goto out;}
L627ef2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627ef5:steps+=1;
r0=LD(u32,4,(8u+r5),6455029u);
L627ef8:steps+=8;
r1=LD(u32,4,(80u+r4),6455032u);
ST(u32,4,(0u+X->fs),r1,6455036u);
{u32 x=LD(u32,4,r4,6455043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6455044u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6455045u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6455048u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6455049u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f627f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455056u:goto L627f10;
case 6455116u:goto L627f4c;
case 6455123u:goto L627f53;
case 6455140u:goto L627f64;
case 6455159u:goto L627f77;
case 6455186u:goto L627f92;
case 6455190u:goto L627f96;
case 6455220u:goto L627fb4;
case 6455229u:goto L627fbd;
case 6455242u:goto L627fca;
case 6455272u:goto L627fe8;
case 6455281u:goto L627ff1;
case 6455294u:goto L627ffe;
case 6455331u:goto L628023;
case 6455342u:goto L62802e;
case 6455352u:goto L628038;
case 6455355u:goto L62803b;
case 6455377u:goto L628051;
case 6455387u:goto L62805b;
case 6455390u:goto L62805e;
case 6455392u:goto L628060;
default:goto out_flags;}
L627f10:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6455056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6455062u);r4=p;}
{u32 x=7187179u,p=r4-4;ST(u32,4,p,x,6455064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6455069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455075u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6455079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455081u);r4=p;}
r0=LD(u32,4,(7721152u),6455082u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455089u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6455094u);
r7=r1;
r0=LD(u32,4,(8u+r5),6455102u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6455107u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628060;
L627f4c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6455116u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6455123u,6455118u);r4=p;pc=t;goto out;}
L627f53:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6455128u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6455134u);
if(zf)goto L627f92;
L627f64:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6455144u);
ST(u32,4,(20u+r4),r6,6455150u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6455159u,6455154u);r4=p;pc=t;goto out;}
L627f77:steps+=8;
r0=LD(u32,4,(12u+r5),6455159u);
r1=LD(u32,4,(16u+r5),6455162u);
ST(u32,4,(0u+r6),7415032u,6455165u);
ST(u32,4,(8u+r6),r0,6455171u);
ST(u32,4,(12u+r6),r1,6455174u);
ST(u32,4,(16u+r6),r3,6455177u);
ST(u32,4,(20u+r4),r6,6455180u);
goto L627f96;
L627f92:steps+=1;
ST(u32,4,(20u+r4),r3,6455186u);
L627f96:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6455190u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6455205u);
ST(u32,4,(76u+r4),r3,6455209u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6455213u);
r2=(1u+r0);
L627fb4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6455220u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6455220u;goto out_flags;}goto L627fb4;}
L627fbd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455232u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6455242u,6455237u);r4=p;pc=t;goto out;}
L627fca:steps+=8;
r7=LD(u32,4,(8u+r5),6455242u);
ST(u32,4,(96u+r4),1u,6455245u);
r1=LD(u32,4,(0u+r7),6455253u);
r0=r1;
ST(u32,4,(52u+r4),r6,6455257u);
ST(u32,4,(48u+r4),r3,6455261u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6455265u);
r6=(1u+r0);
L627fe8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6455272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6455272u;goto out_flags;}goto L627fe8;}
L627ff1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455284u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6455294u,6455289u);r4=p;pc=t;goto out;}
L627ffe:steps+=11;
ST(u8,1,(96u+r4),2u,6455294u);
r2=LD(u32,4,(20u+r4),6455299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455303u);r4=p;}
r2=LD(u32,4,(7893980u),6455304u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6455310u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455319u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455324u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455325u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6455331u,6455326u);r4=p;pc=t;goto out;}
L628023:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6455336u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62803b;
L62802e:steps+=3;
r0=LD(u32,4,(32u+r4),6455342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455346u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6455352u,6455347u);r4=p;pc=t;goto out;}
L628038:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62803b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6455355u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6455359u);
ST(u32,4,(48u+r4),r3,6455367u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6455371u);
if(cf)goto L62805e;
L628051:steps+=3;
r1=LD(u32,4,(60u+r4),6455377u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455381u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6455387u,6455382u);r4=p;pc=t;goto out;}
L62805b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62805e:steps+=1;
r0=r7;
L628060:steps+=9;
r1=LD(u32,4,(88u+r4),6455392u);
ST(u32,4,(0u+X->fs),r1,6455396u);
{u32 x=LD(u32,4,r4,6455403u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6455404u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6455405u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6455406u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6455409u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6455410u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f628080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455424u:goto L628080;
case 6455484u:goto L6280bc;
case 6455491u:goto L6280c3;
case 6455508u:goto L6280d4;
case 6455527u:goto L6280e7;
case 6455554u:goto L628102;
case 6455558u:goto L628106;
case 6455588u:goto L628124;
case 6455597u:goto L62812d;
case 6455610u:goto L62813a;
case 6455640u:goto L628158;
case 6455649u:goto L628161;
case 6455662u:goto L62816e;
case 6455699u:goto L628193;
case 6455710u:goto L62819e;
case 6455720u:goto L6281a8;
case 6455723u:goto L6281ab;
case 6455745u:goto L6281c1;
case 6455755u:goto L6281cb;
case 6455758u:goto L6281ce;
case 6455760u:goto L6281d0;
default:goto out_flags;}
L628080:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6455424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6455430u);r4=p;}
{u32 x=7187115u,p=r4-4;ST(u32,4,p,x,6455432u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6455437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455443u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6455447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455449u);r4=p;}
r0=LD(u32,4,(7721152u),6455450u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455457u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6455462u);
r7=r1;
r0=LD(u32,4,(8u+r5),6455470u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6455475u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6281d0;
L6280bc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6455484u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6455491u,6455486u);r4=p;pc=t;goto out;}
L6280c3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6455496u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6455502u);
if(zf)goto L628102;
L6280d4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6455512u);
ST(u32,4,(20u+r4),r6,6455518u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6455527u,6455522u);r4=p;pc=t;goto out;}
L6280e7:steps+=8;
r0=LD(u32,4,(12u+r5),6455527u);
r1=LD(u32,4,(16u+r5),6455530u);
ST(u32,4,(0u+r6),7415044u,6455533u);
ST(u32,4,(8u+r6),r0,6455539u);
ST(u32,4,(12u+r6),r1,6455542u);
ST(u32,4,(16u+r6),r3,6455545u);
ST(u32,4,(20u+r4),r6,6455548u);
goto L628106;
L628102:steps+=1;
ST(u32,4,(20u+r4),r3,6455554u);
L628106:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6455558u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6455573u);
ST(u32,4,(76u+r4),r3,6455577u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6455581u);
r2=(1u+r0);
L628124:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6455588u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6455588u;goto out_flags;}goto L628124;}
L62812d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455599u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455600u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6455610u,6455605u);r4=p;pc=t;goto out;}
L62813a:steps+=8;
r7=LD(u32,4,(8u+r5),6455610u);
ST(u32,4,(96u+r4),1u,6455613u);
r1=LD(u32,4,(0u+r7),6455621u);
r0=r1;
ST(u32,4,(52u+r4),r6,6455625u);
ST(u32,4,(48u+r4),r3,6455629u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6455633u);
r6=(1u+r0);
L628158:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6455640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6455640u;goto out_flags;}goto L628158;}
L628161:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455652u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6455662u,6455657u);r4=p;pc=t;goto out;}
L62816e:steps+=11;
ST(u8,1,(96u+r4),2u,6455662u);
r2=LD(u32,4,(20u+r4),6455667u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455671u);r4=p;}
r2=LD(u32,4,(7893980u),6455672u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6455678u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455687u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455693u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6455699u,6455694u);r4=p;pc=t;goto out;}
L628193:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6455704u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6281ab;
L62819e:steps+=3;
r0=LD(u32,4,(32u+r4),6455710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455714u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6455720u,6455715u);r4=p;pc=t;goto out;}
L6281a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6281ab:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6455723u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6455727u);
ST(u32,4,(48u+r4),r3,6455735u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6455739u);
if(cf)goto L6281ce;
L6281c1:steps+=3;
r1=LD(u32,4,(60u+r4),6455745u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455749u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6455755u,6455750u);r4=p;pc=t;goto out;}
L6281cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6281ce:steps+=1;
r0=r7;
L6281d0:steps+=9;
r1=LD(u32,4,(88u+r4),6455760u);
ST(u32,4,(0u+X->fs),r1,6455764u);
{u32 x=LD(u32,4,r4,6455771u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6455772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6455773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6455774u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6455777u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6455778u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6281f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455792u:goto L6281f0;
case 6455810u:goto L628202;
case 6455818u:goto L62820a;
case 6455820u:goto L62820c;
case 6455863u:goto L628237;
case 6455870u:goto L62823e;
case 6455899u:goto L62825b;
case 6455917u:goto L62826d;
case 6455935u:goto L62827f;
case 6455945u:goto L628289;
case 6455955u:goto L628293;
case 6456099u:goto L628323;
case 6456243u:goto L6283b3;
case 6456293u:goto L6283e5;
case 6456304u:goto L6283f0;
case 6456315u:goto L6283fb;
case 6456326u:goto L628406;
case 6456337u:goto L628411;
case 6456348u:goto L62841c;
case 6456359u:goto L628427;
case 6456370u:goto L628432;
case 6456381u:goto L62843d;
case 6456392u:goto L628448;
case 6456403u:goto L628453;
case 6456409u:goto L628459;
case 6456420u:goto L628464;
case 6456431u:goto L62846f;
case 6456442u:goto L62847a;
case 6456453u:goto L628485;
case 6456459u:goto L62848b;
case 6456470u:goto L628496;
case 6456481u:goto L6284a1;
case 6456487u:goto L6284a7;
case 6456498u:goto L6284b2;
case 6456509u:goto L6284bd;
case 6456520u:goto L6284c8;
case 6456531u:goto L6284d3;
case 6456537u:goto L6284d9;
case 6456543u:goto L6284df;
case 6456554u:goto L6284ea;
case 6456560u:goto L6284f0;
case 6456566u:goto L6284f6;
case 6456577u:goto L628501;
case 6456588u:goto L62850c;
case 6456599u:goto L628517;
case 6456610u:goto L628522;
case 6456616u:goto L628528;
case 6456627u:goto L628533;
case 6456638u:goto L62853e;
default:goto out_flags;}
L6281f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6455792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6455801u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455806u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455807u);r4=p;}
if(zf)goto L62820a;
L628202:steps+=2;
r1=(328u+r3);
goto L62820c;
L62820a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L62820c:steps+=13;
r0=LD(u32,4,(7893960u),6455820u);
ST(u32,4,(20u+r1),r0,6455825u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893960u),r0,6455831u);
r0=LD(u32,4,(8127916u),6455836u);
r2=LD(u32,4,(4u+r0),6455841u);
ST(u32,4,(12u+r4),r1,6455844u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455855u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455857u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6455863u,6455858u);r4=p;pc=t;goto out;}
L628237:steps+=2;
r6=r0;
{u32 t=6312192u,p=r4-4;ST(u32,4,p,6455870u,6455865u);r4=p;pc=t;goto out;}
L62823e:steps+=9;
ST(u32,4,(0u+r7),r6,6455870u);
r0=LD(u32,4,(4u+r6),6455872u);
ST(u32,4,(0u+r0),r6,6455875u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455883u);r4=p;}
ST(u8,1,(64u+r3),1u,6455884u);
ST(u32,4,(352u+r3),r6,6455888u);
{u32 t=6465392u,p=r4-4;ST(u32,4,p,6455899u,6455894u);r4=p;pc=t;goto out;}
L62825b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455907u);r4=p;}
ST(u32,4,(16u+r4),r2,6455908u);
{u32 t=6469728u,p=r4-4;ST(u32,4,p,6455917u,6455912u);r4=p;pc=t;goto out;}
L62826d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455925u);r4=p;}
ST(u32,4,(16u+r4),r1,6455926u);
{u32 t=6470112u,p=r4-4;ST(u32,4,p,6455935u,6455930u);r4=p;pc=t;goto out;}
L62827f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455939u);r4=p;}
{u32 t=6470496u,p=r4-4;ST(u32,4,p,6455945u,6455940u);r4=p;pc=t;goto out;}
L628289:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455949u);r4=p;}
{u32 t=6470880u,p=r4-4;ST(u32,4,p,6455955u,6455950u);r4=p;pc=t;goto out;}
L628293:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455957u);r4=p;}
r0=6464464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455963u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455964u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6463984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455973u);r4=p;}
r7=6462576u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455980u);r4=p;}
r0=6462416u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455986u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455989u);r4=p;}
r0=6530896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455995u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455998u);r4=p;}
r0=6531440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456004u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456007u);r4=p;}
r0=6531280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456013u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456016u);r4=p;}
r0=4250128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456022u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456025u);r4=p;}
r0=4250016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456031u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456034u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456040u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456045u);r4=p;}
r0=4250224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456051u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456054u);r4=p;}
r0=4250112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456060u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456063u);r4=p;}
r0=4250000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456069u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456072u);r4=p;}
r0=4250304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456078u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456081u);r4=p;}
r0=6531232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456087u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456090u);r4=p;}
r0=4250096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456096u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L628323:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456099u);r4=p;}
r0=4249984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456105u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456108u);r4=p;}
r0=4250288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456114u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456117u);r4=p;}
r0=4250208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456123u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456126u);r4=p;}
r0=4250080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456132u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456135u);r4=p;}
r0=4249968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456141u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456144u);r4=p;}
r0=4250272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456150u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456153u);r4=p;}
r0=4250192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456159u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456162u);r4=p;}
r0=4250064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456168u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456171u);r4=p;}
r0=6530784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456177u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456180u);r4=p;}
r0=6531376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456186u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456189u);r4=p;}
r0=6531184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456195u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456198u);r4=p;}
r0=4250048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456204u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456207u);r4=p;}
r0=6343456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456213u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456216u);r4=p;}
r0=4250256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456222u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456225u);r4=p;}
r0=4250160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456231u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456234u);r4=p;}
r0=6531472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456240u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6283b3:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456243u);r4=p;}
r0=4250032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456249u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456252u);r4=p;}
r0=6462592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456258u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456261u);r4=p;}
r0=6462608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6456268u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456274u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6456282u);r4=p;}
r1=7303280u;
{u32 t=6471264u,p=r4-4;ST(u32,4,p,6456293u,6456288u);r4=p;pc=t;goto out;}
L6283e5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456293u);r4=p;}
r1=7303272u;
{u32 t=6471264u,p=r4-4;ST(u32,4,p,6456304u,6456299u);r4=p;pc=t;goto out;}
L6283f0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456304u);r4=p;}
r1=7303248u;
{u32 t=6471264u,p=r4-4;ST(u32,4,p,6456315u,6456310u);r4=p;pc=t;goto out;}
L6283fb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456315u);r4=p;}
r1=7303292u;
{u32 t=6471632u,p=r4-4;ST(u32,4,p,6456326u,6456321u);r4=p;pc=t;goto out;}
L628406:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456326u);r4=p;}
r1=7303308u;
{u32 t=6471264u,p=r4-4;ST(u32,4,p,6456337u,6456332u);r4=p;pc=t;goto out;}
L628411:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456337u);r4=p;}
r1=7303320u;
{u32 t=6471264u,p=r4-4;ST(u32,4,p,6456348u,6456343u);r4=p;pc=t;goto out;}
L62841c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456348u);r4=p;}
r1=7303332u;
{u32 t=6472000u,p=r4-4;ST(u32,4,p,6456359u,6456354u);r4=p;pc=t;goto out;}
L628427:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456359u);r4=p;}
r1=7303344u;
{u32 t=6472000u,p=r4-4;ST(u32,4,p,6456370u,6456365u);r4=p;pc=t;goto out;}
L628432:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456370u);r4=p;}
r1=7303356u;
{u32 t=6472368u,p=r4-4;ST(u32,4,p,6456381u,6456376u);r4=p;pc=t;goto out;}
L62843d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456381u);r4=p;}
r1=7303368u;
{u32 t=6472368u,p=r4-4;ST(u32,4,p,6456392u,6456387u);r4=p;pc=t;goto out;}
L628448:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456392u);r4=p;}
r1=7303376u;
{u32 t=6472736u,p=r4-4;ST(u32,4,p,6456403u,6456398u);r4=p;pc=t;goto out;}
L628453:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456403u);r4=p;}
{u32 t=6473104u,p=r4-4;ST(u32,4,p,6456409u,6456404u);r4=p;pc=t;goto out;}
L628459:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456409u);r4=p;}
r1=7303396u;
{u32 t=6472736u,p=r4-4;ST(u32,4,p,6456420u,6456415u);r4=p;pc=t;goto out;}
L628464:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456420u);r4=p;}
r1=7303404u;
{u32 t=6472736u,p=r4-4;ST(u32,4,p,6456431u,6456426u);r4=p;pc=t;goto out;}
L62846f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456431u);r4=p;}
r1=7303412u;
{u32 t=6471264u,p=r4-4;ST(u32,4,p,6456442u,6456437u);r4=p;pc=t;goto out;}
L62847a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456442u);r4=p;}
r1=7303424u;
{u32 t=6471264u,p=r4-4;ST(u32,4,p,6456453u,6456448u);r4=p;pc=t;goto out;}
L628485:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456453u);r4=p;}
{u32 t=6473504u,p=r4-4;ST(u32,4,p,6456459u,6456454u);r4=p;pc=t;goto out;}
L62848b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456459u);r4=p;}
r1=7303448u;
{u32 t=6472000u,p=r4-4;ST(u32,4,p,6456470u,6456465u);r4=p;pc=t;goto out;}
L628496:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456470u);r4=p;}
r1=7303460u;
{u32 t=6472736u,p=r4-4;ST(u32,4,p,6456481u,6456476u);r4=p;pc=t;goto out;}
L6284a1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456481u);r4=p;}
{u32 t=6473904u,p=r4-4;ST(u32,4,p,6456487u,6456482u);r4=p;pc=t;goto out;}
L6284a7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456487u);r4=p;}
r1=7303492u;
{u32 t=6472736u,p=r4-4;ST(u32,4,p,6456498u,6456493u);r4=p;pc=t;goto out;}
L6284b2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456498u);r4=p;}
r1=7303512u;
{u32 t=6472736u,p=r4-4;ST(u32,4,p,6456509u,6456504u);r4=p;pc=t;goto out;}
L6284bd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456509u);r4=p;}
r1=7303532u;
{u32 t=6474304u,p=r4-4;ST(u32,4,p,6456520u,6456515u);r4=p;pc=t;goto out;}
L6284c8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456520u);r4=p;}
r1=7303548u;
{u32 t=6472736u,p=r4-4;ST(u32,4,p,6456531u,6456526u);r4=p;pc=t;goto out;}
L6284d3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456531u);r4=p;}
{u32 t=6474672u,p=r4-4;ST(u32,4,p,6456537u,6456532u);r4=p;pc=t;goto out;}
L6284d9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456537u);r4=p;}
{u32 t=6475072u,p=r4-4;ST(u32,4,p,6456543u,6456538u);r4=p;pc=t;goto out;}
L6284df:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456543u);r4=p;}
r1=7303596u;
{u32 t=6471632u,p=r4-4;ST(u32,4,p,6456554u,6456549u);r4=p;pc=t;goto out;}
L6284ea:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456554u);r4=p;}
{u32 t=6475472u,p=r4-4;ST(u32,4,p,6456560u,6456555u);r4=p;pc=t;goto out;}
L6284f0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456560u);r4=p;}
{u32 t=6475872u,p=r4-4;ST(u32,4,p,6456566u,6456561u);r4=p;pc=t;goto out;}
L6284f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456566u);r4=p;}
r1=7303632u;
{u32 t=6474304u,p=r4-4;ST(u32,4,p,6456577u,6456572u);r4=p;pc=t;goto out;}
L628501:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456577u);r4=p;}
r1=7303644u;
{u32 t=6472736u,p=r4-4;ST(u32,4,p,6456588u,6456583u);r4=p;pc=t;goto out;}
L62850c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456588u);r4=p;}
r1=7303656u;
{u32 t=6474304u,p=r4-4;ST(u32,4,p,6456599u,6456594u);r4=p;pc=t;goto out;}
L628517:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456599u);r4=p;}
r1=7303736u;
{u32 t=6476272u,p=r4-4;ST(u32,4,p,6456610u,6456605u);r4=p;pc=t;goto out;}
L628522:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456610u);r4=p;}
{u32 t=6476640u,p=r4-4;ST(u32,4,p,6456616u,6456611u);r4=p;pc=t;goto out;}
L628528:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456616u);r4=p;}
r1=7303768u;
{u32 t=6476272u,p=r4-4;ST(u32,4,p,6456627u,6456622u);r4=p;pc=t;goto out;}
L628533:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456627u);r4=p;}
r1=7303776u;
{u32 t=6476272u,p=r4-4;ST(u32,4,p,6456638u,6456633u);r4=p;pc=t;goto out;}
L62853e:steps+=6;
{u32 x=LD(u32,4,r4,6456638u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6456639u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6456640u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6456643u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6456644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f628550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456656u:goto L628550;
case 6456674u:goto L628562;
case 6456682u:goto L62856a;
case 6456684u:goto L62856c;
case 6456727u:goto L628597;
case 6456734u:goto L62859e;
case 6456763u:goto L6285bb;
case 6456781u:goto L6285cd;
case 6456799u:goto L6285df;
case 6456809u:goto L6285e9;
case 6456819u:goto L6285f3;
case 6456963u:goto L628683;
case 6457107u:goto L628713;
case 6457157u:goto L628745;
case 6457168u:goto L628750;
case 6457179u:goto L62875b;
case 6457190u:goto L628766;
case 6457201u:goto L628771;
case 6457212u:goto L62877c;
case 6457223u:goto L628787;
case 6457234u:goto L628792;
case 6457245u:goto L62879d;
case 6457256u:goto L6287a8;
case 6457267u:goto L6287b3;
case 6457273u:goto L6287b9;
case 6457284u:goto L6287c4;
case 6457295u:goto L6287cf;
case 6457306u:goto L6287da;
case 6457317u:goto L6287e5;
case 6457323u:goto L6287eb;
case 6457334u:goto L6287f6;
case 6457345u:goto L628801;
case 6457351u:goto L628807;
case 6457362u:goto L628812;
case 6457373u:goto L62881d;
case 6457384u:goto L628828;
case 6457395u:goto L628833;
case 6457401u:goto L628839;
case 6457407u:goto L62883f;
case 6457418u:goto L62884a;
case 6457424u:goto L628850;
case 6457430u:goto L628856;
case 6457441u:goto L628861;
case 6457452u:goto L62886c;
case 6457463u:goto L628877;
case 6457474u:goto L628882;
case 6457480u:goto L628888;
case 6457491u:goto L628893;
case 6457502u:goto L62889e;
default:goto out_flags;}
L628550:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6456656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6456665u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6456670u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6456671u);r4=p;}
if(zf)goto L62856a;
L628562:steps+=2;
r1=(368u+r3);
goto L62856c;
L62856a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L62856c:steps+=13;
r0=LD(u32,4,(7893960u),6456684u);
ST(u32,4,(20u+r1),r0,6456689u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893960u),r0,6456695u);
r0=LD(u32,4,(8127916u),6456700u);
r2=LD(u32,4,(4u+r0),6456705u);
ST(u32,4,(12u+r4),r1,6456708u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6456719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6456720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456721u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6456727u,6456722u);r4=p;pc=t;goto out;}
L628597:steps+=2;
r6=r0;
{u32 t=6312192u,p=r4-4;ST(u32,4,p,6456734u,6456729u);r4=p;pc=t;goto out;}
L62859e:steps+=9;
ST(u32,4,(0u+r7),r6,6456734u);
r0=LD(u32,4,(4u+r6),6456736u);
ST(u32,4,(0u+r0),r6,6456739u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6456747u);r4=p;}
ST(u8,1,(64u+r3),1u,6456748u);
ST(u32,4,(392u+r3),r6,6456752u);
{u32 t=6465664u,p=r4-4;ST(u32,4,p,6456763u,6456758u);r4=p;pc=t;goto out;}
L6285bb:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456771u);r4=p;}
ST(u32,4,(16u+r4),r2,6456772u);
{u32 t=6477040u,p=r4-4;ST(u32,4,p,6456781u,6456776u);r4=p;pc=t;goto out;}
L6285cd:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6456789u);r4=p;}
ST(u32,4,(16u+r4),r1,6456790u);
{u32 t=6477424u,p=r4-4;ST(u32,4,p,6456799u,6456794u);r4=p;pc=t;goto out;}
L6285df:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456803u);r4=p;}
{u32 t=6477808u,p=r4-4;ST(u32,4,p,6456809u,6456804u);r4=p;pc=t;goto out;}
L6285e9:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6456813u);r4=p;}
{u32 t=6478192u,p=r4-4;ST(u32,4,p,6456819u,6456814u);r4=p;pc=t;goto out;}
L6285f3:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6456821u);r4=p;}
r0=6464464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6456828u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6463984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6456836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456837u);r4=p;}
r7=6462784u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6456843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456844u);r4=p;}
r0=6462624u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456850u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456853u);r4=p;}
r0=6530896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456859u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456862u);r4=p;}
r0=6531440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456868u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456871u);r4=p;}
r0=6531280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456877u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456880u);r4=p;}
r0=4250128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456886u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456889u);r4=p;}
r0=4250016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456895u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456898u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456904u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456909u);r4=p;}
r0=4250224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456915u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456918u);r4=p;}
r0=4250112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456924u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456927u);r4=p;}
r0=4250000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456933u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456936u);r4=p;}
r0=4250304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456942u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456945u);r4=p;}
r0=6531232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456951u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456954u);r4=p;}
r0=4250096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456960u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L628683:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456963u);r4=p;}
r0=4249984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456969u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456972u);r4=p;}
r0=4250288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456978u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456981u);r4=p;}
r0=4250208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456987u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456990u);r4=p;}
r0=4250080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456996u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456999u);r4=p;}
r0=4249968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457005u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457008u);r4=p;}
r0=4250272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457014u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457017u);r4=p;}
r0=4250192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457023u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457026u);r4=p;}
r0=4250064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457032u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457035u);r4=p;}
r0=6530784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457041u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457044u);r4=p;}
r0=6531376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457050u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457053u);r4=p;}
r0=6531184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457059u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457062u);r4=p;}
r0=4250048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457068u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457071u);r4=p;}
r0=6343456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457077u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457080u);r4=p;}
r0=4250256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457086u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457089u);r4=p;}
r0=4250160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457095u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457098u);r4=p;}
r0=6531472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457104u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L628713:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457107u);r4=p;}
r0=4250032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457113u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457116u);r4=p;}
r0=6462592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457122u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457125u);r4=p;}
r0=6462800u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457131u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6457132u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457138u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6457146u);r4=p;}
r1=7303280u;
{u32 t=6478576u,p=r4-4;ST(u32,4,p,6457157u,6457152u);r4=p;pc=t;goto out;}
L628745:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457157u);r4=p;}
r1=7303272u;
{u32 t=6478576u,p=r4-4;ST(u32,4,p,6457168u,6457163u);r4=p;pc=t;goto out;}
L628750:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457168u);r4=p;}
r1=7303248u;
{u32 t=6478576u,p=r4-4;ST(u32,4,p,6457179u,6457174u);r4=p;pc=t;goto out;}
L62875b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457179u);r4=p;}
r1=7303292u;
{u32 t=6478944u,p=r4-4;ST(u32,4,p,6457190u,6457185u);r4=p;pc=t;goto out;}
L628766:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457190u);r4=p;}
r1=7303308u;
{u32 t=6478576u,p=r4-4;ST(u32,4,p,6457201u,6457196u);r4=p;pc=t;goto out;}
L628771:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457201u);r4=p;}
r1=7303320u;
{u32 t=6478576u,p=r4-4;ST(u32,4,p,6457212u,6457207u);r4=p;pc=t;goto out;}
L62877c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457212u);r4=p;}
r1=7303332u;
{u32 t=6479312u,p=r4-4;ST(u32,4,p,6457223u,6457218u);r4=p;pc=t;goto out;}
L628787:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457223u);r4=p;}
r1=7303344u;
{u32 t=6479312u,p=r4-4;ST(u32,4,p,6457234u,6457229u);r4=p;pc=t;goto out;}
L628792:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457234u);r4=p;}
r1=7303356u;
{u32 t=6479680u,p=r4-4;ST(u32,4,p,6457245u,6457240u);r4=p;pc=t;goto out;}
L62879d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457245u);r4=p;}
r1=7303368u;
{u32 t=6479680u,p=r4-4;ST(u32,4,p,6457256u,6457251u);r4=p;pc=t;goto out;}
L6287a8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457256u);r4=p;}
r1=7303376u;
{u32 t=6480048u,p=r4-4;ST(u32,4,p,6457267u,6457262u);r4=p;pc=t;goto out;}
L6287b3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457267u);r4=p;}
{u32 t=6480416u,p=r4-4;ST(u32,4,p,6457273u,6457268u);r4=p;pc=t;goto out;}
L6287b9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457273u);r4=p;}
r1=7303396u;
{u32 t=6480048u,p=r4-4;ST(u32,4,p,6457284u,6457279u);r4=p;pc=t;goto out;}
L6287c4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457284u);r4=p;}
r1=7303404u;
{u32 t=6480048u,p=r4-4;ST(u32,4,p,6457295u,6457290u);r4=p;pc=t;goto out;}
L6287cf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457295u);r4=p;}
r1=7303412u;
{u32 t=6478576u,p=r4-4;ST(u32,4,p,6457306u,6457301u);r4=p;pc=t;goto out;}
L6287da:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457306u);r4=p;}
r1=7303424u;
{u32 t=6478576u,p=r4-4;ST(u32,4,p,6457317u,6457312u);r4=p;pc=t;goto out;}
L6287e5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457317u);r4=p;}
{u32 t=6480816u,p=r4-4;ST(u32,4,p,6457323u,6457318u);r4=p;pc=t;goto out;}
L6287eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457323u);r4=p;}
r1=7303448u;
{u32 t=6479312u,p=r4-4;ST(u32,4,p,6457334u,6457329u);r4=p;pc=t;goto out;}
L6287f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457334u);r4=p;}
r1=7303460u;
{u32 t=6480048u,p=r4-4;ST(u32,4,p,6457345u,6457340u);r4=p;pc=t;goto out;}
L628801:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457345u);r4=p;}
{u32 t=6481216u,p=r4-4;ST(u32,4,p,6457351u,6457346u);r4=p;pc=t;goto out;}
L628807:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457351u);r4=p;}
r1=7303492u;
{u32 t=6480048u,p=r4-4;ST(u32,4,p,6457362u,6457357u);r4=p;pc=t;goto out;}
L628812:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457362u);r4=p;}
r1=7303512u;
{u32 t=6480048u,p=r4-4;ST(u32,4,p,6457373u,6457368u);r4=p;pc=t;goto out;}
L62881d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457373u);r4=p;}
r1=7303532u;
{u32 t=6481616u,p=r4-4;ST(u32,4,p,6457384u,6457379u);r4=p;pc=t;goto out;}
L628828:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457384u);r4=p;}
r1=7303548u;
{u32 t=6480048u,p=r4-4;ST(u32,4,p,6457395u,6457390u);r4=p;pc=t;goto out;}
L628833:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457395u);r4=p;}
{u32 t=6481984u,p=r4-4;ST(u32,4,p,6457401u,6457396u);r4=p;pc=t;goto out;}
L628839:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457401u);r4=p;}
{u32 t=6482384u,p=r4-4;ST(u32,4,p,6457407u,6457402u);r4=p;pc=t;goto out;}
L62883f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457407u);r4=p;}
r1=7303596u;
{u32 t=6478944u,p=r4-4;ST(u32,4,p,6457418u,6457413u);r4=p;pc=t;goto out;}
L62884a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457418u);r4=p;}
{u32 t=6482784u,p=r4-4;ST(u32,4,p,6457424u,6457419u);r4=p;pc=t;goto out;}
L628850:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457424u);r4=p;}
{u32 t=6483184u,p=r4-4;ST(u32,4,p,6457430u,6457425u);r4=p;pc=t;goto out;}
L628856:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457430u);r4=p;}
r1=7303632u;
{u32 t=6481616u,p=r4-4;ST(u32,4,p,6457441u,6457436u);r4=p;pc=t;goto out;}
L628861:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457441u);r4=p;}
r1=7303644u;
{u32 t=6480048u,p=r4-4;ST(u32,4,p,6457452u,6457447u);r4=p;pc=t;goto out;}
L62886c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457452u);r4=p;}
r1=7303656u;
{u32 t=6481616u,p=r4-4;ST(u32,4,p,6457463u,6457458u);r4=p;pc=t;goto out;}
L628877:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457463u);r4=p;}
r1=7303736u;
{u32 t=6483584u,p=r4-4;ST(u32,4,p,6457474u,6457469u);r4=p;pc=t;goto out;}
L628882:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457474u);r4=p;}
{u32 t=6483952u,p=r4-4;ST(u32,4,p,6457480u,6457475u);r4=p;pc=t;goto out;}
L628888:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457480u);r4=p;}
r1=7303768u;
{u32 t=6483584u,p=r4-4;ST(u32,4,p,6457491u,6457486u);r4=p;pc=t;goto out;}
L628893:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457491u);r4=p;}
r1=7303776u;
{u32 t=6483584u,p=r4-4;ST(u32,4,p,6457502u,6457497u);r4=p;pc=t;goto out;}
L62889e:steps+=6;
{u32 x=LD(u32,4,r4,6457502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6457503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6457504u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6457507u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6457508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6288b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457520u:goto L6288b0;
case 6457538u:goto L6288c2;
case 6457546u:goto L6288ca;
case 6457548u:goto L6288cc;
case 6457591u:goto L6288f7;
case 6457598u:goto L6288fe;
case 6457627u:goto L62891b;
case 6457645u:goto L62892d;
case 6457663u:goto L62893f;
case 6457673u:goto L628949;
case 6457683u:goto L628953;
case 6457827u:goto L6289e3;
case 6457971u:goto L628a73;
case 6458021u:goto L628aa5;
case 6458032u:goto L628ab0;
case 6458043u:goto L628abb;
case 6458054u:goto L628ac6;
case 6458065u:goto L628ad1;
case 6458076u:goto L628adc;
case 6458087u:goto L628ae7;
case 6458098u:goto L628af2;
case 6458109u:goto L628afd;
case 6458120u:goto L628b08;
case 6458131u:goto L628b13;
case 6458137u:goto L628b19;
case 6458148u:goto L628b24;
case 6458159u:goto L628b2f;
case 6458170u:goto L628b3a;
case 6458181u:goto L628b45;
case 6458187u:goto L628b4b;
case 6458198u:goto L628b56;
case 6458209u:goto L628b61;
case 6458215u:goto L628b67;
case 6458226u:goto L628b72;
case 6458237u:goto L628b7d;
case 6458248u:goto L628b88;
case 6458259u:goto L628b93;
case 6458265u:goto L628b99;
case 6458271u:goto L628b9f;
case 6458282u:goto L628baa;
case 6458288u:goto L628bb0;
case 6458294u:goto L628bb6;
case 6458305u:goto L628bc1;
case 6458316u:goto L628bcc;
case 6458327u:goto L628bd7;
case 6458338u:goto L628be2;
case 6458344u:goto L628be8;
case 6458355u:goto L628bf3;
case 6458366u:goto L628bfe;
default:goto out_flags;}
L6288b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6457520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6457529u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6457534u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457535u);r4=p;}
if(zf)goto L6288ca;
L6288c2:steps+=2;
r1=(332u+r3);
goto L6288cc;
L6288ca:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6288cc:steps+=13;
r0=LD(u32,4,(7893960u),6457548u);
ST(u32,4,(20u+r1),r0,6457553u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893960u),r0,6457559u);
r0=LD(u32,4,(8127916u),6457564u);
r2=LD(u32,4,(4u+r0),6457569u);
ST(u32,4,(12u+r4),r1,6457572u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6457583u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6457584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457585u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6457591u,6457586u);r4=p;pc=t;goto out;}
L6288f7:steps+=2;
r6=r0;
{u32 t=6312192u,p=r4-4;ST(u32,4,p,6457598u,6457593u);r4=p;pc=t;goto out;}
L6288fe:steps+=9;
ST(u32,4,(0u+r7),r6,6457598u);
r0=LD(u32,4,(4u+r6),6457600u);
ST(u32,4,(0u+r0),r6,6457603u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6457611u);r4=p;}
ST(u8,1,(64u+r3),1u,6457612u);
ST(u32,4,(356u+r3),r6,6457616u);
{u32 t=6465936u,p=r4-4;ST(u32,4,p,6457627u,6457622u);r4=p;pc=t;goto out;}
L62891b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457635u);r4=p;}
ST(u32,4,(16u+r4),r2,6457636u);
{u32 t=6484352u,p=r4-4;ST(u32,4,p,6457645u,6457640u);r4=p;pc=t;goto out;}
L62892d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6457653u);r4=p;}
ST(u32,4,(16u+r4),r1,6457654u);
{u32 t=6484736u,p=r4-4;ST(u32,4,p,6457663u,6457658u);r4=p;pc=t;goto out;}
L62893f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457667u);r4=p;}
{u32 t=6485120u,p=r4-4;ST(u32,4,p,6457673u,6457668u);r4=p;pc=t;goto out;}
L628949:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6457677u);r4=p;}
{u32 t=6485504u,p=r4-4;ST(u32,4,p,6457683u,6457678u);r4=p;pc=t;goto out;}
L628953:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6457685u);r4=p;}
r0=6464464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6457692u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6463984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6457700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457701u);r4=p;}
r7=6462976u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457708u);r4=p;}
r0=6462816u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457714u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457717u);r4=p;}
r0=4774112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457723u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457726u);r4=p;}
r0=6531456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457732u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457735u);r4=p;}
r0=6531296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457741u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457744u);r4=p;}
r0=6531088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457750u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457753u);r4=p;}
r0=6530896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457759u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457762u);r4=p;}
r0=6531440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457768u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457773u);r4=p;}
r0=6531280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457779u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457782u);r4=p;}
r0=4250128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457788u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457791u);r4=p;}
r0=4250016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457797u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457800u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457806u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457809u);r4=p;}
r0=4250224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457815u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457818u);r4=p;}
r0=4250112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457824u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6289e3:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457827u);r4=p;}
r0=4250000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457833u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457836u);r4=p;}
r0=4250304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457842u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457845u);r4=p;}
r0=6531232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457851u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457854u);r4=p;}
r0=4250096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457860u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457863u);r4=p;}
r0=4249984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457869u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457872u);r4=p;}
r0=4250288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457878u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457881u);r4=p;}
r0=4250208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457887u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457890u);r4=p;}
r0=4250080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457896u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457899u);r4=p;}
r0=4249968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457905u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457908u);r4=p;}
r0=4250272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457914u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457917u);r4=p;}
r0=4250192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457923u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457926u);r4=p;}
r0=4250064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457932u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457935u);r4=p;}
r0=6530784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457941u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457944u);r4=p;}
r0=6531376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457950u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457953u);r4=p;}
r0=6531184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457959u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457962u);r4=p;}
r0=6343456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457968u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L628a73:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457971u);r4=p;}
r0=4250048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457977u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457980u);r4=p;}
r0=6462992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457986u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457989u);r4=p;}
r0=6463008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6457996u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458002u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458010u);r4=p;}
r1=7303280u;
{u32 t=6485888u,p=r4-4;ST(u32,4,p,6458021u,6458016u);r4=p;pc=t;goto out;}
L628aa5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458021u);r4=p;}
r1=7303272u;
{u32 t=6485888u,p=r4-4;ST(u32,4,p,6458032u,6458027u);r4=p;pc=t;goto out;}
L628ab0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458032u);r4=p;}
r1=7303248u;
{u32 t=6485888u,p=r4-4;ST(u32,4,p,6458043u,6458038u);r4=p;pc=t;goto out;}
L628abb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458043u);r4=p;}
r1=7303292u;
{u32 t=6486256u,p=r4-4;ST(u32,4,p,6458054u,6458049u);r4=p;pc=t;goto out;}
L628ac6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458054u);r4=p;}
r1=7303308u;
{u32 t=6485888u,p=r4-4;ST(u32,4,p,6458065u,6458060u);r4=p;pc=t;goto out;}
L628ad1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458065u);r4=p;}
r1=7303320u;
{u32 t=6485888u,p=r4-4;ST(u32,4,p,6458076u,6458071u);r4=p;pc=t;goto out;}
L628adc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458076u);r4=p;}
r1=7303332u;
{u32 t=6486624u,p=r4-4;ST(u32,4,p,6458087u,6458082u);r4=p;pc=t;goto out;}
L628ae7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458087u);r4=p;}
r1=7303344u;
{u32 t=6486624u,p=r4-4;ST(u32,4,p,6458098u,6458093u);r4=p;pc=t;goto out;}
L628af2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458098u);r4=p;}
r1=7303356u;
{u32 t=6486992u,p=r4-4;ST(u32,4,p,6458109u,6458104u);r4=p;pc=t;goto out;}
L628afd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458109u);r4=p;}
r1=7303368u;
{u32 t=6486992u,p=r4-4;ST(u32,4,p,6458120u,6458115u);r4=p;pc=t;goto out;}
L628b08:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458120u);r4=p;}
r1=7303376u;
{u32 t=6487360u,p=r4-4;ST(u32,4,p,6458131u,6458126u);r4=p;pc=t;goto out;}
L628b13:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458131u);r4=p;}
{u32 t=6487728u,p=r4-4;ST(u32,4,p,6458137u,6458132u);r4=p;pc=t;goto out;}
L628b19:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458137u);r4=p;}
r1=7303396u;
{u32 t=6487360u,p=r4-4;ST(u32,4,p,6458148u,6458143u);r4=p;pc=t;goto out;}
L628b24:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458148u);r4=p;}
r1=7303404u;
{u32 t=6487360u,p=r4-4;ST(u32,4,p,6458159u,6458154u);r4=p;pc=t;goto out;}
L628b2f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458159u);r4=p;}
r1=7303412u;
{u32 t=6485888u,p=r4-4;ST(u32,4,p,6458170u,6458165u);r4=p;pc=t;goto out;}
L628b3a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458170u);r4=p;}
r1=7303424u;
{u32 t=6485888u,p=r4-4;ST(u32,4,p,6458181u,6458176u);r4=p;pc=t;goto out;}
L628b45:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458181u);r4=p;}
{u32 t=6488128u,p=r4-4;ST(u32,4,p,6458187u,6458182u);r4=p;pc=t;goto out;}
L628b4b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458187u);r4=p;}
r1=7303448u;
{u32 t=6486624u,p=r4-4;ST(u32,4,p,6458198u,6458193u);r4=p;pc=t;goto out;}
L628b56:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458198u);r4=p;}
r1=7303460u;
{u32 t=6487360u,p=r4-4;ST(u32,4,p,6458209u,6458204u);r4=p;pc=t;goto out;}
L628b61:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458209u);r4=p;}
{u32 t=6488528u,p=r4-4;ST(u32,4,p,6458215u,6458210u);r4=p;pc=t;goto out;}
L628b67:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458215u);r4=p;}
r1=7303492u;
{u32 t=6487360u,p=r4-4;ST(u32,4,p,6458226u,6458221u);r4=p;pc=t;goto out;}
L628b72:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458226u);r4=p;}
r1=7303512u;
{u32 t=6487360u,p=r4-4;ST(u32,4,p,6458237u,6458232u);r4=p;pc=t;goto out;}
L628b7d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458237u);r4=p;}
r1=7303532u;
{u32 t=6488928u,p=r4-4;ST(u32,4,p,6458248u,6458243u);r4=p;pc=t;goto out;}
L628b88:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458248u);r4=p;}
r1=7303548u;
{u32 t=6487360u,p=r4-4;ST(u32,4,p,6458259u,6458254u);r4=p;pc=t;goto out;}
L628b93:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458259u);r4=p;}
{u32 t=6489296u,p=r4-4;ST(u32,4,p,6458265u,6458260u);r4=p;pc=t;goto out;}
L628b99:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458265u);r4=p;}
{u32 t=6489696u,p=r4-4;ST(u32,4,p,6458271u,6458266u);r4=p;pc=t;goto out;}
L628b9f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458271u);r4=p;}
r1=7303596u;
{u32 t=6486256u,p=r4-4;ST(u32,4,p,6458282u,6458277u);r4=p;pc=t;goto out;}
L628baa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458282u);r4=p;}
{u32 t=6490096u,p=r4-4;ST(u32,4,p,6458288u,6458283u);r4=p;pc=t;goto out;}
L628bb0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458288u);r4=p;}
{u32 t=6490496u,p=r4-4;ST(u32,4,p,6458294u,6458289u);r4=p;pc=t;goto out;}
L628bb6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458294u);r4=p;}
r1=7303632u;
{u32 t=6488928u,p=r4-4;ST(u32,4,p,6458305u,6458300u);r4=p;pc=t;goto out;}
L628bc1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458305u);r4=p;}
r1=7303644u;
{u32 t=6487360u,p=r4-4;ST(u32,4,p,6458316u,6458311u);r4=p;pc=t;goto out;}
L628bcc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458316u);r4=p;}
r1=7303656u;
{u32 t=6488928u,p=r4-4;ST(u32,4,p,6458327u,6458322u);r4=p;pc=t;goto out;}
L628bd7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458327u);r4=p;}
r1=7303736u;
{u32 t=6490896u,p=r4-4;ST(u32,4,p,6458338u,6458333u);r4=p;pc=t;goto out;}
L628be2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458338u);r4=p;}
{u32 t=6491264u,p=r4-4;ST(u32,4,p,6458344u,6458339u);r4=p;pc=t;goto out;}
L628be8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458344u);r4=p;}
r1=7303768u;
{u32 t=6490896u,p=r4-4;ST(u32,4,p,6458355u,6458350u);r4=p;pc=t;goto out;}
L628bf3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458355u);r4=p;}
r1=7303776u;
{u32 t=6490896u,p=r4-4;ST(u32,4,p,6458366u,6458361u);r4=p;pc=t;goto out;}
L628bfe:steps+=6;
{u32 x=LD(u32,4,r4,6458366u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6458367u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6458368u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6458371u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6458372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f628c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458384u:goto L628c10;
case 6458402u:goto L628c22;
case 6458410u:goto L628c2a;
case 6458412u:goto L628c2c;
case 6458455u:goto L628c57;
case 6458462u:goto L628c5e;
case 6458491u:goto L628c7b;
case 6458509u:goto L628c8d;
case 6458527u:goto L628c9f;
case 6458537u:goto L628ca9;
case 6458547u:goto L628cb3;
case 6458691u:goto L628d43;
case 6458835u:goto L628dd3;
case 6458885u:goto L628e05;
case 6458896u:goto L628e10;
case 6458907u:goto L628e1b;
case 6458918u:goto L628e26;
case 6458929u:goto L628e31;
case 6458940u:goto L628e3c;
case 6458951u:goto L628e47;
case 6458962u:goto L628e52;
case 6458973u:goto L628e5d;
case 6458984u:goto L628e68;
case 6458995u:goto L628e73;
case 6459001u:goto L628e79;
case 6459012u:goto L628e84;
case 6459023u:goto L628e8f;
case 6459034u:goto L628e9a;
case 6459045u:goto L628ea5;
case 6459051u:goto L628eab;
case 6459062u:goto L628eb6;
case 6459073u:goto L628ec1;
case 6459079u:goto L628ec7;
case 6459090u:goto L628ed2;
case 6459101u:goto L628edd;
case 6459112u:goto L628ee8;
case 6459123u:goto L628ef3;
case 6459129u:goto L628ef9;
case 6459135u:goto L628eff;
case 6459146u:goto L628f0a;
case 6459152u:goto L628f10;
case 6459158u:goto L628f16;
case 6459169u:goto L628f21;
case 6459180u:goto L628f2c;
case 6459191u:goto L628f37;
case 6459202u:goto L628f42;
case 6459208u:goto L628f48;
case 6459219u:goto L628f53;
case 6459230u:goto L628f5e;
default:goto out_flags;}
L628c10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6458384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6458393u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6458398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6458399u);r4=p;}
if(zf)goto L628c2a;
L628c22:steps+=2;
r1=(288u+r3);
goto L628c2c;
L628c2a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L628c2c:steps+=13;
r0=LD(u32,4,(7893960u),6458412u);
ST(u32,4,(20u+r1),r0,6458417u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893960u),r0,6458423u);
r0=LD(u32,4,(8127916u),6458428u);
r2=LD(u32,4,(4u+r0),6458433u);
ST(u32,4,(12u+r4),r1,6458436u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6458447u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458449u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6458455u,6458450u);r4=p;pc=t;goto out;}
L628c57:steps+=2;
r6=r0;
{u32 t=6312192u,p=r4-4;ST(u32,4,p,6458462u,6458457u);r4=p;pc=t;goto out;}
L628c5e:steps+=9;
ST(u32,4,(0u+r7),r6,6458462u);
r0=LD(u32,4,(4u+r6),6458464u);
ST(u32,4,(0u+r0),r6,6458467u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6458475u);r4=p;}
ST(u8,1,(64u+r3),1u,6458476u);
ST(u32,4,(312u+r3),r6,6458480u);
{u32 t=6466208u,p=r4-4;ST(u32,4,p,6458491u,6458486u);r4=p;pc=t;goto out;}
L628c7b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458499u);r4=p;}
ST(u32,4,(16u+r4),r2,6458500u);
{u32 t=6491664u,p=r4-4;ST(u32,4,p,6458509u,6458504u);r4=p;pc=t;goto out;}
L628c8d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458517u);r4=p;}
ST(u32,4,(16u+r4),r1,6458518u);
{u32 t=6492048u,p=r4-4;ST(u32,4,p,6458527u,6458522u);r4=p;pc=t;goto out;}
L628c9f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458531u);r4=p;}
{u32 t=6492432u,p=r4-4;ST(u32,4,p,6458537u,6458532u);r4=p;pc=t;goto out;}
L628ca9:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6458541u);r4=p;}
{u32 t=6492816u,p=r4-4;ST(u32,4,p,6458547u,6458542u);r4=p;pc=t;goto out;}
L628cb3:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6458549u);r4=p;}
r0=6463248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458555u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6458556u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6463984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458565u);r4=p;}
r7=6463200u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6458571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458572u);r4=p;}
r0=6463040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458578u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458581u);r4=p;}
r0=6530768u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458587u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458590u);r4=p;}
r0=4774224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458596u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458599u);r4=p;}
r0=6531168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458605u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458608u);r4=p;}
r0=4774128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458614u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458617u);r4=p;}
r0=6530752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458623u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458626u);r4=p;}
r0=6531328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458632u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458637u);r4=p;}
r0=6531152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458643u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458646u);r4=p;}
r0=4774112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458652u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458655u);r4=p;}
r0=6531456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458661u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458664u);r4=p;}
r0=6531296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458670u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458673u);r4=p;}
r0=6531088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458679u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458682u);r4=p;}
r0=6530896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458688u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L628d43:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458691u);r4=p;}
r0=6531440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458697u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458700u);r4=p;}
r0=6531280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458706u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458709u);r4=p;}
r0=4250128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458715u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458718u);r4=p;}
r0=4250016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458724u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458727u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458733u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458736u);r4=p;}
r0=4250224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458742u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458745u);r4=p;}
r0=4250112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458751u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458754u);r4=p;}
r0=4250000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458760u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458763u);r4=p;}
r0=4250304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458769u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458772u);r4=p;}
r0=6531232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458778u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458781u);r4=p;}
r0=4250096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458787u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458790u);r4=p;}
r0=4249984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458796u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458799u);r4=p;}
r0=4250288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458805u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458808u);r4=p;}
r0=4250208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458814u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458817u);r4=p;}
r0=4250080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458823u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458826u);r4=p;}
r0=4250272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458832u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L628dd3:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458835u);r4=p;}
r0=4249968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458841u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458844u);r4=p;}
r0=6463216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458850u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458853u);r4=p;}
r0=6463232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6458860u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458866u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458874u);r4=p;}
r1=7303280u;
{u32 t=6493200u,p=r4-4;ST(u32,4,p,6458885u,6458880u);r4=p;pc=t;goto out;}
L628e05:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458885u);r4=p;}
r1=7303272u;
{u32 t=6493200u,p=r4-4;ST(u32,4,p,6458896u,6458891u);r4=p;pc=t;goto out;}
L628e10:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458896u);r4=p;}
r1=7303248u;
{u32 t=6493200u,p=r4-4;ST(u32,4,p,6458907u,6458902u);r4=p;pc=t;goto out;}
L628e1b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458907u);r4=p;}
r1=7303292u;
{u32 t=6493568u,p=r4-4;ST(u32,4,p,6458918u,6458913u);r4=p;pc=t;goto out;}
L628e26:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458918u);r4=p;}
r1=7303308u;
{u32 t=6493200u,p=r4-4;ST(u32,4,p,6458929u,6458924u);r4=p;pc=t;goto out;}
L628e31:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458929u);r4=p;}
r1=7303320u;
{u32 t=6493200u,p=r4-4;ST(u32,4,p,6458940u,6458935u);r4=p;pc=t;goto out;}
L628e3c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458940u);r4=p;}
r1=7303332u;
{u32 t=6493936u,p=r4-4;ST(u32,4,p,6458951u,6458946u);r4=p;pc=t;goto out;}
L628e47:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458951u);r4=p;}
r1=7303344u;
{u32 t=6493936u,p=r4-4;ST(u32,4,p,6458962u,6458957u);r4=p;pc=t;goto out;}
L628e52:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458962u);r4=p;}
r1=7303356u;
{u32 t=6494304u,p=r4-4;ST(u32,4,p,6458973u,6458968u);r4=p;pc=t;goto out;}
L628e5d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458973u);r4=p;}
r1=7303368u;
{u32 t=6494304u,p=r4-4;ST(u32,4,p,6458984u,6458979u);r4=p;pc=t;goto out;}
L628e68:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458984u);r4=p;}
r1=7303376u;
{u32 t=6494672u,p=r4-4;ST(u32,4,p,6458995u,6458990u);r4=p;pc=t;goto out;}
L628e73:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458995u);r4=p;}
{u32 t=6495040u,p=r4-4;ST(u32,4,p,6459001u,6458996u);r4=p;pc=t;goto out;}
L628e79:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459001u);r4=p;}
r1=7303396u;
{u32 t=6494672u,p=r4-4;ST(u32,4,p,6459012u,6459007u);r4=p;pc=t;goto out;}
L628e84:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459012u);r4=p;}
r1=7303404u;
{u32 t=6494672u,p=r4-4;ST(u32,4,p,6459023u,6459018u);r4=p;pc=t;goto out;}
L628e8f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459023u);r4=p;}
r1=7303412u;
{u32 t=6493200u,p=r4-4;ST(u32,4,p,6459034u,6459029u);r4=p;pc=t;goto out;}
L628e9a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459034u);r4=p;}
r1=7303424u;
{u32 t=6493200u,p=r4-4;ST(u32,4,p,6459045u,6459040u);r4=p;pc=t;goto out;}
L628ea5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459045u);r4=p;}
{u32 t=6495440u,p=r4-4;ST(u32,4,p,6459051u,6459046u);r4=p;pc=t;goto out;}
L628eab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459051u);r4=p;}
r1=7303448u;
{u32 t=6493936u,p=r4-4;ST(u32,4,p,6459062u,6459057u);r4=p;pc=t;goto out;}
L628eb6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459062u);r4=p;}
r1=7303460u;
{u32 t=6494672u,p=r4-4;ST(u32,4,p,6459073u,6459068u);r4=p;pc=t;goto out;}
L628ec1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459073u);r4=p;}
{u32 t=6495840u,p=r4-4;ST(u32,4,p,6459079u,6459074u);r4=p;pc=t;goto out;}
L628ec7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459079u);r4=p;}
r1=7303492u;
{u32 t=6494672u,p=r4-4;ST(u32,4,p,6459090u,6459085u);r4=p;pc=t;goto out;}
L628ed2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459090u);r4=p;}
r1=7303512u;
{u32 t=6494672u,p=r4-4;ST(u32,4,p,6459101u,6459096u);r4=p;pc=t;goto out;}
L628edd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459101u);r4=p;}
r1=7303532u;
{u32 t=6496240u,p=r4-4;ST(u32,4,p,6459112u,6459107u);r4=p;pc=t;goto out;}
L628ee8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459112u);r4=p;}
r1=7303548u;
{u32 t=6494672u,p=r4-4;ST(u32,4,p,6459123u,6459118u);r4=p;pc=t;goto out;}
L628ef3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459123u);r4=p;}
{u32 t=6496608u,p=r4-4;ST(u32,4,p,6459129u,6459124u);r4=p;pc=t;goto out;}
L628ef9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459129u);r4=p;}
{u32 t=6497008u,p=r4-4;ST(u32,4,p,6459135u,6459130u);r4=p;pc=t;goto out;}
L628eff:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459135u);r4=p;}
r1=7303596u;
{u32 t=6493568u,p=r4-4;ST(u32,4,p,6459146u,6459141u);r4=p;pc=t;goto out;}
L628f0a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459146u);r4=p;}
{u32 t=6497408u,p=r4-4;ST(u32,4,p,6459152u,6459147u);r4=p;pc=t;goto out;}
L628f10:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459152u);r4=p;}
{u32 t=6497808u,p=r4-4;ST(u32,4,p,6459158u,6459153u);r4=p;pc=t;goto out;}
L628f16:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459158u);r4=p;}
r1=7303632u;
{u32 t=6496240u,p=r4-4;ST(u32,4,p,6459169u,6459164u);r4=p;pc=t;goto out;}
L628f21:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459169u);r4=p;}
r1=7303644u;
{u32 t=6494672u,p=r4-4;ST(u32,4,p,6459180u,6459175u);r4=p;pc=t;goto out;}
L628f2c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459180u);r4=p;}
r1=7303656u;
{u32 t=6496240u,p=r4-4;ST(u32,4,p,6459191u,6459186u);r4=p;pc=t;goto out;}
L628f37:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459191u);r4=p;}
r1=7303736u;
{u32 t=6498208u,p=r4-4;ST(u32,4,p,6459202u,6459197u);r4=p;pc=t;goto out;}
L628f42:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459202u);r4=p;}
{u32 t=6498576u,p=r4-4;ST(u32,4,p,6459208u,6459203u);r4=p;pc=t;goto out;}
L628f48:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459208u);r4=p;}
r1=7303768u;
{u32 t=6498208u,p=r4-4;ST(u32,4,p,6459219u,6459214u);r4=p;pc=t;goto out;}
L628f53:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459219u);r4=p;}
r1=7303776u;
{u32 t=6498208u,p=r4-4;ST(u32,4,p,6459230u,6459225u);r4=p;pc=t;goto out;}
L628f5e:steps+=6;
{u32 x=LD(u32,4,r4,6459230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6459231u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6459232u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6459235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6459236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f628f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6459248u:goto L628f70;
case 6459266u:goto L628f82;
case 6459274u:goto L628f8a;
case 6459276u:goto L628f8c;
case 6459319u:goto L628fb7;
case 6459326u:goto L628fbe;
case 6459355u:goto L628fdb;
case 6459373u:goto L628fed;
case 6459391u:goto L628fff;
case 6459401u:goto L629009;
case 6459411u:goto L629013;
case 6459555u:goto L6290a3;
case 6459699u:goto L629133;
case 6459749u:goto L629165;
case 6459760u:goto L629170;
case 6459771u:goto L62917b;
case 6459782u:goto L629186;
case 6459793u:goto L629191;
case 6459804u:goto L62919c;
case 6459815u:goto L6291a7;
case 6459826u:goto L6291b2;
case 6459837u:goto L6291bd;
case 6459848u:goto L6291c8;
case 6459859u:goto L6291d3;
case 6459865u:goto L6291d9;
case 6459876u:goto L6291e4;
case 6459887u:goto L6291ef;
case 6459898u:goto L6291fa;
case 6459909u:goto L629205;
case 6459915u:goto L62920b;
case 6459926u:goto L629216;
case 6459937u:goto L629221;
case 6459943u:goto L629227;
case 6459954u:goto L629232;
case 6459965u:goto L62923d;
case 6459976u:goto L629248;
case 6459987u:goto L629253;
case 6459993u:goto L629259;
case 6459999u:goto L62925f;
case 6460010u:goto L62926a;
case 6460016u:goto L629270;
case 6460022u:goto L629276;
case 6460033u:goto L629281;
case 6460044u:goto L62928c;
case 6460055u:goto L629297;
case 6460066u:goto L6292a2;
case 6460072u:goto L6292a8;
case 6460083u:goto L6292b3;
case 6460094u:goto L6292be;
default:goto out_flags;}
L628f70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6459248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6459257u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6459262u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6459263u);r4=p;}
if(zf)goto L628f8a;
L628f82:steps+=2;
r1=(288u+r3);
goto L628f8c;
L628f8a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L628f8c:steps+=13;
r0=LD(u32,4,(7893960u),6459276u);
ST(u32,4,(20u+r1),r0,6459281u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893960u),r0,6459287u);
r0=LD(u32,4,(8127916u),6459292u);
r2=LD(u32,4,(4u+r0),6459297u);
ST(u32,4,(12u+r4),r1,6459300u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6459311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6459312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459313u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6459319u,6459314u);r4=p;pc=t;goto out;}
L628fb7:steps+=2;
r6=r0;
{u32 t=6312192u,p=r4-4;ST(u32,4,p,6459326u,6459321u);r4=p;pc=t;goto out;}
L628fbe:steps+=9;
ST(u32,4,(0u+r7),r6,6459326u);
r0=LD(u32,4,(4u+r6),6459328u);
ST(u32,4,(0u+r0),r6,6459331u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6459339u);r4=p;}
ST(u8,1,(64u+r3),1u,6459340u);
ST(u32,4,(312u+r3),r6,6459344u);
{u32 t=6466480u,p=r4-4;ST(u32,4,p,6459355u,6459350u);r4=p;pc=t;goto out;}
L628fdb:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459363u);r4=p;}
ST(u32,4,(16u+r4),r2,6459364u);
{u32 t=6498976u,p=r4-4;ST(u32,4,p,6459373u,6459368u);r4=p;pc=t;goto out;}
L628fed:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6459381u);r4=p;}
ST(u32,4,(16u+r4),r1,6459382u);
{u32 t=6499360u,p=r4-4;ST(u32,4,p,6459391u,6459386u);r4=p;pc=t;goto out;}
L628fff:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459395u);r4=p;}
{u32 t=6499744u,p=r4-4;ST(u32,4,p,6459401u,6459396u);r4=p;pc=t;goto out;}
L629009:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6459405u);r4=p;}
{u32 t=6500128u,p=r4-4;ST(u32,4,p,6459411u,6459406u);r4=p;pc=t;goto out;}
L629013:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6459413u);r4=p;}
r0=6464464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6459420u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6463984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6459428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459429u);r4=p;}
r7=6463200u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6459435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459436u);r4=p;}
r0=6463792u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459442u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459445u);r4=p;}
r0=6530832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459451u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459454u);r4=p;}
r0=4774240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459460u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459463u);r4=p;}
r0=6531216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459469u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459472u);r4=p;}
r0=6530976u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459478u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459481u);r4=p;}
r0=6530816u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459487u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459490u);r4=p;}
r0=6531392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459496u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459501u);r4=p;}
r0=4774176u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459507u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459510u);r4=p;}
r0=6530960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459516u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459519u);r4=p;}
r0=6530768u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459525u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459528u);r4=p;}
r0=4774224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459534u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459537u);r4=p;}
r0=6531168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459543u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459546u);r4=p;}
r0=4774128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459552u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6290a3:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459555u);r4=p;}
r0=6530752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459561u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459564u);r4=p;}
r0=6531328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459570u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459573u);r4=p;}
r0=6531152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459579u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459582u);r4=p;}
r0=4774112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459588u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459591u);r4=p;}
r0=6531456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459597u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459600u);r4=p;}
r0=6531296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459606u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459609u);r4=p;}
r0=6531088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459615u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459618u);r4=p;}
r0=6530896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459624u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459627u);r4=p;}
r0=6531440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459633u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459636u);r4=p;}
r0=6531280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459642u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459645u);r4=p;}
r0=4250128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459651u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459654u);r4=p;}
r0=4250016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459660u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459663u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459669u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459672u);r4=p;}
r0=4250224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459678u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459681u);r4=p;}
r0=4250112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459687u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459690u);r4=p;}
r0=4250304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459696u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L629133:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459699u);r4=p;}
r0=4250000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459705u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459708u);r4=p;}
r0=6463952u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459714u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459717u);r4=p;}
r0=6463968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459723u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6459724u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459730u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6459738u);r4=p;}
r1=7303280u;
{u32 t=6500512u,p=r4-4;ST(u32,4,p,6459749u,6459744u);r4=p;pc=t;goto out;}
L629165:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459749u);r4=p;}
r1=7303272u;
{u32 t=6500512u,p=r4-4;ST(u32,4,p,6459760u,6459755u);r4=p;pc=t;goto out;}
L629170:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459760u);r4=p;}
r1=7303248u;
{u32 t=6500512u,p=r4-4;ST(u32,4,p,6459771u,6459766u);r4=p;pc=t;goto out;}
L62917b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459771u);r4=p;}
r1=7303292u;
{u32 t=6500880u,p=r4-4;ST(u32,4,p,6459782u,6459777u);r4=p;pc=t;goto out;}
L629186:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459782u);r4=p;}
r1=7303308u;
{u32 t=6500512u,p=r4-4;ST(u32,4,p,6459793u,6459788u);r4=p;pc=t;goto out;}
L629191:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459793u);r4=p;}
r1=7303320u;
{u32 t=6500512u,p=r4-4;ST(u32,4,p,6459804u,6459799u);r4=p;pc=t;goto out;}
L62919c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459804u);r4=p;}
r1=7303332u;
{u32 t=6501248u,p=r4-4;ST(u32,4,p,6459815u,6459810u);r4=p;pc=t;goto out;}
L6291a7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459815u);r4=p;}
r1=7303344u;
{u32 t=6501248u,p=r4-4;ST(u32,4,p,6459826u,6459821u);r4=p;pc=t;goto out;}
L6291b2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459826u);r4=p;}
r1=7303356u;
{u32 t=6501616u,p=r4-4;ST(u32,4,p,6459837u,6459832u);r4=p;pc=t;goto out;}
L6291bd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459837u);r4=p;}
r1=7303368u;
{u32 t=6501616u,p=r4-4;ST(u32,4,p,6459848u,6459843u);r4=p;pc=t;goto out;}
L6291c8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459848u);r4=p;}
r1=7303376u;
{u32 t=6501984u,p=r4-4;ST(u32,4,p,6459859u,6459854u);r4=p;pc=t;goto out;}
L6291d3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459859u);r4=p;}
{u32 t=6502352u,p=r4-4;ST(u32,4,p,6459865u,6459860u);r4=p;pc=t;goto out;}
L6291d9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459865u);r4=p;}
r1=7303396u;
{u32 t=6501984u,p=r4-4;ST(u32,4,p,6459876u,6459871u);r4=p;pc=t;goto out;}
L6291e4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459876u);r4=p;}
r1=7303404u;
{u32 t=6501984u,p=r4-4;ST(u32,4,p,6459887u,6459882u);r4=p;pc=t;goto out;}
L6291ef:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459887u);r4=p;}
r1=7303412u;
{u32 t=6500512u,p=r4-4;ST(u32,4,p,6459898u,6459893u);r4=p;pc=t;goto out;}
L6291fa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459898u);r4=p;}
r1=7303424u;
{u32 t=6500512u,p=r4-4;ST(u32,4,p,6459909u,6459904u);r4=p;pc=t;goto out;}
L629205:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459909u);r4=p;}
{u32 t=6502752u,p=r4-4;ST(u32,4,p,6459915u,6459910u);r4=p;pc=t;goto out;}
L62920b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459915u);r4=p;}
r1=7303448u;
{u32 t=6501248u,p=r4-4;ST(u32,4,p,6459926u,6459921u);r4=p;pc=t;goto out;}
L629216:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459926u);r4=p;}
r1=7303460u;
{u32 t=6501984u,p=r4-4;ST(u32,4,p,6459937u,6459932u);r4=p;pc=t;goto out;}
L629221:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459937u);r4=p;}
{u32 t=6503152u,p=r4-4;ST(u32,4,p,6459943u,6459938u);r4=p;pc=t;goto out;}
L629227:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459943u);r4=p;}
r1=7303492u;
{u32 t=6501984u,p=r4-4;ST(u32,4,p,6459954u,6459949u);r4=p;pc=t;goto out;}
L629232:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459954u);r4=p;}
r1=7303512u;
{u32 t=6501984u,p=r4-4;ST(u32,4,p,6459965u,6459960u);r4=p;pc=t;goto out;}
L62923d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459965u);r4=p;}
r1=7303532u;
{u32 t=6503552u,p=r4-4;ST(u32,4,p,6459976u,6459971u);r4=p;pc=t;goto out;}
L629248:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459976u);r4=p;}
r1=7303548u;
{u32 t=6501984u,p=r4-4;ST(u32,4,p,6459987u,6459982u);r4=p;pc=t;goto out;}
L629253:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459987u);r4=p;}
{u32 t=6503920u,p=r4-4;ST(u32,4,p,6459993u,6459988u);r4=p;pc=t;goto out;}
L629259:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459993u);r4=p;}
{u32 t=6504320u,p=r4-4;ST(u32,4,p,6459999u,6459994u);r4=p;pc=t;goto out;}
L62925f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459999u);r4=p;}
r1=7303596u;
{u32 t=6500880u,p=r4-4;ST(u32,4,p,6460010u,6460005u);r4=p;pc=t;goto out;}
L62926a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460010u);r4=p;}
{u32 t=6504720u,p=r4-4;ST(u32,4,p,6460016u,6460011u);r4=p;pc=t;goto out;}
L629270:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460016u);r4=p;}
{u32 t=6505120u,p=r4-4;ST(u32,4,p,6460022u,6460017u);r4=p;pc=t;goto out;}
L629276:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460022u);r4=p;}
r1=7303632u;
{u32 t=6503552u,p=r4-4;ST(u32,4,p,6460033u,6460028u);r4=p;pc=t;goto out;}
L629281:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460033u);r4=p;}
r1=7303644u;
{u32 t=6501984u,p=r4-4;ST(u32,4,p,6460044u,6460039u);r4=p;pc=t;goto out;}
L62928c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460044u);r4=p;}
r1=7303656u;
{u32 t=6503552u,p=r4-4;ST(u32,4,p,6460055u,6460050u);r4=p;pc=t;goto out;}
L629297:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460055u);r4=p;}
r1=7303736u;
{u32 t=6505520u,p=r4-4;ST(u32,4,p,6460066u,6460061u);r4=p;pc=t;goto out;}
L6292a2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460066u);r4=p;}
{u32 t=6505888u,p=r4-4;ST(u32,4,p,6460072u,6460067u);r4=p;pc=t;goto out;}
L6292a8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460072u);r4=p;}
r1=7303768u;
{u32 t=6505520u,p=r4-4;ST(u32,4,p,6460083u,6460078u);r4=p;pc=t;goto out;}
L6292b3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460083u);r4=p;}
r1=7303776u;
{u32 t=6505520u,p=r4-4;ST(u32,4,p,6460094u,6460089u);r4=p;pc=t;goto out;}
L6292be:steps+=6;
{u32 x=LD(u32,4,r4,6460094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6460095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6460096u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6460099u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6460100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6292d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460112u:goto L6292d0;
case 6460130u:goto L6292e2;
case 6460138u:goto L6292ea;
case 6460140u:goto L6292ec;
case 6460183u:goto L629317;
case 6460190u:goto L62931e;
case 6460219u:goto L62933b;
case 6460237u:goto L62934d;
case 6460255u:goto L62935f;
case 6460265u:goto L629369;
case 6460275u:goto L629373;
case 6460419u:goto L629403;
case 6460563u:goto L629493;
case 6460613u:goto L6294c5;
case 6460624u:goto L6294d0;
case 6460635u:goto L6294db;
case 6460646u:goto L6294e6;
case 6460657u:goto L6294f1;
case 6460668u:goto L6294fc;
case 6460679u:goto L629507;
case 6460690u:goto L629512;
case 6460701u:goto L62951d;
case 6460712u:goto L629528;
case 6460723u:goto L629533;
case 6460729u:goto L629539;
case 6460740u:goto L629544;
case 6460751u:goto L62954f;
case 6460762u:goto L62955a;
case 6460773u:goto L629565;
case 6460779u:goto L62956b;
case 6460790u:goto L629576;
case 6460801u:goto L629581;
case 6460807u:goto L629587;
case 6460818u:goto L629592;
case 6460829u:goto L62959d;
case 6460840u:goto L6295a8;
case 6460851u:goto L6295b3;
case 6460857u:goto L6295b9;
case 6460863u:goto L6295bf;
case 6460874u:goto L6295ca;
case 6460880u:goto L6295d0;
case 6460886u:goto L6295d6;
case 6460897u:goto L6295e1;
case 6460908u:goto L6295ec;
case 6460919u:goto L6295f7;
case 6460930u:goto L629602;
case 6460936u:goto L629608;
case 6460947u:goto L629613;
case 6460958u:goto L62961e;
default:goto out_flags;}
L6292d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6460112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6460121u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6460126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6460127u);r4=p;}
if(zf)goto L6292ea;
L6292e2:steps+=2;
r1=(276u+r3);
goto L6292ec;
L6292ea:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6292ec:steps+=13;
r0=LD(u32,4,(7893960u),6460140u);
ST(u32,4,(20u+r1),r0,6460145u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893960u),r0,6460151u);
r0=LD(u32,4,(8127916u),6460156u);
r2=LD(u32,4,(4u+r0),6460161u);
ST(u32,4,(12u+r4),r1,6460164u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6460175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460177u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6460183u,6460178u);r4=p;pc=t;goto out;}
L629317:steps+=2;
r6=r0;
{u32 t=6312192u,p=r4-4;ST(u32,4,p,6460190u,6460185u);r4=p;pc=t;goto out;}
L62931e:steps+=9;
ST(u32,4,(0u+r7),r6,6460190u);
r0=LD(u32,4,(4u+r6),6460192u);
ST(u32,4,(0u+r0),r6,6460195u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6460203u);r4=p;}
ST(u8,1,(64u+r3),1u,6460204u);
ST(u32,4,(300u+r3),r6,6460208u);
{u32 t=6466752u,p=r4-4;ST(u32,4,p,6460219u,6460214u);r4=p;pc=t;goto out;}
L62933b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460227u);r4=p;}
ST(u32,4,(16u+r4),r2,6460228u);
{u32 t=6506288u,p=r4-4;ST(u32,4,p,6460237u,6460232u);r4=p;pc=t;goto out;}
L62934d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460245u);r4=p;}
ST(u32,4,(16u+r4),r1,6460246u);
{u32 t=6506672u,p=r4-4;ST(u32,4,p,6460255u,6460250u);r4=p;pc=t;goto out;}
L62935f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460259u);r4=p;}
{u32 t=6507056u,p=r4-4;ST(u32,4,p,6460265u,6460260u);r4=p;pc=t;goto out;}
L629369:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6460269u);r4=p;}
{u32 t=6507440u,p=r4-4;ST(u32,4,p,6460275u,6460270u);r4=p;pc=t;goto out;}
L629373:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6460277u);r4=p;}
r0=6464464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6460284u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6463984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460293u);r4=p;}
r7=6465152u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6460299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460300u);r4=p;}
r0=6464992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460306u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460309u);r4=p;}
r0=6531440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460315u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460318u);r4=p;}
r0=6531280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460324u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460327u);r4=p;}
r0=4250128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460333u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460336u);r4=p;}
r0=4250016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460342u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460345u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460351u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460354u);r4=p;}
r0=4250224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460360u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460365u);r4=p;}
r0=4250112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460371u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460374u);r4=p;}
r0=4250000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460380u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460383u);r4=p;}
r0=4250304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460389u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460392u);r4=p;}
r0=6531232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460398u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460401u);r4=p;}
r0=4250096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460407u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460410u);r4=p;}
r0=4249984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460416u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L629403:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460419u);r4=p;}
r0=4250288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460425u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460428u);r4=p;}
r0=4250208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460434u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460437u);r4=p;}
r0=4250080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460443u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460446u);r4=p;}
r0=4249968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460452u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460455u);r4=p;}
r0=4250272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460461u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460464u);r4=p;}
r0=4250192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460470u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460473u);r4=p;}
r0=4250064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460479u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460482u);r4=p;}
r0=6530784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460488u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460491u);r4=p;}
r0=6531376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460497u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460500u);r4=p;}
r0=6531184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460506u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460509u);r4=p;}
r0=4250048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460515u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460518u);r4=p;}
r0=6343456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460524u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460527u);r4=p;}
r0=4250256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460533u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460536u);r4=p;}
r0=4250160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460542u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460545u);r4=p;}
r0=4250032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460551u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460554u);r4=p;}
r0=4250240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460560u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L629493:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460563u);r4=p;}
r0=6531472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460569u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460572u);r4=p;}
r0=6463216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460578u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460581u);r4=p;}
r0=6465168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460587u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6460588u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460594u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460602u);r4=p;}
r1=7303280u;
{u32 t=6507824u,p=r4-4;ST(u32,4,p,6460613u,6460608u);r4=p;pc=t;goto out;}
L6294c5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460613u);r4=p;}
r1=7303272u;
{u32 t=6507824u,p=r4-4;ST(u32,4,p,6460624u,6460619u);r4=p;pc=t;goto out;}
L6294d0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460624u);r4=p;}
r1=7303248u;
{u32 t=6507824u,p=r4-4;ST(u32,4,p,6460635u,6460630u);r4=p;pc=t;goto out;}
L6294db:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460635u);r4=p;}
r1=7303292u;
{u32 t=6508192u,p=r4-4;ST(u32,4,p,6460646u,6460641u);r4=p;pc=t;goto out;}
L6294e6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460646u);r4=p;}
r1=7303308u;
{u32 t=6507824u,p=r4-4;ST(u32,4,p,6460657u,6460652u);r4=p;pc=t;goto out;}
L6294f1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460657u);r4=p;}
r1=7303320u;
{u32 t=6507824u,p=r4-4;ST(u32,4,p,6460668u,6460663u);r4=p;pc=t;goto out;}
L6294fc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460668u);r4=p;}
r1=7303332u;
{u32 t=6508560u,p=r4-4;ST(u32,4,p,6460679u,6460674u);r4=p;pc=t;goto out;}
L629507:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460679u);r4=p;}
r1=7303344u;
{u32 t=6508560u,p=r4-4;ST(u32,4,p,6460690u,6460685u);r4=p;pc=t;goto out;}
L629512:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460690u);r4=p;}
r1=7303356u;
{u32 t=6508928u,p=r4-4;ST(u32,4,p,6460701u,6460696u);r4=p;pc=t;goto out;}
L62951d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460701u);r4=p;}
r1=7303368u;
{u32 t=6508928u,p=r4-4;ST(u32,4,p,6460712u,6460707u);r4=p;pc=t;goto out;}
L629528:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460712u);r4=p;}
r1=7303376u;
{u32 t=6509296u,p=r4-4;ST(u32,4,p,6460723u,6460718u);r4=p;pc=t;goto out;}
L629533:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460723u);r4=p;}
{u32 t=6509664u,p=r4-4;ST(u32,4,p,6460729u,6460724u);r4=p;pc=t;goto out;}
L629539:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460729u);r4=p;}
r1=7303396u;
{u32 t=6509296u,p=r4-4;ST(u32,4,p,6460740u,6460735u);r4=p;pc=t;goto out;}
L629544:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460740u);r4=p;}
r1=7303404u;
{u32 t=6509296u,p=r4-4;ST(u32,4,p,6460751u,6460746u);r4=p;pc=t;goto out;}
L62954f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460751u);r4=p;}
r1=7303412u;
{u32 t=6507824u,p=r4-4;ST(u32,4,p,6460762u,6460757u);r4=p;pc=t;goto out;}
L62955a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460762u);r4=p;}
r1=7303424u;
{u32 t=6507824u,p=r4-4;ST(u32,4,p,6460773u,6460768u);r4=p;pc=t;goto out;}
L629565:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460773u);r4=p;}
{u32 t=6510064u,p=r4-4;ST(u32,4,p,6460779u,6460774u);r4=p;pc=t;goto out;}
L62956b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460779u);r4=p;}
r1=7303448u;
{u32 t=6508560u,p=r4-4;ST(u32,4,p,6460790u,6460785u);r4=p;pc=t;goto out;}
L629576:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460790u);r4=p;}
r1=7303460u;
{u32 t=6509296u,p=r4-4;ST(u32,4,p,6460801u,6460796u);r4=p;pc=t;goto out;}
L629581:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460801u);r4=p;}
{u32 t=6510464u,p=r4-4;ST(u32,4,p,6460807u,6460802u);r4=p;pc=t;goto out;}
L629587:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460807u);r4=p;}
r1=7303492u;
{u32 t=6509296u,p=r4-4;ST(u32,4,p,6460818u,6460813u);r4=p;pc=t;goto out;}
L629592:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460818u);r4=p;}
r1=7303512u;
{u32 t=6509296u,p=r4-4;ST(u32,4,p,6460829u,6460824u);r4=p;pc=t;goto out;}
L62959d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460829u);r4=p;}
r1=7303532u;
{u32 t=6510864u,p=r4-4;ST(u32,4,p,6460840u,6460835u);r4=p;pc=t;goto out;}
L6295a8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460840u);r4=p;}
r1=7303548u;
{u32 t=6509296u,p=r4-4;ST(u32,4,p,6460851u,6460846u);r4=p;pc=t;goto out;}
L6295b3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460851u);r4=p;}
{u32 t=6511232u,p=r4-4;ST(u32,4,p,6460857u,6460852u);r4=p;pc=t;goto out;}
L6295b9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460857u);r4=p;}
{u32 t=6511632u,p=r4-4;ST(u32,4,p,6460863u,6460858u);r4=p;pc=t;goto out;}
L6295bf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460863u);r4=p;}
r1=7303596u;
{u32 t=6508192u,p=r4-4;ST(u32,4,p,6460874u,6460869u);r4=p;pc=t;goto out;}
L6295ca:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460874u);r4=p;}
{u32 t=6512032u,p=r4-4;ST(u32,4,p,6460880u,6460875u);r4=p;pc=t;goto out;}
L6295d0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460880u);r4=p;}
{u32 t=6512432u,p=r4-4;ST(u32,4,p,6460886u,6460881u);r4=p;pc=t;goto out;}
L6295d6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460886u);r4=p;}
r1=7303632u;
{u32 t=6510864u,p=r4-4;ST(u32,4,p,6460897u,6460892u);r4=p;pc=t;goto out;}
L6295e1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460897u);r4=p;}
r1=7303644u;
{u32 t=6509296u,p=r4-4;ST(u32,4,p,6460908u,6460903u);r4=p;pc=t;goto out;}
L6295ec:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460908u);r4=p;}
r1=7303656u;
{u32 t=6510864u,p=r4-4;ST(u32,4,p,6460919u,6460914u);r4=p;pc=t;goto out;}
L6295f7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460919u);r4=p;}
r1=7303736u;
{u32 t=6512832u,p=r4-4;ST(u32,4,p,6460930u,6460925u);r4=p;pc=t;goto out;}
L629602:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460930u);r4=p;}
{u32 t=6513200u,p=r4-4;ST(u32,4,p,6460936u,6460931u);r4=p;pc=t;goto out;}
L629608:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460936u);r4=p;}
r1=7303768u;
{u32 t=6512832u,p=r4-4;ST(u32,4,p,6460947u,6460942u);r4=p;pc=t;goto out;}
L629613:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460947u);r4=p;}
r1=7303776u;
{u32 t=6512832u,p=r4-4;ST(u32,4,p,6460958u,6460953u);r4=p;pc=t;goto out;}
L62961e:steps+=6;
{u32 x=LD(u32,4,r4,6460958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6460959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6460960u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6460963u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6460964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460976u:goto L629630;
case 6460994u:goto L629642;
case 6461002u:goto L62964a;
case 6461004u:goto L62964c;
case 6461047u:goto L629677;
case 6461054u:goto L62967e;
case 6461083u:goto L62969b;
case 6461101u:goto L6296ad;
case 6461119u:goto L6296bf;
case 6461129u:goto L6296c9;
case 6461139u:goto L6296d3;
case 6461283u:goto L629763;
case 6461427u:goto L6297f3;
case 6461477u:goto L629825;
case 6461488u:goto L629830;
case 6461499u:goto L62983b;
case 6461510u:goto L629846;
case 6461521u:goto L629851;
case 6461532u:goto L62985c;
case 6461543u:goto L629867;
case 6461554u:goto L629872;
case 6461565u:goto L62987d;
case 6461576u:goto L629888;
case 6461587u:goto L629893;
case 6461593u:goto L629899;
case 6461604u:goto L6298a4;
case 6461615u:goto L6298af;
case 6461626u:goto L6298ba;
case 6461637u:goto L6298c5;
case 6461643u:goto L6298cb;
case 6461654u:goto L6298d6;
case 6461665u:goto L6298e1;
case 6461671u:goto L6298e7;
case 6461682u:goto L6298f2;
case 6461693u:goto L6298fd;
case 6461704u:goto L629908;
case 6461715u:goto L629913;
case 6461721u:goto L629919;
case 6461727u:goto L62991f;
case 6461738u:goto L62992a;
case 6461744u:goto L629930;
case 6461750u:goto L629936;
case 6461761u:goto L629941;
case 6461772u:goto L62994c;
case 6461783u:goto L629957;
case 6461794u:goto L629962;
case 6461800u:goto L629968;
case 6461811u:goto L629973;
case 6461822u:goto L62997e;
default:goto out_flags;}
L629630:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6460976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6460985u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6460990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6460991u);r4=p;}
if(zf)goto L62964a;
L629642:steps+=2;
r1=(376u+r3);
goto L62964c;
L62964a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L62964c:steps+=13;
r0=LD(u32,4,(7893960u),6461004u);
ST(u32,4,(20u+r1),r0,6461009u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893960u),r0,6461015u);
r0=LD(u32,4,(8127916u),6461020u);
r2=LD(u32,4,(4u+r0),6461025u);
ST(u32,4,(12u+r4),r1,6461028u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461039u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461041u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6461047u,6461042u);r4=p;pc=t;goto out;}
L629677:steps+=2;
r6=r0;
{u32 t=6312192u,p=r4-4;ST(u32,4,p,6461054u,6461049u);r4=p;pc=t;goto out;}
L62967e:steps+=9;
ST(u32,4,(0u+r7),r6,6461054u);
r0=LD(u32,4,(4u+r6),6461056u);
ST(u32,4,(0u+r0),r6,6461059u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461067u);r4=p;}
ST(u8,1,(64u+r3),1u,6461068u);
ST(u32,4,(400u+r3),r6,6461072u);
{u32 t=6467024u,p=r4-4;ST(u32,4,p,6461083u,6461078u);r4=p;pc=t;goto out;}
L62969b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461091u);r4=p;}
ST(u32,4,(16u+r4),r2,6461092u);
{u32 t=6513600u,p=r4-4;ST(u32,4,p,6461101u,6461096u);r4=p;pc=t;goto out;}
L6296ad:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461109u);r4=p;}
ST(u32,4,(16u+r4),r1,6461110u);
{u32 t=6513984u,p=r4-4;ST(u32,4,p,6461119u,6461114u);r4=p;pc=t;goto out;}
L6296bf:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461123u);r4=p;}
{u32 t=6514368u,p=r4-4;ST(u32,4,p,6461129u,6461124u);r4=p;pc=t;goto out;}
L6296c9:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461133u);r4=p;}
{u32 t=6514752u,p=r4-4;ST(u32,4,p,6461139u,6461134u);r4=p;pc=t;goto out;}
L6296d3:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461141u);r4=p;}
r0=6464464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6461148u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6463984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461157u);r4=p;}
r7=6465344u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6461163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461164u);r4=p;}
r0=6465184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461170u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461173u);r4=p;}
r0=6531456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461179u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461182u);r4=p;}
r0=6531296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461188u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461191u);r4=p;}
r0=6531088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461197u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461200u);r4=p;}
r0=6530896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461206u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461209u);r4=p;}
r0=6531440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461215u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461218u);r4=p;}
r0=6531280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461224u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461229u);r4=p;}
r0=4250128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461235u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461238u);r4=p;}
r0=4250016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461244u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461247u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461253u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461256u);r4=p;}
r0=4250224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461262u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461265u);r4=p;}
r0=4250112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461271u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461274u);r4=p;}
r0=4250000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461280u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L629763:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461283u);r4=p;}
r0=4250304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461289u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461292u);r4=p;}
r0=6531232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461298u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461301u);r4=p;}
r0=4250096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461307u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461310u);r4=p;}
r0=4249984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461316u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461319u);r4=p;}
r0=4250288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461325u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461328u);r4=p;}
r0=4250208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461334u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461337u);r4=p;}
r0=4250080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461343u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461346u);r4=p;}
r0=4249968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461352u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461355u);r4=p;}
r0=4250272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461361u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461364u);r4=p;}
r0=4250192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461370u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461373u);r4=p;}
r0=4250064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461379u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461382u);r4=p;}
r0=6530784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461388u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461391u);r4=p;}
r0=6531376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461397u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461400u);r4=p;}
r0=6531184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461406u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461409u);r4=p;}
r0=4250048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461415u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461418u);r4=p;}
r0=4250256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461424u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6297f3:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461427u);r4=p;}
r0=6343456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461433u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461436u);r4=p;}
r0=6465360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461442u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461445u);r4=p;}
r0=6465376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461451u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6461452u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461458u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461466u);r4=p;}
r1=7303280u;
{u32 t=6515136u,p=r4-4;ST(u32,4,p,6461477u,6461472u);r4=p;pc=t;goto out;}
L629825:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461477u);r4=p;}
r1=7303272u;
{u32 t=6515136u,p=r4-4;ST(u32,4,p,6461488u,6461483u);r4=p;pc=t;goto out;}
L629830:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461488u);r4=p;}
r1=7303248u;
{u32 t=6515136u,p=r4-4;ST(u32,4,p,6461499u,6461494u);r4=p;pc=t;goto out;}
L62983b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461499u);r4=p;}
r1=7303292u;
{u32 t=6515504u,p=r4-4;ST(u32,4,p,6461510u,6461505u);r4=p;pc=t;goto out;}
L629846:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461510u);r4=p;}
r1=7303308u;
{u32 t=6515136u,p=r4-4;ST(u32,4,p,6461521u,6461516u);r4=p;pc=t;goto out;}
L629851:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461521u);r4=p;}
r1=7303320u;
{u32 t=6515136u,p=r4-4;ST(u32,4,p,6461532u,6461527u);r4=p;pc=t;goto out;}
L62985c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461532u);r4=p;}
r1=7303332u;
{u32 t=6515872u,p=r4-4;ST(u32,4,p,6461543u,6461538u);r4=p;pc=t;goto out;}
L629867:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461543u);r4=p;}
r1=7303344u;
{u32 t=6515872u,p=r4-4;ST(u32,4,p,6461554u,6461549u);r4=p;pc=t;goto out;}
L629872:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461554u);r4=p;}
r1=7303356u;
{u32 t=6516240u,p=r4-4;ST(u32,4,p,6461565u,6461560u);r4=p;pc=t;goto out;}
L62987d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461565u);r4=p;}
r1=7303368u;
{u32 t=6516240u,p=r4-4;ST(u32,4,p,6461576u,6461571u);r4=p;pc=t;goto out;}
L629888:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461576u);r4=p;}
r1=7303376u;
{u32 t=6516608u,p=r4-4;ST(u32,4,p,6461587u,6461582u);r4=p;pc=t;goto out;}
L629893:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461587u);r4=p;}
{u32 t=6516976u,p=r4-4;ST(u32,4,p,6461593u,6461588u);r4=p;pc=t;goto out;}
L629899:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461593u);r4=p;}
r1=7303396u;
{u32 t=6516608u,p=r4-4;ST(u32,4,p,6461604u,6461599u);r4=p;pc=t;goto out;}
L6298a4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461604u);r4=p;}
r1=7303404u;
{u32 t=6516608u,p=r4-4;ST(u32,4,p,6461615u,6461610u);r4=p;pc=t;goto out;}
L6298af:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461615u);r4=p;}
r1=7303412u;
{u32 t=6515136u,p=r4-4;ST(u32,4,p,6461626u,6461621u);r4=p;pc=t;goto out;}
L6298ba:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461626u);r4=p;}
r1=7303424u;
{u32 t=6515136u,p=r4-4;ST(u32,4,p,6461637u,6461632u);r4=p;pc=t;goto out;}
L6298c5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461637u);r4=p;}
{u32 t=6517376u,p=r4-4;ST(u32,4,p,6461643u,6461638u);r4=p;pc=t;goto out;}
L6298cb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461643u);r4=p;}
r1=7303448u;
{u32 t=6515872u,p=r4-4;ST(u32,4,p,6461654u,6461649u);r4=p;pc=t;goto out;}
L6298d6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461654u);r4=p;}
r1=7303460u;
{u32 t=6516608u,p=r4-4;ST(u32,4,p,6461665u,6461660u);r4=p;pc=t;goto out;}
L6298e1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461665u);r4=p;}
{u32 t=6517776u,p=r4-4;ST(u32,4,p,6461671u,6461666u);r4=p;pc=t;goto out;}
L6298e7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461671u);r4=p;}
r1=7303492u;
{u32 t=6516608u,p=r4-4;ST(u32,4,p,6461682u,6461677u);r4=p;pc=t;goto out;}
L6298f2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461682u);r4=p;}
r1=7303512u;
{u32 t=6516608u,p=r4-4;ST(u32,4,p,6461693u,6461688u);r4=p;pc=t;goto out;}
L6298fd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461693u);r4=p;}
r1=7303532u;
{u32 t=6518176u,p=r4-4;ST(u32,4,p,6461704u,6461699u);r4=p;pc=t;goto out;}
L629908:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461704u);r4=p;}
r1=7303548u;
{u32 t=6516608u,p=r4-4;ST(u32,4,p,6461715u,6461710u);r4=p;pc=t;goto out;}
L629913:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461715u);r4=p;}
{u32 t=6518544u,p=r4-4;ST(u32,4,p,6461721u,6461716u);r4=p;pc=t;goto out;}
L629919:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461721u);r4=p;}
{u32 t=6518944u,p=r4-4;ST(u32,4,p,6461727u,6461722u);r4=p;pc=t;goto out;}
L62991f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461727u);r4=p;}
r1=7303596u;
{u32 t=6515504u,p=r4-4;ST(u32,4,p,6461738u,6461733u);r4=p;pc=t;goto out;}
L62992a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461738u);r4=p;}
{u32 t=6519344u,p=r4-4;ST(u32,4,p,6461744u,6461739u);r4=p;pc=t;goto out;}
L629930:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461744u);r4=p;}
{u32 t=6519744u,p=r4-4;ST(u32,4,p,6461750u,6461745u);r4=p;pc=t;goto out;}
L629936:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461750u);r4=p;}
r1=7303632u;
{u32 t=6518176u,p=r4-4;ST(u32,4,p,6461761u,6461756u);r4=p;pc=t;goto out;}
L629941:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461761u);r4=p;}
r1=7303644u;
{u32 t=6516608u,p=r4-4;ST(u32,4,p,6461772u,6461767u);r4=p;pc=t;goto out;}
L62994c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461772u);r4=p;}
r1=7303656u;
{u32 t=6518176u,p=r4-4;ST(u32,4,p,6461783u,6461778u);r4=p;pc=t;goto out;}
L629957:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461783u);r4=p;}
r1=7303736u;
{u32 t=6520144u,p=r4-4;ST(u32,4,p,6461794u,6461789u);r4=p;pc=t;goto out;}
L629962:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461794u);r4=p;}
{u32 t=6520512u,p=r4-4;ST(u32,4,p,6461800u,6461795u);r4=p;pc=t;goto out;}
L629968:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461800u);r4=p;}
r1=7303768u;
{u32 t=6520144u,p=r4-4;ST(u32,4,p,6461811u,6461806u);r4=p;pc=t;goto out;}
L629973:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461811u);r4=p;}
r1=7303776u;
{u32 t=6520144u,p=r4-4;ST(u32,4,p,6461822u,6461817u);r4=p;pc=t;goto out;}
L62997e:steps+=6;
{u32 x=LD(u32,4,r4,6461822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6461823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6461824u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6461827u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6461828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461840u:goto L629990;
case 6461863u:goto L6299a7;
default:goto out_flags;}
L629990:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6461840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6461846u);
r1=LD(u32,4,(8u+r1),6461849u);
r2=LD(u32,4,(8u+r5),6461852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461856u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461857u);r4=p;}
{u32 t=6521520u,p=r4-4;ST(u32,4,p,6461863u,6461858u);r4=p;pc=t;goto out;}
L6299a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6461868u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6461869u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6299b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461872u:goto L6299b0;
case 6461901u:goto L6299cd;
case 6461917u:goto L6299dd;
default:goto out_flags;}
L6299b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6461872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6461881u);r4=p;}
r6=LD(u32,4,(8u+r1),6461882u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6461885u);r4=p;}
r7=LD(u32,4,(12u+r1),6461886u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461893u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6461894u);r4=p;}
{u32 t=4225264u,p=r4-4;ST(u32,4,p,6461901u,6461896u);r4=p;pc=t;goto out;}
L6299cd:steps+=6;
r1=LD(u32,4,(20u+r4),6461901u);
r2=LD(u32,4,(8u+r5),6461905u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461911u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6461917u,6461915u);r4=p;pc=t;goto out;}
L6299dd:steps+=6;
{u32 x=LD(u32,4,r4,6461917u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6461920u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6461923u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6461924u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6299f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461936u:goto L6299f0;
case 6461959u:goto L629a07;
default:goto out_flags;}
L6299f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6461936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6461942u);
r1=LD(u32,4,(8u+r1),6461945u);
r2=LD(u32,4,(8u+r5),6461948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461951u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461953u);r4=p;}
{u32 t=6521792u,p=r4-4;ST(u32,4,p,6461959u,6461954u);r4=p;pc=t;goto out;}
L629a07:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6461964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6461965u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461968u:goto L629a10;
case 6461991u:goto L629a27;
default:goto out_flags;}
L629a10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6461968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6461974u);
r1=LD(u32,4,(8u+r1),6461977u);
r2=LD(u32,4,(8u+r5),6461980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461985u);r4=p;}
{u32 t=6521920u,p=r4-4;ST(u32,4,p,6461991u,6461986u);r4=p;pc=t;goto out;}
L629a27:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6461996u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6461997u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462000u:goto L629a30;
case 6462023u:goto L629a47;
default:goto out_flags;}
L629a30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6462006u);
r1=LD(u32,4,(8u+r1),6462009u);
r2=LD(u32,4,(8u+r5),6462012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462016u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462017u);r4=p;}
{u32 t=6522176u,p=r4-4;ST(u32,4,p,6462023u,6462018u);r4=p;pc=t;goto out;}
L629a47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6462028u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6462029u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462032u:goto L629a50;
case 6462055u:goto L629a67;
default:goto out_flags;}
L629a50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6462038u);
r1=LD(u32,4,(8u+r1),6462041u);
r2=LD(u32,4,(8u+r5),6462044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462047u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462049u);r4=p;}
{u32 t=6522576u,p=r4-4;ST(u32,4,p,6462055u,6462050u);r4=p;pc=t;goto out;}
L629a67:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6462060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6462061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462064u:goto L629a70;
case 6462078u:goto L629a7e;
default:goto out_flags;}
L629a70:steps+=5;
r0=LD(u32,4,(8u+r1),6462064u);
r1=LD(u32,4,(12u+r1),6462067u);
r2=LD(u32,4,(4u+r4),6462070u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6462078u,6462076u);r4=p;pc=t;goto out;}
L629a7e:steps+=8;
r1=LD(u32,4,(7893980u),6462078u);
r1=LD(u32,4,(120u+r1),6462084u);
r2=LD(u32,4,(8u+r1),6462087u);
ST(u32,4,(8u+r2),r0,6462090u);
ST(u32,4,(0u+r2),4u,6462093u);
{u32 x=LD(u32,4,(8u+r1),6462099u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6462099u);}
r0=1u;
{pc=LD(u32,4,r4,6462108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462112u:goto L629aa0;
case 6462135u:goto L629ab7;
default:goto out_flags;}
L629aa0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6462118u);
r1=LD(u32,4,(8u+r1),6462121u);
r2=LD(u32,4,(8u+r5),6462124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462127u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462128u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462129u);r4=p;}
{u32 t=6522976u,p=r4-4;ST(u32,4,p,6462135u,6462130u);r4=p;pc=t;goto out;}
L629ab7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6462140u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6462141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462144u:goto L629ac0;
case 6462158u:goto L629ace;
default:goto out_flags;}
L629ac0:steps+=5;
r0=LD(u32,4,(8u+r1),6462144u);
r1=LD(u32,4,(12u+r1),6462147u);
r2=LD(u32,4,(4u+r4),6462150u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6462158u,6462156u);r4=p;pc=t;goto out;}
L629ace:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6462160u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462176u:goto L629ae0;
case 6462199u:goto L629af7;
default:goto out_flags;}
L629ae0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6462182u);
r1=LD(u32,4,(8u+r1),6462185u);
r2=LD(u32,4,(8u+r5),6462188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462192u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462193u);r4=p;}
{u32 t=6523280u,p=r4-4;ST(u32,4,p,6462199u,6462194u);r4=p;pc=t;goto out;}
L629af7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6462204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6462205u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462208u:goto L629b00;
case 6462249u:goto L629b29;
case 6462267u:goto L629b3b;
default:goto out_flags;}
L629b00:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6462217u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6462220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462221u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6462222u);r4=p;}
r7=LD(u32,4,(8u+r1),6462223u);
r1=LD(u32,4,(7893980u),6462226u);
r3=LD(u32,4,(120u+r1),6462232u);
r6=1u;
ST(u32,4,(60u+r4),r0,6462240u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6462249u,6462244u);r4=p;pc=t;goto out;}
L629b29:steps+=6;
r2=LD(u32,4,(8u+r5),6462249u);
r0=LD(u32,4,(60u+r4),6462252u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r0+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6462262u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6462262u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r7,p=r4-4;ST(u32,4,p,6462267u,6462265u);r4=p;pc=t;goto out;}
L629b3b:steps+=7;
{u32 x=LD(u32,4,r4,6462267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6462268u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6462271u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6462274u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6462275u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462288u:goto L629b50;
case 6462311u:goto L629b67;
default:goto out_flags;}
L629b50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6462294u);
r1=LD(u32,4,(8u+r1),6462297u);
r2=LD(u32,4,(8u+r5),6462300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462303u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462305u);r4=p;}
{u32 t=6523664u,p=r4-4;ST(u32,4,p,6462311u,6462306u);r4=p;pc=t;goto out;}
L629b67:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6462316u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6462317u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462320u:goto L629b70;
case 6462346u:goto L629b8a;
default:goto out_flags;}
L629b70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),6462329u);
r1=LD(u32,4,(12u+r1),6462332u);
r2=LD(u32,4,(8u+r5),6462335u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r0,6462340u);
{u32 t=LD(u32,4,(0u+r4),6462343u),p=r4-4;ST(u32,4,p,6462346u,6462343u);r4=p;pc=t;goto out;}
L629b8a:steps+=10;
r0=LD(u32,4,(7893980u),6462346u);
r0=LD(u32,4,(120u+r0),6462351u);
r1=LD(u32,4,(8u+r0),6462354u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6462357u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6462357u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,6462360u);
{u32 x=LD(u32,4,(8u+r0),6462366u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6462366u);}
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,6462377u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6462378u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462384u:goto L629bb0;
case 6462400u:goto L629bc0;
case 6462406u:goto L629bc6;
case 6462409u:goto L629bc9;
default:goto out_flags;}
L629bb0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6462384u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462389u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7302812u,6462392u);
if(zf)goto L629bc9;
L629bc0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462400u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6462406u,6462401u);r4=p;pc=t;goto out;}
L629bc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L629bc9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6462411u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6462412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462416u:goto L629bd0;
case 6462491u:goto L629c1b;
case 6462519u:goto L629c37;
case 6462526u:goto L629c3e;
case 6462536u:goto L629c48;
case 6462539u:goto L629c4b;
default:goto out_flags;}
L629bd0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6462416u);r4=p;}
{u32 x=7153992u,p=r4-4;ST(u32,4,p,x,6462418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6462423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462429u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462433u);r4=p;}
r0=LD(u32,4,(7721152u),6462434u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462441u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6462446u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6462454u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6462456u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6462465u);
ST(u32,4,(36u+r4),0u,6462473u);
ST(u8,1,(20u+r4),0u,6462481u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6462491u,6462486u);r4=p;pc=t;goto out;}
L629c1b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6462491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462493u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6462498u);
r1=LD(u32,4,(7893980u),6462506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462513u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6462519u,6462514u);r4=p;pc=t;goto out;}
L629c37:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6462519u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629c4b;
L629c3e:steps+=3;
r2=LD(u32,4,(12u+r4),6462526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462530u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6462536u,6462531u);r4=p;pc=t;goto out;}
L629c48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L629c4b:steps+=8;
r0=LD(u32,4,(52u+r4),6462539u);
ST(u32,4,(0u+r0),1u,6462543u);
r1=LD(u32,4,(36u+r4),6462549u);
ST(u32,4,(0u+X->fs),r1,6462553u);
{u32 x=LD(u32,4,r4,6462560u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6462561u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462565u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462576u:goto L629c70;
case 6462580u:goto L629c74;
case 6462587u:goto L629c7b;
default:goto out_flags;}
L629c70:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629c7b;
L629c74:steps+=2;
r0=(328u+r1);
{pc=LD(u32,4,r4,6462586u);r4+=4;goto out;}
L629c7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6462589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462592u:goto L629c80;
default:goto out_flags;}
L629c80:steps+=1;
{pc=5296000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462608u:goto L629c90;
case 6462620u:goto L629c9c;
default:goto out_flags;}
L629c90:steps+=3;
r0=LD(u32,4,(352u+r1),6462608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462614u);r4=p;}
{u32 t=5293776u,p=r4-4;ST(u32,4,p,6462620u,6462615u);r4=p;pc=t;goto out;}
L629c9c:steps+=1;
{pc=LD(u32,4,r4,6462620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462624u:goto L629ca0;
case 6462699u:goto L629ceb;
case 6462727u:goto L629d07;
case 6462734u:goto L629d0e;
case 6462744u:goto L629d18;
case 6462747u:goto L629d1b;
default:goto out_flags;}
L629ca0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6462624u);r4=p;}
{u32 x=7153944u,p=r4-4;ST(u32,4,p,x,6462626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6462631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462637u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462641u);r4=p;}
r0=LD(u32,4,(7721152u),6462642u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462649u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6462654u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6462662u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6462664u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6462673u);
ST(u32,4,(36u+r4),0u,6462681u);
ST(u8,1,(20u+r4),0u,6462689u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6462699u,6462694u);r4=p;pc=t;goto out;}
L629ceb:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6462699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462701u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6462706u);
r1=LD(u32,4,(7893980u),6462714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462720u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462721u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6462727u,6462722u);r4=p;pc=t;goto out;}
L629d07:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6462727u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629d1b;
L629d0e:steps+=3;
r2=LD(u32,4,(12u+r4),6462734u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462738u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6462744u,6462739u);r4=p;pc=t;goto out;}
L629d18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L629d1b:steps+=8;
r0=LD(u32,4,(52u+r4),6462747u);
ST(u32,4,(0u+r0),1u,6462751u);
r1=LD(u32,4,(36u+r4),6462757u);
ST(u32,4,(0u+X->fs),r1,6462761u);
{u32 x=LD(u32,4,r4,6462768u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6462769u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462773u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462784u:goto L629d40;
case 6462788u:goto L629d44;
case 6462795u:goto L629d4b;
case 6462800u:goto L629d50;
case 6462812u:goto L629d5c;
default:goto out_flags;}
L629d40:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629d4b;
L629d44:steps+=2;
r0=(368u+r1);
{pc=LD(u32,4,r4,6462794u);r4+=4;goto out;}
L629d4b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6462797u);r4+=4;goto out;}
L629d50:steps+=3;
r0=LD(u32,4,(392u+r1),6462800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462806u);r4=p;}
{u32 t=5282928u,p=r4-4;ST(u32,4,p,6462812u,6462807u);r4=p;pc=t;goto out;}
L629d5c:steps+=1;
{pc=LD(u32,4,r4,6462812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462816u:goto L629d60;
case 6462891u:goto L629dab;
case 6462919u:goto L629dc7;
case 6462926u:goto L629dce;
case 6462936u:goto L629dd8;
case 6462939u:goto L629ddb;
default:goto out_flags;}
L629d60:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6462816u);r4=p;}
{u32 x=7153896u,p=r4-4;ST(u32,4,p,x,6462818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6462823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462829u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462833u);r4=p;}
r0=LD(u32,4,(7721152u),6462834u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462841u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6462846u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6462854u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6462856u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6462865u);
ST(u32,4,(36u+r4),0u,6462873u);
ST(u8,1,(20u+r4),0u,6462881u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6462891u,6462886u);r4=p;pc=t;goto out;}
L629dab:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6462891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462893u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6462898u);
r1=LD(u32,4,(7893980u),6462906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462912u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462913u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6462919u,6462914u);r4=p;pc=t;goto out;}
L629dc7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6462919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629ddb;
L629dce:steps+=3;
r2=LD(u32,4,(12u+r4),6462926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6462936u,6462931u);r4=p;pc=t;goto out;}
L629dd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L629ddb:steps+=8;
r0=LD(u32,4,(52u+r4),6462939u);
ST(u32,4,(0u+r0),1u,6462943u);
r1=LD(u32,4,(36u+r4),6462949u);
ST(u32,4,(0u+X->fs),r1,6462953u);
{u32 x=LD(u32,4,r4,6462960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6462961u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462965u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462976u:goto L629e00;
case 6462980u:goto L629e04;
case 6462987u:goto L629e0b;
case 6462992u:goto L629e10;
default:goto out_flags;}
L629e00:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629e0b;
L629e04:steps+=2;
r0=(332u+r1);
{pc=LD(u32,4,r4,6462986u);r4+=4;goto out;}
L629e0b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6462989u);r4+=4;goto out;}
L629e10:steps+=1;
{pc=5286400u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463008u:goto L629e20;
case 6463020u:goto L629e2c;
case 6463024u:goto L629e30;
default:goto out_flags;}
L629e20:steps+=3;
r0=LD(u32,4,(356u+r1),6463008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463014u);r4=p;}
{u32 t=5284784u,p=r4-4;ST(u32,4,p,6463020u,6463015u);r4=p;pc=t;goto out;}
L629e2c:steps+=1;
{pc=LD(u32,4,r4,6463020u);r4+=4;goto out;}
L629e30:steps+=1;
{pc=LD(u32,4,r4,6463024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463040u:goto L629e40;
case 6463115u:goto L629e8b;
case 6463143u:goto L629ea7;
case 6463150u:goto L629eae;
case 6463160u:goto L629eb8;
case 6463163u:goto L629ebb;
default:goto out_flags;}
L629e40:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6463040u);r4=p;}
{u32 x=7153848u,p=r4-4;ST(u32,4,p,x,6463042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6463047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463053u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6463057u);r4=p;}
r0=LD(u32,4,(7721152u),6463058u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463065u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6463070u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6463078u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6463080u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6463089u);
ST(u32,4,(36u+r4),0u,6463097u);
ST(u8,1,(20u+r4),0u,6463105u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6463115u,6463110u);r4=p;pc=t;goto out;}
L629e8b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6463115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6463117u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6463122u);
r1=LD(u32,4,(7893980u),6463130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463137u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6463143u,6463138u);r4=p;pc=t;goto out;}
L629ea7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6463143u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629ebb;
L629eae:steps+=3;
r2=LD(u32,4,(12u+r4),6463150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463154u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6463160u,6463155u);r4=p;pc=t;goto out;}
L629eb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L629ebb:steps+=8;
r0=LD(u32,4,(52u+r4),6463163u);
ST(u32,4,(0u+r0),1u,6463167u);
r1=LD(u32,4,(36u+r4),6463173u);
ST(u32,4,(0u+X->fs),r1,6463177u);
{u32 x=LD(u32,4,r4,6463184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6463185u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6463189u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463200u:goto L629ee0;
case 6463204u:goto L629ee4;
case 6463211u:goto L629eeb;
default:goto out_flags;}
L629ee0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629eeb;
L629ee4:steps+=2;
r0=(288u+r1);
{pc=LD(u32,4,r4,6463210u);r4+=4;goto out;}
L629eeb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6463213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463216u:goto L629ef0;
default:goto out_flags;}
L629ef0:steps+=1;
{pc=5264032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463232u:goto L629f00;
case 6463244u:goto L629f0c;
default:goto out_flags;}
L629f00:steps+=3;
r0=LD(u32,4,(312u+r1),6463232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463238u);r4=p;}
{u32 t=5280912u,p=r4-4;ST(u32,4,p,6463244u,6463239u);r4=p;pc=t;goto out;}
L629f0c:steps+=1;
{pc=LD(u32,4,r4,6463244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f629f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463248u:goto L629f10;
case 6463274u:goto L629f2a;
case 6463280u:goto L629f30;
case 6463293u:goto L629f3d;
case 6463345u:goto L629f71;
case 6463350u:goto L629f76;
case 6463369u:goto L629f89;
case 6463394u:goto L629fa2;
case 6463399u:goto L629fa7;
case 6463424u:goto L629fc0;
case 6463463u:goto L629fe7;
case 6463468u:goto L629fec;
case 6463493u:goto L62a005;
case 6463532u:goto L62a02c;
case 6463537u:goto L62a031;
case 6463562u:goto L62a04a;
case 6463601u:goto L62a071;
case 6463606u:goto L62a076;
case 6463631u:goto L62a08f;
case 6463680u:goto L62a0c0;
case 6463708u:goto L62a0dc;
case 6463731u:goto L62a0f3;
case 6463754u:goto L62a10a;
default:goto out_flags;}
L629f10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6463248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(220u+r1),6463254u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6463264u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6463271u);r4=p;}
if(zf)goto L629f3d;
L629f2a:steps+=1;
r3=(0u+r3);
L629f30:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6463280u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6463283u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6463286u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6463280u;goto out_flags;}goto L629f30;}
L629f3d:steps+=16;
r0=LD(u32,4,(48u+r1),6463293u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(7893980u),6463298u);
r3=LD(u32,4,(120u+r2),6463304u);
ST(u32,4,(16u+r4),r0,6463307u);
r0=LD(u32,4,(52u+r1),6463311u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6463316u);
r0=LD(u32,4,(56u+r1),6463320u);
r1=LD(u32,4,(60u+r1),6463323u);
ST(u32,4,(24u+r4),r0,6463326u);
r0=LD(u32,4,(16u+r3),6463330u);
ST(u32,4,(28u+r4),r1,6463333u);
r1=LD(u32,4,(60u+r0),6463337u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6463340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629f76;
L629f71:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6463350u,6463345u);r4=p;pc=t;goto out;}
L629f76:steps+=6;
r6=LD(u32,4,(8u+r3),6463350u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6463353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463355u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6463358u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6463369u,6463364u);r4=p;pc=t;goto out;}
L629f89:steps+=8;
ST(u32,4,(8u+r6),r0,6463369u);
r0=LD(u32,4,(16u+r3),6463372u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6463380u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463380u);}
r2=LD(u32,4,(60u+r0),6463383u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6463389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629fa7;
L629fa2:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6463399u,6463394u);r4=p;pc=t;goto out;}
L629fa7:steps+=6;
r7=LD(u32,4,(8u+r3),6463399u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6463402u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463407u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6463413u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6463424u,6463419u);r4=p;pc=t;goto out;}
L629fc0:steps+=12;
r1=LD(u32,4,(24u+r4),6463424u);
ST(u32,4,(8u+r7),r0,6463428u);
{u32 x=LD(u32,4,(8u+r3),6463431u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463431u);}
r0=LD(u32,4,(8u+r3),6463434u);
ST(u32,4,(0u+r0),4u,6463437u);
ST(u32,4,(8u+r0),r1,6463443u);
r0=LD(u32,4,(16u+r3),6463446u);
{u32 x=LD(u32,4,(8u+r3),6463449u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463449u);}
r2=LD(u32,4,(60u+r0),6463452u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6463458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629fec;
L629fe7:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6463468u,6463463u);r4=p;pc=t;goto out;}
L629fec:steps+=6;
r7=LD(u32,4,(8u+r3),6463468u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6463471u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463476u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6463482u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6463493u,6463488u);r4=p;pc=t;goto out;}
L62a005:steps+=12;
r1=LD(u32,4,(28u+r4),6463493u);
ST(u32,4,(8u+r7),r0,6463497u);
{u32 x=LD(u32,4,(8u+r3),6463500u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463500u);}
r0=LD(u32,4,(8u+r3),6463503u);
ST(u32,4,(0u+r0),4u,6463506u);
ST(u32,4,(8u+r0),r1,6463512u);
r0=LD(u32,4,(16u+r3),6463515u);
{u32 x=LD(u32,4,(8u+r3),6463518u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463518u);}
r2=LD(u32,4,(60u+r0),6463521u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6463527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a031;
L62a02c:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6463537u,6463532u);r4=p;pc=t;goto out;}
L62a031:steps+=6;
r7=LD(u32,4,(8u+r3),6463537u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6463540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463545u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6463551u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6463562u,6463557u);r4=p;pc=t;goto out;}
L62a04a:steps+=12;
r1=LD(u32,4,(32u+r4),6463562u);
ST(u32,4,(8u+r7),r0,6463566u);
{u32 x=LD(u32,4,(8u+r3),6463569u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463569u);}
r0=LD(u32,4,(8u+r3),6463572u);
ST(u32,4,(0u+r0),4u,6463575u);
ST(u32,4,(8u+r0),r1,6463581u);
r0=LD(u32,4,(16u+r3),6463584u);
{u32 x=LD(u32,4,(8u+r3),6463587u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463587u);}
r2=LD(u32,4,(60u+r0),6463590u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6463596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a076;
L62a071:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6463606u,6463601u);r4=p;pc=t;goto out;}
L62a076:steps+=6;
r7=LD(u32,4,(8u+r3),6463606u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6463609u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463614u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6463620u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6463631u,6463626u);r4=p;pc=t;goto out;}
L62a08f:steps+=16;
r1=LD(u32,4,(36u+r4),6463631u);
ST(u32,4,(8u+r7),r0,6463635u);
{u32 x=LD(u32,4,(8u+r3),6463638u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463638u);}
r0=LD(u32,4,(8u+r3),6463641u);
ST(u32,4,(8u+r0),r1,6463644u);
ST(u32,4,(0u+r0),4u,6463647u);
{u32 x=LD(u32,4,(8u+r3),6463653u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463653u);}
r0=LD(u32,4,(8u+r3),6463656u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463668u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463672u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463673u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463674u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6463680u,6463675u);r4=p;pc=t;goto out;}
L62a0c0:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6463685u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463685u);}
r0=LD(u32,4,(8u+r3),6463688u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463697u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463701u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463702u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6463708u,6463703u);r4=p;pc=t;goto out;}
L62a0dc:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6463708u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463708u);}
r0=LD(u32,4,(8u+r3),6463711u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463720u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463723u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463724u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463725u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6463731u,6463726u);r4=p;pc=t;goto out;}
L62a0f3:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6463731u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463731u);}
r0=LD(u32,4,(8u+r3),6463734u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463743u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463748u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6463754u,6463749u);r4=p;pc=t;goto out;}
L62a10a:steps+=10;
r0=LD(u32,4,(8u+r5),6463754u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6463760u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6463760u);}
{u32 x=LD(u32,4,r4,6463763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6463764u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6463765u);
{u32 x=LD(u32,4,r4,6463771u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6463774u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6463775u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463792u:goto L62a130;
case 6463867u:goto L62a17b;
case 6463895u:goto L62a197;
case 6463902u:goto L62a19e;
case 6463912u:goto L62a1a8;
case 6463915u:goto L62a1ab;
default:goto out_flags;}
L62a130:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6463792u);r4=p;}
{u32 x=7153800u,p=r4-4;ST(u32,4,p,x,6463794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6463799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463805u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6463809u);r4=p;}
r0=LD(u32,4,(7721152u),6463810u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463817u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6463822u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6463830u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6463832u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6463841u);
ST(u32,4,(36u+r4),0u,6463849u);
ST(u8,1,(20u+r4),0u,6463857u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6463867u,6463862u);r4=p;pc=t;goto out;}
L62a17b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6463867u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6463869u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6463874u);
r1=LD(u32,4,(7893980u),6463882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463888u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463889u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6463895u,6463890u);r4=p;pc=t;goto out;}
L62a197:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6463895u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a1ab;
L62a19e:steps+=3;
r2=LD(u32,4,(12u+r4),6463902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463906u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6463912u,6463907u);r4=p;pc=t;goto out;}
L62a1a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a1ab:steps+=8;
r0=LD(u32,4,(52u+r4),6463915u);
ST(u32,4,(0u+r0),1u,6463919u);
r1=LD(u32,4,(36u+r4),6463925u);
ST(u32,4,(0u+X->fs),r1,6463929u);
{u32 x=LD(u32,4,r4,6463936u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6463937u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6463941u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463952u:goto L62a1d0;
case 6463958u:goto L62a1d6;
default:goto out_flags;}
L62a1d0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463952u);r4=p;}
{u32 t=5274336u,p=r4-4;ST(u32,4,p,6463958u,6463953u);r4=p;pc=t;goto out;}
L62a1d6:steps+=2;
{u32 x=LD(u32,4,r4,6463958u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6463959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463968u:goto L62a1e0;
case 6463980u:goto L62a1ec;
default:goto out_flags;}
L62a1e0:steps+=3;
r0=LD(u32,4,(312u+r1),6463968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463974u);r4=p;}
{u32 t=5273216u,p=r4-4;ST(u32,4,p,6463980u,6463975u);r4=p;pc=t;goto out;}
L62a1ec:steps+=1;
{pc=LD(u32,4,r4,6463980u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6463984u:goto L62a1f0;
case 6464006u:goto L62a206;
case 6464026u:goto L62a21a;
case 6464031u:goto L62a21f;
case 6464050u:goto L62a232;
case 6464075u:goto L62a24b;
case 6464080u:goto L62a250;
case 6464105u:goto L62a269;
case 6464144u:goto L62a290;
case 6464149u:goto L62a295;
case 6464174u:goto L62a2ae;
case 6464213u:goto L62a2d5;
case 6464218u:goto L62a2da;
case 6464243u:goto L62a2f3;
case 6464282u:goto L62a31a;
case 6464287u:goto L62a31f;
case 6464312u:goto L62a338;
case 6464361u:goto L62a369;
case 6464389u:goto L62a385;
case 6464412u:goto L62a39c;
case 6464435u:goto L62a3b3;
default:goto out_flags;}
L62a1f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6463984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6463993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6463994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6463995u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464000u);r4=p;}
{u32 t=4769216u,p=r4-4;ST(u32,4,p,6464006u,6464001u);r4=p;pc=t;goto out;}
L62a206:steps+=6;
r1=LD(u32,4,(7893980u),6464006u);
r3=LD(u32,4,(120u+r1),6464012u);
r0=LD(u32,4,(16u+r3),6464015u);
r2=LD(u32,4,(60u+r0),6464018u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6464021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a21f;
L62a21a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464031u,6464026u);r4=p;pc=t;goto out;}
L62a21f:steps+=6;
r6=LD(u32,4,(8u+r3),6464031u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464036u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6464039u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6464050u,6464045u);r4=p;pc=t;goto out;}
L62a232:steps+=8;
ST(u32,4,(8u+r6),r0,6464050u);
r0=LD(u32,4,(16u+r3),6464053u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6464061u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464061u);}
r1=LD(u32,4,(60u+r0),6464064u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6464070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a250;
L62a24b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464080u,6464075u);r4=p;pc=t;goto out;}
L62a250:steps+=6;
r6=LD(u32,4,(8u+r3),6464080u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6464083u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464088u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6464094u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6464105u,6464100u);r4=p;pc=t;goto out;}
L62a269:steps+=12;
r2=LD(u32,4,(24u+r4),6464105u);
ST(u32,4,(8u+r6),r0,6464109u);
{u32 x=LD(u32,4,(8u+r3),6464112u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464112u);}
r0=LD(u32,4,(8u+r3),6464115u);
ST(u32,4,(0u+r0),4u,6464118u);
ST(u32,4,(8u+r0),r2,6464124u);
r0=LD(u32,4,(16u+r3),6464127u);
{u32 x=LD(u32,4,(8u+r3),6464130u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464130u);}
r1=LD(u32,4,(60u+r0),6464133u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6464139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a295;
L62a290:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464149u,6464144u);r4=p;pc=t;goto out;}
L62a295:steps+=6;
r6=LD(u32,4,(8u+r3),6464149u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6464152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464157u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6464163u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6464174u,6464169u);r4=p;pc=t;goto out;}
L62a2ae:steps+=12;
r2=LD(u32,4,(28u+r4),6464174u);
ST(u32,4,(8u+r6),r0,6464178u);
{u32 x=LD(u32,4,(8u+r3),6464181u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464181u);}
r0=LD(u32,4,(8u+r3),6464184u);
ST(u32,4,(0u+r0),4u,6464187u);
ST(u32,4,(8u+r0),r2,6464193u);
r0=LD(u32,4,(16u+r3),6464196u);
{u32 x=LD(u32,4,(8u+r3),6464199u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464199u);}
r1=LD(u32,4,(60u+r0),6464202u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6464208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a2da;
L62a2d5:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464218u,6464213u);r4=p;pc=t;goto out;}
L62a2da:steps+=6;
r6=LD(u32,4,(8u+r3),6464218u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6464221u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464226u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6464232u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6464243u,6464238u);r4=p;pc=t;goto out;}
L62a2f3:steps+=12;
r2=LD(u32,4,(32u+r4),6464243u);
ST(u32,4,(8u+r6),r0,6464247u);
{u32 x=LD(u32,4,(8u+r3),6464250u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464250u);}
r0=LD(u32,4,(8u+r3),6464253u);
ST(u32,4,(0u+r0),4u,6464256u);
ST(u32,4,(8u+r0),r2,6464262u);
r0=LD(u32,4,(16u+r3),6464265u);
{u32 x=LD(u32,4,(8u+r3),6464268u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464268u);}
r1=LD(u32,4,(60u+r0),6464271u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6464277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a31f;
L62a31a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464287u,6464282u);r4=p;pc=t;goto out;}
L62a31f:steps+=6;
r6=LD(u32,4,(8u+r3),6464287u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6464290u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464295u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6464301u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6464312u,6464307u);r4=p;pc=t;goto out;}
L62a338:steps+=16;
r2=LD(u32,4,(36u+r4),6464312u);
ST(u32,4,(8u+r6),r0,6464316u);
{u32 x=LD(u32,4,(8u+r3),6464319u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464319u);}
r0=LD(u32,4,(8u+r3),6464322u);
ST(u32,4,(8u+r0),r2,6464325u);
ST(u32,4,(0u+r0),4u,6464328u);
{u32 x=LD(u32,4,(8u+r3),6464334u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464334u);}
r0=LD(u32,4,(8u+r3),6464337u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464349u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464355u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6464361u,6464356u);r4=p;pc=t;goto out;}
L62a369:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6464366u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464366u);}
r0=LD(u32,4,(8u+r3),6464369u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464378u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464383u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6464389u,6464384u);r4=p;pc=t;goto out;}
L62a385:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6464389u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464389u);}
r0=LD(u32,4,(8u+r3),6464392u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464401u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464404u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464405u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464406u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6464412u,6464407u);r4=p;pc=t;goto out;}
L62a39c:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6464412u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464412u);}
r0=LD(u32,4,(8u+r3),6464415u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464424u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464428u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464429u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6464435u,6464430u);r4=p;pc=t;goto out;}
L62a3b3:steps+=10;
r0=LD(u32,4,(8u+r5),6464435u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6464441u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464441u);}
{u32 x=LD(u32,4,r4,6464444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6464445u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6464446u);
{u32 x=LD(u32,4,r4,6464452u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6464455u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6464456u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6464464u:goto L62a3d0;
case 6464487u:goto L62a3e7;
case 6464500u:goto L62a3f4;
case 6464552u:goto L62a428;
case 6464557u:goto L62a42d;
case 6464576u:goto L62a440;
case 6464601u:goto L62a459;
case 6464606u:goto L62a45e;
case 6464631u:goto L62a477;
case 6464670u:goto L62a49e;
case 6464675u:goto L62a4a3;
case 6464700u:goto L62a4bc;
case 6464739u:goto L62a4e3;
case 6464744u:goto L62a4e8;
case 6464769u:goto L62a501;
case 6464808u:goto L62a528;
case 6464813u:goto L62a52d;
case 6464838u:goto L62a546;
case 6464887u:goto L62a577;
case 6464915u:goto L62a593;
case 6464938u:goto L62a5aa;
case 6464961u:goto L62a5c1;
default:goto out_flags;}
L62a3d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6464464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r1),6464470u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6464477u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6464484u);r4=p;}
if(zf)goto L62a3f4;
L62a3e7:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6464487u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6464490u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6464493u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6464487u;goto out_flags;}goto L62a3e7;}
L62a3f4:steps+=16;
r0=LD(u32,4,(48u+r1),6464500u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(7893980u),6464505u);
r3=LD(u32,4,(120u+r2),6464511u);
ST(u32,4,(16u+r4),r0,6464514u);
r0=LD(u32,4,(52u+r1),6464518u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6464523u);
r0=LD(u32,4,(56u+r1),6464527u);
r1=LD(u32,4,(60u+r1),6464530u);
ST(u32,4,(24u+r4),r0,6464533u);
r0=LD(u32,4,(16u+r3),6464537u);
ST(u32,4,(28u+r4),r1,6464540u);
r1=LD(u32,4,(60u+r0),6464544u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6464547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a42d;
L62a428:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464557u,6464552u);r4=p;pc=t;goto out;}
L62a42d:steps+=6;
r6=LD(u32,4,(8u+r3),6464557u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6464560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464562u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6464565u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6464576u,6464571u);r4=p;pc=t;goto out;}
L62a440:steps+=8;
ST(u32,4,(8u+r6),r0,6464576u);
r0=LD(u32,4,(16u+r3),6464579u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6464587u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464587u);}
r2=LD(u32,4,(60u+r0),6464590u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6464596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a45e;
L62a459:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464606u,6464601u);r4=p;pc=t;goto out;}
L62a45e:steps+=6;
r7=LD(u32,4,(8u+r3),6464606u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6464609u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464614u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6464620u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6464631u,6464626u);r4=p;pc=t;goto out;}
L62a477:steps+=12;
r1=LD(u32,4,(24u+r4),6464631u);
ST(u32,4,(8u+r7),r0,6464635u);
{u32 x=LD(u32,4,(8u+r3),6464638u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464638u);}
r0=LD(u32,4,(8u+r3),6464641u);
ST(u32,4,(0u+r0),4u,6464644u);
ST(u32,4,(8u+r0),r1,6464650u);
r0=LD(u32,4,(16u+r3),6464653u);
{u32 x=LD(u32,4,(8u+r3),6464656u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464656u);}
r2=LD(u32,4,(60u+r0),6464659u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6464665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a4a3;
L62a49e:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464675u,6464670u);r4=p;pc=t;goto out;}
L62a4a3:steps+=6;
r7=LD(u32,4,(8u+r3),6464675u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6464678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464683u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6464689u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6464700u,6464695u);r4=p;pc=t;goto out;}
L62a4bc:steps+=12;
r1=LD(u32,4,(28u+r4),6464700u);
ST(u32,4,(8u+r7),r0,6464704u);
{u32 x=LD(u32,4,(8u+r3),6464707u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464707u);}
r0=LD(u32,4,(8u+r3),6464710u);
ST(u32,4,(0u+r0),4u,6464713u);
ST(u32,4,(8u+r0),r1,6464719u);
r0=LD(u32,4,(16u+r3),6464722u);
{u32 x=LD(u32,4,(8u+r3),6464725u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464725u);}
r2=LD(u32,4,(60u+r0),6464728u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6464734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a4e8;
L62a4e3:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464744u,6464739u);r4=p;pc=t;goto out;}
L62a4e8:steps+=6;
r7=LD(u32,4,(8u+r3),6464744u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6464747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464752u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6464758u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6464769u,6464764u);r4=p;pc=t;goto out;}
L62a501:steps+=12;
r1=LD(u32,4,(32u+r4),6464769u);
ST(u32,4,(8u+r7),r0,6464773u);
{u32 x=LD(u32,4,(8u+r3),6464776u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464776u);}
r0=LD(u32,4,(8u+r3),6464779u);
ST(u32,4,(0u+r0),4u,6464782u);
ST(u32,4,(8u+r0),r1,6464788u);
r0=LD(u32,4,(16u+r3),6464791u);
{u32 x=LD(u32,4,(8u+r3),6464794u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464794u);}
r2=LD(u32,4,(60u+r0),6464797u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6464803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a52d;
L62a528:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6464813u,6464808u);r4=p;pc=t;goto out;}
L62a52d:steps+=6;
r7=LD(u32,4,(8u+r3),6464813u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6464816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464821u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6464827u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6464838u,6464833u);r4=p;pc=t;goto out;}
L62a546:steps+=16;
r1=LD(u32,4,(36u+r4),6464838u);
ST(u32,4,(8u+r7),r0,6464842u);
{u32 x=LD(u32,4,(8u+r3),6464845u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464845u);}
r0=LD(u32,4,(8u+r3),6464848u);
ST(u32,4,(8u+r0),r1,6464851u);
ST(u32,4,(0u+r0),4u,6464854u);
{u32 x=LD(u32,4,(8u+r3),6464860u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464860u);}
r0=LD(u32,4,(8u+r3),6464863u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464875u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464881u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6464887u,6464882u);r4=p;pc=t;goto out;}
L62a577:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6464892u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464892u);}
r0=LD(u32,4,(8u+r3),6464895u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464904u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464909u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6464915u,6464910u);r4=p;pc=t;goto out;}
L62a593:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6464915u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464915u);}
r0=LD(u32,4,(8u+r3),6464918u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464927u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464932u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6464938u,6464933u);r4=p;pc=t;goto out;}
L62a5aa:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6464938u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464938u);}
r0=LD(u32,4,(8u+r3),6464941u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6464950u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6464953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6464954u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6464955u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6464961u,6464956u);r4=p;pc=t;goto out;}
L62a5c1:steps+=10;
r0=LD(u32,4,(8u+r5),6464961u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6464967u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6464967u);}
{u32 x=LD(u32,4,r4,6464970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6464971u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6464972u);
{u32 x=LD(u32,4,r4,6464978u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6464981u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6464982u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6464992u:goto L62a5e0;
case 6465067u:goto L62a62b;
case 6465095u:goto L62a647;
case 6465102u:goto L62a64e;
case 6465112u:goto L62a658;
case 6465115u:goto L62a65b;
default:goto out_flags;}
L62a5e0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6464992u);r4=p;}
{u32 x=7153752u,p=r4-4;ST(u32,4,p,x,6464994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6464999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465005u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465009u);r4=p;}
r0=LD(u32,4,(7721152u),6465010u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465017u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6465022u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6465030u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6465032u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6465041u);
ST(u32,4,(36u+r4),0u,6465049u);
ST(u8,1,(20u+r4),0u,6465057u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6465067u,6465062u);r4=p;pc=t;goto out;}
L62a62b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6465067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465069u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6465074u);
r1=LD(u32,4,(7893980u),6465082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465089u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6465095u,6465090u);r4=p;pc=t;goto out;}
L62a647:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6465095u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a65b;
L62a64e:steps+=3;
r2=LD(u32,4,(12u+r4),6465102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6465106u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6465112u,6465107u);r4=p;pc=t;goto out;}
L62a658:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a65b:steps+=8;
r0=LD(u32,4,(52u+r4),6465115u);
ST(u32,4,(0u+r0),1u,6465119u);
r1=LD(u32,4,(36u+r4),6465125u);
ST(u32,4,(0u+X->fs),r1,6465129u);
{u32 x=LD(u32,4,r4,6465136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6465137u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6465141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465152u:goto L62a680;
case 6465156u:goto L62a684;
case 6465163u:goto L62a68b;
case 6465168u:goto L62a690;
case 6465180u:goto L62a69c;
default:goto out_flags;}
L62a680:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a68b;
L62a684:steps+=2;
r0=(276u+r1);
{pc=LD(u32,4,r4,6465162u);r4+=4;goto out;}
L62a68b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6465165u);r4+=4;goto out;}
L62a690:steps+=3;
r0=LD(u32,4,(300u+r1),6465168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465174u);r4=p;}
{u32 t=5292704u,p=r4-4;ST(u32,4,p,6465180u,6465175u);r4=p;pc=t;goto out;}
L62a69c:steps+=1;
{pc=LD(u32,4,r4,6465180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465184u:goto L62a6a0;
case 6465259u:goto L62a6eb;
case 6465287u:goto L62a707;
case 6465294u:goto L62a70e;
case 6465304u:goto L62a718;
case 6465307u:goto L62a71b;
default:goto out_flags;}
L62a6a0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6465184u);r4=p;}
{u32 x=7153704u,p=r4-4;ST(u32,4,p,x,6465186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6465191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465197u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465201u);r4=p;}
r0=LD(u32,4,(7721152u),6465202u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465209u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6465214u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6465222u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6465224u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6465233u);
ST(u32,4,(36u+r4),0u,6465241u);
ST(u8,1,(20u+r4),0u,6465249u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6465259u,6465254u);r4=p;pc=t;goto out;}
L62a6eb:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6465259u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6465261u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6465266u);
r1=LD(u32,4,(7893980u),6465274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465281u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6465287u,6465282u);r4=p;pc=t;goto out;}
L62a707:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6465287u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a71b;
L62a70e:steps+=3;
r2=LD(u32,4,(12u+r4),6465294u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6465298u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6465304u,6465299u);r4=p;pc=t;goto out;}
L62a718:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a71b:steps+=8;
r0=LD(u32,4,(52u+r4),6465307u);
ST(u32,4,(0u+r0),1u,6465311u);
r1=LD(u32,4,(36u+r4),6465317u);
ST(u32,4,(0u+X->fs),r1,6465321u);
{u32 x=LD(u32,4,r4,6465328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6465329u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6465333u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465344u:goto L62a740;
case 6465348u:goto L62a744;
case 6465355u:goto L62a74b;
default:goto out_flags;}
L62a740:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62a74b;
L62a744:steps+=2;
r0=(376u+r1);
{pc=LD(u32,4,r4,6465354u);r4+=4;goto out;}
L62a74b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6465357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465360u:goto L62a750;
default:goto out_flags;}
L62a750:steps+=1;
{pc=6463216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465376u:goto L62a760;
case 6465388u:goto L62a76c;
default:goto out_flags;}
L62a760:steps+=3;
r0=LD(u32,4,(400u+r1),6465376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465382u);r4=p;}
{u32 t=5298992u,p=r4-4;ST(u32,4,p,6465388u,6465383u);r4=p;pc=t;goto out;}
L62a76c:steps+=1;
{pc=LD(u32,4,r4,6465388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465392u:goto L62a770;
case 6465439u:goto L62a79f;
case 6465450u:goto L62a7aa;
case 6465474u:goto L62a7c2;
case 6465483u:goto L62a7cb;
case 6465500u:goto L62a7dc;
case 6465528u:goto L62a7f8;
case 6465537u:goto L62a801;
case 6465554u:goto L62a812;
case 6465582u:goto L62a82e;
case 6465589u:goto L62a835;
case 6465599u:goto L62a83f;
case 6465602u:goto L62a842;
case 6465625u:goto L62a859;
case 6465635u:goto L62a863;
case 6465638u:goto L62a866;
default:goto out_flags;}
L62a770:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6465392u);r4=p;}
{u32 x=7161600u,p=r4-4;ST(u32,4,p,x,6465394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6465399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465405u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6465409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465410u);r4=p;}
r0=LD(u32,4,(7721152u),6465411u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465418u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6465423u);
r5=LD(u32,4,(84u+r4),6465429u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465433u);r4=p;}
{u32 t=6467296u,p=r4-4;ST(u32,4,p,6465439u,6465434u);r4=p;pc=t;goto out;}
L62a79f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6465441u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a866;
L62a7aa:steps+=5;
r0=7303676u;
ST(u32,4,(64u+r4),15u,6465455u);
ST(u32,4,(60u+r4),r3,6465463u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6465467u);
r2=(1u+r0);
L62a7c2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6465474u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6465474u;goto out_flags;}goto L62a7c2;}
L62a7cb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465485u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6465486u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6465500u,6465495u);r4=p;pc=t;goto out;}
L62a7dc:steps+=6;
ST(u32,4,(76u+r4),r3,6465500u);
r0=7404328u;
ST(u32,4,(36u+r4),15u,6465509u);
ST(u32,4,(32u+r4),r3,6465517u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6465521u);
r2=(1u+r0);
L62a7f8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6465528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6465528u;goto out_flags;}goto L62a7f8;}
L62a801:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465539u);r4=p;}
{u32 x=7404328u,p=r4-4;ST(u32,4,p,x,6465540u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6465554u,6465549u);r4=p;pc=t;goto out;}
L62a812:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6465554u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465559u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6465564u);
r2=LD(u32,4,(7893980u),6465569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465575u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6465576u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6465582u,6465577u);r4=p;pc=t;goto out;}
L62a82e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6465582u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a842;
L62a835:steps+=3;
r0=LD(u32,4,(16u+r4),6465589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6465599u,6465594u);r4=p;pc=t;goto out;}
L62a83f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a842:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6465602u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6465607u);
ST(u32,4,(32u+r4),r3,6465615u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6465619u);
if(cf)goto L62a866;
L62a859:steps+=3;
r1=LD(u32,4,(44u+r4),6465625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465629u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6465635u,6465630u);r4=p;pc=t;goto out;}
L62a863:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a866:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6465640u);
ST(u32,4,(0u+X->fs),r1,6465644u);
{u32 x=LD(u32,4,r4,6465651u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6465652u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6465653u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6465657u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465664u:goto L62a880;
case 6465711u:goto L62a8af;
case 6465722u:goto L62a8ba;
case 6465746u:goto L62a8d2;
case 6465755u:goto L62a8db;
case 6465772u:goto L62a8ec;
case 6465800u:goto L62a908;
case 6465809u:goto L62a911;
case 6465826u:goto L62a922;
case 6465854u:goto L62a93e;
case 6465861u:goto L62a945;
case 6465871u:goto L62a94f;
case 6465874u:goto L62a952;
case 6465897u:goto L62a969;
case 6465907u:goto L62a973;
case 6465910u:goto L62a976;
default:goto out_flags;}
L62a880:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6465664u);r4=p;}
{u32 x=7161552u,p=r4-4;ST(u32,4,p,x,6465666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6465671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465677u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6465681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465682u);r4=p;}
r0=LD(u32,4,(7721152u),6465683u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465690u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6465695u);
r5=LD(u32,4,(84u+r4),6465701u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465705u);r4=p;}
{u32 t=6467632u,p=r4-4;ST(u32,4,p,6465711u,6465706u);r4=p;pc=t;goto out;}
L62a8af:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6465713u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62a976;
L62a8ba:steps+=5;
r0=7303676u;
ST(u32,4,(64u+r4),15u,6465727u);
ST(u32,4,(60u+r4),r3,6465735u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6465739u);
r2=(1u+r0);
L62a8d2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6465746u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6465746u;goto out_flags;}goto L62a8d2;}
L62a8db:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465757u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6465758u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6465772u,6465767u);r4=p;pc=t;goto out;}
L62a8ec:steps+=6;
ST(u32,4,(76u+r4),r3,6465772u);
r0=7404556u;
ST(u32,4,(36u+r4),15u,6465781u);
ST(u32,4,(32u+r4),r3,6465789u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6465793u);
r2=(1u+r0);
L62a908:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6465800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6465800u;goto out_flags;}goto L62a908;}
L62a911:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465811u);r4=p;}
{u32 x=7404556u,p=r4-4;ST(u32,4,p,x,6465812u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6465826u,6465821u);r4=p;pc=t;goto out;}
L62a922:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6465826u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465831u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6465836u);
r2=LD(u32,4,(7893980u),6465841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465847u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6465848u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6465854u,6465849u);r4=p;pc=t;goto out;}
L62a93e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6465854u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62a952;
L62a945:steps+=3;
r0=LD(u32,4,(16u+r4),6465861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465865u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6465871u,6465866u);r4=p;pc=t;goto out;}
L62a94f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a952:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6465874u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6465879u);
ST(u32,4,(32u+r4),r3,6465887u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6465891u);
if(cf)goto L62a976;
L62a969:steps+=3;
r1=LD(u32,4,(44u+r4),6465897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6465901u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6465907u,6465902u);r4=p;pc=t;goto out;}
L62a973:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62a976:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6465912u);
ST(u32,4,(0u+X->fs),r1,6465916u);
{u32 x=LD(u32,4,r4,6465923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6465924u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6465925u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6465929u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6465936u:goto L62a990;
case 6465983u:goto L62a9bf;
case 6465994u:goto L62a9ca;
case 6466018u:goto L62a9e2;
case 6466027u:goto L62a9eb;
case 6466044u:goto L62a9fc;
case 6466072u:goto L62aa18;
case 6466081u:goto L62aa21;
case 6466098u:goto L62aa32;
case 6466126u:goto L62aa4e;
case 6466133u:goto L62aa55;
case 6466143u:goto L62aa5f;
case 6466146u:goto L62aa62;
case 6466169u:goto L62aa79;
case 6466179u:goto L62aa83;
case 6466182u:goto L62aa86;
default:goto out_flags;}
L62a990:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6465936u);r4=p;}
{u32 x=7161504u,p=r4-4;ST(u32,4,p,x,6465938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6465943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465949u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6465953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465954u);r4=p;}
r0=LD(u32,4,(7721152u),6465955u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6465962u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6465967u);
r5=LD(u32,4,(84u+r4),6465973u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6465977u);r4=p;}
{u32 t=6467968u,p=r4-4;ST(u32,4,p,6465983u,6465978u);r4=p;pc=t;goto out;}
L62a9bf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6465985u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62aa86;
L62a9ca:steps+=5;
r0=7303676u;
ST(u32,4,(64u+r4),15u,6465999u);
ST(u32,4,(60u+r4),r3,6466007u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6466011u);
r2=(1u+r0);
L62a9e2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6466018u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6466018u;goto out_flags;}goto L62a9e2;}
L62a9eb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466029u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6466030u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6466044u,6466039u);r4=p;pc=t;goto out;}
L62a9fc:steps+=6;
ST(u32,4,(76u+r4),r3,6466044u);
r0=7404668u;
ST(u32,4,(36u+r4),15u,6466053u);
ST(u32,4,(32u+r4),r3,6466061u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6466065u);
r2=(1u+r0);
L62aa18:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6466072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6466072u;goto out_flags;}goto L62aa18;}
L62aa21:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466083u);r4=p;}
{u32 x=7404668u,p=r4-4;ST(u32,4,p,x,6466084u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6466098u,6466093u);r4=p;pc=t;goto out;}
L62aa32:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466098u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466103u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6466108u);
r2=LD(u32,4,(7893980u),6466113u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466119u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466120u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6466126u,6466121u);r4=p;pc=t;goto out;}
L62aa4e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6466126u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62aa62;
L62aa55:steps+=3;
r0=LD(u32,4,(16u+r4),6466133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6466143u,6466138u);r4=p;pc=t;goto out;}
L62aa5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62aa62:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6466146u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6466151u);
ST(u32,4,(32u+r4),r3,6466159u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6466163u);
if(cf)goto L62aa86;
L62aa79:steps+=3;
r1=LD(u32,4,(44u+r4),6466169u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466173u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6466179u,6466174u);r4=p;pc=t;goto out;}
L62aa83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62aa86:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6466184u);
ST(u32,4,(0u+X->fs),r1,6466188u);
{u32 x=LD(u32,4,r4,6466195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6466196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6466197u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6466201u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f62aaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6466208u:goto L62aaa0;
case 6466255u:goto L62aacf;
case 6466266u:goto L62aada;
case 6466290u:goto L62aaf2;
case 6466299u:goto L62aafb;
case 6466316u:goto L62ab0c;
case 6466344u:goto L62ab28;
case 6466353u:goto L62ab31;
case 6466370u:goto L62ab42;
case 6466398u:goto L62ab5e;
case 6466405u:goto L62ab65;
case 6466415u:goto L62ab6f;
case 6466418u:goto L62ab72;
case 6466441u:goto L62ab89;
case 6466451u:goto L62ab93;
case 6466454u:goto L62ab96;
default:goto out_flags;}
L62aaa0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6466208u);r4=p;}
{u32 x=7161456u,p=r4-4;ST(u32,4,p,x,6466210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6466215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466221u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466226u);r4=p;}
r0=LD(u32,4,(7721152u),6466227u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466234u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6466239u);
r5=LD(u32,4,(84u+r4),6466245u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6466249u);r4=p;}
{u32 t=6468304u,p=r4-4;ST(u32,4,p,6466255u,6466250u);r4=p;pc=t;goto out;}
L62aacf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6466257u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ab96;
L62aada:steps+=5;
r0=7303676u;
ST(u32,4,(64u+r4),15u,6466271u);
ST(u32,4,(60u+r4),r3,6466279u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6466283u);
r2=(1u+r0);
L62aaf2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6466290u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6466290u;goto out_flags;}goto L62aaf2;}
L62aafb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466301u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6466302u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6466316u,6466311u);r4=p;pc=t;goto out;}
L62ab0c:steps+=6;
ST(u32,4,(76u+r4),r3,6466316u);
r0=7404848u;
ST(u32,4,(36u+r4),15u,6466325u);
ST(u32,4,(32u+r4),r3,6466333u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6466337u);
r2=(1u+r0);
L62ab28:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6466344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6466344u;goto out_flags;}goto L62ab28;}
L62ab31:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466355u);r4=p;}
{u32 x=7404848u,p=r4-4;ST(u32,4,p,x,6466356u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6466370u,6466365u);r4=p;pc=t;goto out;}
L62ab42:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6466370u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466375u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6466380u);
r2=LD(u32,4,(7893980u),6466385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6466392u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6466398u,6466393u);r4=p;pc=t;goto out;}
L62ab5e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6466398u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62ab72;
L62ab65:steps+=3;
r0=LD(u32,4,(16u+r4),6466405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6466409u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6466415u,6466410u);r4=p;pc=t;goto out;}
L62ab6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ab72:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6466418u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6466423u);
ST(u32,4,(32u+r4),r3,6466431u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6466435u);
if(cf)goto L62ab96;
L62ab89:steps+=3;
r1=LD(u32,4,(44u+r4),6466441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6466445u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6466451u,6466446u);r4=p;pc=t;goto out;}
L62ab93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ab96:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6466456u);
ST(u32,4,(0u+X->fs),r1,6466460u);
{u32 x=LD(u32,4,r4,6466467u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6466468u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6466469u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6466473u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
