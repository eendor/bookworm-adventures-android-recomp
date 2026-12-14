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
u32 a2_f612230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6365744u:goto L612230;
case 6365794u:goto L612262;
case 6365800u:goto L612268;
case 6365805u:goto L61226d;
case 6365813u:goto L612275;
case 6365818u:goto L61227a;
case 6365822u:goto L61227e;
case 6365830u:goto L612286;
case 6365832u:goto L612288;
case 6365843u:goto L612293;
case 6365850u:goto L61229a;
case 6365852u:goto L61229c;
case 6365854u:goto L61229e;
case 6365858u:goto L6122a2;
case 6365871u:goto L6122af;
case 6365892u:goto L6122c4;
case 6365901u:goto L6122cd;
case 6365914u:goto L6122da;
case 6365932u:goto L6122ec;
case 6365945u:goto L6122f9;
case 6365955u:goto L612303;
case 6365958u:goto L612306;
default:goto out_flags;}
L612230:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6365744u);r4=p;}
{u32 x=7177176u,p=r4-4;ST(u32,4,p,x,6365746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6365751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6365757u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6365762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6365763u);r4=p;}
r0=LD(u32,4,(7721152u),6365764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6365771u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6365776u);
r7=LD(u32,4,(68u+r4),6365782u);
r6=LD(u32,4,(12u+r7),6365786u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6365789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6122a2;
L612262:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6122a2;
L612268:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6365800u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L612275;
L61226d:steps+=3;
r1=LD(u32,4,(8u+r6),6365805u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L61229e;
L612275:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6365818u,6365813u);r4=p;pc=t;goto out;}
L61227a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612286;
L61227e:steps+=3;
r6=LD(u32,4,(8u+r6),6365822u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L612288;
L612286:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L612288:steps+=4;
r0=LD(u32,4,(16u+r7),6365832u);
r1=LD(u32,4,(60u+r0),6365835u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6365838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61229c;
L612293:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6365850u,6365845u);r4=p;pc=t;goto out;}
L61229a:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L61229c:steps+=1;
r1=r6;
L61229e:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6122af;
L6122a2:steps+=4;
{u32 x=7402420u,p=r4-4;ST(u32,4,p,x,6365858u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6365863u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6365865u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6365871u,6365866u);r4=p;pc=t;goto out;}
L6122af:steps+=5;
r0=r1;
ST(u32,4,(44u+r4),15u,6365873u);
ST(u32,4,(40u+r4),r3,6365881u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6365885u);
r6=(1u+r0);
L6122c4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6365892u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6365892u;goto out_flags;}goto L6122c4;}
L6122cd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6365903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6365904u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6365914u,6365909u);r4=p;pc=t;goto out;}
L6122da:steps+=5;
r0=LD(u32,4,(64u+r4),6365914u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6365922u);r4=p;}
ST(u32,4,(60u+r4),r3,6365923u);
{u32 t=5144976u,p=r4-4;ST(u32,4,p,6365932u,6365927u);r4=p;pc=t;goto out;}
L6122ec:steps+=4;
r3=16u;
{u32 x=LD(u32,4,(44u+r4),6365937u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L612306;
L6122f9:steps+=3;
r0=LD(u32,4,(24u+r4),6365945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6365949u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6365955u,6365950u);r4=p;pc=t;goto out;}
L612303:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L612306:steps+=13;
r0=LD(u32,4,(8u+r7),6365958u);
ST(u32,4,(0u+r0),4u,6365961u);
ST(u32,4,(8u+r0),r6,6365967u);
{u32 x=LD(u32,4,(8u+r7),6365970u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6365970u);}
r0=1u;
r1=LD(u32,4,(48u+r4),6365978u);
ST(u32,4,(0u+X->fs),r1,6365982u);
{u32 x=LD(u32,4,r4,6365989u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6365990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6365991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6365992u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6365996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f612330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6366000u:goto L612330;
case 6366058u:goto L61236a;
case 6366073u:goto L612379;
case 6366077u:goto L61237d;
case 6366082u:goto L612382;
case 6366090u:goto L61238a;
case 6366097u:goto L612391;
case 6366101u:goto L612395;
case 6366109u:goto L61239d;
case 6366111u:goto L61239f;
case 6366122u:goto L6123aa;
case 6366127u:goto L6123af;
case 6366129u:goto L6123b1;
case 6366133u:goto L6123b5;
case 6366148u:goto L6123c4;
case 6366162u:goto L6123d2;
case 6366172u:goto L6123dc;
case 6366174u:goto L6123de;
case 6366200u:goto L6123f8;
case 6366209u:goto L612401;
case 6366222u:goto L61240e;
case 6366256u:goto L612430;
case 6366269u:goto L61243d;
case 6366279u:goto L612447;
case 6366282u:goto L61244a;
default:goto out_flags;}
L612330:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6366000u);r4=p;}
{u32 x=7206472u,p=r4-4;ST(u32,4,p,x,6366002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6366007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366013u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6366017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6366018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6366019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6366020u);r4=p;}
r0=LD(u32,4,(7721152u),6366021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366028u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6366033u);
r3=LD(u32,4,(76u+r4),6366039u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(2u+r5);
ST(u32,4,(24u+r4),r5,6366049u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6366058u,6366053u);r4=p;pc=t;goto out;}
L61236a:steps+=5;
r6=LD(u32,4,(12u+r3),6366058u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6366064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,6366067u);
if(!cf)goto L6123b5;
L612379:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6123b5;
L61237d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6366077u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61238a;
L612382:steps+=3;
r7=LD(u32,4,(8u+r6),6366082u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6123b1;
L61238a:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6366097u,6366092u);r4=p;pc=t;goto out;}
L612391:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61239d;
L612395:steps+=3;
r6=LD(u32,4,(8u+r6),6366101u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L61239f;
L61239d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61239f:steps+=4;
r0=LD(u32,4,(16u+r3),6366111u);
r1=LD(u32,4,(60u+r0),6366114u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6366117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6123af;
L6123aa:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6366127u,6366122u);r4=p;pc=t;goto out;}
L6123af:steps+=1;
r7=r6;
L6123b1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6123c4;
L6123b5:steps+=5;
r2=LD(u32,4,(7244580u),6366133u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6366139u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6366140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6366142u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6366148u,6366143u);r4=p;pc=t;goto out;}
L6123c4:steps+=5;
r0=LD(u32,4,(8u+r3),6366148u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6366151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6123de;
L6123d2:steps+=2;
r6=3u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6366172u,6366167u);r4=p;pc=t;goto out;}
L6123dc:steps+=1;
r5=r0;
L6123de:steps+=5;
r0=r7;
ST(u32,4,(52u+r4),15u,6366176u);
ST(u32,4,(48u+r4),0u,6366184u);
ST(u8,1,(32u+r4),0u,6366192u);
r2=(1u+r0);
L6123f8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6366200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6366200u;goto out_flags;}goto L6123f8;}
L612401:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6366212u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6366222u,6366217u);r4=p;pc=t;goto out;}
L61240e:steps+=11;
r0=LD(u32,4,(76u+r4),6366222u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6366230u);r4=p;}
r1=LD(u32,4,(76u+r4),6366231u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6366235u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6366240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6366242u);r4=p;}
ST(u32,4,(84u+r4),0u,6366243u);
{u32 t=5148880u,p=r4-4;ST(u32,4,p,6366256u,6366251u);r4=p;pc=t;goto out;}
L612430:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),6366261u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L61244a;
L61243d:steps+=3;
r2=LD(u32,4,(32u+r4),6366269u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6366273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6366279u,6366274u);r4=p;pc=t;goto out;}
L612447:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61244a:steps+=19;
r0=LD(u32,4,(8u+r3),6366282u);
r1=LD(u32,4,(24u+r4),6366285u);
ST(u32,4,(0u+r0),4u,6366289u);
ST(u32,4,(8u+r0),r6,6366295u);
{u32 x=LD(u32,4,(8u+r3),6366298u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6366298u);}
r0=LD(u32,4,(8u+r3),6366301u);
ST(u32,4,(0u+r0),4u,6366304u);
ST(u32,4,(8u+r0),r1,6366310u);
{u32 x=LD(u32,4,(8u+r3),6366313u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6366313u);}
r0=2u;
r1=LD(u32,4,(56u+r4),6366321u);
ST(u32,4,(0u+X->fs),r1,6366325u);
{u32 x=LD(u32,4,r4,6366332u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6366333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6366334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6366335u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6366336u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6366340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f612490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6366352u:goto L612490;
case 6366383u:goto L6124af;
case 6366419u:goto L6124d3;
case 6366433u:goto L6124e1;
case 6366472u:goto L612508;
case 6366493u:goto L61251d;
case 6366515u:goto L612533;
case 6366525u:goto L61253d;
case 6366528u:goto L612540;
case 6366559u:goto L61255f;
case 6366563u:goto L612563;
case 6366568u:goto L612568;
case 6366583u:goto L612577;
case 6366608u:goto L612590;
case 6366620u:goto L61259c;
case 6366624u:goto L6125a0;
case 6366629u:goto L6125a5;
case 6366638u:goto L6125ae;
case 6366642u:goto L6125b2;
case 6366651u:goto L6125bb;
case 6366655u:goto L6125bf;
case 6366666u:goto L6125ca;
case 6366670u:goto L6125ce;
case 6366675u:goto L6125d3;
case 6366684u:goto L6125dc;
case 6366688u:goto L6125e0;
case 6366697u:goto L6125e9;
case 6366701u:goto L6125ed;
case 6366712u:goto L6125f8;
case 6366716u:goto L6125fc;
case 6366721u:goto L612601;
case 6366730u:goto L61260a;
case 6366734u:goto L61260e;
case 6366743u:goto L612617;
case 6366747u:goto L61261b;
case 6366758u:goto L612626;
case 6366762u:goto L61262a;
case 6366767u:goto L61262f;
case 6366776u:goto L612638;
case 6366780u:goto L61263c;
case 6366785u:goto L612641;
case 6366787u:goto L612643;
case 6366812u:goto L61265c;
case 6366819u:goto L612663;
case 6366835u:goto L612673;
case 6366881u:goto L6126a1;
case 6366916u:goto L6126c4;
case 6366924u:goto L6126cc;
case 6366932u:goto L6126d4;
case 6366979u:goto L612703;
case 6367015u:goto L612727;
case 6367020u:goto L61272c;
case 6367022u:goto L61272e;
case 6367047u:goto L612747;
case 6367081u:goto L612769;
case 6367114u:goto L61278a;
case 6367119u:goto L61278f;
case 6367128u:goto L612798;
case 6367132u:goto L61279c;
case 6367137u:goto L6127a1;
case 6367139u:goto L6127a3;
case 6367161u:goto L6127b9;
case 6367166u:goto L6127be;
case 6367168u:goto L6127c0;
case 6367193u:goto L6127d9;
case 6367227u:goto L6127fb;
case 6367260u:goto L61281c;
case 6367265u:goto L612821;
case 6367277u:goto L61282d;
case 6367281u:goto L612831;
case 6367286u:goto L612836;
case 6367288u:goto L612838;
case 6367309u:goto L61284d;
case 6367314u:goto L612852;
case 6367316u:goto L612854;
case 6367341u:goto L61286d;
case 6367375u:goto L61288f;
case 6367408u:goto L6128b0;
case 6367413u:goto L6128b5;
case 6367422u:goto L6128be;
case 6367426u:goto L6128c2;
case 6367431u:goto L6128c7;
case 6367433u:goto L6128c9;
case 6367455u:goto L6128df;
case 6367460u:goto L6128e4;
case 6367462u:goto L6128e6;
case 6367487u:goto L6128ff;
case 6367521u:goto L612921;
case 6367554u:goto L612942;
case 6367559u:goto L612947;
case 6367568u:goto L612950;
case 6367572u:goto L612954;
case 6367577u:goto L612959;
case 6367579u:goto L61295b;
case 6367601u:goto L612971;
case 6367606u:goto L612976;
case 6367608u:goto L612978;
case 6367633u:goto L612991;
case 6367667u:goto L6129b3;
case 6367699u:goto L6129d3;
case 6367705u:goto L6129d9;
case 6367713u:goto L6129e1;
case 6367718u:goto L6129e6;
case 6367727u:goto L6129ef;
case 6367731u:goto L6129f3;
case 6367736u:goto L6129f8;
case 6367738u:goto L6129fa;
case 6367779u:goto L612a23;
case 6367809u:goto L612a41;
case 6367813u:goto L612a45;
case 6367834u:goto L612a5a;
case 6367843u:goto L612a63;
default:goto out_flags;}
L612490:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6366352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6366358u);r4=p;}
{u32 x=7206427u,p=r4-4;ST(u32,4,p,x,6366360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6366365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6366372u);r4=p;}
r0=61580u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,6366383u,6366378u);r4=p;pc=t;goto out;}
L6124af:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6366383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6366384u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6366385u);r4=p;}
r0=LD(u32,4,(7721152u),6366386u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366393u);r4=p;}
r0=(61600u+r4);
ST(u32,4,(0u+X->fs),r0,6366401u);
r1=3071u;
r0=(172u+r4);
L6124d3:steps+=4;
ST(u32,4,(0u+r0),0u,6366419u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=6366419u;goto out_flags;}goto L6124d3;}
L6124e1:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6366435u);r4=p;}
r6=15u;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6366442u);r4=p;}
r1=(56u+r4);
ST(u32,4,(44u+r4),r3,6366451u);
ST(u32,4,(80u+r4),r6,6366455u);
ST(u32,4,(76u+r4),r3,6366459u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6366463u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6366472u,6366467u);r4=p;pc=t;goto out;}
L612508:steps+=5;
ST(u32,4,(61608u+r4),r3,6366472u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6366479u);r4=p;}
r1=(52u+r4);
r3=(4294967282u+r6);
{u32 t=6568224u,p=r4-4;ST(u32,4,p,6366493u,6366488u);r4=p;pc=t;goto out;}
L61251d:steps+=4;
ST(u32,4,(61608u+r4),4294967295u,6366493u);
{u32 x=LD(u32,4,(72u+r4),6366504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6366509u);
if(cf)goto L612540;
L612533:steps+=3;
r0=LD(u32,4,(52u+r4),6366515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366519u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6366525u,6366520u);r4=p;pc=t;goto out;}
L61253d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L612540:steps+=10;
r3=LD(u32,4,(12u+r5),6366528u);
r0=LD(u32,4,(12u+r3),6366531u);
r1=LD(u32,4,(8u+r3),6366534u);
ST(u32,4,(72u+r4),r6,6366537u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r6,6366548u);
ST(u8,1,(52u+r4),0u,6366552u);
if(!cf)goto L612568;
L61255f:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612568;
L612563:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6366563u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612577;
L612568:steps+=5;
r1=LD(u32,4,(7244584u),6366568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6366574u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6366575u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6366577u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6366583u,6366578u);r4=p;pc=t;goto out;}
L612577:steps+=7;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,6366593u);
ST(u32,4,(40u+r4),r6,6366598u);
if(((sf^of)|zf))goto L61265c;
L612590:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,6366613u);
if(!cf)goto L6125bb;
L61259c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6125bb;
L6125a0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6366624u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6125b2;
L6125a5:steps+=2;
r7=(76u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6366638u,6366633u);r4=p;pc=t;goto out;}
L6125ae:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6125bb;
L6125b2:steps+=3;
r0=LD(u32,4,(8u+r0),6366642u);
ST(u32,4,(32u+r4),r0,6366645u);
goto L6125bf;
L6125bb:steps+=1;
ST(u32,4,(32u+r4),r6,6366651u);
L6125bf:steps+=4;
r0=LD(u32,4,(12u+r3),6366655u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6366661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6125e9;
L6125ca:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6125e9;
L6125ce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6366670u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6125e0;
L6125d3:steps+=2;
r7=(76u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6366684u,6366679u);r4=p;pc=t;goto out;}
L6125dc:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6125e9;
L6125e0:steps+=3;
r1=LD(u32,4,(8u+r0),6366688u);
ST(u32,4,(28u+r4),r1,6366691u);
goto L6125ed;
L6125e9:steps+=1;
ST(u32,4,(28u+r4),r6,6366697u);
L6125ed:steps+=4;
r0=LD(u32,4,(12u+r3),6366701u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6366707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L612617;
L6125f8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612617;
L6125fc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6366716u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61260e;
L612601:steps+=2;
r7=(76u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6366730u,6366725u);r4=p;pc=t;goto out;}
L61260a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612617;
L61260e:steps+=3;
r2=LD(u32,4,(8u+r0),6366734u);
ST(u32,4,(40u+r4),r2,6366737u);
goto L61261b;
L612617:steps+=1;
ST(u32,4,(40u+r4),r6,6366743u);
L61261b:steps+=4;
r0=LD(u32,4,(12u+r3),6366747u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6366753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L612641;
L612626:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612641;
L61262a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6366762u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61263c;
L61262f:steps+=2;
r7=(76u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6366776u,6366771u);r4=p;pc=t;goto out;}
L612638:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612641;
L61263c:steps+=2;
r0=LD(u32,4,(8u+r0),6366780u);
goto L612643;
L612641:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L612643:steps+=7;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6366790u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6366797u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(40u+r4),6366804u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6366808u);
L61265c:steps+=1;
r7=(160u+r4);
L612663:steps+=3;
r1=LD(u32,4,(36u+r4),6366819u);
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612a45;
L612673:steps+=16;
r0=LD(u32,4,(8u+r3),6366835u);
ST(u32,4,(8u+r0),r1,6366838u);
ST(u32,4,(0u+r0),4u,6366841u);
{u32 x=LD(u32,4,(8u+r3),6366847u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6366847u);}
r1=LD(u32,4,(8u+r3),6366851u);
r0=LD(u32,4,(12u+r3),6366854u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6366861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6366862u);r4=p;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6366866u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6366871u);r4=p;}
ST(u32,4,(52u+r4),r6,6366872u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6366881u,6366876u);r4=p;pc=t;goto out;}
L6126a1:steps+=12;
r2=LD(u32,4,(0u+r0),6366881u);
r1=LD(u32,4,(8u+r3),6366883u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6366889u);
r2=LD(u32,4,(8u+r0),6366891u);
ST(u32,4,(8u+r1),r2,6366894u);
r0=LD(u32,4,(12u+r0),6366897u);
ST(u32,4,(12u+r1),r0,6366900u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,6366916u,6366911u);r4=p;pc=t;goto out;}
L6126c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612a41;
L6126cc:steps+=2;
ST(u32,4,(32u+r4),r6,6366924u);
ST(u32,4,(28u+r4),r7,6366928u);
L6126d4:steps+=16;
r0=LD(u32,4,(8u+r3),6366932u);
r1=LD(u32,4,(32u+r4),6366935u);
ST(u32,4,(8u+r0),r1,6366939u);
ST(u32,4,(0u+r0),4u,6366942u);
{u32 x=LD(u32,4,(8u+r3),6366948u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6366948u);}
r0=LD(u32,4,(8u+r3),6366952u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6366959u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6366963u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6366967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6366968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6366969u);r4=p;}
ST(u32,4,(44u+r4),r6,6366970u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6366979u,6366974u);r4=p;pc=t;goto out;}
L612703:steps+=13;
r1=LD(u32,4,(8u+r3),6366979u);
r2=LD(u32,4,(0u+r0),6366982u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6366987u);
r2=LD(u32,4,(8u+r0),6366989u);
ST(u32,4,(8u+r1),r2,6366992u);
r0=LD(u32,4,(12u+r0),6366995u);
ST(u32,4,(12u+r1),r0,6366998u);
r0=LD(u32,4,(16u+r3),6367001u);
r1=LD(u32,4,(60u+r0),6367004u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6367010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61272e;
L612727:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6367020u,6367015u);r4=p;pc=t;goto out;}
L61272c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61272e:steps+=6;
r7=LD(u32,4,(8u+r3),6367022u);
{u32 x=7315112u,p=r4-4;ST(u32,4,p,x,6367025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367030u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6367036u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6367047u,6367042u);r4=p;pc=t;goto out;}
L612747:steps+=13;
ST(u32,4,(8u+r7),r0,6367047u);
{u32 x=LD(u32,4,(8u+r3),6367050u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367050u);}
r0=LD(u32,4,(8u+r3),6367054u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6367061u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6367065u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6367069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6367070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367071u);r4=p;}
ST(u32,4,(52u+r4),r6,6367072u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6367081u,6367076u);r4=p;pc=t;goto out;}
L612769:steps+=12;
r2=LD(u32,4,(0u+r0),6367081u);
r1=LD(u32,4,(8u+r3),6367083u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6367089u);
r2=LD(u32,4,(8u+r0),6367091u);
ST(u32,4,(8u+r1),r2,6367094u);
r0=LD(u32,4,(12u+r0),6367097u);
ST(u32,4,(12u+r1),r0,6367100u);
r0=LD(u32,4,(8u+r3),6367103u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6127a1;
L61278a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6367114u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61279c;
L61278f:steps+=2;
r7=(76u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6367128u,6367123u);r4=p;pc=t;goto out;}
L612798:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6127a1;
L61279c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6367132u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367132u;}LOAD_REGS;LOAD_FLAGS;
goto L6127a3;
L6127a1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6367137u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367137u;}LOAD_REGS;LOAD_FLAGS;
L6127a3:steps+=7;
r1=LD(u32,4,(28u+r4),6367139u);
r0=LD(u32,4,(16u+r3),6367143u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6367146u;if(X->exec(X->cpu,5,66327179952124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367146u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6367149u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367149u);}
r2=LD(u32,4,(60u+r0),6367153u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6367156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6127c0;
L6127b9:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6367166u,6367161u);r4=p;pc=t;goto out;}
L6127be:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6127c0:steps+=6;
r7=LD(u32,4,(8u+r3),6367168u);
{u32 x=7315048u,p=r4-4;ST(u32,4,p,x,6367171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367176u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6367182u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6367193u,6367188u);r4=p;pc=t;goto out;}
L6127d9:steps+=13;
ST(u32,4,(8u+r7),r0,6367193u);
{u32 x=LD(u32,4,(8u+r3),6367196u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367196u);}
r0=LD(u32,4,(8u+r3),6367200u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6367207u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6367211u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6367215u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6367216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367217u);r4=p;}
ST(u32,4,(52u+r4),r6,6367218u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6367227u,6367222u);r4=p;pc=t;goto out;}
L6127fb:steps+=12;
r2=LD(u32,4,(0u+r0),6367227u);
r1=LD(u32,4,(8u+r3),6367229u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6367235u);
r2=LD(u32,4,(8u+r0),6367237u);
ST(u32,4,(8u+r1),r2,6367240u);
r0=LD(u32,4,(12u+r0),6367243u);
ST(u32,4,(12u+r1),r0,6367246u);
r0=LD(u32,4,(8u+r3),6367249u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L612836;
L61281c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6367260u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612831;
L612821:steps+=2;
r7=(140u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6367277u,6367272u);r4=p;pc=t;goto out;}
L61282d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612836;
L612831:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6367281u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367281u;}LOAD_REGS;LOAD_FLAGS;
goto L612838;
L612836:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6367286u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367286u;}LOAD_REGS;LOAD_FLAGS;
L612838:steps+=7;
r1=LD(u32,4,(28u+r4),6367288u);
r0=LD(u32,4,(16u+r3),6367292u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6367295u;if(X->exec(X->cpu,5,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367295u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6367297u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367297u);}
r2=LD(u32,4,(60u+r0),6367301u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6367304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612854;
L61284d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6367314u,6367309u);r4=p;pc=t;goto out;}
L612852:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L612854:steps+=6;
r7=LD(u32,4,(8u+r3),6367316u);
{u32 x=7402428u,p=r4-4;ST(u32,4,p,x,6367319u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367324u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6367330u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6367341u,6367336u);r4=p;pc=t;goto out;}
L61286d:steps+=13;
ST(u32,4,(8u+r7),r0,6367341u);
{u32 x=LD(u32,4,(8u+r3),6367344u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367344u);}
r0=LD(u32,4,(8u+r3),6367348u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6367355u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6367359u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6367363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6367364u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367365u);r4=p;}
ST(u32,4,(52u+r4),r6,6367366u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6367375u,6367370u);r4=p;pc=t;goto out;}
L61288f:steps+=12;
r2=LD(u32,4,(0u+r0),6367375u);
r1=LD(u32,4,(8u+r3),6367377u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6367383u);
r2=LD(u32,4,(8u+r0),6367385u);
ST(u32,4,(8u+r1),r2,6367388u);
r0=LD(u32,4,(12u+r0),6367391u);
ST(u32,4,(12u+r1),r0,6367394u);
r0=LD(u32,4,(8u+r3),6367397u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6128c7;
L6128b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6367408u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6128c2;
L6128b5:steps+=2;
r7=(124u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6367422u,6367417u);r4=p;pc=t;goto out;}
L6128be:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6128c7;
L6128c2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6367426u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367426u;}LOAD_REGS;LOAD_FLAGS;
goto L6128c9;
L6128c7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6367431u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367431u;}LOAD_REGS;LOAD_FLAGS;
L6128c9:steps+=7;
r1=LD(u32,4,(28u+r4),6367433u);
r0=LD(u32,4,(16u+r3),6367437u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6367440u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367440u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6367443u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367443u);}
r2=LD(u32,4,(60u+r0),6367447u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6367450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6128e6;
L6128df:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6367460u,6367455u);r4=p;pc=t;goto out;}
L6128e4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6128e6:steps+=6;
r7=LD(u32,4,(8u+r3),6367462u);
{u32 x=7402432u,p=r4-4;ST(u32,4,p,x,6367465u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367470u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6367476u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6367487u,6367482u);r4=p;pc=t;goto out;}
L6128ff:steps+=13;
ST(u32,4,(8u+r7),r0,6367487u);
{u32 x=LD(u32,4,(8u+r3),6367490u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367490u);}
r0=LD(u32,4,(8u+r3),6367494u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6367501u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6367505u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6367509u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6367510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367511u);r4=p;}
ST(u32,4,(52u+r4),r6,6367512u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6367521u,6367516u);r4=p;pc=t;goto out;}
L612921:steps+=12;
r2=LD(u32,4,(0u+r0),6367521u);
r1=LD(u32,4,(8u+r3),6367523u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6367529u);
r2=LD(u32,4,(8u+r0),6367531u);
ST(u32,4,(8u+r1),r2,6367534u);
r0=LD(u32,4,(12u+r0),6367537u);
ST(u32,4,(12u+r1),r0,6367540u);
r0=LD(u32,4,(8u+r3),6367543u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L612959;
L612942:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6367554u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612954;
L612947:steps+=2;
r7=(92u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6367568u,6367563u);r4=p;pc=t;goto out;}
L612950:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612959;
L612954:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6367572u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367572u;}LOAD_REGS;LOAD_FLAGS;
goto L61295b;
L612959:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6367577u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367577u;}LOAD_REGS;LOAD_FLAGS;
L61295b:steps+=7;
r1=LD(u32,4,(28u+r4),6367579u);
r0=LD(u32,4,(16u+r3),6367583u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6367586u;if(X->exec(X->cpu,5,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6367586u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6367589u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367589u);}
r2=LD(u32,4,(60u+r0),6367593u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6367596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612978;
L612971:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6367606u,6367601u);r4=p;pc=t;goto out;}
L612976:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L612978:steps+=6;
r7=LD(u32,4,(8u+r3),6367608u);
{u32 x=7402436u,p=r4-4;ST(u32,4,p,x,6367611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367616u);r4=p;}
r0=5u;
ST(u32,4,(0u+r7),5u,6367622u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6367633u,6367628u);r4=p;pc=t;goto out;}
L612991:steps+=13;
ST(u32,4,(8u+r7),r0,6367633u);
{u32 x=LD(u32,4,(8u+r3),6367636u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367636u);}
r0=LD(u32,4,(8u+r3),6367640u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6367647u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6367651u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6367655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6367656u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367657u);r4=p;}
ST(u32,4,(52u+r4),r6,6367658u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6367667u,6367662u);r4=p;pc=t;goto out;}
L6129b3:steps+=11;
r1=LD(u32,4,(8u+r3),6367667u);
r2=LD(u32,4,(0u+r0),6367670u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6367675u);
r2=LD(u32,4,(8u+r0),6367677u);
ST(u32,4,(8u+r1),r2,6367680u);
r0=LD(u32,4,(12u+r0),6367683u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(23u+r4),6367689u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r0,6367694u);
if(zf)goto L6129d9;
L6129d3:steps+=2;
r0=LD(u32,4,(40u+r4),6367699u);
goto L6129fa;
L6129d9:steps+=3;
r0=LD(u32,4,(8u+r3),6367705u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6129f8;
L6129e1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6367713u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6129f3;
L6129e6:steps+=2;
r7=(108u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6367727u,6367722u);r4=p;pc=t;goto out;}
L6129ef:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6129f8;
L6129f3:steps+=2;
r0=LD(u32,4,(8u+r0),6367731u);
goto L6129fa;
L6129f8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6129fa:steps+=11;
r2=LD(u32,4,(28u+r4),6367738u);
r1=LD(u32,4,(32u+r4),6367742u);
{u32 x=LD(u32,4,(8u+r3),6367746u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6367746u);}
ST(u32,4,(12u+r2),r0,6367750u);
r0=LD(u32,4,(8u+r3),6367753u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6367765u);
ST(u32,4,(28u+r4),r2,6367769u);
if((sf^of)){if(steps>=X->end){pc=6366932u;goto out_flags;}goto L6126d4;}
L612a23:steps+=8;
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r3),r0,6367782u);
r0=LD(u32,4,(36u+r4),6367785u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6367797u);
r7=r2;
if((sf^of)){if(steps>=X->end){pc=6366819u;goto out_flags;}goto L612663;}
L612a41:steps+=1;
r1=LD(u32,4,(36u+r4),6367809u);
L612a45:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6367813u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6367821u);r4=p;}
r1=LD(u32,4,(52u+r4),6367822u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6367834u,6367829u);r4=p;pc=t;goto out;}
L612a5a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6367834u);r4=p;}
r0=LD(u32,4,(8u+r5),6367835u);
{u32 t=5144416u,p=r4-4;ST(u32,4,p,6367843u,6367838u);r4=p;pc=t;goto out;}
L612a63:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(61600u+r4),6367845u);
ST(u32,4,(0u+X->fs),r1,6367852u);
{u32 x=LD(u32,4,r4,6367859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6367860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6367861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6367862u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6367865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6367866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f612a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6367872u:goto L612a80;
case 6367925u:goto L612ab5;
case 6367942u:goto L612ac6;
case 6367949u:goto L612acd;
case 6367953u:goto L612ad1;
case 6367955u:goto L612ad3;
case 6368007u:goto L612b07;
case 6368034u:goto L612b22;
case 6368041u:goto L612b29;
case 6368051u:goto L612b33;
case 6368054u:goto L612b36;
default:goto out_flags;}
L612a80:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6367872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6367878u);r4=p;}
{u32 x=7206387u,p=r4-4;ST(u32,4,p,x,6367880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6367885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6367891u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6367895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6367896u);r4=p;}
r0=LD(u32,4,(7721152u),6367897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6367904u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6367909u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6367915u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6367925u,6367920u);r4=p;pc=t;goto out;}
L612ab5:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,6367928u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,6367936u);
if(zf)goto L612ad1;
L612ac6:steps+=2;
r1=r0;
{u32 t=6343520u,p=r4-4;ST(u32,4,p,6367949u,6367944u);r4=p;pc=t;goto out;}
L612acd:steps+=2;
r6=r0;
goto L612ad3;
L612ad1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L612ad3:steps+=12;
r0=LD(u32,4,(8u+r5),6367955u);
ST(u32,4,(56u+r4),4294967295u,6367958u);
r1=LD(u32,4,(4u+r0),6367966u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6367969u);r4=p;}
ST(u32,4,(44u+r6),r1,6367971u);
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6367974u);r4=p;}
r1=(24u+r4);
ST(u8,1,(48u+r6),((r3>>0)&255u),6367983u);
ST(u32,4,(48u+r4),15u,6367986u);
ST(u32,4,(44u+r4),r3,6367994u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6367998u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6368007u,6368002u);r4=p;pc=t;goto out;}
L612b07:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6368007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6368009u);r4=p;}
r2=(24u+r4);
ST(u32,4,(64u+r4),1u,6368014u);
r0=LD(u32,4,(7893980u),6368022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6368027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368028u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6368034u,6368029u);r4=p;pc=t;goto out;}
L612b22:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6368034u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612b36;
L612b29:steps+=3;
r1=LD(u32,4,(20u+r4),6368041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6368045u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6368051u,6368046u);r4=p;pc=t;goto out;}
L612b33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L612b36:steps+=9;
r0=1u;
r1=LD(u32,4,(48u+r4),6368059u);
ST(u32,4,(0u+X->fs),r1,6368063u);
{u32 x=LD(u32,4,r4,6368070u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6368071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6368072u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6368075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6368076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f612b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6368080u:goto L612b50;
case 6368101u:goto L612b65;
case 6368117u:goto L612b75;
case 6368132u:goto L612b84;
case 6368138u:goto L612b8a;
case 6368155u:goto L612b9b;
case 6368160u:goto L612ba0;
case 6368171u:goto L612bab;
case 6368186u:goto L612bba;
default:goto out_flags;}
L612b50:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368080u);r4=p;}
r3=LD(u32,4,(8u+r4),6368081u);
r0=LD(u32,4,(8u+r3),6368085u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6368088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6368091u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6368098u);r4=p;}
if(!zf)goto L612b8a;
L612b65:steps+=4;
r1=LD(u32,4,(7893360u),6368101u);
r7=LD(u32,4,(0u+r1),6368107u);
r6=(4294967281u+r0);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6368117u,6368112u);r4=p;pc=t;goto out;}
L612b75:steps+=4;
r1=LD(u32,4,(7893360u),6368117u);
r2=LD(u32,4,(216u+r7),6368123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368129u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6368132u,6368130u);r4=p;pc=t;goto out;}
L612b84:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6368134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6368135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6368136u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6368137u);r4+=4;goto out;}
L612b8a:steps+=4;
r0=LD(u32,4,(7893360u),6368138u);
r7=LD(u32,4,(0u+r0),6368143u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6368155u,6368150u);r4=p;pc=t;goto out;}
L612b9b:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6368160u,6368155u);r4=p;pc=t;goto out;}
L612ba0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368160u);r4=p;}
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6368171u,6368166u);r4=p;pc=t;goto out;}
L612bab:steps+=4;
r1=LD(u32,4,(7893360u),6368171u);
r2=LD(u32,4,(212u+r7),6368177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368183u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6368186u,6368184u);r4=p;pc=t;goto out;}
L612bba:steps+=5;
{u32 x=LD(u32,4,r4,6368186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6368187u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6368190u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6368191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f612bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6368192u:goto L612bc0;
case 6368215u:goto L612bd7;
case 6368219u:goto L612bdb;
case 6368223u:goto L612bdf;
case 6368229u:goto L612be5;
case 6368234u:goto L612bea;
case 6368240u:goto L612bf0;
case 6368251u:goto L612bfb;
case 6368255u:goto L612bff;
case 6368266u:goto L612c0a;
default:goto out_flags;}
L612bc0:steps+=8;
r0=LD(u32,4,(4u+r4),6368192u);
r1=LD(u32,4,(8u+r0),6368196u);
r0=LD(u32,4,(12u+r0),6368199u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368212u);r4=p;}
if(zf)goto L612bf0;
L612bd7:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L612bff;
L612bdb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612bff;
L612bdf:steps+=3;
r1=LD(u32,4,(0u+r0),6368223u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612bff;
L612be5:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L612bf0;
L612bea:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6368234u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612bff;
L612bf0:steps+=2;
r3=LD(u32,4,(7893980u),6368240u);
{u32 t=6595200u,p=r4-4;ST(u32,4,p,6368251u,6368246u);r4=p;pc=t;goto out;}
L612bfb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6368253u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6368254u);r4+=4;goto out;}
L612bff:steps+=2;
r3=LD(u32,4,(7893980u),6368255u);
{u32 t=6595680u,p=r4-4;ST(u32,4,p,6368266u,6368261u);r4=p;pc=t;goto out;}
L612c0a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6368268u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6368269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f612c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6368272u:goto L612c10;
case 6368277u:goto L612c15;
default:goto out_flags;}
L612c10:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,6368277u,6368272u);r4=p;pc=t;goto out;}
L612c15:steps+=7;
r1=LD(u32,4,(4u+r4),6368277u);
r2=LD(u32,4,(8u+r1),6368281u);
ST(u32,4,(8u+r2),r0,6368284u);
ST(u32,4,(0u+r2),4u,6368287u);
{u32 x=LD(u32,4,(8u+r1),6368293u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6368293u);}
r0=1u;
{pc=LD(u32,4,r4,6368302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f612c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6368304u:goto L612c30;
case 6368405u:goto L612c95;
case 6368425u:goto L612ca9;
case 6368432u:goto L612cb0;
case 6368453u:goto L612cc5;
case 6368461u:goto L612ccd;
case 6368477u:goto L612cdd;
case 6368486u:goto L612ce6;
case 6368491u:goto L612ceb;
case 6368502u:goto L612cf6;
case 6368507u:goto L612cfb;
case 6368532u:goto L612d14;
case 6368562u:goto L612d32;
case 6368569u:goto L612d39;
case 6368577u:goto L612d41;
case 6368580u:goto L612d44;
case 6368601u:goto L612d59;
case 6368630u:goto L612d76;
case 6368639u:goto L612d7f;
case 6368647u:goto L612d87;
case 6368663u:goto L612d97;
case 6368676u:goto L612da4;
case 6368689u:goto L612db1;
case 6368713u:goto L612dc9;
case 6368742u:goto L612de6;
case 6368751u:goto L612def;
case 6368763u:goto L612dfb;
case 6368779u:goto L612e0b;
case 6368788u:goto L612e14;
case 6368797u:goto L612e1d;
case 6368801u:goto L612e21;
case 6368821u:goto L612e35;
case 6368852u:goto L612e54;
case 6368857u:goto L612e59;
case 6368876u:goto L612e6c;
case 6368897u:goto L612e81;
case 6368902u:goto L612e86;
case 6368927u:goto L612e9f;
case 6368957u:goto L612ebd;
case 6368964u:goto L612ec4;
case 6368972u:goto L612ecc;
case 6368996u:goto L612ee4;
case 6369025u:goto L612f01;
case 6369034u:goto L612f0a;
case 6369042u:goto L612f12;
case 6369058u:goto L612f22;
case 6369073u:goto L612f31;
case 6369078u:goto L612f36;
case 6369103u:goto L612f4f;
case 6369124u:goto L612f64;
case 6369129u:goto L612f69;
case 6369148u:goto L612f7c;
case 6369182u:goto L612f9e;
case 6369201u:goto L612fb1;
case 6369212u:goto L612fbc;
case 6369217u:goto L612fc1;
case 6369225u:goto L612fc9;
case 6369232u:goto L612fd0;
case 6369237u:goto L612fd5;
case 6369246u:goto L612fde;
case 6369251u:goto L612fe3;
case 6369261u:goto L612fed;
case 6369266u:goto L612ff2;
case 6369269u:goto L612ff5;
case 6369277u:goto L612ffd;
case 6369291u:goto L61300b;
case 6369296u:goto L613010;
case 6369305u:goto L613019;
case 6369320u:goto L613028;
case 6369325u:goto L61302d;
case 6369347u:goto L613043;
case 6369366u:goto L613056;
case 6369375u:goto L61305f;
case 6369380u:goto L613064;
case 6369385u:goto L613069;
case 6369390u:goto L61306e;
case 6369393u:goto L613071;
case 6369401u:goto L613079;
case 6369408u:goto L613080;
case 6369411u:goto L613083;
case 6369420u:goto L61308c;
case 6369435u:goto L61309b;
case 6369440u:goto L6130a0;
case 6369462u:goto L6130b6;
case 6369468u:goto L6130bc;
case 6369490u:goto L6130d2;
case 6369519u:goto L6130ef;
case 6369528u:goto L6130f8;
case 6369537u:goto L613101;
case 6369553u:goto L613111;
case 6369566u:goto L61311e;
case 6369571u:goto L613123;
case 6369582u:goto L61312e;
case 6369587u:goto L613133;
case 6369612u:goto L61314c;
case 6369629u:goto L61315d;
case 6369636u:goto L613164;
case 6369644u:goto L61316c;
case 6369651u:goto L613173;
case 6369666u:goto L613182;
case 6369692u:goto L61319c;
case 6369715u:goto L6131b3;
case 6369744u:goto L6131d0;
case 6369758u:goto L6131de;
case 6369768u:goto L6131e8;
case 6369771u:goto L6131eb;
case 6369799u:goto L613207;
case 6369809u:goto L613211;
case 6369812u:goto L613214;
case 6369843u:goto L613233;
case 6369853u:goto L61323d;
case 6369856u:goto L613240;
case 6369889u:goto L613261;
case 6369896u:goto L613268;
case 6369904u:goto L613270;
case 6369914u:goto L61327a;
case 6369918u:goto L61327e;
case 6369920u:goto L613280;
case 6369944u:goto L613298;
case 6369973u:goto L6132b5;
case 6369982u:goto L6132be;
case 6369994u:goto L6132ca;
case 6370010u:goto L6132da;
case 6370021u:goto L6132e5;
case 6370045u:goto L6132fd;
case 6370081u:goto L613321;
default:goto out_flags;}
L612c30:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6368304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6368310u);r4=p;}
{u32 x=7144713u,p=r4-4;ST(u32,4,p,x,6368312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6368317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368323u);r4=p;}
{u32 x=r4,y=(576u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6368330u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(568u+r4),r0,6368337u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6368345u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6368346u);r4=p;}
r0=LD(u32,4,(7721152u),6368347u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368354u);r4=p;}
r0=(592u+r4);
ST(u32,4,(0u+X->fs),r0,6368362u);
r0=LD(u32,4,(8u+r5),6368368u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=252u,p=r4-4;ST(u32,4,p,x,6368373u);r4=p;}
r3=r1;
r1=(132u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6368387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6368388u);r4=p;}
ST(u32,4,(36u+r4),r0,6368389u);
ST(u32,4,(136u+r4),r6,6368393u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6368405u,6368400u);r4=p;pc=t;goto out;}
L612c95:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(412u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6368415u);r4=p;}
ST(u32,4,(32u+r4),r6,6368416u);
{u32 t=4932672u,p=r4-4;ST(u32,4,p,6368425u,6368420u);r4=p;pc=t;goto out;}
L612ca9:steps+=1;
ST(u32,4,(600u+r4),r6,6368425u);
L612cb0:steps+=7;
r7=LD(u32,4,(24u+r4),6368432u);
r0=LD(u32,4,(0u+r7),6368436u);
r2=LD(u32,4,(36u+r0),6368438u);
r1=(412u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6368448u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6368453u,6368451u);r4=p;pc=t;goto out;}
L612cc5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61315d;
L612ccd:steps+=3;
r0=LD(u32,4,(412u+r4),6368461u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L612e14;
L612cdd:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L612da4;
L612ce6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6368432u;goto out_flags;}goto L612cb0;}
L612ceb:steps+=4;
r0=LD(u32,4,(16u+r3),6368491u);
r1=LD(u32,4,(60u+r0),6368494u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6368497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612cfb;
L612cf6:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6368507u,6368502u);r4=p;pc=t;goto out;}
L612cfb:steps+=6;
r6=LD(u32,4,(8u+r3),6368507u);
{u32 x=7402476u,p=r4-4;ST(u32,4,p,x,6368510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368515u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6368521u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6368532u,6368527u);r4=p;pc=t;goto out;}
L612d14:steps+=7;
ST(u32,4,(8u+r6),r0,6368532u);
r0=16u;
{u32 x=LD(u32,4,(8u+r3),6368540u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6368540u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(468u+r4),6368546u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(448u+r4),6368553u);
if(!cf)goto L612d39;
L612d32:steps+=1;
r0=(448u+r4);
L612d39:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368569u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6368577u,6368572u);r4=p;pc=t;goto out;}
L612d41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L612d44:steps+=8;
r7=LD(u32,4,(8u+r3),6368580u);
r0=LD(u32,4,(4294967256u+r7),6368583u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6368586u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6368591u);r4=p;}
r6=(4294967256u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368595u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6368601u,6368596u);r4=p;pc=t;goto out;}
L612d59:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6368601u);
ST(u32,4,(0u+r0),r1,6368604u);
r2=LD(u32,4,(4294967288u+r7),6368606u);
ST(u32,4,(8u+r0),r2,6368609u);
r1=LD(u32,4,(4294967292u+r7),6368612u);
ST(u32,4,(12u+r0),r1,6368615u);
r0=LD(u32,4,(8u+r3),6368618u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6368624u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L612d97;
L612d76:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6368630u);
{u32 x=LD(u8,1,(5u+r2),6368633u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612d97;
L612d7f:steps+=3;
r0=LD(u32,4,(0u+r6),6368639u);
{u32 x=LD(u8,1,(5u+r0),6368641u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612d97;
L612d87:steps+=5;
r1=LD(u32,4,(16u+r3),6368647u);
{u32 x=LD(u8,1,(5u+r0),6368650u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6368650u);}
r2=LD(u32,4,(36u+r1),6368654u);
ST(u32,4,(28u+r0),r2,6368657u);
ST(u32,4,(36u+r1),r0,6368660u);
L612d97:steps+=3;
{u32 x=LD(u32,4,(8u+r3),6368663u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6368663u);}
r6=LD(u32,4,(28u+r4),6368667u);
{if(steps>=X->end){pc=6368432u;goto out_flags;}goto L612cb0;}
L612da4:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6368679u);
if(zf){if(steps>=X->end){pc=6368432u;goto out_flags;}goto L612cb0;}
L612db1:steps+=9;
r7=LD(u32,4,(8u+r3),6368689u);
r0=(4294967256u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6368695u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6368700u);r4=p;}
ST(u32,4,(28u+r4),r0,6368701u);
r0=LD(u32,4,(0u+r0),6368705u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368707u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6368713u,6368708u);r4=p;pc=t;goto out;}
L612dc9:steps+=10;
r2=LD(u32,4,(4294967280u+r7),6368713u);
ST(u32,4,(0u+r0),r2,6368716u);
r1=LD(u32,4,(4294967288u+r7),6368718u);
ST(u32,4,(8u+r0),r1,6368721u);
r2=LD(u32,4,(4294967292u+r7),6368724u);
ST(u32,4,(12u+r0),r2,6368727u);
r0=LD(u32,4,(8u+r3),6368730u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6368736u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L612e0b;
L612de6:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6368742u);
{u32 x=LD(u8,1,(5u+r0),6368745u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612e0b;
L612def:steps+=4;
r1=LD(u32,4,(20u+r4),6368751u);
r0=LD(u32,4,(0u+r1),6368755u);
{u32 x=LD(u8,1,(5u+r0),6368757u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612e0b;
L612dfb:steps+=5;
r1=LD(u32,4,(16u+r3),6368763u);
{u32 x=LD(u8,1,(5u+r0),6368766u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6368766u);}
r2=LD(u32,4,(36u+r1),6368770u);
ST(u32,4,(28u+r0),r2,6368773u);
ST(u32,4,(36u+r1),r0,6368776u);
L612e0b:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6368779u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6368779u);}
{if(steps>=X->end){pc=6368432u;goto out_flags;}goto L612cb0;}
L612e14:steps+=2;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613123;
L612e1d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612e35;
L612e21:steps+=5;
r0=LD(u32,4,(8u+r3),6368801u);
r1=LD(u32,4,(124u+r4+(r6<<2)),6368804u);
ST(u32,4,(0u+r0),4u,6368808u);
ST(u32,4,(8u+r0),r1,6368814u);
{u32 x=LD(u32,4,(8u+r3),6368817u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6368817u);}
L612e35:steps+=8;
r0=LD(u32,4,(16u+r3),6368821u);
{u32 x=LD(u32,4,(124u+r4+(r6<<2)),6368824u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4+(r6<<2)),z,6368824u);}
r1=LD(u32,4,(60u+r0),6368829u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6368835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6368838u);
ST(u32,4,(124u+r4+(r6<<2)),0u,6368842u);
if(cf)goto L612e59;
L612e54:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6368857u,6368852u);r4=p;pc=t;goto out;}
L612e59:steps+=6;
r6=LD(u32,4,(8u+r3),6368857u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6368860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368862u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6368865u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6368876u,6368871u);r4=p;pc=t;goto out;}
L612e6c:steps+=7;
ST(u32,4,(8u+r6),r0,6368876u);
r0=LD(u32,4,(16u+r3),6368879u);
{u32 x=LD(u32,4,(8u+r3),6368882u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6368882u);}
r2=LD(u32,4,(60u+r0),6368886u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6368892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612e86;
L612e81:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6368902u,6368897u);r4=p;pc=t;goto out;}
L612e86:steps+=6;
r7=LD(u32,4,(8u+r3),6368902u);
{u32 x=7315104u,p=r4-4;ST(u32,4,p,x,6368905u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368910u);r4=p;}
r0=4u;
ST(u32,4,(0u+r7),5u,6368916u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6368927u,6368922u);r4=p;pc=t;goto out;}
L612e9f:steps+=7;
ST(u32,4,(8u+r7),r0,6368927u);
r0=16u;
{u32 x=LD(u32,4,(8u+r3),6368935u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6368935u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(468u+r4),6368941u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(448u+r4),6368948u);
if(!cf)goto L612ec4;
L612ebd:steps+=1;
r0=(448u+r4);
L612ec4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368964u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6368972u,6368967u);r4=p;pc=t;goto out;}
L612ecc:steps+=9;
r7=LD(u32,4,(8u+r3),6368972u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6368978u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6368983u);r4=p;}
r0=LD(u32,4,(4294967256u+r7),6368984u);
r6=(4294967256u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6368990u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6368996u,6368991u);r4=p;pc=t;goto out;}
L612ee4:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6368996u);
ST(u32,4,(0u+r0),r1,6368999u);
r2=LD(u32,4,(4294967288u+r7),6369001u);
ST(u32,4,(8u+r0),r2,6369004u);
r1=LD(u32,4,(4294967292u+r7),6369007u);
ST(u32,4,(12u+r0),r1,6369010u);
r0=LD(u32,4,(8u+r3),6369013u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6369019u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L612f22;
L612f01:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6369025u);
{u32 x=LD(u8,1,(5u+r2),6369028u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612f22;
L612f0a:steps+=3;
r0=LD(u32,4,(0u+r6),6369034u);
{u32 x=LD(u8,1,(5u+r0),6369036u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612f22;
L612f12:steps+=5;
r1=LD(u32,4,(16u+r3),6369042u);
{u32 x=LD(u8,1,(5u+r0),6369045u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6369045u);}
r2=LD(u32,4,(36u+r1),6369049u);
ST(u32,4,(28u+r0),r2,6369052u);
ST(u32,4,(36u+r1),r0,6369055u);
L612f22:steps+=5;
r0=LD(u32,4,(16u+r3),6369058u);
{u32 x=LD(u32,4,(8u+r3),6369061u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6369061u);}
r1=LD(u32,4,(60u+r0),6369065u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6369068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612f36;
L612f31:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6369078u,6369073u);r4=p;pc=t;goto out;}
L612f36:steps+=6;
r7=LD(u32,4,(8u+r3),6369078u);
{u32 x=7402468u,p=r4-4;ST(u32,4,p,x,6369081u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6369086u);r4=p;}
r0=4u;
ST(u32,4,(0u+r7),5u,6369092u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6369103u,6369098u);r4=p;pc=t;goto out;}
L612f4f:steps+=7;
ST(u32,4,(8u+r7),r0,6369103u);
r0=LD(u32,4,(16u+r3),6369106u);
{u32 x=LD(u32,4,(8u+r3),6369109u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6369109u);}
r2=LD(u32,4,(60u+r0),6369113u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6369119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612f69;
L612f64:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6369129u,6369124u);r4=p;pc=t;goto out;}
L612f69:steps+=6;
r6=LD(u32,4,(8u+r3),6369129u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6369132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6369134u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6369137u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6369148u,6369143u);r4=p;pc=t;goto out;}
L612f7c:steps+=8;
ST(u32,4,(8u+r6),r0,6369148u);
r0=LD(u32,4,(540u+r4),6369151u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6369161u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6369161u);}
r1=LD(u32,4,(0u+r0),6369165u);
r2=(528u+r4);
ST(u32,4,(36u+r4),r1,6369174u);
ST(u32,4,(32u+r4),r2,6369178u);
L612f9e:steps+=5;
r0=LD(u32,4,(32u+r4),6369182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r4),6369188u);
r7=LD(u32,4,(532u+r4),6369192u);
if(zf)goto L612fbc;
L612fb1:steps+=3;
r1=(528u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612fc1;
L612fbc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6369217u,6369212u);r4=p;pc=t;goto out;}
L612fc1:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6368580u;goto out_flags;}goto L612d44;}
L612fc9:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6369225u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L612fd5;
L612fd0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6369237u,6369232u);r4=p;pc=t;goto out;}
L612fd5:steps+=3;
r2=LD(u32,4,(32u+r4),6369237u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),6369241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L612fe3;
L612fde:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6369251u,6369246u);r4=p;pc=t;goto out;}
L612fe3:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(36u+r6),6369256u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612ff2;
L612fed:steps+=2;
r0=LD(u32,4,(16u+r6),6369261u);
goto L612ff5;
L612ff2:steps+=1;
r0=(16u+r6);
L612ff5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6369271u);
if(!zf)goto L61300b;
L612ffd:steps+=4;
r0=LD(u32,4,(8u+r3),6369277u);
ST(u32,4,(0u+r0),0u,6369280u);
{u32 x=LD(u32,4,(8u+r3),6369286u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6369286u);}
goto L613056;
L61300b:steps+=2;
r2=(1u+r0);
r7=r7;
L613010:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6369296u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6369296u;goto out_flags;}goto L613010;}
L613019:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(16u+r3),6369309u);
r1=LD(u32,4,(60u+r0),6369312u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6369315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61302d;
L613028:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6369325u,6369320u);r4=p;pc=t;goto out;}
L61302d:steps+=7;
r2=LD(u32,4,(20u+r4),6369325u);
r7=LD(u32,4,(8u+r3),6369329u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6369332u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6369333u);r4=p;}
r0=r6;
ST(u32,4,(0u+r7),5u,6369336u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6369347u,6369342u);r4=p;pc=t;goto out;}
L613043:steps+=5;
r6=LD(u32,4,(44u+r4),6369347u);
ST(u32,4,(8u+r7),r0,6369351u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6369357u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6369357u);}
r7=16u;
L613056:steps+=3;
r0=LD(u32,4,(32u+r4),6369366u);
{u32 x=r6,y=(LD(u32,4,(4u+r0),6369370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613064;
L61305f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6369380u,6369375u);r4=p;pc=t;goto out;}
L613064:steps+=2;
{u32 x=LD(u32,4,(64u+r6),6369380u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61306e;
L613069:steps+=2;
r0=LD(u32,4,(44u+r6),6369385u);
goto L613071;
L61306e:steps+=1;
r0=(44u+r6);
L613071:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6369395u);
if(!zf)goto L613080;
L613079:steps+=3;
r1=LD(u32,4,(8u+r3),6369401u);
ST(u32,4,(0u+r1),r0,6369404u);
goto L6130bc;
L613080:steps+=1;
r2=(1u+r0);
L613083:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6369411u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6369411u;goto out_flags;}goto L613083;}
L61308c:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(16u+r3),6369424u);
r2=LD(u32,4,(60u+r0),6369427u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6369430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6130a0;
L61309b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6369440u,6369435u);r4=p;pc=t;goto out;}
L6130a0:steps+=7;
r0=LD(u32,4,(20u+r4),6369440u);
r7=LD(u32,4,(8u+r3),6369444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6369447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6369448u);r4=p;}
r0=r6;
ST(u32,4,(0u+r7),5u,6369451u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6369462u,6369457u);r4=p;pc=t;goto out;}
L6130b6:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6369465u);
L6130bc:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6369468u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6369468u);}
r7=LD(u32,4,(8u+r3),6369472u);
r0=LD(u32,4,(4294967256u+r7),6369475u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6369478u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6369483u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6369484u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6369490u,6369485u);r4=p;pc=t;goto out;}
L6130d2:steps+=10;
r2=LD(u32,4,(4294967280u+r7),6369490u);
ST(u32,4,(0u+r0),r2,6369493u);
r1=LD(u32,4,(4294967288u+r7),6369495u);
ST(u32,4,(8u+r0),r1,6369498u);
r2=LD(u32,4,(4294967292u+r7),6369501u);
ST(u32,4,(12u+r0),r2,6369504u);
r0=LD(u32,4,(8u+r3),6369507u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6369513u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L613111;
L6130ef:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6369519u);
{u32 x=LD(u8,1,(5u+r0),6369522u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613111;
L6130f8:steps+=3;
r7=LD(u32,4,(4294967256u+r7),6369528u);
{u32 x=LD(u8,1,(5u+r7),6369531u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613111;
L613101:steps+=5;
r0=LD(u32,4,(16u+r3),6369537u);
{u32 x=LD(u8,1,(5u+r7),6369540u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6369540u);}
r1=LD(u32,4,(36u+r0),6369544u);
ST(u32,4,(28u+r7),r1,6369547u);
ST(u32,4,(36u+r0),r7,6369550u);
L613111:steps+=3;
{u32 x=LD(u32,4,(8u+r3),6369553u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6369553u);}
r6=(32u+r4);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,6369566u,6369561u);r4=p;pc=t;goto out;}
L61311e:steps+=1;
{if(steps>=X->end){pc=6369182u;goto out_flags;}goto L612f9e;}
L613123:steps+=4;
r0=LD(u32,4,(16u+r3),6369571u);
r1=LD(u32,4,(60u+r0),6369574u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6369577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L613133;
L61312e:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6369587u,6369582u);r4=p;pc=t;goto out;}
L613133:steps+=6;
r6=LD(u32,4,(8u+r3),6369587u);
{u32 x=7402444u,p=r4-4;ST(u32,4,p,x,6369590u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6369595u);r4=p;}
r0=21u;
ST(u32,4,(0u+r6),5u,6369601u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6369612u,6369607u);r4=p;pc=t;goto out;}
L61314c:steps+=5;
ST(u32,4,(8u+r6),r0,6369612u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6369618u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6369618u);}
r0=r3;
{pc=6657648u;goto out_flags;}
L61315d:steps+=2;
r0=r7;
{u32 t=5396928u,p=r4-4;ST(u32,4,p,6369636u,6369631u);r4=p;pc=t;goto out;}
L613164:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61327a;
L61316c:steps+=2;
r0=r7;
{u32 t=5396992u,p=r4-4;ST(u32,4,p,6369651u,6369646u);r4=p;pc=t;goto out;}
L613173:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6369651u);r4=p;}
{u32 x=7402484u,p=r4-4;ST(u32,4,p,x,6369652u);r4=p;}
r6=(76u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,6369666u,6369661u);r4=p;pc=t;goto out;}
L613182:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,6369669u);
r6=(96u+r4);
r0=r7;
ST(u8,1,(600u+r4),1u,6369679u);
{u32 t=5396944u,p=r4-4;ST(u32,4,p,6369692u,6369687u);r4=p;pc=t;goto out;}
L61319c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6369692u);r4=p;}
r7=7402496u;
r6=(44u+r4);
ST(u8,1,(604u+r4),2u,6369702u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6369715u,6369710u);r4=p;pc=t;goto out;}
L6131b3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(24u+r4),6369718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6369722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6369723u);r4=p;}
r6=(392u+r4);
ST(u8,1,(608u+r4),3u,6369731u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6369744u,6369739u);r4=p;pc=t;goto out;}
L6131d0:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(64u+r4),6369752u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6131eb;
L6131de:steps+=3;
r0=LD(u32,4,(44u+r4),6369758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6369762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6369768u,6369763u);r4=p;pc=t;goto out;}
L6131e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6131eb:steps+=6;
r7=15u;
ST(u32,4,(64u+r4),r7,6369776u);
ST(u32,4,(60u+r4),0u,6369780u);
ST(u8,1,(44u+r4),0u,6369788u);
{u32 x=LD(u32,4,(120u+r4),6369793u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L613214;
L613207:steps+=3;
r1=LD(u32,4,(100u+r4),6369799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6369803u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6369809u,6369804u);r4=p;pc=t;goto out;}
L613211:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L613214:steps+=6;
ST(u32,4,(120u+r4),r7,6369812u);
ST(u32,4,(116u+r4),0u,6369816u);
ST(u8,1,(100u+r4),0u,6369824u);
ST(u8,1,(600u+r4),7u,6369829u);
{u32 x=LD(u32,4,(92u+r4),6369837u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L613240;
L613233:steps+=3;
r2=LD(u32,4,(72u+r4),6369843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6369847u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6369853u,6369848u);r4=p;pc=t;goto out;}
L61323d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L613240:steps+=6;
{u32 x=LD(u32,4,(408u+r4),6369856u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(388u+r4),6369863u);
ST(u32,4,(92u+r4),r7,6369870u);
ST(u32,4,(88u+r4),0u,6369874u);
ST(u8,1,(72u+r4),0u,6369882u);
if(!cf)goto L613268;
L613261:steps+=1;
r0=(388u+r4);
L613268:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6369896u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6369904u,6369899u);r4=p;pc=t;goto out;}
L613270:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{pc=6657648u;goto out_flags;}
L61327a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6132e5;
L61327e:steps+=1;
r7=r7;
L613280:steps+=9;
r7=LD(u32,4,(8u+r3),6369920u);
r0=(4294967256u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6369926u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6369931u);r4=p;}
ST(u32,4,(32u+r4),r0,6369932u);
r0=LD(u32,4,(0u+r0),6369936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6369938u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6369944u,6369939u);r4=p;pc=t;goto out;}
L613298:steps+=10;
r2=LD(u32,4,(4294967280u+r7),6369944u);
ST(u32,4,(0u+r0),r2,6369947u);
r1=LD(u32,4,(4294967288u+r7),6369949u);
ST(u32,4,(8u+r0),r1,6369952u);
r2=LD(u32,4,(4294967292u+r7),6369955u);
ST(u32,4,(12u+r0),r2,6369958u);
r0=LD(u32,4,(8u+r3),6369961u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6369967u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6132da;
L6132b5:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6369973u);
{u32 x=LD(u8,1,(5u+r0),6369976u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6132da;
L6132be:steps+=4;
r1=LD(u32,4,(24u+r4),6369982u);
r0=LD(u32,4,(0u+r1),6369986u);
{u32 x=LD(u8,1,(5u+r0),6369988u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6132da;
L6132ca:steps+=5;
r1=LD(u32,4,(16u+r3),6369994u);
{u32 x=LD(u8,1,(5u+r0),6369997u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6369997u);}
r2=LD(u32,4,(36u+r1),6370001u);
ST(u32,4,(28u+r0),r2,6370004u);
ST(u32,4,(36u+r1),r0,6370007u);
L6132da:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6370010u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6370010u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6369920u;goto out_flags;}goto L613280;}
L6132e5:steps+=4;
r0=(412u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370028u);r4=p;}
ST(u32,4,(604u+r4),4294967295u,6370029u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,6370045u,6370040u);r4=p;pc=t;goto out;}
L6132fd:steps+=10;
r0=LD(u32,4,(124u+r4),6370045u);
r1=LD(u32,4,(592u+r4),6370049u);
ST(u32,4,(0u+X->fs),r1,6370056u);
{u32 x=LD(u32,4,r4,6370063u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6370064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6370065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6370066u);r4+=4;r3=x;}
r1=LD(u32,4,(568u+r4),6370067u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6370081u,6370076u);r4=p;pc=t;goto out;}
L613321:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6370083u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6370084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6370096u:goto L613330;
case 6370169u:goto L613379;
case 6370173u:goto L61337d;
case 6370178u:goto L613382;
case 6370186u:goto L61338a;
case 6370191u:goto L61338f;
case 6370195u:goto L613393;
case 6370203u:goto L61339b;
case 6370205u:goto L61339d;
case 6370216u:goto L6133a8;
case 6370223u:goto L6133af;
case 6370225u:goto L6133b1;
case 6370229u:goto L6133b5;
case 6370244u:goto L6133c4;
case 6370272u:goto L6133e0;
case 6370281u:goto L6133e9;
case 6370294u:goto L6133f6;
case 6370319u:goto L61340f;
case 6370342u:goto L613426;
case 6370352u:goto L613430;
case 6370355u:goto L613433;
case 6370385u:goto L613451;
case 6370405u:goto L613465;
case 6370413u:goto L61346d;
case 6370425u:goto L613479;
case 6370431u:goto L61347f;
case 6370441u:goto L613489;
case 6370444u:goto L61348c;
case 6370448u:goto L613490;
case 6370456u:goto L613498;
case 6370477u:goto L6134ad;
case 6370483u:goto L6134b3;
case 6370493u:goto L6134bd;
case 6370496u:goto L6134c0;
case 6370498u:goto L6134c2;
case 6370530u:goto L6134e2;
default:goto out_flags;}
L613330:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6370096u);r4=p;}
{u32 x=7206321u,p=r4-4;ST(u32,4,p,x,6370098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6370103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370109u);r4=p;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6370116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,6370123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6370130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6370131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6370132u);r4=p;}
r0=LD(u32,4,(7721152u),6370133u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370140u);r4=p;}
r0=(204u+r4);
ST(u32,4,(0u+X->fs),r0,6370148u);
r7=LD(u32,4,(220u+r4),6370154u);
r6=LD(u32,4,(12u+r7),6370161u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6370164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6133b5;
L613379:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6133b5;
L61337d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6370173u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61338a;
L613382:steps+=3;
r1=LD(u32,4,(8u+r6),6370178u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6133b1;
L61338a:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6370191u,6370186u);r4=p;pc=t;goto out;}
L61338f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61339b;
L613393:steps+=3;
r6=LD(u32,4,(8u+r6),6370195u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L61339d;
L61339b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61339d:steps+=4;
r0=LD(u32,4,(16u+r7),6370205u);
r1=LD(u32,4,(60u+r0),6370208u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6370211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6133af;
L6133a8:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6370223u,6370218u);r4=p;pc=t;goto out;}
L6133af:steps+=1;
r1=r6;
L6133b1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6133c4;
L6133b5:steps+=5;
r2=LD(u32,4,(7244580u),6370229u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6370235u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6370236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6370238u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6370244u,6370239u);r4=p;pc=t;goto out;}
L6133c4:steps+=6;
r0=r1;
ST(u32,4,(40u+r4),15u,6370246u);
ST(u32,4,(36u+r4),0u,6370254u);
ST(u8,1,(20u+r4),0u,6370262u);
r6=(1u+r0);
r7=r7;
L6133e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6370272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6370272u;goto out_flags;}goto L6133e0;}
L6133e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6370284u);r4=p;}
r1=(24u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6370294u,6370289u);r4=p;pc=t;goto out;}
L6133f6:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370298u);r4=p;}
r6=(48u+r4);
ST(u32,4,(216u+r4),0u,6370303u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6370319u,6370314u);r4=p;pc=t;goto out;}
L61340f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
r6=16u;
ST(u8,1,(212u+r4),((r3>>0)&255u),6370329u);
{u32 x=LD(u32,4,(40u+r4),6370336u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L613433;
L613426:steps+=3;
r1=LD(u32,4,(20u+r4),6370342u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6370346u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6370352u,6370347u);r4=p;pc=t;goto out;}
L613430:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L613433:steps+=5;
r0=(72u+r4);
ST(u32,4,(40u+r4),15u,6370359u);
ST(u32,4,(36u+r4),0u,6370367u);
ST(u8,1,(20u+r4),0u,6370375u);
{u32 t=5389568u,p=r4-4;ST(u32,4,p,6370385u,6370380u);r4=p;pc=t;goto out;}
L613451:steps+=5;
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6370389u);r4=p;}
r1=r0;
ST(u8,1,(216u+r4),3u,6370392u);
{u32 t=5390560u,p=r4-4;ST(u32,4,p,6370405u,6370400u);r4=p;pc=t;goto out;}
L613465:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(72u+r4);
if(!zf)goto L613490;
L61346d:steps+=2;
ST(u8,1,(212u+r4),((r3>>0)&255u),6370413u);
{u32 t=5389664u,p=r4-4;ST(u32,4,p,6370425u,6370420u);r4=p;pc=t;goto out;}
L613479:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6370425u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61348c;
L61347f:steps+=3;
r0=LD(u32,4,(48u+r4),6370431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370435u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6370441u,6370436u);r4=p;pc=t;goto out;}
L613489:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61348c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6134c2;
L613490:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6370448u);r4=p;}
r1=r7;
{u32 t=6368304u,p=r4-4;ST(u32,4,p,6370456u,6370451u);r4=p;pc=t;goto out;}
L613498:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(72u+r4);
r7=r0;
ST(u8,1,(212u+r4),((r3>>0)&255u),6370465u);
{u32 t=5389664u,p=r4-4;ST(u32,4,p,6370477u,6370472u);r4=p;pc=t;goto out;}
L6134ad:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6370477u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6134c0;
L6134b3:steps+=3;
r2=LD(u32,4,(48u+r4),6370483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6370487u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6370493u,6370488u);r4=p;pc=t;goto out;}
L6134bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6134c0:steps+=1;
r0=r7;
L6134c2:steps+=9;
r1=LD(u32,4,(204u+r4),6370498u);
ST(u32,4,(0u+X->fs),r1,6370505u);
{u32 x=LD(u32,4,r4,6370512u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6370513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6370514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6370515u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),6370516u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6370530u,6370525u);r4=p;pc=t;goto out;}
L6134e2:steps+=2;
{u32 x=r4,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6370536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6134f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6370544u:goto L6134f0;
case 6370610u:goto L613532;
case 6370616u:goto L613538;
case 6370621u:goto L61353d;
case 6370629u:goto L613545;
case 6370636u:goto L61354c;
case 6370640u:goto L613550;
case 6370648u:goto L613558;
case 6370650u:goto L61355a;
case 6370661u:goto L613565;
case 6370668u:goto L61356c;
case 6370670u:goto L61356e;
case 6370672u:goto L613570;
case 6370676u:goto L613574;
case 6370691u:goto L613583;
case 6370722u:goto L6135a2;
case 6370731u:goto L6135ab;
case 6370740u:goto L6135b4;
case 6370745u:goto L6135b9;
case 6370756u:goto L6135c4;
case 6370789u:goto L6135e5;
case 6370807u:goto L6135f7;
case 6370826u:goto L61360a;
case 6370836u:goto L613614;
case 6370839u:goto L613617;
case 6370861u:goto L61362d;
case 6370865u:goto L613631;
case 6370877u:goto L61363d;
case 6370887u:goto L613647;
case 6370943u:goto L61367f;
default:goto out_flags;}
L6134f0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6370544u);r4=p;}
{u32 x=7206240u,p=r4-4;ST(u32,4,p,x,6370546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6370551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370557u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6370561u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6370568u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6370572u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6370573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6370574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6370575u);r4=p;}
r0=LD(u32,4,(7721152u),6370576u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370583u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6370588u);
r5=LD(u32,4,(108u+r4),6370594u);
r6=LD(u32,4,(12u+r5),6370598u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6370601u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,6370604u);
if(!cf)goto L613574;
L613532:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613574;
L613538:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6370616u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613545;
L61353d:steps+=3;
r7=LD(u32,4,(8u+r6),6370621u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L613570;
L613545:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6370636u,6370631u);r4=p;pc=t;goto out;}
L61354c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613558;
L613550:steps+=3;
r6=LD(u32,4,(8u+r6),6370640u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L61355a;
L613558:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61355a:steps+=4;
r0=LD(u32,4,(16u+r5),6370650u);
r1=LD(u32,4,(60u+r0),6370653u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6370656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61356e;
L613565:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6370668u,6370663u);r4=p;pc=t;goto out;}
L61356c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L61356e:steps+=1;
r7=r6;
L613570:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613583;
L613574:steps+=5;
r2=LD(u32,4,(7244580u),6370676u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6370682u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6370683u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6370685u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6370691u,6370686u);r4=p;pc=t;goto out;}
L613583:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r7;
ST(u32,4,(24u+r1),15u,6370698u);
ST(u32,4,(20u+r1),r3,6370705u);
r6=(52u+r4);
ST(u32,4,(52u+r4),r4,6370712u);
ST(u8,1,(4u+r1),((r3>>0)&255u),6370716u);
r5=(1u+r0);
L6135a2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6370722u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6370722u;goto out_flags;}goto L6135a2;}
L6135ab:steps+=4;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6370734u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6370740u,6370735u);r4=p;pc=t;goto out;}
L6135b4:steps+=1;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,6370745u,6370740u);r4=p;pc=t;goto out;}
L6135b9:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613647;
L6135c4:steps+=8;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,6370756u);r4=p;}
r5=15u;
{u32 x=7402516u,p=r4-4;ST(u32,4,p,x,6370763u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r5,6370772u);
ST(u32,4,(60u+r4),r3,6370776u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6370780u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6370789u,6370784u);r4=p;pc=t;goto out;}
L6135e5:steps+=5;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370793u);r4=p;}
r6=(64u+r4);
ST(u32,4,(104u+r4),r3,6370798u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6370807u,6370802u);r4=p;pc=t;goto out;}
L6135f7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u8,1,(100u+r4),2u,6370815u);
{u32 x=LD(u32,4,(56u+r4),6370820u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L613617;
L61360a:steps+=3;
r1=LD(u32,4,(36u+r4),6370826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6370830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6370836u,6370831u);r4=p;pc=t;goto out;}
L613614:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L613617:steps+=6;
{u32 x=LD(u32,4,(84u+r4),6370839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),6370843u);
ST(u32,4,(56u+r4),r5,6370847u);
ST(u32,4,(52u+r4),r3,6370851u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6370855u);
if(!cf)goto L613631;
L61362d:steps+=1;
r0=(64u+r4);
L613631:steps+=4;
r6=LD(u32,4,(28u+r4),6370865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370869u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6370877u,6370872u);r4=p;pc=t;goto out;}
L61363d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=6657648u;goto out_flags;}
L613647:steps+=17;
r1=LD(u32,4,(28u+r4),6370887u);
r0=LD(u32,4,(8u+r1),6370891u);
r2=LD(u32,4,(24u+r4),6370894u);
ST(u32,4,(0u+r0),4u,6370898u);
ST(u32,4,(8u+r0),r2,6370904u);
{u32 x=LD(u32,4,(8u+r1),6370907u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6370907u);}
r0=1u;
r1=LD(u32,4,(92u+r4),6370916u);
ST(u32,4,(0u+X->fs),r1,6370920u);
{u32 x=LD(u32,4,r4,6370927u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6370928u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6370929u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6370930u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6370931u);r4+=4;r3=x;}
r1=LD(u32,4,(68u+r4),6370932u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6370943u,6370938u);r4=p;pc=t;goto out;}
L61367f:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6370946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6370960u:goto L613690;
case 6371032u:goto L6136d8;
case 6371066u:goto L6136fa;
case 6371073u:goto L613701;
case 6371083u:goto L61370b;
case 6371086u:goto L61370e;
default:goto out_flags;}
L613690:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6370960u);r4=p;}
{u32 x=7155384u,p=r4-4;ST(u32,4,p,x,6370962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6370967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370973u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6370977u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6370984u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6370989u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6370995u);r4=p;}
{u32 x=7402560u,p=r4-4;ST(u32,4,p,x,6370997u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6371006u);
ST(u32,4,(32u+r4),0u,6371014u);
ST(u8,1,(16u+r4),0u,6371022u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6371032u,6371027u);r4=p;pc=t;goto out;}
L6136d8:steps+=10;
r0=LD(u32,4,(48u+r4),6371032u);
ST(u32,4,(40u+r4),0u,6371036u);
r1=LD(u32,4,(20u+r0),6371044u);
r0=LD(u32,4,(7893980u),6371047u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6371052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6371054u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6371059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6371060u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6371066u,6371061u);r4=p;pc=t;goto out;}
L6136fa:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6371066u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61370e;
L613701:steps+=3;
r1=LD(u32,4,(8u+r4),6371073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6371077u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6371083u,6371078u);r4=p;pc=t;goto out;}
L61370b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61370e:steps+=6;
r0=1u;
r1=LD(u32,4,(32u+r4),6371091u);
ST(u32,4,(0u+X->fs),r1,6371095u);
{u32 x=LD(u32,4,r4,6371102u);r4+=4;r1=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6371106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371120u:goto L613730;
default:goto out_flags;}
L613730:steps+=9;
r0=LD(u32,4,(4u+r4),6371120u);
r2=LD(u32,4,(48u+r0),6371124u);
r0=LD(u32,4,(8u+r4),6371127u);
r1=LD(u32,4,(8u+r0),6371131u);
ST(u32,4,(0u+r1),4u,6371134u);
ST(u32,4,(8u+r1),r2,6371140u);
{u32 x=LD(u32,4,(8u+r0),6371143u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371143u);}
r0=1u;
{pc=LD(u32,4,r4,6371152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371168u:goto L613760;
case 6371184u:goto L613770;
default:goto out_flags;}
L613760:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6371168u);r4=p;}
r3=LD(u32,4,(12u+r4),6371169u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371173u);r4=p;}
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6371184u,6371179u);r4=p;pc=t;goto out;}
L613770:steps+=6;
r1=LD(u32,4,(12u+r4),6371184u);
{u32 x=LD(u32,4,r4,6371188u);r4+=4;r6=x;}
ST(u32,4,(48u+r1),r0,6371189u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6371194u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6371195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371200u:goto L613780;
default:goto out_flags;}
L613780:steps+=9;
r0=LD(u32,4,(4u+r4),6371200u);
r2=LD(u32,4,(52u+r0),6371204u);
r0=LD(u32,4,(8u+r4),6371207u);
r1=LD(u32,4,(8u+r0),6371211u);
ST(u32,4,(0u+r1),4u,6371214u);
ST(u32,4,(8u+r1),r2,6371220u);
{u32 x=LD(u32,4,(8u+r0),6371223u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371223u);}
r0=1u;
{pc=LD(u32,4,r4,6371232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6137b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371248u:goto L6137b0;
case 6371264u:goto L6137c0;
default:goto out_flags;}
L6137b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6371248u);r4=p;}
r3=LD(u32,4,(12u+r4),6371249u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371253u);r4=p;}
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6371264u,6371259u);r4=p;pc=t;goto out;}
L6137c0:steps+=6;
r1=LD(u32,4,(12u+r4),6371264u);
{u32 x=LD(u32,4,r4,6371268u);r4+=4;r6=x;}
ST(u32,4,(52u+r1),r0,6371269u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6371274u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6371275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6137d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371280u:goto L6137d0;
default:goto out_flags;}
L6137d0:steps+=9;
r0=LD(u32,4,(4u+r4),6371280u);
r2=LD(u32,4,(56u+r0),6371284u);
r0=LD(u32,4,(8u+r4),6371287u);
r1=LD(u32,4,(8u+r0),6371291u);
ST(u32,4,(0u+r1),4u,6371294u);
ST(u32,4,(8u+r1),r2,6371300u);
{u32 x=LD(u32,4,(8u+r0),6371303u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371303u);}
r0=1u;
{pc=LD(u32,4,r4,6371312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371328u:goto L613800;
case 6371344u:goto L613810;
default:goto out_flags;}
L613800:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6371328u);r4=p;}
r3=LD(u32,4,(12u+r4),6371329u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371333u);r4=p;}
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6371344u,6371339u);r4=p;pc=t;goto out;}
L613810:steps+=6;
r1=LD(u32,4,(12u+r4),6371344u);
{u32 x=LD(u32,4,r4,6371348u);r4+=4;r6=x;}
ST(u32,4,(56u+r1),r0,6371349u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6371354u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6371355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371360u:goto L613820;
default:goto out_flags;}
L613820:steps+=9;
r0=LD(u32,4,(4u+r4),6371360u);
r2=LD(u32,4,(60u+r0),6371364u);
r0=LD(u32,4,(8u+r4),6371367u);
r1=LD(u32,4,(8u+r0),6371371u);
ST(u32,4,(0u+r1),4u,6371374u);
ST(u32,4,(8u+r1),r2,6371380u);
{u32 x=LD(u32,4,(8u+r0),6371383u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371383u);}
r0=1u;
{pc=LD(u32,4,r4,6371392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371408u:goto L613850;
case 6371424u:goto L613860;
default:goto out_flags;}
L613850:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6371408u);r4=p;}
r3=LD(u32,4,(12u+r4),6371409u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371413u);r4=p;}
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6371424u,6371419u);r4=p;pc=t;goto out;}
L613860:steps+=6;
r1=LD(u32,4,(12u+r4),6371424u);
{u32 x=LD(u32,4,r4,6371428u);r4+=4;r6=x;}
ST(u32,4,(60u+r1),r0,6371429u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6371434u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6371435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371440u:goto L613870;
default:goto out_flags;}
L613870:steps+=14;
r0=LD(u32,4,(4u+r4),6371440u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371444u);r4=p;}
r6=LD(u8,1,(64u+r0),6371445u);
r0=LD(u32,4,(12u+r4),6371449u);
r1=LD(u32,4,(8u+r0),6371453u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6371463u);
{u32 x=LD(u32,4,r4,6371469u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6371470u);
{u32 x=LD(u32,4,(8u+r0),6371473u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371473u);}
r0=1u;
{pc=LD(u32,4,r4,6371482u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6138a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371488u:goto L6138a0;
case 6371500u:goto L6138ac;
case 6371504u:goto L6138b0;
case 6371510u:goto L6138b6;
case 6371515u:goto L6138bb;
case 6371521u:goto L6138c1;
case 6371541u:goto L6138d5;
default:goto out_flags;}
L6138a0:steps+=4;
r1=LD(u32,4,(8u+r4),6371488u);
r0=LD(u32,4,(12u+r1),6371492u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6371495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6138d5;
L6138ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6138d5;
L6138b0:steps+=3;
r1=LD(u32,4,(0u+r0),6371504u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6138d5;
L6138b6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6138c1;
L6138bb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6371515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6138d5;
L6138c1:steps+=7;
r1=LD(u32,4,(4u+r4),6371521u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(64u+r1),((r0>>0)&255u),6371535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6371540u);r4+=4;goto out;}
L6138d5:steps+=7;
r1=LD(u32,4,(4u+r4),6371541u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(64u+r1),((r0>>0)&255u),6371552u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6371557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6138f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371568u:goto L6138f0;
default:goto out_flags;}
L6138f0:steps+=14;
r0=LD(u32,4,(4u+r4),6371568u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371572u);r4=p;}
r6=LD(u8,1,(65u+r0),6371573u);
r0=LD(u32,4,(12u+r4),6371577u);
r1=LD(u32,4,(8u+r0),6371581u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6371591u);
{u32 x=LD(u32,4,r4,6371597u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6371598u);
{u32 x=LD(u32,4,(8u+r0),6371601u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371601u);}
r0=1u;
{pc=LD(u32,4,r4,6371610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371616u:goto L613920;
case 6371628u:goto L61392c;
case 6371632u:goto L613930;
case 6371638u:goto L613936;
case 6371643u:goto L61393b;
case 6371649u:goto L613941;
case 6371669u:goto L613955;
default:goto out_flags;}
L613920:steps+=4;
r1=LD(u32,4,(8u+r4),6371616u);
r0=LD(u32,4,(12u+r1),6371620u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6371623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613955;
L61392c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613955;
L613930:steps+=3;
r1=LD(u32,4,(0u+r0),6371632u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613955;
L613936:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613941;
L61393b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6371643u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613955;
L613941:steps+=7;
r1=LD(u32,4,(4u+r4),6371649u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(65u+r1),((r0>>0)&255u),6371663u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6371668u);r4+=4;goto out;}
L613955:steps+=7;
r1=LD(u32,4,(4u+r4),6371669u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(65u+r1),((r0>>0)&255u),6371680u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6371685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371696u:goto L613970;
default:goto out_flags;}
L613970:steps+=14;
r0=LD(u32,4,(4u+r4),6371696u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371700u);r4=p;}
r6=LD(u8,1,(84u+r0),6371701u);
r0=LD(u32,4,(12u+r4),6371705u);
r1=LD(u32,4,(8u+r0),6371709u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6371719u);
{u32 x=LD(u32,4,r4,6371725u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6371726u);
{u32 x=LD(u32,4,(8u+r0),6371729u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371729u);}
r0=1u;
{pc=LD(u32,4,r4,6371738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6139a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371744u:goto L6139a0;
case 6371756u:goto L6139ac;
case 6371760u:goto L6139b0;
case 6371766u:goto L6139b6;
case 6371771u:goto L6139bb;
case 6371777u:goto L6139c1;
case 6371797u:goto L6139d5;
default:goto out_flags;}
L6139a0:steps+=4;
r1=LD(u32,4,(8u+r4),6371744u);
r0=LD(u32,4,(12u+r1),6371748u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6371751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6139d5;
L6139ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6139d5;
L6139b0:steps+=3;
r1=LD(u32,4,(0u+r0),6371760u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6139d5;
L6139b6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6139c1;
L6139bb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6371771u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6139d5;
L6139c1:steps+=7;
r1=LD(u32,4,(4u+r4),6371777u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(84u+r1),((r0>>0)&255u),6371791u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6371796u);r4+=4;goto out;}
L6139d5:steps+=7;
r1=LD(u32,4,(4u+r4),6371797u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(84u+r1),((r0>>0)&255u),6371808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6371813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6139f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371824u:goto L6139f0;
default:goto out_flags;}
L6139f0:steps+=14;
r0=LD(u32,4,(4u+r4),6371824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371828u);r4=p;}
r6=LD(u8,1,(85u+r0),6371829u);
r0=LD(u32,4,(12u+r4),6371833u);
r1=LD(u32,4,(8u+r0),6371837u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6371847u);
{u32 x=LD(u32,4,r4,6371853u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6371854u);
{u32 x=LD(u32,4,(8u+r0),6371857u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371857u);}
r0=1u;
{pc=LD(u32,4,r4,6371866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371872u:goto L613a20;
case 6371884u:goto L613a2c;
case 6371888u:goto L613a30;
case 6371894u:goto L613a36;
case 6371899u:goto L613a3b;
case 6371905u:goto L613a41;
case 6371925u:goto L613a55;
default:goto out_flags;}
L613a20:steps+=4;
r1=LD(u32,4,(8u+r4),6371872u);
r0=LD(u32,4,(12u+r1),6371876u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6371879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613a55;
L613a2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613a55;
L613a30:steps+=3;
r1=LD(u32,4,(0u+r0),6371888u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613a55;
L613a36:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613a41;
L613a3b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6371899u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613a55;
L613a41:steps+=7;
r1=LD(u32,4,(4u+r4),6371905u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(85u+r1),((r0>>0)&255u),6371919u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6371924u);r4+=4;goto out;}
L613a55:steps+=7;
r1=LD(u32,4,(4u+r4),6371925u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(85u+r1),((r0>>0)&255u),6371936u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6371941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6371952u:goto L613a70;
default:goto out_flags;}
L613a70:steps+=14;
r0=LD(u32,4,(4u+r4),6371952u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6371956u);r4=p;}
r6=LD(u8,1,(87u+r0),6371957u);
r0=LD(u32,4,(12u+r4),6371961u);
r1=LD(u32,4,(8u+r0),6371965u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6371975u);
{u32 x=LD(u32,4,r4,6371981u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6371982u);
{u32 x=LD(u32,4,(8u+r0),6371985u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6371985u);}
r0=1u;
{pc=LD(u32,4,r4,6371994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372000u:goto L613aa0;
case 6372012u:goto L613aac;
case 6372016u:goto L613ab0;
case 6372022u:goto L613ab6;
case 6372027u:goto L613abb;
case 6372033u:goto L613ac1;
case 6372053u:goto L613ad5;
default:goto out_flags;}
L613aa0:steps+=4;
r1=LD(u32,4,(8u+r4),6372000u);
r0=LD(u32,4,(12u+r1),6372004u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6372007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613ad5;
L613aac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613ad5;
L613ab0:steps+=3;
r1=LD(u32,4,(0u+r0),6372016u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613ad5;
L613ab6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613ac1;
L613abb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6372027u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613ad5;
L613ac1:steps+=7;
r1=LD(u32,4,(4u+r4),6372033u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(87u+r1),((r0>>0)&255u),6372047u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6372052u);r4+=4;goto out;}
L613ad5:steps+=7;
r1=LD(u32,4,(4u+r4),6372053u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(87u+r1),((r0>>0)&255u),6372064u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6372069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372080u:goto L613af0;
default:goto out_flags;}
L613af0:steps+=14;
r0=LD(u32,4,(4u+r4),6372080u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6372084u);r4=p;}
r6=LD(u8,1,(88u+r0),6372085u);
r0=LD(u32,4,(12u+r4),6372089u);
r1=LD(u32,4,(8u+r0),6372093u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6372103u);
{u32 x=LD(u32,4,r4,6372109u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6372110u);
{u32 x=LD(u32,4,(8u+r0),6372113u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6372113u);}
r0=1u;
{pc=LD(u32,4,r4,6372122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372128u:goto L613b20;
case 6372140u:goto L613b2c;
case 6372144u:goto L613b30;
case 6372150u:goto L613b36;
case 6372155u:goto L613b3b;
case 6372161u:goto L613b41;
case 6372181u:goto L613b55;
default:goto out_flags;}
L613b20:steps+=4;
r1=LD(u32,4,(8u+r4),6372128u);
r0=LD(u32,4,(12u+r1),6372132u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6372135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613b55;
L613b2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613b55;
L613b30:steps+=3;
r1=LD(u32,4,(0u+r0),6372144u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613b55;
L613b36:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613b41;
L613b3b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6372155u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613b55;
L613b41:steps+=7;
r1=LD(u32,4,(4u+r4),6372161u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(88u+r1),((r0>>0)&255u),6372175u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6372180u);r4+=4;goto out;}
L613b55:steps+=7;
r1=LD(u32,4,(4u+r4),6372181u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(88u+r1),((r0>>0)&255u),6372192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6372197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372208u:goto L613b70;
default:goto out_flags;}
L613b70:steps+=14;
r0=LD(u32,4,(4u+r4),6372208u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6372212u);r4=p;}
r6=LD(u8,1,(89u+r0),6372213u);
r0=LD(u32,4,(12u+r4),6372217u);
r1=LD(u32,4,(8u+r0),6372221u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6372231u);
{u32 x=LD(u32,4,r4,6372237u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6372238u);
{u32 x=LD(u32,4,(8u+r0),6372241u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6372241u);}
r0=1u;
{pc=LD(u32,4,r4,6372250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372256u:goto L613ba0;
case 6372268u:goto L613bac;
case 6372272u:goto L613bb0;
case 6372278u:goto L613bb6;
case 6372283u:goto L613bbb;
case 6372289u:goto L613bc1;
case 6372309u:goto L613bd5;
default:goto out_flags;}
L613ba0:steps+=4;
r1=LD(u32,4,(8u+r4),6372256u);
r0=LD(u32,4,(12u+r1),6372260u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6372263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613bd5;
L613bac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613bd5;
L613bb0:steps+=3;
r1=LD(u32,4,(0u+r0),6372272u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613bd5;
L613bb6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613bc1;
L613bbb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6372283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613bd5;
L613bc1:steps+=7;
r1=LD(u32,4,(4u+r4),6372289u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(89u+r1),((r0>>0)&255u),6372303u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6372308u);r4+=4;goto out;}
L613bd5:steps+=7;
r1=LD(u32,4,(4u+r4),6372309u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(89u+r1),((r0>>0)&255u),6372320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6372325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372336u:goto L613bf0;
default:goto out_flags;}
L613bf0:steps+=14;
r0=LD(u32,4,(4u+r4),6372336u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6372340u);r4=p;}
r6=LD(u8,1,(124u+r0),6372341u);
r0=LD(u32,4,(12u+r4),6372345u);
r1=LD(u32,4,(8u+r0),6372349u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6372359u);
{u32 x=LD(u32,4,r4,6372365u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6372366u);
{u32 x=LD(u32,4,(8u+r0),6372369u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6372369u);}
r0=1u;
{pc=LD(u32,4,r4,6372378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372384u:goto L613c20;
case 6372396u:goto L613c2c;
case 6372400u:goto L613c30;
case 6372406u:goto L613c36;
case 6372411u:goto L613c3b;
case 6372417u:goto L613c41;
case 6372437u:goto L613c55;
default:goto out_flags;}
L613c20:steps+=4;
r1=LD(u32,4,(8u+r4),6372384u);
r0=LD(u32,4,(12u+r1),6372388u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6372391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613c55;
L613c2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613c55;
L613c30:steps+=3;
r1=LD(u32,4,(0u+r0),6372400u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613c55;
L613c36:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613c41;
L613c3b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6372411u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613c55;
L613c41:steps+=7;
r1=LD(u32,4,(4u+r4),6372417u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(124u+r1),((r0>>0)&255u),6372431u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6372436u);r4+=4;goto out;}
L613c55:steps+=7;
r1=LD(u32,4,(4u+r4),6372437u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(124u+r1),((r0>>0)&255u),6372448u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6372453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372464u:goto L613c70;
case 6372487u:goto L613c87;
case 6372491u:goto L613c8b;
case 6372496u:goto L613c90;
case 6372509u:goto L613c9d;
case 6372515u:goto L613ca3;
case 6372532u:goto L613cb4;
case 6372580u:goto L613ce4;
case 6372638u:goto L613d1e;
case 6372651u:goto L613d2b;
case 6372668u:goto L613d3c;
default:goto out_flags;}
L613c70:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6372464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6372473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6372474u);r4=p;}
r6=LD(u32,4,(12u+r5),6372475u);
r0=LD(u32,4,(12u+r6),6372478u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6372481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6372484u);r4=p;}
if(!cf)goto L613c90;
L613c87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613c90;
L613c8b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6372491u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613c9d;
L613c90:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6372496u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6372501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6372503u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6372509u,6372504u);r4=p;pc=t;goto out;}
L613c9d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6372509u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6372515u,6372510u);r4=p;pc=t;goto out;}
L613ca3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6372522u);
if(((sf^of)|zf))goto L613d3c;
L613cb4:steps+=15;
r0=LD(u32,4,(8u+r6),6372532u);
ST(u32,4,(0u+r0),4u,6372535u);
ST(u32,4,(8u+r0),r7,6372541u);
{u32 x=LD(u32,4,(8u+r6),6372544u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6372544u);}
r0=LD(u32,4,(8u+r6),6372548u);
r1=LD(u32,4,(12u+r6),6372551u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6372558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6372559u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6372564u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6372565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6372566u);r4=p;}
ST(u32,4,(36u+r4),0u,6372567u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6372580u,6372575u);r4=p;pc=t;goto out;}
L613ce4:steps+=18;
r2=LD(u32,4,(0u+r0),6372580u);
r1=LD(u32,4,(8u+r6),6372582u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6372588u);
r2=LD(u32,4,(8u+r0),6372590u);
ST(u32,4,(8u+r1),r2,6372593u);
r0=LD(u32,4,(12u+r0),6372596u);
ST(u32,4,(12u+r1),r0,6372599u);
r0=LD(u32,4,(8u+r6),6372602u);
r1=LD(u32,4,(8u+r5),6372605u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6372608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r1),6372611u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(24u+r4);
ST(u32,4,(16u+r4),r1,6372629u);
{u32 t=6379264u,p=r4-4;ST(u32,4,p,6372638u,6372633u);r4=p;pc=t;goto out;}
L613d1e:steps+=6;
r2=LD(u32,4,(16u+r4),6372638u);
r1=LD(u32,4,(8u+r5),6372642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6372645u);r4=p;}
r0=LD(u32,4,(0u+r2),6372646u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6372648u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6372651u,6372649u);r4=p;pc=t;goto out;}
L613d2b:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6372651u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6372651u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6372658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6372532u;goto out_flags;}goto L613cb4;}
L613d3c:steps+=7;
{u32 x=LD(u32,4,r4,6372668u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6372669u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6372672u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6372675u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6372676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6372688u:goto L613d50;
case 6372749u:goto L613d8d;
case 6372753u:goto L613d91;
case 6372758u:goto L613d96;
case 6372766u:goto L613d9e;
case 6372773u:goto L613da5;
case 6372777u:goto L613da9;
case 6372785u:goto L613db1;
case 6372787u:goto L613db3;
case 6372798u:goto L613dbe;
case 6372803u:goto L613dc3;
case 6372805u:goto L613dc5;
case 6372809u:goto L613dc9;
case 6372824u:goto L613dd8;
case 6372850u:goto L613df2;
case 6372859u:goto L613dfb;
case 6372872u:goto L613e08;
case 6372914u:goto L613e32;
case 6372933u:goto L613e45;
case 6372937u:goto L613e49;
case 6372942u:goto L613e4e;
case 6372951u:goto L613e57;
case 6372955u:goto L613e5b;
case 6372966u:goto L613e66;
case 6372977u:goto L613e71;
case 6372981u:goto L613e75;
case 6372986u:goto L613e7a;
case 6372995u:goto L613e83;
case 6372999u:goto L613e87;
case 6373013u:goto L613e95;
case 6373019u:goto L613e9b;
case 6373050u:goto L613eba;
case 6373066u:goto L613eca;
case 6373077u:goto L613ed5;
case 6373087u:goto L613edf;
case 6373090u:goto L613ee2;
case 6373114u:goto L613efa;
case 6373124u:goto L613f04;
case 6373127u:goto L613f07;
default:goto out_flags;}
L613d50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6372688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6372694u);r4=p;}
{u32 x=7206192u,p=r4-4;ST(u32,4,p,x,6372696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6372701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6372707u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6372711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6372712u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6372713u);r4=p;}
r0=LD(u32,4,(7721152u),6372714u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6372721u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,6372729u);
r3=LD(u32,4,(12u+r5),6372735u);
r6=LD(u32,4,(12u+r3),6372738u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6372744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613dc9;
L613d8d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613dc9;
L613d91:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6372753u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613d9e;
L613d96:steps+=3;
r1=LD(u32,4,(8u+r6),6372758u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L613dc5;
L613d9e:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6372773u,6372768u);r4=p;pc=t;goto out;}
L613da5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613db1;
L613da9:steps+=3;
r6=LD(u32,4,(8u+r6),6372777u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L613db3;
L613db1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L613db3:steps+=4;
r0=LD(u32,4,(16u+r3),6372787u);
r1=LD(u32,4,(60u+r0),6372790u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6372793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L613dc3;
L613dbe:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6372803u,6372798u);r4=p;pc=t;goto out;}
L613dc3:steps+=1;
r1=r6;
L613dc5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613dd8;
L613dc9:steps+=5;
r2=LD(u32,4,(7244580u),6372809u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6372815u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6372816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6372818u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6372824u,6372819u);r4=p;pc=t;goto out;}
L613dd8:steps+=5;
r0=r1;
ST(u32,4,(120u+r4),15u,6372826u);
ST(u32,4,(116u+r4),0u,6372834u);
ST(u8,1,(100u+r4),0u,6372842u);
r7=(1u+r0);
L613df2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6372850u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6372850u;goto out_flags;}goto L613df2;}
L613dfb:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6372861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6372862u);r4=p;}
r1=(104u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6372872u,6372867u);r4=p;pc=t;goto out;}
L613e08:steps+=9;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(136u+r4),r6,6372874u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6372881u);r4=p;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,6372883u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,6372892u);
ST(u32,4,(96u+r4),r6,6372900u);
ST(u8,1,(80u+r4),0u,6372904u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6372914u,6372909u);r4=p;pc=t;goto out;}
L613e32:steps+=5;
ST(u8,1,(136u+r4),1u,6372914u);
r0=LD(u32,4,(12u+r3),6372922u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6372928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613e95;
L613e45:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613e95;
L613e49:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6372937u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613e5b;
L613e4e:steps+=2;
r7=(20u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6372951u,6372946u);r4=p;pc=t;goto out;}
L613e57:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613e95;
L613e5b:steps+=4;
r0=LD(u32,4,(8u+r0),6372955u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6372960u);
if(!zf)goto L613e9b;
L613e66:steps+=4;
r0=LD(u32,4,(12u+r3),6372966u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6372972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L613e87;
L613e71:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613e87;
L613e75:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6372981u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613e9b;
L613e7a:steps+=2;
r7=(36u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6372995u,6372990u);r4=p;pc=t;goto out;}
L613e83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613e9b;
L613e87:steps+=5;
r0=LD(u32,4,(7244576u),6372999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373004u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6373005u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6373007u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6373013u,6373008u);r4=p;pc=t;goto out;}
L613e95:steps+=2;
ST(u32,4,(16u+r4),r6,6373013u);
{if(steps>=X->end){pc=6372966u;goto out_flags;}goto L613e66;}
L613e9b:steps+=10;
r2=LD(u32,4,(16u+r4),6373019u);
r7=LD(u32,4,(8u+r5),6373023u);
r6=LD(u32,4,(0u+r7),6373026u);
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6373032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6373033u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6373034u);r4=p;}
r1=(80u+r4);
r3=1u;
{u32 t=6568224u,p=r4-4;ST(u32,4,p,6373050u,6373045u);r4=p;pc=t;goto out;}
L613eba:steps+=6;
r2=LD(u32,4,(248u+r6),6373050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373056u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373061u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6373066u,6373064u);r4=p;pc=t;goto out;}
L613eca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(92u+r4),6373071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L613ee2;
L613ed5:steps+=3;
r0=LD(u32,4,(72u+r4),6373077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373081u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6373087u,6373082u);r4=p;pc=t;goto out;}
L613edf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L613ee2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(120u+r4),6373092u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,6373096u);
ST(u32,4,(88u+r4),r0,6373104u);
ST(u8,1,(72u+r4),((r0>>0)&255u),6373108u);
if(cf)goto L613f07;
L613efa:steps+=3;
r1=LD(u32,4,(100u+r4),6373114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6373118u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6373124u,6373119u);r4=p;pc=t;goto out;}
L613f04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L613f07:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),6373129u);
ST(u32,4,(0u+X->fs),r1,6373136u);
{u32 x=LD(u32,4,r4,6373143u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6373144u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6373145u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6373146u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6373149u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6373150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f613f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6373152u:goto L613f20;
case 6373227u:goto L613f6b;
case 6373259u:goto L613f8b;
case 6373263u:goto L613f8f;
case 6373268u:goto L613f94;
case 6373270u:goto L613f96;
case 6373285u:goto L613fa5;
case 6373295u:goto L613faf;
case 6373298u:goto L613fb2;
case 6373319u:goto L613fc7;
case 6373328u:goto L613fd0;
case 6373332u:goto L613fd4;
case 6373347u:goto L613fe3;
case 6373351u:goto L613fe7;
case 6373357u:goto L613fed;
case 6373365u:goto L613ff5;
case 6373384u:goto L614008;
case 6373398u:goto L614016;
case 6373403u:goto L61401b;
case 6373406u:goto L61401e;
case 6373418u:goto L61402a;
default:goto out_flags;}
L613f20:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6373152u);r4=p;}
{u32 x=7177136u,p=r4-4;ST(u32,4,p,x,6373154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6373159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373165u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6373169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6373170u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6373171u);r4=p;}
r0=LD(u32,4,(7721152u),6373172u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373179u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6373184u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6373190u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6373192u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6373201u);
ST(u32,4,(52u+r4),0u,6373209u);
ST(u8,1,(36u+r4),0u,6373217u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6373227u,6373222u);r4=p;pc=t;goto out;}
L613f6b:steps+=8;
ST(u32,4,(88u+r4),0u,6373227u);
r1=LD(u32,4,(7893980u),6373235u);
r0=LD(u32,4,(120u+r1),6373241u);
r2=LD(u32,4,(12u+r0),6373244u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6373247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),6373250u);
r5=(120u+r1);
if(!cf)goto L613fc7;
L613f8b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613fc7;
L613f8f:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6373263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L613fc7;
L613f94:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L613f96:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(96u+r4),6373273u);
ST(u32,4,(132u+r1),r0,6373277u);
if(cf)goto L613fb2;
L613fa5:steps+=3;
r2=LD(u32,4,(28u+r4),6373285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6373289u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6373295u,6373290u);r4=p;pc=t;goto out;}
L613faf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L613fb2:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6373300u);
ST(u32,4,(0u+X->fs),r1,6373304u);
{u32 x=LD(u32,4,r4,6373311u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6373312u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6373313u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6373314u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6373318u);r4+=4;goto out;}
L613fc7:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6373322u);
if(!cf)goto L613fd4;
L613fd0:steps+=1;
r7=(28u+r4);
L613fd4:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373336u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6373347u,6373342u);r4=p;pc=t;goto out;}
L613fe3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613ff5;
L613fe7:steps+=3;
r0=LD(u32,4,(0u+r0),6373351u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L613ff5;
L613fed:steps+=3;
r1=LD(u32,4,(20u+r4),6373357u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6373270u;goto out_flags;}goto L613f96;}
L613ff5:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6373369u);r4=p;}
r7=7419292u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6373384u,6373379u);r4=p;pc=t;goto out;}
L614008:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6373387u);
{u32 x=LD(u32,4,(24u+r0),6373392u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61401b;
L614016:steps+=2;
r0=LD(u32,4,(4u+r0),6373398u);
goto L61401e;
L61401b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L61401e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373406u);r4=p;}
r0=LD(u32,4,(0u+r5),6373407u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6373410u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373412u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6373418u,6373413u);r4=p;pc=t;goto out;}
L61402a:steps+=1;
X->fpc=6373418u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6373424u:goto L614030;
case 6373499u:goto L61407b;
case 6373531u:goto L61409b;
case 6373535u:goto L61409f;
case 6373540u:goto L6140a4;
case 6373542u:goto L6140a6;
case 6373557u:goto L6140b5;
case 6373567u:goto L6140bf;
case 6373570u:goto L6140c2;
case 6373591u:goto L6140d7;
case 6373600u:goto L6140e0;
case 6373604u:goto L6140e4;
case 6373619u:goto L6140f3;
case 6373623u:goto L6140f7;
case 6373629u:goto L6140fd;
case 6373637u:goto L614105;
case 6373656u:goto L614118;
case 6373670u:goto L614126;
case 6373675u:goto L61412b;
case 6373678u:goto L61412e;
case 6373690u:goto L61413a;
default:goto out_flags;}
L614030:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6373424u);r4=p;}
{u32 x=7177088u,p=r4-4;ST(u32,4,p,x,6373426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6373431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373437u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6373441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6373442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6373443u);r4=p;}
r0=LD(u32,4,(7721152u),6373444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373451u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6373456u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6373462u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6373464u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6373473u);
ST(u32,4,(52u+r4),0u,6373481u);
ST(u8,1,(36u+r4),0u,6373489u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6373499u,6373494u);r4=p;pc=t;goto out;}
L61407b:steps+=8;
ST(u32,4,(88u+r4),0u,6373499u);
r1=LD(u32,4,(7893980u),6373507u);
r0=LD(u32,4,(120u+r1),6373513u);
r2=LD(u32,4,(12u+r0),6373516u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6373519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),6373522u);
r5=(120u+r1);
if(!cf)goto L6140d7;
L61409b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6140d7;
L61409f:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6373535u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6140d7;
L6140a4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6140a6:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(96u+r4),6373545u);
ST(u32,4,(128u+r1),r0,6373549u);
if(cf)goto L6140c2;
L6140b5:steps+=3;
r2=LD(u32,4,(28u+r4),6373557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6373561u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6373567u,6373562u);r4=p;pc=t;goto out;}
L6140bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6140c2:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6373572u);
ST(u32,4,(0u+X->fs),r1,6373576u);
{u32 x=LD(u32,4,r4,6373583u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6373584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6373585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6373586u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6373590u);r4+=4;goto out;}
L6140d7:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6373594u);
if(!cf)goto L6140e4;
L6140e0:steps+=1;
r7=(28u+r4);
L6140e4:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373608u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6373619u,6373614u);r4=p;pc=t;goto out;}
L6140f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614105;
L6140f7:steps+=3;
r0=LD(u32,4,(0u+r0),6373623u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614105;
L6140fd:steps+=3;
r1=LD(u32,4,(20u+r4),6373629u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6373542u;goto out_flags;}goto L6140a6;}
L614105:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6373641u);r4=p;}
r7=7419292u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6373656u,6373651u);r4=p;pc=t;goto out;}
L614118:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6373659u);
{u32 x=LD(u32,4,(24u+r0),6373664u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61412b;
L614126:steps+=2;
r0=LD(u32,4,(4u+r0),6373670u);
goto L61412e;
L61412b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L61412e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373678u);r4=p;}
r0=LD(u32,4,(0u+r5),6373679u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6373682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373684u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6373690u,6373685u);r4=p;pc=t;goto out;}
L61413a:steps+=1;
X->fpc=6373690u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6373696u:goto L614140;
case 6373714u:goto L614152;
default:goto out_flags;}
L614140:steps+=7;
r1=LD(u32,4,(4u+r4),6373696u);
r0=LD(u32,4,(0u+r1),6373700u);
r0=LD(u32,4,(60u+r0),6373702u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6373711u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6373714u,6373712u);r4=p;pc=t;goto out;}
L614152:steps+=14;
r0=LD(u32,4,(20u+r4),6373714u);
r1=LD(u32,4,(8u+r0),6373718u);
r2=LD(u32,4,(0u+r4),6373721u);
ST(u32,4,(0u+r1),4u,6373724u);
ST(u32,4,(8u+r1),r2,6373730u);
{u32 x=LD(u32,4,(8u+r0),6373733u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6373733u);}
r1=LD(u32,4,(8u+r0),6373737u);
r2=LD(u32,4,(4u+r4),6373740u);
ST(u32,4,(0u+r1),4u,6373744u);
ST(u32,4,(8u+r1),r2,6373750u);
{u32 x=LD(u32,4,(8u+r0),6373753u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6373753u);}
r0=2u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6373765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6373776u:goto L614190;
default:goto out_flags;}
L614190:steps+=17;
r0=LD(u32,4,(8u+r4),6373776u);
r1=LD(u32,4,(8u+r0),6373780u);
r2=LD(u32,4,(4u+r4),6373783u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6373787u);r4=p;}
r6=LD(u32,4,(56u+r2),6373788u);
ST(u32,4,(8u+r1),r6,6373791u);
ST(u32,4,(0u+r1),4u,6373794u);
r6=16u;
{u32 x=LD(u32,4,(8u+r0),6373805u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6373805u);}
r1=LD(u32,4,(8u+r0),6373808u);
r2=LD(u32,4,(60u+r2),6373811u);
ST(u32,4,(0u+r1),4u,6373814u);
ST(u32,4,(8u+r1),r2,6373820u);
{u32 x=LD(u32,4,(8u+r0),6373823u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6373823u);}
r0=(4294967282u+r6);
{u32 x=LD(u32,4,r4,6373829u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6373830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6141d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6373840u:goto L6141d0;
case 6373911u:goto L614217;
case 6373931u:goto L61422b;
case 6373948u:goto L61423c;
case 6373958u:goto L614246;
case 6373961u:goto L614249;
case 6373991u:goto L614267;
default:goto out_flags;}
L6141d0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6373840u);r4=p;}
{u32 x=7177032u,p=r4-4;ST(u32,4,p,x,6373842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6373847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373853u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6373857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6373858u);r4=p;}
r0=LD(u32,4,(7721152u),6373859u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373866u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6373871u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6373877u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6373881u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6373890u);
ST(u32,4,(40u+r4),r3,6373898u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6373902u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6373911u,6373906u);r4=p;pc=t;goto out;}
L614217:steps+=5;
ST(u32,4,(48u+r4),r3,6373911u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6373915u);r4=p;}
r1=(16u+r4);
r3=1u;
{u32 t=6568224u,p=r4-4;ST(u32,4,p,6373931u,6373926u);r4=p;pc=t;goto out;}
L61422b:steps+=4;
ST(u32,4,(48u+r4),4294967295u,6373931u);
{u32 x=LD(u32,4,(36u+r4),6373939u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L614249;
L61423c:steps+=3;
r0=LD(u32,4,(16u+r4),6373948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6373952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6373958u,6373953u);r4=p;pc=t;goto out;}
L614246:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614249:steps+=9;
r1=LD(u32,4,(56u+r4),6373961u);
r2=LD(u32,4,(0u+r1),6373965u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6373969u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6373973u);
r0=LD(u32,4,(12u+r2),6373977u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6373980u);r4=p;}
ST(u32,4,(40u+r4),15u,6373981u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6373991u,6373989u);r4=p;pc=t;goto out;}
L614267:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6373993u);
ST(u32,4,(0u+X->fs),r1,6373997u);
{u32 x=LD(u32,4,r4,6374004u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6374005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6374006u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6374010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6374016u:goto L614280;
case 6374087u:goto L6142c7;
case 6374107u:goto L6142db;
case 6374124u:goto L6142ec;
case 6374134u:goto L6142f6;
case 6374137u:goto L6142f9;
case 6374167u:goto L614317;
default:goto out_flags;}
L614280:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6374016u);r4=p;}
{u32 x=7176984u,p=r4-4;ST(u32,4,p,x,6374018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6374023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374029u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6374033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6374034u);r4=p;}
r0=LD(u32,4,(7721152u),6374035u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374042u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6374047u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6374053u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6374057u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6374066u);
ST(u32,4,(40u+r4),r3,6374074u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6374078u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6374087u,6374082u);r4=p;pc=t;goto out;}
L6142c7:steps+=5;
ST(u32,4,(48u+r4),r3,6374087u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6374091u);r4=p;}
r1=(16u+r4);
r3=1u;
{u32 t=6568224u,p=r4-4;ST(u32,4,p,6374107u,6374102u);r4=p;pc=t;goto out;}
L6142db:steps+=4;
ST(u32,4,(48u+r4),4294967295u,6374107u);
{u32 x=LD(u32,4,(36u+r4),6374115u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6142f9;
L6142ec:steps+=3;
r0=LD(u32,4,(16u+r4),6374124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6374134u,6374129u);r4=p;pc=t;goto out;}
L6142f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6142f9:steps+=9;
r1=LD(u32,4,(56u+r4),6374137u);
r2=LD(u32,4,(0u+r1),6374141u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6374145u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6374149u);
r0=LD(u32,4,(16u+r2),6374153u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6374156u);r4=p;}
ST(u32,4,(40u+r4),15u,6374157u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6374167u,6374165u);r4=p;pc=t;goto out;}
L614317:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6374169u);
ST(u32,4,(0u+X->fs),r1,6374173u);
{u32 x=LD(u32,4,r4,6374180u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6374181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6374182u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6374186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6374192u:goto L614330;
case 6374265u:goto L614379;
case 6374283u:goto L61438b;
case 6374300u:goto L61439c;
case 6374310u:goto L6143a6;
case 6374313u:goto L6143a9;
case 6374342u:goto L6143c6;
case 6374346u:goto L6143ca;
case 6374352u:goto L6143d0;
case 6374357u:goto L6143d5;
case 6374362u:goto L6143da;
case 6374374u:goto L6143e6;
case 6374395u:goto L6143fb;
case 6374416u:goto L614410;
case 6374431u:goto L61441f;
default:goto out_flags;}
L614330:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6374192u);r4=p;}
{u32 x=7176936u,p=r4-4;ST(u32,4,p,x,6374194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6374199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374205u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6374209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6374210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6374211u);r4=p;}
r0=LD(u32,4,(7721152u),6374212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374219u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6374224u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6374230u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,6374239u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,6374248u);
ST(u32,4,(56u+r4),r3,6374252u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6374256u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6374265u,6374260u);r4=p;pc=t;goto out;}
L614379:steps+=5;
ST(u32,4,(64u+r4),r3,6374265u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6374269u);r4=p;}
r1=(32u+r4);
r3=(4294967282u+r6);
{u32 t=6568224u,p=r4-4;ST(u32,4,p,6374283u,6374278u);r4=p;pc=t;goto out;}
L61438b:steps+=4;
ST(u32,4,(64u+r4),4294967295u,6374283u);
{u32 x=LD(u32,4,(52u+r4),6374291u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L6143a9;
L61439c:steps+=3;
r0=LD(u32,4,(32u+r4),6374300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374304u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6374310u,6374305u);r4=p;pc=t;goto out;}
L6143a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6143a9:steps+=9;
r1=LD(u32,4,(76u+r4),6374313u);
r0=LD(u32,4,(12u+r1),6374317u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6374325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,6374328u);
ST(u32,4,(48u+r4),r2,6374332u);
ST(u8,1,(32u+r4),((r2>>0)&255u),6374336u);
if(!cf)goto L6143fb;
L6143c6:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6143fb;
L6143ca:steps+=3;
r1=LD(u32,4,(0u+r0),6374346u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6143fb;
L6143d0:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6143da;
L6143d5:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6374357u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6143fb;
L6143da:steps+=5;
r1=LD(u32,4,(72u+r4),6374362u);
r2=LD(u32,4,(0u+r1),6374366u);
r0=LD(u32,4,(104u+r2),6374368u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6374371u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6374374u,6374372u);r4=p;pc=t;goto out;}
L6143e6:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6374376u);
ST(u32,4,(0u+X->fs),r1,6374380u);
{u32 x=LD(u32,4,r4,6374387u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6374388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6374389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6374390u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6374394u);r4+=4;goto out;}
L6143fb:steps+=4;
r1=LD(u32,4,(7893964u),6374395u);
r2=LD(u32,4,(800u+r1),6374401u);
r6=(16u+r4);
{u32 t=5260272u,p=r4-4;ST(u32,4,p,6374416u,6374411u);r4=p;pc=t;goto out;}
L614410:steps+=7;
r1=LD(u32,4,(72u+r4),6374416u);
r2=LD(u32,4,(0u+r1),6374420u);
r2=LD(u32,4,(108u+r2),6374422u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6374425u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374428u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6374431u,6374429u);r4=p;pc=t;goto out;}
L61441f:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6374433u);
ST(u32,4,(0u+X->fs),r1,6374437u);
{u32 x=LD(u32,4,r4,6374444u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6374445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6374446u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6374447u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6374451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6374464u:goto L614440;
case 6374535u:goto L614487;
case 6374555u:goto L61449b;
case 6374572u:goto L6144ac;
case 6374582u:goto L6144b6;
case 6374585u:goto L6144b9;
case 6374615u:goto L6144d7;
default:goto out_flags;}
L614440:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6374464u);r4=p;}
{u32 x=7176888u,p=r4-4;ST(u32,4,p,x,6374466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6374471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374477u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6374481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6374482u);r4=p;}
r0=LD(u32,4,(7721152u),6374483u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374490u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6374495u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6374501u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6374505u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6374514u);
ST(u32,4,(40u+r4),r3,6374522u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6374526u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6374535u,6374530u);r4=p;pc=t;goto out;}
L614487:steps+=5;
ST(u32,4,(48u+r4),r3,6374535u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6374539u);r4=p;}
r1=(16u+r4);
r3=1u;
{u32 t=6568224u,p=r4-4;ST(u32,4,p,6374555u,6374550u);r4=p;pc=t;goto out;}
L61449b:steps+=4;
ST(u32,4,(48u+r4),4294967295u,6374555u);
{u32 x=LD(u32,4,(36u+r4),6374563u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6144b9;
L6144ac:steps+=3;
r0=LD(u32,4,(16u+r4),6374572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374576u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6374582u,6374577u);r4=p;pc=t;goto out;}
L6144b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6144b9:steps+=9;
r1=LD(u32,4,(56u+r4),6374585u);
r2=LD(u32,4,(0u+r1),6374589u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6374593u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6374597u);
r0=LD(u32,4,(48u+r2),6374601u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6374604u);r4=p;}
ST(u32,4,(40u+r4),15u,6374605u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6374615u,6374613u);r4=p;pc=t;goto out;}
L6144d7:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6374617u);
ST(u32,4,(0u+X->fs),r1,6374621u);
{u32 x=LD(u32,4,r4,6374628u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6374629u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6374630u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6374634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6144f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6374640u:goto L6144f0;
case 6374711u:goto L614537;
case 6374731u:goto L61454b;
case 6374748u:goto L61455c;
case 6374758u:goto L614566;
case 6374761u:goto L614569;
case 6374791u:goto L614587;
default:goto out_flags;}
L6144f0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6374640u);r4=p;}
{u32 x=7176840u,p=r4-4;ST(u32,4,p,x,6374642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6374647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374653u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6374657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6374658u);r4=p;}
r0=LD(u32,4,(7721152u),6374659u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374666u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6374671u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6374677u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6374681u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6374690u);
ST(u32,4,(40u+r4),r3,6374698u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6374702u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6374711u,6374706u);r4=p;pc=t;goto out;}
L614537:steps+=5;
ST(u32,4,(48u+r4),r3,6374711u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6374715u);r4=p;}
r1=(16u+r4);
r3=1u;
{u32 t=6568224u,p=r4-4;ST(u32,4,p,6374731u,6374726u);r4=p;pc=t;goto out;}
L61454b:steps+=4;
ST(u32,4,(48u+r4),4294967295u,6374731u);
{u32 x=LD(u32,4,(36u+r4),6374739u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L614569;
L61455c:steps+=3;
r0=LD(u32,4,(16u+r4),6374748u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374752u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6374758u,6374753u);r4=p;pc=t;goto out;}
L614566:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614569:steps+=9;
r1=LD(u32,4,(56u+r4),6374761u);
r2=LD(u32,4,(0u+r1),6374765u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6374769u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6374773u);
r0=LD(u32,4,(44u+r2),6374777u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6374780u);r4=p;}
ST(u32,4,(40u+r4),15u,6374781u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6374791u,6374789u);r4=p;pc=t;goto out;}
L614587:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6374793u);
ST(u32,4,(0u+X->fs),r1,6374797u);
{u32 x=LD(u32,4,r4,6374804u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6374805u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6374806u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6374810u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6145a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6374816u:goto L6145a0;
case 6374889u:goto L6145e9;
case 6374913u:goto L614601;
case 6374917u:goto L614605;
case 6374921u:goto L614609;
case 6374925u:goto L61460d;
case 6374936u:goto L614618;
case 6374940u:goto L61461c;
case 6374955u:goto L61462b;
case 6374959u:goto L61462f;
case 6374965u:goto L614635;
case 6374975u:goto L61463f;
case 6374994u:goto L614652;
case 6375008u:goto L614660;
case 6375013u:goto L614665;
case 6375016u:goto L614668;
case 6375028u:goto L614674;
case 6375030u:goto L614676;
case 6375045u:goto L614685;
case 6375055u:goto L61468f;
case 6375058u:goto L614692;
case 6375086u:goto L6146ae;
default:goto out_flags;}
L6145a0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6374816u);r4=p;}
{u32 x=7176800u,p=r4-4;ST(u32,4,p,x,6374818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6374823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374829u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6374833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6374834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6374835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6374836u);r4=p;}
r0=LD(u32,4,(7721152u),6374837u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374844u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6374849u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6374855u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6374859u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6374868u);
ST(u32,4,(52u+r4),r3,6374876u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6374880u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6374889u,6374884u);r4=p;pc=t;goto out;}
L6145e9:steps+=7;
ST(u32,4,(88u+r4),r3,6374889u);
r1=LD(u32,4,(7893980u),6374893u);
r0=LD(u32,4,(120u+r1),6374899u);
r2=LD(u32,4,(12u+r0),6374902u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6374905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(120u+r1);
if(!cf)goto L61460d;
L614601:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61460d;
L614605:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6374917u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61460d;
L614609:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L614676;
L61460d:steps+=3;
{u32 x=LD(u32,4,(48u+r4),6374925u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6374930u);
if(!cf)goto L61461c;
L614618:steps+=1;
r7=(28u+r4);
L61461c:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6374944u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6374955u,6374950u);r4=p;pc=t;goto out;}
L61462b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61463f;
L61462f:steps+=3;
r0=LD(u32,4,(0u+r0),6374959u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61463f;
L614635:steps+=4;
r1=LD(u32,4,(20u+r4),6374965u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614674;
L61463f:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6374979u);r4=p;}
r7=7419292u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6374994u,6374989u);r4=p;pc=t;goto out;}
L614652:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6374997u);
{u32 x=LD(u32,4,(24u+r0),6375002u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614665;
L614660:steps+=2;
r0=LD(u32,4,(4u+r0),6375008u);
goto L614668;
L614665:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L614668:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375016u);r4=p;}
r0=LD(u32,4,(0u+r5),6375017u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6375020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375022u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6375028u,6375023u);r4=p;pc=t;goto out;}
L614674:steps+=1;
r6=r0;
L614676:steps+=3;
ST(u32,4,(88u+r4),4294967295u,6375030u);
{u32 x=LD(u32,4,(48u+r4),6375038u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614692;
L614685:steps+=3;
r1=LD(u32,4,(28u+r4),6375045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6375049u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6375055u,6375050u);r4=p;pc=t;goto out;}
L61468f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614692:steps+=8;
r1=LD(u32,4,(96u+r4),6375058u);
r2=LD(u32,4,(0u+r1),6375062u);
r0=LD(u32,4,(32u+r2),6375064u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375067u);r4=p;}
ST(u32,4,(52u+r4),15u,6375068u);
ST(u32,4,(48u+r4),r3,6375076u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6375080u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6375086u,6375084u);r4=p;pc=t;goto out;}
L6146ae:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6375088u);
ST(u32,4,(0u+X->fs),r1,6375092u);
{u32 x=LD(u32,4,r4,6375099u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6375100u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6375101u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6375102u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6375103u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6375107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6146d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6375120u:goto L6146d0;
case 6375171u:goto L614703;
case 6375182u:goto L61470e;
case 6375196u:goto L61471c;
case 6375232u:goto L614740;
case 6375255u:goto L614757;
case 6375262u:goto L61475e;
case 6375272u:goto L614768;
case 6375275u:goto L61476b;
default:goto out_flags;}
L6146d0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6375120u);r4=p;}
{u32 x=7206136u,p=r4-4;ST(u32,4,p,x,6375122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6375127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375133u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6375137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375138u);r4=p;}
r0=LD(u32,4,(7721152u),6375139u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375146u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6375151u);
r3=LD(u32,4,(60u+r4),6375157u);
r6=2u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6375171u,6375166u);r4=p;pc=t;goto out;}
L614703:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375171u);r4=p;}
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6375182u,6375177u);r4=p;pc=t;goto out;}
L61470e:steps+=5;
r2=LD(u32,4,(60u+r4),6375182u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375186u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5258240u,p=r4-4;ST(u32,4,p,6375196u,6375191u);r4=p;pc=t;goto out;}
L61471c:steps+=9;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6375196u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6375200u);r4=p;}
r1=(20u+r4);
r6=r0;
ST(u32,4,(44u+r4),15u,6375211u);
ST(u32,4,(40u+r4),r3,6375219u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6375223u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6375232u,6375227u);r4=p;pc=t;goto out;}
L614740:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6375232u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375233u);r4=p;}
r0=(20u+r4);
ST(u32,4,(56u+r4),r3,6375238u);
r1=LD(u32,4,(7893980u),6375242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6375249u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6375255u,6375250u);r4=p;pc=t;goto out;}
L614757:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6375255u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61476b;
L61475e:steps+=3;
r2=LD(u32,4,(16u+r4),6375262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6375266u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6375272u,6375267u);r4=p;pc=t;goto out;}
L614768:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61476b:steps+=8;
r0=1u;
r1=LD(u32,4,(40u+r4),6375280u);
ST(u32,4,(0u+X->fs),r1,6375284u);
{u32 x=LD(u32,4,r4,6375291u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6375292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6375293u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6375297u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6375312u:goto L614790;
case 6375368u:goto L6147c8;
case 6375380u:goto L6147d4;
case 6375393u:goto L6147e1;
case 6375429u:goto L614805;
case 6375452u:goto L61481c;
case 6375459u:goto L614823;
case 6375469u:goto L61482d;
case 6375472u:goto L614830;
default:goto out_flags;}
L614790:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6375312u);r4=p;}
{u32 x=7206088u,p=r4-4;ST(u32,4,p,x,6375314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6375319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375325u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6375329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6375331u);r4=p;}
r0=LD(u32,4,(7721152u),6375332u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375339u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6375344u);
r3=LD(u32,4,(68u+r4),6375350u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6375354u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6375356u);r4=p;}
r6=2u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6375368u,6375363u);r4=p;pc=t;goto out;}
L6147c8:steps+=3;
r6=1u;
r7=r0;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6375380u,6375375u);r4=p;pc=t;goto out;}
L6147d4:steps+=4;
r2=LD(u32,4,(72u+r4),6375380u);
r1=r0;
r0=r7;
{u32 t=5258288u,p=r4-4;ST(u32,4,p,6375393u,6375388u);r4=p;pc=t;goto out;}
L6147e1:steps+=9;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6375393u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6375397u);r4=p;}
r1=(28u+r4);
r6=r0;
ST(u32,4,(52u+r4),15u,6375408u);
ST(u32,4,(48u+r4),r3,6375416u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6375420u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6375429u,6375424u);r4=p;pc=t;goto out;}
L614805:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6375429u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375430u);r4=p;}
r0=(28u+r4);
ST(u32,4,(64u+r4),r3,6375435u);
r1=LD(u32,4,(7893980u),6375439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375445u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6375446u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6375452u,6375447u);r4=p;pc=t;goto out;}
L61481c:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6375452u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614830;
L614823:steps+=3;
r2=LD(u32,4,(24u+r4),6375459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6375463u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6375469u,6375464u);r4=p;pc=t;goto out;}
L61482d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614830:steps+=9;
r0=1u;
r1=LD(u32,4,(48u+r4),6375477u);
ST(u32,4,(0u+X->fs),r1,6375481u);
{u32 x=LD(u32,4,r4,6375488u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6375489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6375490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6375491u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6375495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6375504u:goto L614850;
case 6375520u:goto L614860;
default:goto out_flags;}
L614850:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6375504u);r4=p;}
r3=LD(u32,4,(12u+r4),6375505u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375509u);r4=p;}
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6375520u,6375515u);r4=p;pc=t;goto out;}
L614860:steps+=14;
r1=LD(u32,4,(12u+r4),6375520u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u8,1,(244u+r0+(r1<<0)),6375529u);
r0=LD(u32,4,(8u+r3),6375537u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,6375547u);
{u32 x=LD(u32,4,r4,6375553u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r2,6375554u);
{u32 x=LD(u32,4,(8u+r3),6375557u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6375557u);}
r0=1u;
{u32 x=LD(u32,4,r4,6375566u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6375567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6375568u:goto L614890;
default:goto out_flags;}
L614890:steps+=17;
r0=LD(u32,4,(8u+r4),6375568u);
r1=LD(u32,4,(8u+r0),6375572u);
r2=LD(u32,4,(4u+r4),6375575u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375579u);r4=p;}
r6=LD(u32,4,(224u+r2),6375580u);
ST(u32,4,(8u+r1),r6,6375586u);
ST(u32,4,(0u+r1),4u,6375589u);
r6=16u;
{u32 x=LD(u32,4,(8u+r0),6375600u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6375600u);}
r1=LD(u32,4,(8u+r0),6375603u);
r2=LD(u32,4,(228u+r2),6375606u);
ST(u32,4,(0u+r1),4u,6375612u);
ST(u32,4,(8u+r1),r2,6375618u);
{u32 x=LD(u32,4,(8u+r0),6375621u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6375621u);}
r0=(4294967282u+r6);
{u32 x=LD(u32,4,r4,6375627u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6375628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6148d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6375632u:goto L6148d0;
case 6375723u:goto L61492b;
case 6375750u:goto L614946;
case 6375754u:goto L61494a;
case 6375758u:goto L61494e;
case 6375764u:goto L614954;
case 6375778u:goto L614962;
case 6375782u:goto L614966;
case 6375797u:goto L614975;
case 6375801u:goto L614979;
case 6375807u:goto L61497f;
case 6375817u:goto L614989;
case 6375836u:goto L61499c;
case 6375853u:goto L6149ad;
case 6375858u:goto L6149b2;
case 6375861u:goto L6149b5;
case 6375872u:goto L6149c0;
case 6375876u:goto L6149c4;
case 6375897u:goto L6149d9;
case 6375907u:goto L6149e3;
case 6375910u:goto L6149e6;
case 6375951u:goto L614a0f;
case 6375959u:goto L614a17;
case 6375970u:goto L614a22;
case 6375981u:goto L614a2d;
case 6375988u:goto L614a34;
case 6376013u:goto L614a4d;
case 6376042u:goto L614a6a;
case 6376047u:goto L614a6f;
case 6376054u:goto L614a76;
case 6376056u:goto L614a78;
case 6376067u:goto L614a83;
case 6376072u:goto L614a88;
case 6376082u:goto L614a92;
case 6376085u:goto L614a95;
case 6376118u:goto L614ab6;
case 6376125u:goto L614abd;
case 6376150u:goto L614ad6;
case 6376179u:goto L614af3;
case 6376184u:goto L614af8;
case 6376191u:goto L614aff;
case 6376193u:goto L614b01;
case 6376204u:goto L614b0c;
case 6376209u:goto L614b11;
case 6376219u:goto L614b1b;
case 6376222u:goto L614b1e;
case 6376262u:goto L614b46;
case 6376267u:goto L614b4b;
case 6376276u:goto L614b54;
case 6376280u:goto L614b58;
case 6376287u:goto L614b5f;
case 6376295u:goto L614b67;
case 6376300u:goto L614b6c;
case 6376309u:goto L614b75;
case 6376313u:goto L614b79;
case 6376328u:goto L614b88;
case 6376340u:goto L614b94;
case 6376345u:goto L614b99;
case 6376354u:goto L614ba2;
case 6376358u:goto L614ba6;
case 6376365u:goto L614bad;
case 6376373u:goto L614bb5;
case 6376378u:goto L614bba;
case 6376387u:goto L614bc3;
case 6376391u:goto L614bc7;
case 6376406u:goto L614bd6;
case 6376410u:goto L614bda;
case 6376436u:goto L614bf4;
case 6376460u:goto L614c0c;
case 6376472u:goto L614c18;
default:goto out_flags;}
L6148d0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6375632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6375638u);r4=p;}
{u32 x=7206032u,p=r4-4;ST(u32,4,p,x,6375640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6375645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375651u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6375658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6375660u);r4=p;}
r0=LD(u32,4,(7721152u),6375661u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375668u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,6375676u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6375682u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6375686u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,6375695u);
ST(u32,4,(140u+r4),r6,6375706u);
ST(u8,1,(124u+r4),0u,6375713u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6375723u,6375718u);r4=p;pc=t;goto out;}
L61492b:steps+=7;
ST(u32,4,(152u+r4),r6,6375723u);
r1=LD(u32,4,(7893980u),6375730u);
r0=LD(u32,4,(120u+r1),6375736u);
r2=LD(u32,4,(12u+r0),6375739u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6375742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(120u+r1);
if(!cf)goto L614954;
L614946:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614954;
L61494a:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6375754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614954;
L61494e:steps+=2;
ST(u32,4,(16u+r4),r6,6375758u);
goto L6149c4;
L614954:steps+=3;
{u32 x=LD(u32,4,(136u+r4),6375764u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(116u+r4),6375772u);
if(!cf)goto L614966;
L614962:steps+=1;
r7=(116u+r4);
L614966:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375786u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6375797u,6375792u);r4=p;pc=t;goto out;}
L614975:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614989;
L614979:steps+=3;
r0=LD(u32,4,(0u+r0),6375801u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614989;
L61497f:steps+=4;
r1=LD(u32,4,(16u+r4),6375807u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6149c0;
L614989:steps+=5;
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6375821u);r4=p;}
r7=7419292u;
r6=(80u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6375836u,6375831u);r4=p;pc=t;goto out;}
L61499c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(152u+r4),1u,6375839u);
{u32 x=LD(u32,4,(24u+r0),6375847u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6149b2;
L6149ad:steps+=2;
r0=LD(u32,4,(4u+r0),6375853u);
goto L6149b5;
L6149b2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6149b5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375861u);r4=p;}
r0=LD(u32,4,(0u+r3),6375862u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6375864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6375866u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6375872u,6375867u);r4=p;pc=t;goto out;}
L6149c0:steps+=1;
ST(u32,4,(16u+r4),r0,6375872u);
L6149c4:steps+=3;
ST(u32,4,(152u+r4),4294967295u,6375876u);
{u32 x=LD(u32,4,(136u+r4),6375887u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6149e6;
L6149d9:steps+=3;
r1=LD(u32,4,(116u+r4),6375897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6375901u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6375907u,6375902u);r4=p;pc=t;goto out;}
L6149e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6149e6:steps+=8;
ST(u32,4,(132u+r4),r6,6375910u);
r6=LD(u32,4,(12u+r5),6375917u);
r0=LD(u32,4,(12u+r6),6375920u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6375926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),15u,6375929u);
ST(u8,1,(116u+r4),0u,6375940u);
if(!cf)goto L614c0c;
L614a0f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614c0c;
L614a17:steps+=3;
r0=LD(u32,4,(0u+r0),6375959u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614c0c;
L614a22:steps+=4;
r0=LD(u32,4,(16u+r6),6375970u);
r2=LD(u32,4,(60u+r0),6375973u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6375976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614a34;
L614a2d:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6375988u,6375983u);r4=p;pc=t;goto out;}
L614a34:steps+=6;
r7=LD(u32,4,(8u+r6),6375988u);
{u32 x=7362968u,p=r4-4;ST(u32,4,p,x,6375991u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6375996u);r4=p;}
r0=3u;
ST(u32,4,(0u+r7),5u,6376002u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6376013u,6376008u);r4=p;pc=t;goto out;}
L614a4d:steps+=10;
ST(u32,4,(8u+r7),r0,6376013u);
{u32 x=LD(u32,4,(8u+r6),6376016u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6376016u);}
r0=LD(u32,4,(8u+r6),6376020u);
r7=(4294967280u+r0);
r0=LD(u32,4,(12u+r6),6376026u);
r1=LD(u32,4,(24u+r0),6376029u);
r0=LD(u32,4,(0u+r7),6376032u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L614a88;
L614a6a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L614a78;
L614a6f:steps+=2;
r6=r1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6376054u,6376049u);r4=p;pc=t;goto out;}
L614a76:steps+=1;
goto L614a92;
L614a78:steps+=4;
r2=LD(u32,4,(8u+r7),6376056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6376059u);r4=p;}
r3=r1;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6376067u,6376062u);r4=p;pc=t;goto out;}
L614a83:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L614a95;
L614a88:steps+=3;
r7=LD(u32,4,(8u+r7),6376072u);
r6=r1;
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6376082u,6376077u);r4=p;pc=t;goto out;}
L614a92:steps+=1;
r6=LD(u32,4,(12u+r5),6376082u);
L614a95:steps+=12;
r1=LD(u32,4,(8u+r6),6376085u);
r2=LD(u32,4,(0u+r0),6376088u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6376093u);
r2=LD(u32,4,(8u+r0),6376095u);
ST(u32,4,(8u+r1),r2,6376098u);
r0=LD(u32,4,(12u+r0),6376101u);
ST(u32,4,(12u+r1),r0,6376104u);
r0=LD(u32,4,(16u+r6),6376107u);
r1=LD(u32,4,(60u+r0),6376110u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6376113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614abd;
L614ab6:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6376125u,6376120u);r4=p;pc=t;goto out;}
L614abd:steps+=6;
r7=LD(u32,4,(8u+r6),6376125u);
{u32 x=7402584u,p=r4-4;ST(u32,4,p,x,6376128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6376133u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6376139u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6376150u,6376145u);r4=p;pc=t;goto out;}
L614ad6:steps+=10;
ST(u32,4,(8u+r7),r0,6376150u);
{u32 x=LD(u32,4,(8u+r6),6376153u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6376153u);}
r0=LD(u32,4,(8u+r6),6376157u);
r2=LD(u32,4,(12u+r6),6376160u);
r1=LD(u32,4,(24u+r2),6376163u);
r7=(4294967280u+r0);
r0=LD(u32,4,(0u+r7),6376169u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L614b11;
L614af3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L614b01;
L614af8:steps+=2;
r6=r1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6376191u,6376186u);r4=p;pc=t;goto out;}
L614aff:steps+=1;
goto L614b1b;
L614b01:steps+=4;
r0=LD(u32,4,(8u+r7),6376193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376196u);r4=p;}
r3=r1;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6376204u,6376199u);r4=p;pc=t;goto out;}
L614b0c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L614b1e;
L614b11:steps+=3;
r7=LD(u32,4,(8u+r7),6376209u);
r6=r1;
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6376219u,6376214u);r4=p;pc=t;goto out;}
L614b1b:steps+=1;
r6=LD(u32,4,(12u+r5),6376219u);
L614b1e:steps+=14;
r2=LD(u32,4,(0u+r0),6376222u);
r1=LD(u32,4,(8u+r6),6376224u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6376230u);
r2=LD(u32,4,(8u+r0),6376232u);
ST(u32,4,(8u+r1),r2,6376235u);
r0=LD(u32,4,(12u+r0),6376238u);
ST(u32,4,(12u+r1),r0,6376241u);
r0=LD(u32,4,(8u+r6),6376244u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r3,6376252u);
ST(u32,4,(24u+r4),r3,6376256u);
if(zf)goto L614b5f;
L614b46:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6376262u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614b58;
L614b4b:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6376276u,6376271u);r4=p;pc=t;goto out;}
L614b54:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614b5f;
L614b58:steps+=3;
r3=LD(u32,4,(8u+r0),6376280u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614b88;
L614b5f:steps+=3;
r0=LD(u32,4,(8u+r6),6376287u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L614b79;
L614b67:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6376295u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614b88;
L614b6c:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6376309u,6376304u);r4=p;pc=t;goto out;}
L614b75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614b88;
L614b79:steps+=5;
r1=LD(u32,4,(7244576u),6376313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6376319u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6376320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6376322u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6376328u,6376323u);r4=p;pc=t;goto out;}
L614b88:steps+=4;
r0=LD(u32,4,(8u+r6),6376328u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r3,6376334u);
if(zf)goto L614bd6;
L614b94:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6376340u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614ba6;
L614b99:steps+=2;
r7=(60u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6376354u,6376349u);r4=p;pc=t;goto out;}
L614ba2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614bd6;
L614ba6:steps+=3;
r3=LD(u32,4,(8u+r0),6376358u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614bda;
L614bad:steps+=3;
r0=LD(u32,4,(8u+r6),6376365u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L614bc7;
L614bb5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6376373u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614bda;
L614bba:steps+=2;
r7=(76u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6376387u,6376382u);r4=p;pc=t;goto out;}
L614bc3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614bda;
L614bc7:steps+=5;
r2=LD(u32,4,(7244576u),6376391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6376397u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6376398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6376400u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6376406u,6376401u);r4=p;pc=t;goto out;}
L614bd6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6376365u;goto out_flags;}goto L614bad;}
L614bda:steps+=8;
r1=LD(u32,4,(16u+r4),6376410u);
{u32 x=LD(u32,4,(8u+r6),6376414u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6376414u);}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376422u);r4=p;}
r0=LD(u32,4,(8u+r5),6376423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6376426u);r4=p;}
ST(u32,4,(32u+r4),r3,6376427u);
{u32 t=5259536u,p=r4-4;ST(u32,4,p,6376436u,6376431u);r4=p;pc=t;goto out;}
L614bf4:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6376438u);
ST(u32,4,(0u+X->fs),r1,6376445u);
{u32 x=LD(u32,4,r4,6376452u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6376453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6376454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6376455u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6376458u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6376459u);r4+=4;goto out;}
L614c0c:steps+=3;
r2=LD(u32,4,(16u+r4),6376460u);
r0=LD(u32,4,(8u+r5),6376464u);
{u32 t=5259664u,p=r4-4;ST(u32,4,p,6376472u,6376467u);r4=p;pc=t;goto out;}
L614c18:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6376474u);
ST(u32,4,(0u+X->fs),r1,6376481u);
{u32 x=LD(u32,4,r4,6376488u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6376489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6376490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6376491u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6376494u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6376495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6376496u:goto L614c30;
case 6376569u:goto L614c79;
case 6376597u:goto L614c95;
case 6376601u:goto L614c99;
case 6376605u:goto L614c9d;
case 6376609u:goto L614ca1;
case 6376618u:goto L614caa;
case 6376622u:goto L614cae;
case 6376637u:goto L614cbd;
case 6376641u:goto L614cc1;
case 6376647u:goto L614cc7;
case 6376657u:goto L614cd1;
case 6376676u:goto L614ce4;
case 6376690u:goto L614cf2;
case 6376695u:goto L614cf7;
case 6376698u:goto L614cfa;
case 6376710u:goto L614d06;
case 6376712u:goto L614d08;
case 6376725u:goto L614d15;
case 6376735u:goto L614d1f;
case 6376738u:goto L614d22;
case 6376764u:goto L614d3c;
default:goto out_flags;}
L614c30:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6376496u);r4=p;}
{u32 x=7176752u,p=r4-4;ST(u32,4,p,x,6376498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6376503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376509u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6376513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6376514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6376515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6376516u);r4=p;}
r0=LD(u32,4,(7721152u),6376517u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376524u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6376529u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6376535u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6376539u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6376548u);
ST(u32,4,(52u+r4),r3,6376556u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6376560u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6376569u,6376564u);r4=p;pc=t;goto out;}
L614c79:steps+=8;
ST(u32,4,(88u+r4),r3,6376569u);
r1=LD(u32,4,(7893980u),6376573u);
r0=LD(u32,4,(120u+r1),6376579u);
r2=LD(u32,4,(12u+r0),6376582u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6376585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),6376588u);
r5=(120u+r1);
if(!cf)goto L614ca1;
L614c95:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614ca1;
L614c99:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6376601u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614ca1;
L614c9d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L614d08;
L614ca1:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6376612u);
if(!cf)goto L614cae;
L614caa:steps+=1;
r7=(28u+r4);
L614cae:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376626u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6376637u,6376632u);r4=p;pc=t;goto out;}
L614cbd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614cd1;
L614cc1:steps+=3;
r0=LD(u32,4,(0u+r0),6376641u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L614cd1;
L614cc7:steps+=4;
r1=LD(u32,4,(20u+r4),6376647u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L614d06;
L614cd1:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6376661u);r4=p;}
r7=7419292u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6376676u,6376671u);r4=p;pc=t;goto out;}
L614ce4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6376679u);
{u32 x=LD(u32,4,(24u+r0),6376684u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614cf7;
L614cf2:steps+=2;
r0=LD(u32,4,(4u+r0),6376690u);
goto L614cfa;
L614cf7:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L614cfa:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376698u);r4=p;}
r0=LD(u32,4,(0u+r5),6376699u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6376702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376704u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6376710u,6376705u);r4=p;pc=t;goto out;}
L614d06:steps+=1;
r7=r0;
L614d08:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),4294967295u,6376715u);
if(cf)goto L614d22;
L614d15:steps+=3;
r1=LD(u32,4,(28u+r4),6376725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6376729u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6376735u,6376730u);r4=p;pc=t;goto out;}
L614d1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614d22:steps+=6;
r0=LD(u32,4,(96u+r4),6376738u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6376742u);r4=p;}
ST(u32,4,(52u+r4),15u,6376743u);
ST(u32,4,(48u+r4),r3,6376751u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6376755u);
{u32 t=5259680u,p=r4-4;ST(u32,4,p,6376764u,6376759u);r4=p;pc=t;goto out;}
L614d3c:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6376766u);
ST(u32,4,(0u+X->fs),r1,6376770u);
{u32 x=LD(u32,4,r4,6376777u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6376778u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6376779u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6376780u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6376781u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6376785u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f614d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6376800u:goto L614d60;
case 6376849u:goto L614d91;
case 6376866u:goto L614da2;
case 6376946u:goto L614df2;
case 6376968u:goto L614e08;
case 6376984u:goto L614e18;
case 6376994u:goto L614e22;
case 6376997u:goto L614e25;
case 6377025u:goto L614e41;
case 6377047u:goto L614e57;
case 6377058u:goto L614e62;
case 6377068u:goto L614e6c;
case 6377071u:goto L614e6f;
case 6377098u:goto L614e8a;
case 6377120u:goto L614ea0;
case 6377131u:goto L614eab;
case 6377141u:goto L614eb5;
case 6377144u:goto L614eb8;
case 6377171u:goto L614ed3;
case 6377193u:goto L614ee9;
case 6377204u:goto L614ef4;
case 6377214u:goto L614efe;
case 6377217u:goto L614f01;
case 6377245u:goto L614f1d;
case 6377267u:goto L614f33;
case 6377278u:goto L614f3e;
case 6377288u:goto L614f48;
case 6377291u:goto L614f4b;
case 6377474u:goto L615002;
case 6377593u:goto L615079;
case 6377599u:goto L61507f;
case 6377605u:goto L615085;
case 6377616u:goto L615090;
case 6377627u:goto L61509b;
case 6377638u:goto L6150a6;
case 6377644u:goto L6150ac;
case 6377650u:goto L6150b2;
case 6377661u:goto L6150bd;
case 6377672u:goto L6150c8;
case 6377683u:goto L6150d3;
case 6377694u:goto L6150de;
case 6377705u:goto L6150e9;
case 6377716u:goto L6150f4;
case 6377722u:goto L6150fa;
case 6377737u:goto L615109;
case 6377752u:goto L615118;
case 6377767u:goto L615127;
case 6377782u:goto L615136;
case 6377797u:goto L615145;
case 6377812u:goto L615154;
case 6377827u:goto L615163;
case 6377842u:goto L615172;
case 6377857u:goto L615181;
case 6377872u:goto L615190;
case 6377887u:goto L61519f;
case 6377902u:goto L6151ae;
case 6377917u:goto L6151bd;
case 6377932u:goto L6151cc;
case 6377947u:goto L6151db;
case 6377953u:goto L6151e1;
case 6377968u:goto L6151f0;
case 6377983u:goto L6151ff;
case 6377998u:goto L61520e;
case 6378013u:goto L61521d;
case 6378028u:goto L61522c;
case 6378043u:goto L61523b;
case 6378058u:goto L61524a;
case 6378073u:goto L615259;
case 6378088u:goto L615268;
case 6378103u:goto L615277;
case 6378118u:goto L615286;
case 6378263u:goto L615317;
case 6378277u:goto L615325;
case 6378291u:goto L615333;
case 6378306u:goto L615342;
case 6378321u:goto L615351;
case 6378336u:goto L615360;
case 6378351u:goto L61536f;
case 6378366u:goto L61537e;
case 6378381u:goto L61538d;
case 6378396u:goto L61539c;
case 6378411u:goto L6153ab;
case 6378426u:goto L6153ba;
case 6378441u:goto L6153c9;
case 6378456u:goto L6153d8;
case 6378471u:goto L6153e7;
case 6378486u:goto L6153f6;
case 6378501u:goto L615405;
case 6378516u:goto L615414;
case 6378531u:goto L615423;
case 6378546u:goto L615432;
case 6378561u:goto L615441;
case 6378576u:goto L615450;
case 6378591u:goto L61545f;
case 6378661u:goto L6154a5;
case 6378675u:goto L6154b3;
case 6378689u:goto L6154c1;
case 6378703u:goto L6154cf;
case 6378718u:goto L6154de;
case 6378733u:goto L6154ed;
case 6378748u:goto L6154fc;
case 6378763u:goto L61550b;
case 6378778u:goto L61551a;
case 6378793u:goto L615529;
case 6378808u:goto L615538;
case 6378929u:goto L6155b1;
case 6378944u:goto L6155c0;
case 6378959u:goto L6155cf;
case 6378974u:goto L6155de;
case 6378989u:goto L6155ed;
case 6379003u:goto L6155fb;
case 6379017u:goto L615609;
case 6379032u:goto L615618;
case 6379047u:goto L615627;
case 6379062u:goto L615636;
case 6379077u:goto L615645;
case 6379092u:goto L615654;
case 6379107u:goto L615663;
case 6379122u:goto L615672;
case 6379137u:goto L615681;
case 6379152u:goto L615690;
case 6379167u:goto L61569f;
case 6379182u:goto L6156ae;
case 6379197u:goto L6156bd;
default:goto out_flags;}
L614d60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6376800u);r4=p;}
{u32 x=7214205u,p=r4-4;ST(u32,4,p,x,6376802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6376807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376813u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6376817u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6376818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6376819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6376820u);r4=p;}
r0=LD(u32,4,(7721152u),6376821u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376828u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,6376833u);
r6=LD(u32,4,(76u+r4),6376839u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6376843u);r4=p;}
{u32 t=6554528u,p=r4-4;ST(u32,4,p,6376849u,6376844u);r4=p;pc=t;goto out;}
L614d91:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r3,6376851u);
ST(u32,4,(0u+r6),7403780u,6376855u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,6376866u,6376861u);r4=p;pc=t;goto out;}
L614da2:steps+=18;
ST(u32,4,(772u+r6),r0,6376866u);
ST(u8,1,(45u+r0),1u,6376872u);
r0=LD(u32,4,(772u+r6),6376876u);
ST(u32,4,(4u+r0),r0,6376882u);
r0=LD(u32,4,(772u+r6),6376885u);
ST(u32,4,(0u+r0),r0,6376891u);
r0=LD(u32,4,(772u+r6),6376893u);
ST(u32,4,(8u+r0),r0,6376899u);
ST(u32,4,(776u+r6),r3,6376902u);
ST(u8,1,(68u+r4),1u,6376908u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6376913u);r4=p;}
r5=15u;
{u32 x=7402592u,p=r4-4;ST(u32,4,p,x,6376920u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6376929u);
ST(u32,4,(56u+r4),r3,6376933u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6376937u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6376946u,6376941u);r4=p;pc=t;goto out;}
L614df2:steps+=6;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6376950u);r4=p;}
r1=6368192u;
r2=r6;
ST(u8,1,(72u+r4),2u,6376958u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,6376968u,6376963u);r4=p;pc=t;goto out;}
L614e08:steps+=4;
r7=16u;
ST(u8,1,(68u+r4),1u,6376973u);
{u32 x=LD(u32,4,(52u+r4),6376978u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614e25;
L614e18:steps+=3;
r1=LD(u32,4,(32u+r4),6376984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6376988u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6376994u,6376989u);r4=p;pc=t;goto out;}
L614e22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614e25:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6376997u);r4=p;}
{u32 x=7402604u,p=r4-4;ST(u32,4,p,x,6376999u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6377008u);
ST(u32,4,(56u+r4),r3,6377012u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6377016u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6377025u,6377020u);r4=p;pc=t;goto out;}
L614e41:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6377029u);r4=p;}
r1=6368272u;
r2=r6;
ST(u8,1,(72u+r4),3u,6377037u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,6377047u,6377042u);r4=p;pc=t;goto out;}
L614e57:steps+=3;
ST(u8,1,(68u+r4),1u,6377047u);
{u32 x=LD(u32,4,(52u+r4),6377052u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614e6f;
L614e62:steps+=3;
r0=LD(u32,4,(32u+r4),6377058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377062u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6377068u,6377063u);r4=p;pc=t;goto out;}
L614e6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614e6f:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6377071u);r4=p;}
{u32 x=7354744u,p=r4-4;ST(u32,4,p,x,6377072u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6377081u);
ST(u32,4,(56u+r4),r3,6377085u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6377089u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6377098u,6377093u);r4=p;pc=t;goto out;}
L614e8a:steps+=6;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377102u);r4=p;}
r1=6368080u;
r2=r6;
ST(u8,1,(72u+r4),4u,6377110u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,6377120u,6377115u);r4=p;pc=t;goto out;}
L614ea0:steps+=3;
ST(u8,1,(68u+r4),1u,6377120u);
{u32 x=LD(u32,4,(52u+r4),6377125u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614eb8;
L614eab:steps+=3;
r2=LD(u32,4,(32u+r4),6377131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6377135u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6377141u,6377136u);r4=p;pc=t;goto out;}
L614eb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614eb8:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6377144u);r4=p;}
{u32 x=7402612u,p=r4-4;ST(u32,4,p,x,6377145u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6377154u);
ST(u32,4,(56u+r4),r3,6377158u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6377162u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6377171u,6377166u);r4=p;pc=t;goto out;}
L614ed3:steps+=6;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377175u);r4=p;}
r1=6370096u;
r2=r6;
ST(u8,1,(72u+r4),5u,6377183u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,6377193u,6377188u);r4=p;pc=t;goto out;}
L614ee9:steps+=3;
ST(u8,1,(68u+r4),1u,6377193u);
{u32 x=LD(u32,4,(52u+r4),6377198u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614f01;
L614ef4:steps+=3;
r1=LD(u32,4,(32u+r4),6377204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377208u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6377214u,6377209u);r4=p;pc=t;goto out;}
L614efe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614f01:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6377217u);r4=p;}
{u32 x=7402628u,p=r4-4;ST(u32,4,p,x,6377219u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6377228u);
ST(u32,4,(56u+r4),r3,6377232u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6377236u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6377245u,6377240u);r4=p;pc=t;goto out;}
L614f1d:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6377249u);r4=p;}
r1=6370544u;
r2=r6;
ST(u8,1,(72u+r4),6u,6377257u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,6377267u,6377262u);r4=p;pc=t;goto out;}
L614f33:steps+=3;
ST(u8,1,(68u+r4),1u,6377267u);
{u32 x=LD(u32,4,(52u+r4),6377272u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L614f4b;
L614f3e:steps+=3;
r0=LD(u32,4,(32u+r4),6377278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377282u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6377288u,6377283u);r4=p;pc=t;goto out;}
L614f48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L614f4b:steps+=64;
{u32 x=6367872u,p=r4-4;ST(u32,4,p,x,6377291u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377298u);r4=p;}
{u32 x=6366352u,p=r4-4;ST(u32,4,p,x,6377299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377304u);r4=p;}
{u32 x=6366000u,p=r4-4;ST(u32,4,p,x,6377305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377310u);r4=p;}
{u32 x=6365744u,p=r4-4;ST(u32,4,p,x,6377311u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377316u);r4=p;}
{u32 x=6363632u,p=r4-4;ST(u32,4,p,x,6377317u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377322u);r4=p;}
{u32 x=6363376u,p=r4-4;ST(u32,4,p,x,6377323u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377328u);r4=p;}
{u32 x=6363312u,p=r4-4;ST(u32,4,p,x,6377329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377334u);r4=p;}
{u32 x=6363120u,p=r4-4;ST(u32,4,p,x,6377335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377340u);r4=p;}
{u32 x=6362416u,p=r4-4;ST(u32,4,p,x,6377341u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377346u);r4=p;}
{u32 x=6352928u,p=r4-4;ST(u32,4,p,x,6377347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377352u);r4=p;}
{u32 x=6357712u,p=r4-4;ST(u32,4,p,x,6377353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377359u);r4=p;}
r0=5144928u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377365u);r4=p;}
{u32 x=6360496u,p=r4-4;ST(u32,4,p,x,6377366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377371u);r4=p;}
{u32 x=6359696u,p=r4-4;ST(u32,4,p,x,6377372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377377u);r4=p;}
{u32 x=6358688u,p=r4-4;ST(u32,4,p,x,6377378u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377383u);r4=p;}
{u32 x=6357088u,p=r4-4;ST(u32,4,p,x,6377384u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377389u);r4=p;}
{u32 x=6354768u,p=r4-4;ST(u32,4,p,x,6377390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377395u);r4=p;}
{u32 x=6355776u,p=r4-4;ST(u32,4,p,x,6377396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377401u);r4=p;}
{u32 x=6350224u,p=r4-4;ST(u32,4,p,x,6377402u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377407u);r4=p;}
{u32 x=6349776u,p=r4-4;ST(u32,4,p,x,6377408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377413u);r4=p;}
{u32 x=6351184u,p=r4-4;ST(u32,4,p,x,6377414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377419u);r4=p;}
{u32 x=6354624u,p=r4-4;ST(u32,4,p,x,6377420u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377425u);r4=p;}
{u32 x=6354720u,p=r4-4;ST(u32,4,p,x,6377426u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377431u);r4=p;}
{u32 x=6354720u,p=r4-4;ST(u32,4,p,x,6377432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377437u);r4=p;}
{u32 x=6354672u,p=r4-4;ST(u32,4,p,x,6377438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377443u);r4=p;}
{u32 x=6351232u,p=r4-4;ST(u32,4,p,x,6377444u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377449u);r4=p;}
{u32 x=6371360u,p=r4-4;ST(u32,4,p,x,6377450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377455u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6377460u);r4=p;}
r2=5142256u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6377466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377467u);r4=p;}
r5=4258048u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6377473u);r4=p;}
L615002:steps+=50;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377474u);r4=p;}
r0=5137936u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377480u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377483u);r4=p;}
r0=5138000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377489u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377492u);r4=p;}
r0=5137984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377498u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377501u);r4=p;}
r0=5137968u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377509u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377512u);r4=p;}
r0=5137952u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377518u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377521u);r4=p;}
r0=5144896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377527u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377530u);r4=p;}
r0=5144864u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377536u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377539u);r4=p;}
r0=5144496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377545u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377548u);r4=p;}
r0=5137648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377554u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377557u);r4=p;}
r0=5137504u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377563u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377566u);r4=p;}
r0=5137920u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377572u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6377573u);r4=p;}
r0=5137904u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377579u);r4=p;}
r1=(348u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6377587u);r4=p;}
{u32 t=6382992u,p=r4-4;ST(u32,4,p,6377593u,6377588u);r4=p;pc=t;goto out;}
L615079:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377593u);r4=p;}
{u32 t=6393792u,p=r4-4;ST(u32,4,p,6377599u,6377594u);r4=p;pc=t;goto out;}
L61507f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377599u);r4=p;}
{u32 t=6394176u,p=r4-4;ST(u32,4,p,6377605u,6377600u);r4=p;pc=t;goto out;}
L615085:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377605u);r4=p;}
r1=7402664u;
{u32 t=6394560u,p=r4-4;ST(u32,4,p,6377616u,6377611u);r4=p;pc=t;goto out;}
L615090:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377616u);r4=p;}
r1=7402676u;
{u32 t=6394560u,p=r4-4;ST(u32,4,p,6377627u,6377622u);r4=p;pc=t;goto out;}
L61509b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377627u);r4=p;}
r1=7402688u;
{u32 t=6394560u,p=r4-4;ST(u32,4,p,6377638u,6377633u);r4=p;pc=t;goto out;}
L6150a6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377638u);r4=p;}
{u32 t=6394928u,p=r4-4;ST(u32,4,p,6377644u,6377639u);r4=p;pc=t;goto out;}
L6150ac:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377644u);r4=p;}
{u32 t=6395312u,p=r4-4;ST(u32,4,p,6377650u,6377645u);r4=p;pc=t;goto out;}
L6150b2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377650u);r4=p;}
r1=7402728u;
{u32 t=6395696u,p=r4-4;ST(u32,4,p,6377661u,6377656u);r4=p;pc=t;goto out;}
L6150bd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377661u);r4=p;}
r1=7402744u;
{u32 t=6396064u,p=r4-4;ST(u32,4,p,6377672u,6377667u);r4=p;pc=t;goto out;}
L6150c8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377672u);r4=p;}
r1=7402760u;
{u32 t=6395696u,p=r4-4;ST(u32,4,p,6377683u,6377678u);r4=p;pc=t;goto out;}
L6150d3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377683u);r4=p;}
r1=7402776u;
{u32 t=6396064u,p=r4-4;ST(u32,4,p,6377694u,6377689u);r4=p;pc=t;goto out;}
L6150de:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377694u);r4=p;}
r1=7402792u;
{u32 t=6395696u,p=r4-4;ST(u32,4,p,6377705u,6377700u);r4=p;pc=t;goto out;}
L6150e9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377705u);r4=p;}
r1=7402812u;
{u32 t=6396064u,p=r4-4;ST(u32,4,p,6377716u,6377711u);r4=p;pc=t;goto out;}
L6150f4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377716u);r4=p;}
{u32 t=6396432u,p=r4-4;ST(u32,4,p,6377722u,6377717u);r4=p;pc=t;goto out;}
L6150fa:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402844u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377737u,6377732u);r4=p;pc=t;goto out;}
L615109:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402864u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377752u,6377747u);r4=p;pc=t;goto out;}
L615118:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402876u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377767u,6377762u);r4=p;pc=t;goto out;}
L615127:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402888u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377782u,6377777u);r4=p;pc=t;goto out;}
L615136:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402900u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377797u,6377792u);r4=p;pc=t;goto out;}
L615145:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402912u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377812u,6377807u);r4=p;pc=t;goto out;}
L615154:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402924u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377827u,6377822u);r4=p;pc=t;goto out;}
L615163:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402936u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377842u,6377837u);r4=p;pc=t;goto out;}
L615172:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402948u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377857u,6377852u);r4=p;pc=t;goto out;}
L615181:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402960u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377872u,6377867u);r4=p;pc=t;goto out;}
L615190:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402972u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377887u,6377882u);r4=p;pc=t;goto out;}
L61519f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402984u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377902u,6377897u);r4=p;pc=t;goto out;}
L6151ae:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403000u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377917u,6377912u);r4=p;pc=t;goto out;}
L6151bd:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403020u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377932u,6377927u);r4=p;pc=t;goto out;}
L6151cc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403040u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377947u,6377942u);r4=p;pc=t;goto out;}
L6151db:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6377947u);r4=p;}
{u32 t=6396816u,p=r4-4;ST(u32,4,p,6377953u,6377948u);r4=p;pc=t;goto out;}
L6151e1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403068u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377968u,6377963u);r4=p;pc=t;goto out;}
L6151f0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403084u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377983u,6377978u);r4=p;pc=t;goto out;}
L6151ff:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403096u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6377998u,6377993u);r4=p;pc=t;goto out;}
L61520e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7302452u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6378013u,6378008u);r4=p;pc=t;goto out;}
L61521d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403112u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6378028u,6378023u);r4=p;pc=t;goto out;}
L61522c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403128u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6378043u,6378038u);r4=p;pc=t;goto out;}
L61523b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403140u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6378058u,6378053u);r4=p;pc=t;goto out;}
L61524a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7402212u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6378073u,6378068u);r4=p;pc=t;goto out;}
L615259:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7317772u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6378088u,6378083u);r4=p;pc=t;goto out;}
L615268:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403160u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6378103u,6378098u);r4=p;pc=t;goto out;}
L615277:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403176u;
r7=r0;
{u32 t=6383328u,p=r4-4;ST(u32,4,p,6378118u,6378113u);r4=p;pc=t;goto out;}
L615286:steps+=47;
{u32 x=6371616u,p=r4-4;ST(u32,4,p,x,6378118u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378123u);r4=p;}
{u32 x=6371568u,p=r4-4;ST(u32,4,p,x,6378124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378129u);r4=p;}
{u32 x=6371488u,p=r4-4;ST(u32,4,p,x,6378130u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378135u);r4=p;}
{u32 x=6371440u,p=r4-4;ST(u32,4,p,x,6378136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378141u);r4=p;}
{u32 x=6371408u,p=r4-4;ST(u32,4,p,x,6378142u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378147u);r4=p;}
{u32 x=6371360u,p=r4-4;ST(u32,4,p,x,6378148u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378153u);r4=p;}
{u32 x=6371328u,p=r4-4;ST(u32,4,p,x,6378154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378159u);r4=p;}
{u32 x=6371280u,p=r4-4;ST(u32,4,p,x,6378160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378165u);r4=p;}
{u32 x=6371248u,p=r4-4;ST(u32,4,p,x,6378166u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378171u);r4=p;}
{u32 x=6371200u,p=r4-4;ST(u32,4,p,x,6378172u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378177u);r4=p;}
{u32 x=6371168u,p=r4-4;ST(u32,4,p,x,6378178u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378183u);r4=p;}
{u32 x=6371120u,p=r4-4;ST(u32,4,p,x,6378184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378189u);r4=p;}
{u32 x=6374640u,p=r4-4;ST(u32,4,p,x,6378190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378195u);r4=p;}
{u32 x=6374464u,p=r4-4;ST(u32,4,p,x,6378196u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378201u);r4=p;}
{u32 x=6374192u,p=r4-4;ST(u32,4,p,x,6378202u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378207u);r4=p;}
{u32 x=6374016u,p=r4-4;ST(u32,4,p,x,6378208u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378213u);r4=p;}
{u32 x=6373840u,p=r4-4;ST(u32,4,p,x,6378214u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378219u);r4=p;}
{u32 x=6373776u,p=r4-4;ST(u32,4,p,x,6378220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378225u);r4=p;}
{u32 x=6373696u,p=r4-4;ST(u32,4,p,x,6378226u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378231u);r4=p;}
{u32 x=6370960u,p=r4-4;ST(u32,4,p,x,6378232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378237u);r4=p;}
{u32 x=6400720u,p=r4-4;ST(u32,4,p,x,6378238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378243u);r4=p;}
{u32 x=4250176u,p=r4-4;ST(u32,4,p,x,6378244u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378249u);r4=p;}
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6378257u);r4=p;}
{u32 t=6383584u,p=r4-4;ST(u32,4,p,6378263u,6378258u);r4=p;pc=t;goto out;}
L615317:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6378266u);r4=p;}
r1=7303688u;
{u32 t=6397200u,p=r4-4;ST(u32,4,p,6378277u,6378272u);r4=p;pc=t;goto out;}
L615325:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6378280u);r4=p;}
r1=7403192u;
{u32 t=6397200u,p=r4-4;ST(u32,4,p,6378291u,6378286u);r4=p;pc=t;goto out;}
L615333:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403208u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378306u,6378301u);r4=p;pc=t;goto out;}
L615342:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403220u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378321u,6378316u);r4=p;pc=t;goto out;}
L615351:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403232u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378336u,6378331u);r4=p;pc=t;goto out;}
L615360:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403240u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378351u,6378346u);r4=p;pc=t;goto out;}
L61536f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403252u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378366u,6378361u);r4=p;pc=t;goto out;}
L61537e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7303272u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378381u,6378376u);r4=p;pc=t;goto out;}
L61538d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403268u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378396u,6378391u);r4=p;pc=t;goto out;}
L61539c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403280u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378411u,6378406u);r4=p;pc=t;goto out;}
L6153ab:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7337376u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378426u,6378421u);r4=p;pc=t;goto out;}
L6153ba:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7338672u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378441u,6378436u);r4=p;pc=t;goto out;}
L6153c9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7337384u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378456u,6378451u);r4=p;pc=t;goto out;}
L6153d8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7338680u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378471u,6378466u);r4=p;pc=t;goto out;}
L6153e7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7318320u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378486u,6378481u);r4=p;pc=t;goto out;}
L6153f6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7318332u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378501u,6378496u);r4=p;pc=t;goto out;}
L615405:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7318344u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378516u,6378511u);r4=p;pc=t;goto out;}
L615414:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7318356u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378531u,6378526u);r4=p;pc=t;goto out;}
L615423:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403296u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378546u,6378541u);r4=p;pc=t;goto out;}
L615432:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403308u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378561u,6378556u);r4=p;pc=t;goto out;}
L615441:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403320u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378576u,6378571u);r4=p;pc=t;goto out;}
L615450:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403328u;
r7=r0;
{u32 t=6383920u,p=r4-4;ST(u32,4,p,6378591u,6378586u);r4=p;pc=t;goto out;}
L61545f:steps+=23;
{u32 x=6376496u,p=r4-4;ST(u32,4,p,x,6378591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378596u);r4=p;}
{u32 x=6375632u,p=r4-4;ST(u32,4,p,x,6378597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378602u);r4=p;}
{u32 x=6375568u,p=r4-4;ST(u32,4,p,x,6378603u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378608u);r4=p;}
{u32 x=6375504u,p=r4-4;ST(u32,4,p,x,6378609u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378614u);r4=p;}
{u32 x=6375312u,p=r4-4;ST(u32,4,p,x,6378615u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378620u);r4=p;}
{u32 x=6375120u,p=r4-4;ST(u32,4,p,x,6378621u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378626u);r4=p;}
{u32 x=6374816u,p=r4-4;ST(u32,4,p,x,6378627u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378632u);r4=p;}
{u32 x=5258352u,p=r4-4;ST(u32,4,p,x,6378633u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378638u);r4=p;}
{u32 x=5258336u,p=r4-4;ST(u32,4,p,x,6378639u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378644u);r4=p;}
{u32 x=5258320u,p=r4-4;ST(u32,4,p,x,6378645u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378650u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6378655u);r4=p;}
{u32 t=6384176u,p=r4-4;ST(u32,4,p,6378661u,6378656u);r4=p;pc=t;goto out;}
L6154a5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6378664u);r4=p;}
r1=7403336u;
{u32 t=6397552u,p=r4-4;ST(u32,4,p,6378675u,6378670u);r4=p;pc=t;goto out;}
L6154b3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6378678u);r4=p;}
r1=7403356u;
{u32 t=6397552u,p=r4-4;ST(u32,4,p,6378689u,6378684u);r4=p;pc=t;goto out;}
L6154c1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6378692u);r4=p;}
r1=7403376u;
{u32 t=6397552u,p=r4-4;ST(u32,4,p,6378703u,6378698u);r4=p;pc=t;goto out;}
L6154cf:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403396u;
r7=r0;
{u32 t=6384448u,p=r4-4;ST(u32,4,p,6378718u,6378713u);r4=p;pc=t;goto out;}
L6154de:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403408u;
r7=r0;
{u32 t=6384448u,p=r4-4;ST(u32,4,p,6378733u,6378728u);r4=p;pc=t;goto out;}
L6154ed:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403424u;
r7=r0;
{u32 t=6384448u,p=r4-4;ST(u32,4,p,6378748u,6378743u);r4=p;pc=t;goto out;}
L6154fc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403436u;
r7=r0;
{u32 t=6384448u,p=r4-4;ST(u32,4,p,6378763u,6378758u);r4=p;pc=t;goto out;}
L61550b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403448u;
r7=r0;
{u32 t=6384448u,p=r4-4;ST(u32,4,p,6378778u,6378773u);r4=p;pc=t;goto out;}
L61551a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403464u;
r7=r0;
{u32 t=6384448u,p=r4-4;ST(u32,4,p,6378793u,6378788u);r4=p;pc=t;goto out;}
L615529:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403480u;
r7=r0;
{u32 t=6384448u,p=r4-4;ST(u32,4,p,6378808u,6378803u);r4=p;pc=t;goto out;}
L615538:steps+=39;
{u32 x=6372384u,p=r4-4;ST(u32,4,p,x,6378808u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378813u);r4=p;}
{u32 x=6372336u,p=r4-4;ST(u32,4,p,x,6378814u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378819u);r4=p;}
{u32 x=6372256u,p=r4-4;ST(u32,4,p,x,6378820u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378825u);r4=p;}
{u32 x=6372208u,p=r4-4;ST(u32,4,p,x,6378826u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378831u);r4=p;}
{u32 x=6372128u,p=r4-4;ST(u32,4,p,x,6378832u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378837u);r4=p;}
{u32 x=6372080u,p=r4-4;ST(u32,4,p,x,6378838u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378843u);r4=p;}
{u32 x=6372000u,p=r4-4;ST(u32,4,p,x,6378844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378849u);r4=p;}
{u32 x=6371952u,p=r4-4;ST(u32,4,p,x,6378850u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378855u);r4=p;}
{u32 x=6371872u,p=r4-4;ST(u32,4,p,x,6378856u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378861u);r4=p;}
{u32 x=6371824u,p=r4-4;ST(u32,4,p,x,6378862u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378867u);r4=p;}
{u32 x=6371744u,p=r4-4;ST(u32,4,p,x,6378868u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378873u);r4=p;}
{u32 x=6371696u,p=r4-4;ST(u32,4,p,x,6378874u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378879u);r4=p;}
{u32 x=4250320u,p=r4-4;ST(u32,4,p,x,6378880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378885u);r4=p;}
{u32 x=6400704u,p=r4-4;ST(u32,4,p,x,6378886u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378891u);r4=p;}
{u32 x=6373424u,p=r4-4;ST(u32,4,p,x,6378892u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378897u);r4=p;}
{u32 x=6373152u,p=r4-4;ST(u32,4,p,x,6378898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378903u);r4=p;}
{u32 x=6372688u,p=r4-4;ST(u32,4,p,x,6378904u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378909u);r4=p;}
{u32 x=6372464u,p=r4-4;ST(u32,4,p,x,6378910u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378915u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6378923u);r4=p;}
{u32 t=6384704u,p=r4-4;ST(u32,4,p,6378929u,6378924u);r4=p;pc=t;goto out;}
L6155b1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403496u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6378944u,6378939u);r4=p;pc=t;goto out;}
L6155c0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403508u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6378959u,6378954u);r4=p;pc=t;goto out;}
L6155cf:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403528u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6378974u,6378969u);r4=p;pc=t;goto out;}
L6155de:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403540u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6378989u,6378984u);r4=p;pc=t;goto out;}
L6155ed:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6378992u);r4=p;}
r1=7403552u;
{u32 t=6397904u,p=r4-4;ST(u32,4,p,6379003u,6378998u);r4=p;pc=t;goto out;}
L6155fb:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6379006u);r4=p;}
r1=7303708u;
{u32 t=6397904u,p=r4-4;ST(u32,4,p,6379017u,6379012u);r4=p;pc=t;goto out;}
L615609:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403564u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379032u,6379027u);r4=p;pc=t;goto out;}
L615618:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403576u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379047u,6379042u);r4=p;pc=t;goto out;}
L615627:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403588u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379062u,6379057u);r4=p;pc=t;goto out;}
L615636:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403604u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379077u,6379072u);r4=p;pc=t;goto out;}
L615645:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7401000u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379092u,6379087u);r4=p;pc=t;goto out;}
L615654:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7401012u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379107u,6379102u);r4=p;pc=t;goto out;}
L615663:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403620u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379122u,6379117u);r4=p;pc=t;goto out;}
L615672:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403632u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379137u,6379132u);r4=p;pc=t;goto out;}
L615681:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403644u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379152u,6379147u);r4=p;pc=t;goto out;}
L615690:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403656u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379167u,6379162u);r4=p;pc=t;goto out;}
L61569f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403668u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379182u,6379177u);r4=p;pc=t;goto out;}
L6156ae:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7403680u;
r7=r0;
{u32 t=6384976u,p=r4-4;ST(u32,4,p,6379197u,6379192u);r4=p;pc=t;goto out;}
L6156bd:steps+=10;
r0=r6;
r1=LD(u32,4,(60u+r4),6379199u);
ST(u32,4,(0u+X->fs),r1,6379203u);
{u32 x=LD(u32,4,r4,6379210u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6379211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6379212u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6379213u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6379214u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6379218u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6156e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6379232u:goto L6156e0;
case 6379241u:goto L6156e9;
case 6379248u:goto L6156f0;
case 6379254u:goto L6156f6;
case 6379257u:goto L6156f9;
default:goto out_flags;}
L6156e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379232u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379235u);r4=p;}
{u32 t=4862032u,p=r4-4;ST(u32,4,p,6379241u,6379236u);r4=p;pc=t;goto out;}
L6156e9:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6379241u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6156f9;
L6156f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379248u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6379254u,6379249u);r4=p;pc=t;goto out;}
L6156f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6156f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6379259u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6379260u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6379264u:goto L615700;
case 6379277u:goto L61570d;
case 6379292u:goto L61571c;
case 6379300u:goto L615724;
case 6379319u:goto L615737;
case 6379321u:goto L615739;
case 6379362u:goto L615762;
case 6379397u:goto L615785;
case 6379404u:goto L61578c;
case 6379408u:goto L615790;
case 6379413u:goto L615795;
case 6379425u:goto L6157a1;
case 6379436u:goto L6157ac;
case 6379451u:goto L6157bb;
case 6379462u:goto L6157c6;
case 6379477u:goto L6157d5;
case 6379488u:goto L6157e0;
case 6379503u:goto L6157ef;
case 6379514u:goto L6157fa;
case 6379525u:goto L615805;
case 6379530u:goto L61580a;
case 6379539u:goto L615813;
case 6379543u:goto L615817;
case 6379552u:goto L615820;
case 6379556u:goto L615824;
case 6379564u:goto L61582c;
case 6379569u:goto L615831;
case 6379578u:goto L61583a;
case 6379582u:goto L61583e;
case 6379591u:goto L615847;
case 6379595u:goto L61584b;
case 6379603u:goto L615853;
case 6379608u:goto L615858;
case 6379617u:goto L615861;
case 6379621u:goto L615865;
case 6379624u:goto L615868;
case 6379632u:goto L615870;
case 6379637u:goto L615875;
case 6379646u:goto L61587e;
case 6379650u:goto L615882;
case 6379655u:goto L615887;
case 6379657u:goto L615889;
case 6379680u:goto L6158a0;
case 6379719u:goto L6158c7;
case 6379728u:goto L6158d0;
case 6379736u:goto L6158d8;
case 6379741u:goto L6158dd;
case 6379750u:goto L6158e6;
case 6379758u:goto L6158ee;
default:goto out_flags;}
L615700:steps+=7;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6379267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6379268u);r4=p;}
r7=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L615785;
L61570d:steps+=5;
r1=LD(u32,4,(12u+r6),6379277u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6379287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61578c;
L61571c:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6158c7;
L615724:steps+=5;
r1=LD(u32,4,(12u+r6),6379300u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r1+(r7<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6379310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6158d0;
L615737:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L615739:steps+=12;
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6379334u);r4=p;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r1>>8)&255u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6379346u);r4=p;}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,6379362u,6379357u);r4=p;pc=t;goto out;}
L615762:steps+=13;
r1=LD(u32,4,(16u+r4),6379362u);
r2=LD(u32,4,(20u+r4),6379366u);
r0=LD(u32,4,(24u+r4),6379370u);
ST(u32,4,(0u+r3),r1,6379374u);
r1=LD(u32,4,(28u+r4),6379376u);
ST(u32,4,(4u+r3),r2,6379380u);
ST(u32,4,(8u+r3),r0,6379383u);
ST(u32,4,(12u+r3),r1,6379386u);
r0=r3;
{u32 x=LD(u32,4,r4,6379391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6379392u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6379396u);r4+=4;goto out;}
L615785:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6379404u,6379399u);r4=p;pc=t;goto out;}
L61578c:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6379292u;goto out_flags;}goto L61571c;}
L615790:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6379408u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6379292u;goto out_flags;}goto L61571c;}
L615795:steps+=3;
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,6379413u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6379425u,6379420u);r4=p;pc=t;goto out;}
L6157a1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379428u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6379436u,6379431u);r4=p;pc=t;goto out;}
L6157ac:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,6379439u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6379451u,6379446u);r4=p;pc=t;goto out;}
L6157bb:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379454u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6379462u,6379457u);r4=p;pc=t;goto out;}
L6157c6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,6379465u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6379477u,6379472u);r4=p;pc=t;goto out;}
L6157d5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379480u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6379488u,6379483u);r4=p;pc=t;goto out;}
L6157e0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,6379491u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6379503u,6379498u);r4=p;pc=t;goto out;}
L6157ef:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379506u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6379514u,6379509u);r4=p;pc=t;goto out;}
L6157fa:steps+=4;
r0=LD(u32,4,(8u+r6),6379514u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L615820;
L615805:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6379525u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615817;
L61580a:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6379539u,6379534u);r4=p;pc=t;goto out;}
L615813:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615820;
L615817:steps+=3;
r2=LD(u32,4,(8u+r0),6379543u);
ST(u32,4,(8u+r4),r2,6379546u);
goto L615824;
L615820:steps+=1;
ST(u32,4,(8u+r4),r5,6379552u);
L615824:steps+=3;
r0=LD(u32,4,(8u+r6),6379556u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L615847;
L61582c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6379564u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61583e;
L615831:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6379578u,6379573u);r4=p;pc=t;goto out;}
L61583a:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615847;
L61583e:steps+=3;
r0=LD(u32,4,(8u+r0),6379582u);
ST(u32,4,(12u+r4),r0,6379585u);
goto L61584b;
L615847:steps+=1;
ST(u32,4,(12u+r4),r5,6379591u);
L61584b:steps+=3;
r0=LD(u32,4,(8u+r6),6379595u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L615868;
L615853:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6379603u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615865;
L615858:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6379617u,6379612u);r4=p;pc=t;goto out;}
L615861:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615868;
L615865:steps+=1;
r5=LD(u32,4,(8u+r0),6379621u);
L615868:steps+=3;
r0=LD(u32,4,(8u+r6),6379624u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L615887;
L615870:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6379632u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615882;
L615875:steps+=2;
r7=(64u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6379646u,6379641u);r4=p;pc=t;goto out;}
L61587e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615887;
L615882:steps+=2;
r0=LD(u32,4,(8u+r0),6379650u);
goto L615889;
L615887:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L615889:steps+=8;
r1=LD(u32,4,(8u+r4),6379657u);
r2=LD(u32,4,(12u+r4),6379661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6379665u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6379666u);r4=p;}
r1=r0;
r2=r5;
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,6379680u,6379675u);r4=p;pc=t;goto out;}
L6158a0:steps+=14;
r0=LD(u32,4,(16u+r4),6379680u);
r1=LD(u32,4,(20u+r4),6379684u);
r2=LD(u32,4,(24u+r4),6379688u);
{u32 x=LD(u32,4,(8u+r6),6379692u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6379692u);}
ST(u32,4,(0u+r3),r0,6379696u);
r0=LD(u32,4,(28u+r4),6379698u);
ST(u32,4,(4u+r3),r1,6379702u);
ST(u32,4,(8u+r3),r2,6379705u);
{u32 x=LD(u32,4,r4,6379708u);r4+=4;r7=x;}
ST(u32,4,(12u+r3),r0,6379709u);
r0=r3;
{u32 x=LD(u32,4,r4,6379714u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6379718u);r4+=4;goto out;}
L6158c7:steps+=3;
r0=r7;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6379728u,6379723u);r4=p;pc=t;goto out;}
L6158d0:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6379319u;goto out_flags;}goto L615737;}
L6158d8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6379736u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6158ee;
L6158dd:steps+=2;
r7=(64u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6379750u,6379745u);r4=p;pc=t;goto out;}
L6158e6:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6379319u;goto out_flags;}goto L615737;}
L6158ee:steps+=2;
r1=LD(u32,4,(8u+r0),6379758u);
{if(steps>=X->end){pc=6379321u;goto out_flags;}goto L615739;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6379776u:goto L615900;
case 6379829u:goto L615935;
case 6379845u:goto L615945;
case 6379852u:goto L61594c;
case 6379856u:goto L615950;
case 6379858u:goto L615952;
case 6379880u:goto L615968;
case 6379893u:goto L615975;
case 6379914u:goto L61598a;
default:goto out_flags;}
L615900:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6379776u);r4=p;}
{u32 x=7205987u,p=r4-4;ST(u32,4,p,x,6379778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6379783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6379789u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6379790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6379792u);r4=p;}
r0=LD(u32,4,(7721152u),6379793u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6379800u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6379805u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6379811u);r4=p;}
ST(u32,4,(28u+r4),0u,6379816u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6379829u,6379824u);r4=p;pc=t;goto out;}
L615935:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,6379832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),1u,6379838u);
if(zf)goto L615950;
L615945:steps+=2;
r1=r0;
{u32 t=6343520u,p=r4-4;ST(u32,4,p,6379852u,6379847u);r4=p;pc=t;goto out;}
L61594c:steps+=2;
r7=r0;
goto L615952;
L615950:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L615952:steps+=7;
r0=LD(u32,4,(32u+r4),6379858u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6379862u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6379864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6379866u);r4=p;}
r1=(52u+r7);
ST(u8,1,(36u+r4),0u,6379870u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6379880u,6379875u);r4=p;pc=t;goto out;}
L615968:steps+=4;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6379884u);r4=p;}
r0=(40u+r7);
{u32 t=5223264u,p=r4-4;ST(u32,4,p,6379893u,6379888u);r4=p;pc=t;goto out;}
L615975:steps+=4;
r6=(36u+r4);
ST(u8,1,(108u+r7),1u,6379897u);
ST(u32,4,(24u+r4),4294967295u,6379901u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,6379914u,6379909u);r4=p;pc=t;goto out;}
L61598a:steps+=8;
r0=r7;
r1=LD(u32,4,(16u+r4),6379916u);
ST(u32,4,(0u+X->fs),r1,6379920u);
{u32 x=LD(u32,4,r4,6379927u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6379928u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6379929u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6379933u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6159a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6379936u:goto L6159a0;
case 6379977u:goto L6159c9;
case 6379996u:goto L6159dc;
case 6380003u:goto L6159e3;
case 6380007u:goto L6159e7;
case 6380009u:goto L6159e9;
case 6380034u:goto L615a02;
default:goto out_flags;}
L6159a0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6379936u);r4=p;}
{u32 x=7205931u,p=r4-4;ST(u32,4,p,x,6379938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6379943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6379949u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6379950u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6379951u);r4=p;}
r0=LD(u32,4,(7721152u),6379952u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6379959u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6379964u);
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6379970u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6379977u,6379972u);r4=p;pc=t;goto out;}
L6159c9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,6379980u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,6379986u);
if(zf)goto L6159e7;
L6159dc:steps+=2;
r1=r0;
{u32 t=6347136u,p=r4-4;ST(u32,4,p,6380003u,6379998u);r4=p;pc=t;goto out;}
L6159e3:steps+=2;
r6=r0;
goto L6159e9;
L6159e7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6159e9:steps+=7;
r0=LD(u32,4,(28u+r4),6380009u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6380013u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6380015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380017u);r4=p;}
r1=(40u+r6);
ST(u32,4,(32u+r4),4294967295u,6380021u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6380034u,6380029u);r4=p;pc=t;goto out;}
L615a02:steps+=10;
r1=LD(u32,4,(32u+r4),6380034u);
ST(u32,4,(68u+r6),r1,6380038u);
ST(u8,1,(72u+r6),1u,6380041u);
r0=r6;
r1=LD(u32,4,(12u+r4),6380047u);
ST(u32,4,(0u+X->fs),r1,6380051u);
{u32 x=LD(u32,4,r4,6380058u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6380059u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6380063u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6380080u:goto L615a30;
case 6380106u:goto L615a4a;
default:goto out_flags;}
L615a30:steps+=8;
r1=LD(u32,4,(7893360u),6380080u);
r2=LD(u16,2,(4u+r4),6380086u);
r0=LD(u32,4,(0u+r1),6380091u);
r0=LD(u32,4,(344u+r0),6380093u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6380099u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6380101u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6380103u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6380106u,6380104u);r4=p;pc=t;goto out;}
L615a4a:steps+=1;
{pc=LD(u32,4,r4,6380106u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6380112u:goto L615a50;
case 6380182u:goto L615a96;
case 6380199u:goto L615aa7;
case 6380239u:goto L615acf;
case 6380269u:goto L615aed;
case 6380280u:goto L615af8;
case 6380290u:goto L615b02;
case 6380293u:goto L615b05;
case 6380299u:goto L615b0b;
case 6380309u:goto L615b15;
case 6380312u:goto L615b18;
case 6380338u:goto L615b32;
default:goto out_flags;}
L615a50:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6380112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6380118u);r4=p;}
{u32 x=7122128u,p=r4-4;ST(u32,4,p,x,6380120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6380125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380131u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6380135u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6380142u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6380146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6380147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6380148u);r4=p;}
r0=LD(u32,4,(7721152u),6380149u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380156u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6380161u);
r3=LD(u32,4,(8u+r5),6380167u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6380170u);r4=p;}
r6=(64u+r4);
r7=r1;
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6380182u,6380177u);r4=p;pc=t;goto out;}
L615a96:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6380187u);r4=p;}
r1=r7;
ST(u32,4,(108u+r4),r6,6380190u);
{u32 t=6614752u,p=r4-4;ST(u32,4,p,6380199u,6380194u);r4=p;pc=t;goto out;}
L615aa7:steps+=10;
r3=LD(u32,4,(7893960u),6380199u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6380205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6380207u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380212u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6380217u);
ST(u32,4,(48u+r4),r6,6380225u);
ST(u8,1,(32u+r4),0u,6380229u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6380239u,6380234u);r4=p;pc=t;goto out;}
L615acf:steps+=8;
ST(u32,4,(44u+r4),r3,6380239u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6380247u);r4=p;}
{u32 x=r7,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6380254u);r4=p;}
r3=(56u+r4);
ST(u8,1,(112u+r4),1u,6380259u);
{u32 t=6380752u,p=r4-4;ST(u32,4,p,6380269u,6380264u);r4=p;pc=t;goto out;}
L615aed:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),6380274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L615b05;
L615af8:steps+=3;
r2=LD(u32,4,(20u+r4),6380280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6380284u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6380290u,6380285u);r4=p;pc=t;goto out;}
L615b02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L615b05:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6380293u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L615b18;
L615b0b:steps+=3;
r0=LD(u32,4,(64u+r4),6380299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380303u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6380309u,6380304u);r4=p;pc=t;goto out;}
L615b15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L615b18:steps+=9;
r1=LD(u32,4,(96u+r4),6380312u);
ST(u32,4,(0u+X->fs),r1,6380316u);
{u32 x=LD(u32,4,r4,6380323u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6380324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6380325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6380326u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6380327u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6380338u,6380333u);r4=p;pc=t;goto out;}
L615b32:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6380340u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6380341u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6380352u:goto L615b40;
case 6380382u:goto L615b5e;
case 6380403u:goto L615b73;
default:goto out_flags;}
L615b40:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6380352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6380361u);r4=p;}
r3=LD(u32,4,(8u+r5),6380362u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6380365u);r4=p;}
r0=(8u+r4);
r7=(768u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380376u);r4=p;}
{u32 t=4933184u,p=r4-4;ST(u32,4,p,6380382u,6380377u);r4=p;pc=t;goto out;}
L615b5e:steps+=8;
r1=LD(u32,4,(12u+r4),6380382u);
r2=LD(u32,4,(8u+r4),6380386u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6380390u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6380391u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380396u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6380397u);r4=p;}
{u32 t=4873664u,p=r4-4;ST(u32,4,p,6380403u,6380398u);r4=p;pc=t;goto out;}
L615b73:steps+=5;
{u32 x=LD(u32,4,r4,6380403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6380404u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6380407u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6380408u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6380416u:goto L615b80;
case 6380447u:goto L615b9f;
case 6380455u:goto L615ba7;
case 6380460u:goto L615bac;
case 6380469u:goto L615bb5;
case 6380474u:goto L615bba;
case 6380482u:goto L615bc2;
default:goto out_flags;}
L615b80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6380416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6380425u);r4=p;}
r3=LD(u32,4,(8u+r5),6380426u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6380429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6380430u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380435u);r4=p;}
r7=(768u+r1);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,6380447u,6380442u);r4=p;pc=t;goto out;}
L615b9f:steps+=3;
r6=LD(u32,4,(16u+r4),6380447u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L615bac;
L615ba7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6380460u,6380455u);r4=p;pc=t;goto out;}
L615bac:steps+=3;
r7=LD(u32,4,(20u+r4),6380460u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),6380464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L615bba;
L615bb5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6380474u,6380469u);r4=p;pc=t;goto out;}
L615bba:steps+=2;
r7=LD(u32,4,(40u+r7),6380474u);
{u32 t=6311632u,p=r4-4;ST(u32,4,p,6380482u,6380477u);r4=p;pc=t;goto out;}
L615bc2:steps+=7;
{u32 x=LD(u32,4,r4,6380482u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6380483u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6380486u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6380489u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6380490u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6380496u:goto L615bd0;
case 6380503u:goto L615bd7;
case 6380509u:goto L615bdd;
case 6380512u:goto L615be0;
default:goto out_flags;}
L615bd0:steps+=3;
r0=LD(u32,4,(4u+r6),6380496u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615be0;
L615bd7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380503u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6380509u,6380504u);r4=p;pc=t;goto out;}
L615bdd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L615be0:steps+=4;
ST(u32,4,(4u+r6),0u,6380512u);
ST(u32,4,(8u+r6),0u,6380519u);
ST(u32,4,(12u+r6),0u,6380526u);
{pc=LD(u32,4,r4,6380533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6380544u:goto L615c00;
case 6380551u:goto L615c07;
case 6380552u:goto L615c08;
default:goto out_flags;}
L615c00:steps+=3;
r0=LD(u32,4,(4u+r1),6380544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L615c08;
L615c07:steps+=1;
{pc=LD(u32,4,r4,6380551u);r4+=4;goto out;}
L615c08:steps+=9;
r1=LD(u32,4,(8u+r1),6380552u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6380562u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6380562u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6380574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6380576u:goto L615c20;
case 6380594u:goto L615c32;
case 6380598u:goto L615c36;
case 6380620u:goto L615c4c;
case 6380624u:goto L615c50;
case 6380650u:goto L615c6a;
case 6380683u:goto L615c8b;
case 6380700u:goto L615c9c;
case 6380707u:goto L615ca3;
case 6380712u:goto L615ca8;
case 6380730u:goto L615cba;
default:goto out_flags;}
L615c20:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6380576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6380585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6380586u);r4=p;}
r7=LD(u32,4,(4u+r6),6380587u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L615c36;
L615c32:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L615c4c;
L615c36:steps+=8;
r1=LD(u32,4,(8u+r6),6380598u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6380608u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6380608u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L615c4c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615c9c;
L615c50:steps+=10;
r2=LD(u32,4,(12u+r6),6380624u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6380634u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6380634u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L615c9c;
L615c6a:steps+=10;
r7=LD(u32,4,(8u+r6),6380650u);
r2=LD(u32,4,(8u+r5),6380653u);
ST(u8,1,(8u+r4),0u,6380656u);
r0=LD(u32,4,(8u+r4),6380661u);
r1=LD(u32,4,(8u+r4),6380665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6380670u);r4=p;}
r1=1u;
r0=r7;
{u32 t=4965456u,p=r4-4;ST(u32,4,p,6380683u,6380678u);r4=p;pc=t;goto out;}
L615c8b:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,6380689u);
{u32 x=LD(u32,4,r4,6380692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6380693u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6380696u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6380697u);r4+=8;goto out;}
L615c9c:steps+=3;
r3=LD(u32,4,(8u+r6),6380700u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L615ca8;
L615ca3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6380712u,6380707u);r4=p;pc=t;goto out;}
L615ca8:steps+=8;
r2=LD(u32,4,(8u+r5),6380712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6380715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6380716u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6380717u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380722u);r4=p;}
r0=r6;
{u32 t=6385232u,p=r4-4;ST(u32,4,p,6380730u,6380725u);r4=p;pc=t;goto out;}
L615cba:steps+=5;
{u32 x=LD(u32,4,r4,6380730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6380731u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6380734u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6380735u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6380752u:goto L615cd0;
case 6380786u:goto L615cf2;
case 6380816u:goto L615d10;
case 6380824u:goto L615d18;
case 6380837u:goto L615d25;
case 6380842u:goto L615d2a;
case 6380845u:goto L615d2d;
case 6380857u:goto L615d39;
case 6380859u:goto L615d3b;
case 6380865u:goto L615d41;
case 6380867u:goto L615d43;
case 6380877u:goto L615d4d;
case 6380879u:goto L615d4f;
case 6380891u:goto L615d5b;
case 6380898u:goto L615d62;
case 6380902u:goto L615d66;
case 6380907u:goto L615d6b;
case 6380914u:goto L615d72;
case 6380916u:goto L615d74;
case 6380927u:goto L615d7f;
case 6380931u:goto L615d83;
case 6380934u:goto L615d86;
case 6380940u:goto L615d8c;
case 6380948u:goto L615d94;
case 6380962u:goto L615da2;
case 6380969u:goto L615da9;
case 6380976u:goto L615db0;
case 6380988u:goto L615dbc;
case 6381013u:goto L615dd5;
case 6381022u:goto L615dde;
case 6381026u:goto L615de2;
case 6381042u:goto L615df2;
case 6381047u:goto L615df7;
case 6381050u:goto L615dfa;
case 6381063u:goto L615e07;
case 6381067u:goto L615e0b;
case 6381079u:goto L615e17;
default:goto out_flags;}
L615cd0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6380755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6380756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6380757u);r4=p;}
r7=LD(u32,4,(48u+r4),6380758u);
r0=LD(u32,4,(4u+r7),6380762u);
r6=LD(u32,4,(4u+r0),6380765u);
{u32 x=LD(u8,1,(45u+r6),6380768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6380776u);
if(!zf)goto L615d94;
L615cf2:steps+=7;
r2=LD(u32,4,(52u+r4),6380786u);
r0=LD(u32,4,(20u+r2),6380790u);
r1=LD(u32,4,(24u+r2),6380793u);
ST(u32,4,(24u+r4),r0,6380796u);
ST(u32,4,(20u+r4),r0,6380800u);
ST(u32,4,(28u+r4),r1,6380804u);
goto L615d18;
L615d10:steps+=2;
r2=LD(u32,4,(52u+r4),6380816u);
r0=LD(u32,4,(20u+r4),6380820u);
L615d18:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6380824u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6380828u);
ST(u32,4,(32u+r4),r6,6380831u);
if(cf)goto L615d2a;
L615d25:steps+=2;
r1=LD(u32,4,(16u+r6),6380837u);
goto L615d2d;
L615d2a:steps+=1;
r1=(16u+r6);
L615d2d:steps+=4;
r5=LD(u32,4,(24u+r4),6380845u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6380851u);
if(!cf)goto L615d3b;
L615d39:steps+=1;
r5=r0;
L615d3b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L615d43;
L615d41:steps+=1;
r1=r7;
L615d43:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6380867u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L615d4f;
L615d4d:steps+=1;
r0=LD(u32,4,(0u+r0),6380877u);
L615d4f:steps+=5;
r2=LD(u32,4,(12u+r4),6380879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6380883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6380884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6380885u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6380891u,6380886u);r4=p;pc=t;goto out;}
L615d5b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L615d74;
L615d62:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L615d6b;
L615d66:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L615d72;
L615d6b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L615d72:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L615d74:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6380921u);
if(zf)goto L615d83;
L615d7f:steps+=2;
r6=LD(u32,4,(0u+r6),6380927u);
goto L615d86;
L615d83:steps+=1;
r6=LD(u32,4,(8u+r6),6380931u);
L615d86:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6380934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6380816u;goto out_flags;}goto L615d10;}
L615d8c:steps+=2;
r5=LD(u32,4,(32u+r4),6380940u);
r7=LD(u32,4,(48u+r4),6380944u);
L615d94:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6380952u);
ST(u32,4,(32u+r4),r7,6380956u);
if(zf)goto L615de2;
L615da2:steps+=3;
r0=LD(u32,4,(4u+r7),6380962u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6380965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L615dd5;
L615da9:steps+=3;
r1=LD(u32,4,(52u+r4),6380969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6380973u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6380974u);r4=p;}
L615db0:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6380982u);r4=p;}
{u32 t=6385408u,p=r4-4;ST(u32,4,p,6380988u,6380983u);r4=p;pc=t;goto out;}
L615dbc:steps+=11;
r1=LD(u32,4,(0u+r0),6380988u);
r2=LD(u32,4,(4u+r0),6380990u);
ST(u32,4,(0u+r3),r1,6380993u);
ST(u32,4,(4u+r3),r2,6380995u);
ST(u8,1,(8u+r3),1u,6380998u);
r0=r3;
{u32 x=LD(u32,4,r4,6381004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6381005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6381006u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6381010u);r4+=12;goto out;}
L615dd5:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,6381022u,6381017u);r4=p;pc=t;goto out;}
L615dde:steps+=1;
r6=LD(u32,4,(36u+r4),6381022u);
L615de2:steps+=5;
r7=LD(u32,4,(52u+r4),6381026u);
{u32 x=LD(u32,4,(24u+r7),6381030u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6381034u);
r1=(12u+r6);
if(cf)goto L615df7;
L615df2:steps+=2;
r0=LD(u32,4,(4u+r7),6381042u);
goto L615dfa;
L615df7:steps+=1;
r0=(4u+r7);
L615dfa:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6381050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381051u);r4=p;}
r0=LD(u32,4,(20u+r1),6381052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381055u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6381056u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6381063u,6381058u);r4=p;pc=t;goto out;}
L615e07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L615e17;
L615e0b:steps+=5;
r1=LD(u32,4,(16u+r4),6381067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6381071u);r4=p;}
r7=LD(u32,4,(52u+r4),6381072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6381076u);r4=p;}
{if(steps>=X->end){pc=6380976u;goto out_flags;}goto L615db0;}
L615e17:steps+=10;
r0=LD(u32,4,(32u+r4),6381079u);
{u32 x=LD(u32,4,r4,6381083u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6381084u);
{u32 x=LD(u32,4,r4,6381087u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6381088u);
ST(u8,1,(8u+r3),0u,6381090u);
r0=r3;
{u32 x=LD(u32,4,r4,6381096u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6381100u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6381104u:goto L615e30;
case 6381184u:goto L615e80;
case 6381193u:goto L615e89;
case 6381210u:goto L615e9a;
case 6381246u:goto L615ebe;
case 6381254u:goto L615ec6;
case 6381258u:goto L615eca;
case 6381263u:goto L615ecf;
case 6381294u:goto L615eee;
case 6381304u:goto L615ef8;
case 6381307u:goto L615efb;
case 6381313u:goto L615f01;
case 6381344u:goto L615f20;
case 6381353u:goto L615f29;
case 6381366u:goto L615f36;
case 6381388u:goto L615f4c;
case 6381394u:goto L615f52;
case 6381404u:goto L615f5c;
case 6381407u:goto L615f5f;
default:goto out_flags;}
L615e30:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6381104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6381110u);r4=p;}
{u32 x=7155344u,p=r4-4;ST(u32,4,p,x,6381112u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6381117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381123u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6381127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6381128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6381129u);r4=p;}
r0=LD(u32,4,(7721152u),6381130u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381137u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6381142u);
r0=LD(u32,4,(8u+r5),6381148u);
ST(u32,4,(0u+r0),7306520u,6381151u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7306520u;
ST(u32,4,(52u+r4),15u,6381164u);
ST(u32,4,(48u+r4),r3,6381172u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6381176u);
r1=(1u+r0);

L615e80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6381184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6381184u;goto out_flags;}goto L615e80;}
L615e89:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381195u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6381196u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6381210u,6381205u);r4=p;pc=t;goto out;}
L615e9a:steps+=8;
ST(u32,4,(96u+r4),r3,6381210u);
r7=LD(u32,4,(7893980u),6381214u);
r6=LD(u32,4,(472u+r7),6381220u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6381236u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6381246u,6381241u);r4=p;pc=t;goto out;}
L615ebe:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6381248u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615eca;
L615ec6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L615ecf;
L615eca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6381263u,6381258u);r4=p;pc=t;goto out;}
L615ecf:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6381263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6381266u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6381277u);
{u32 x=LD(u32,4,(52u+r4),6381285u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6381289u);
if(cf)goto L615efb;
L615eee:steps+=3;
r0=LD(u32,4,(32u+r4),6381294u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381298u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6381304u,6381299u);r4=p;pc=t;goto out;}
L615ef8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L615efb:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6381307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L615f5f;
L615f01:steps+=7;
r1=LD(u32,4,(0u+r7),6381313u);
r0=r1;
ST(u32,4,(80u+r4),15u,6381317u);
ST(u32,4,(76u+r4),0u,6381325u);
ST(u8,1,(60u+r4),0u,6381333u);
r6=(1u+r0);
r1=(0u+r1);
L615f20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6381344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6381344u;goto out_flags;}goto L615f20;}
L615f29:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6381356u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6381366u,6381361u);r4=p;pc=t;goto out;}
L615f36:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6381366u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6381375u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6381388u,6381383u);r4=p;pc=t;goto out;}
L615f4c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6381388u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L615f5f;
L615f52:steps+=3;
r1=LD(u32,4,(60u+r4),6381394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6381398u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6381404u,6381399u);r4=p;pc=t;goto out;}
L615f5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L615f5f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6381409u);
ST(u32,4,(0u+X->fs),r1,6381413u);
{u32 x=LD(u32,4,r4,6381420u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6381421u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6381422u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6381423u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6381426u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6381427u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6381440u:goto L615f80;
case 6381445u:goto L615f85;
default:goto out_flags;}
L615f80:steps+=1;
{u32 t=6642192u,p=r4-4;ST(u32,4,p,6381445u,6381440u);r4=p;pc=t;goto out;}
L615f85:steps+=11;
ST(u32,4,(4u+r6),r0,6381445u);
ST(u8,1,(45u+r0),1u,6381448u);
r0=LD(u32,4,(4u+r6),6381452u);
ST(u32,4,(4u+r0),r0,6381455u);
r0=LD(u32,4,(4u+r6),6381458u);
ST(u32,4,(0u+r0),r0,6381461u);
r0=LD(u32,4,(4u+r6),6381463u);
ST(u32,4,(8u+r0),r0,6381466u);
ST(u32,4,(8u+r6),0u,6381469u);
r0=r6;
{pc=LD(u32,4,r4,6381478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f615fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6381488u:goto L615fb0;
case 6381546u:goto L615fea;
case 6381554u:goto L615ff2;
case 6381559u:goto L615ff7;
case 6381566u:goto L615ffe;
case 6381575u:goto L616007;
case 6381580u:goto L61600c;
case 6381583u:goto L61600f;
case 6381597u:goto L61601d;
case 6381601u:goto L616021;
case 6381630u:goto L61603e;
case 6381657u:goto L616059;
case 6381669u:goto L616065;
case 6381679u:goto L61606f;
case 6381682u:goto L616072;
case 6381698u:goto L616082;
case 6381702u:goto L616086;
case 6381707u:goto L61608b;
case 6381712u:goto L616090;
case 6381717u:goto L616095;
default:goto out_flags;}
L615fb0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6381488u);r4=p;}
{u32 x=7087896u,p=r4-4;ST(u32,4,p,x,6381490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6381495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381501u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6381505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6381506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6381507u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6381508u);r4=p;}
r0=LD(u32,4,(7721152u),6381509u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381516u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6381521u);
r5=LD(u32,4,(84u+r4),6381527u);
r7=LD(u32,4,(7893968u),6381531u);
r1=r5;
r0=r7;
{u32 t=6388048u,p=r4-4;ST(u32,4,p,6381546u,6381541u);r4=p;pc=t;goto out;}
L615fea:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L615ff7;
L615ff2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6381559u,6381554u);r4=p;pc=t;goto out;}
L615ff7:steps+=3;
r0=LD(u32,4,(4u+r7),6381559u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616021;
L615ffe:steps+=3;
{u32 x=LD(u32,4,(36u+r6),6381566u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),6381570u);
if(cf)goto L61600c;
L616007:steps+=2;
r0=LD(u32,4,(16u+r6),6381575u);
goto L61600f;
L61600c:steps+=1;
r0=(16u+r6);
L61600f:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6381583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381584u);r4=p;}
r0=LD(u32,4,(20u+r5),6381585u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381588u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6381589u);r4=p;}
r1=r5;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6381597u,6381592u);r4=p;pc=t;goto out;}
L61601d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L616082;
L616021:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6381601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6381603u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6381604u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6381609u);
ST(u32,4,(64u+r4),r3,6381617u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6381621u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6381630u,6381625u);r4=p;pc=t;goto out;}
L61603e:steps+=10;
ST(u32,4,(60u+r4),r3,6381630u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6381634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6381635u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6381640u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6381645u);r4=p;}
r0=r7;
ST(u32,4,(92u+r4),r3,6381648u);
{u32 t=6385904u,p=r4-4;ST(u32,4,p,6381657u,6381652u);r4=p;pc=t;goto out;}
L616059:steps+=4;
{u32 x=LD(u32,4,(56u+r4),6381657u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r0),6381662u);
r6=LD(u32,4,(4u+r0),6381664u);
if(cf)goto L616072;
L616065:steps+=3;
r0=LD(u32,4,(36u+r4),6381669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381673u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6381679u,6381674u);r4=p;pc=t;goto out;}
L61606f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616072:steps+=3;
ST(u32,4,(56u+r4),15u,6381682u);
ST(u32,4,(52u+r4),r3,6381690u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6381694u);
L616082:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61608b;
L616086:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6381707u,6381702u);r4=p;pc=t;goto out;}
L61608b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6381707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616095;
L616090:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6381717u,6381712u);r4=p;pc=t;goto out;}
L616095:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(68u+r4),6381720u);
ST(u32,4,(0u+X->fs),r1,6381724u);
{u32 x=LD(u32,4,r4,6381731u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6381732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6381733u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6381734u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6381735u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6381739u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6160b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6381744u:goto L6160b0;
case 6381797u:goto L6160e5;
case 6381832u:goto L616108;
case 6381850u:goto L61611a;
case 6381873u:goto L616131;
case 6381887u:goto L61613f;
case 6381895u:goto L616147;
case 6381900u:goto L61614c;
case 6381909u:goto L616155;
case 6381913u:goto L616159;
case 6381923u:goto L616163;
case 6381932u:goto L61616c;
case 6381935u:goto L61616f;
case 6381946u:goto L61617a;
case 6381951u:goto L61617f;
case 6381955u:goto L616183;
case 6381959u:goto L616187;
case 6381962u:goto L61618a;
case 6381969u:goto L616191;
case 6381975u:goto L616197;
case 6381979u:goto L61619b;
case 6381989u:goto L6161a5;
case 6381999u:goto L6161af;
case 6382004u:goto L6161b4;
case 6382016u:goto L6161c0;
case 6382022u:goto L6161c6;
case 6382029u:goto L6161cd;
case 6382036u:goto L6161d4;
case 6382048u:goto L6161e0;
case 6382060u:goto L6161ec;
case 6382064u:goto L6161f0;
case 6382073u:goto L6161f9;
case 6382076u:goto L6161fc;
case 6382090u:goto L61620a;
case 6382101u:goto L616215;
case 6382106u:goto L61621a;
case 6382113u:goto L616221;
case 6382117u:goto L616225;
case 6382120u:goto L616228;
case 6382141u:goto L61623d;
case 6382156u:goto L61624c;
case 6382168u:goto L616258;
case 6382176u:goto L616260;
case 6382185u:goto L616269;
case 6382191u:goto L61626f;
case 6382200u:goto L616278;
case 6382215u:goto L616287;
case 6382221u:goto L61628d;
case 6382227u:goto L616293;
case 6382234u:goto L61629a;
case 6382242u:goto L6162a2;
case 6382250u:goto L6162aa;
case 6382265u:goto L6162b9;
case 6382271u:goto L6162bf;
case 6382294u:goto L6162d6;
case 6382296u:goto L6162d8;
case 6382302u:goto L6162de;
case 6382317u:goto L6162ed;
case 6382322u:goto L6162f2;
case 6382328u:goto L6162f8;
case 6382336u:goto L616300;
case 6382343u:goto L616307;
case 6382347u:goto L61630b;
case 6382364u:goto L61631c;
case 6382366u:goto L61631e;
case 6382373u:goto L616325;
case 6382389u:goto L616335;
case 6382394u:goto L61633a;
case 6382416u:goto L616350;
case 6382423u:goto L616357;
case 6382429u:goto L61635d;
case 6382438u:goto L616366;
case 6382441u:goto L616369;
case 6382469u:goto L616385;
case 6382482u:goto L616392;
case 6382488u:goto L616398;
default:goto out_flags;}
L6160b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6381744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6381750u);r4=p;}
{u32 x=7087848u,p=r4-4;ST(u32,4,p,x,6381752u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6381757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381763u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6381767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6381768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6381769u);r4=p;}
r0=LD(u32,4,(7721152u),6381770u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381777u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6381782u);
r0=LD(u32,4,(20u+r5),6381788u);
{u32 x=LD(u8,1,(45u+r0),6381791u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616131;
L6160e5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6381797u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6381801u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6381810u);
ST(u32,4,(52u+r4),r6,6381818u);
ST(u8,1,(36u+r4),0u,6381822u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6381832u,6381827u);r4=p;pc=t;goto out;}
L616108:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6381836u);r4=p;}
r1=(56u+r4);
ST(u32,4,(108u+r4),r6,6381841u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6381850u,6381845u);r4=p;pc=t;goto out;}
L61611a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6381850u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6381859u);r4=p;}
ST(u32,4,(60u+r4),7231144u,6381860u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6381873u,6381868u);r4=p;pc=t;goto out;}
L616131:steps+=4;
r3=r0;
r6=(16u+r5);
ST(u32,4,(16u+r4),r3,6381878u);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6381887u,6381882u);r4=p;pc=t;goto out;}
L61613f:steps+=3;
r0=LD(u32,4,(0u+r3),6381887u);
{u32 x=LD(u8,1,(45u+r0),6381889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61614c;
L616147:steps+=2;
r7=LD(u32,4,(8u+r3),6381895u);
goto L616163;
L61614c:steps+=3;
r2=LD(u32,4,(8u+r3),6381900u);
{u32 x=LD(u8,1,(45u+r2),6381903u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616159;
L616155:steps+=2;
r7=r0;
goto L616163;
L616159:steps+=4;
r1=LD(u32,4,(20u+r5),6381913u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6381918u);
if(!zf)goto L6161e0;
L616163:steps+=3;
{u32 x=LD(u8,1,(45u+r7),6381923u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),6381927u);
if(!zf)goto L61616f;
L61616c:steps+=1;
ST(u32,4,(4u+r7),r6,6381932u);
L61616f:steps+=4;
r2=LD(u32,4,(8u+r5),6381935u);
r0=LD(u32,4,(4u+r2),6381938u);
{u32 x=LD(u32,4,(4u+r0),6381941u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61617f;
L61617a:steps+=2;
ST(u32,4,(4u+r0),r7,6381946u);
goto L61618a;
L61617f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6381951u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616187;
L616183:steps+=2;
ST(u32,4,(0u+r6),r7,6381955u);
goto L61618a;
L616187:steps+=1;
ST(u32,4,(8u+r6),r7,6381959u);
L61618a:steps+=3;
r0=LD(u32,4,(4u+r2),6381962u);
{u32 x=LD(u32,4,(0u+r0),6381965u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6161b4;
L616191:steps+=2;
{u32 x=LD(u8,1,(45u+r7),6381969u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61619b;
L616197:steps+=2;
r1=r6;
goto L6161af;
L61619b:steps+=4;
r0=LD(u32,4,(0u+r7),6381979u);
{u32 x=LD(u8,1,(45u+r0),6381981u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L6161af;
L6161a5:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6381991u);
{u32 x=LD(u8,1,(45u+r0),6381993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6381989u;goto out_flags;}goto L6161a5;}
L6161af:steps+=2;
r0=LD(u32,4,(4u+r2),6381999u);
ST(u32,4,(0u+r0),r1,6382002u);
L6161b4:steps+=4;
r1=LD(u32,4,(4u+r2),6382004u);
{u32 x=LD(u32,4,(8u+r1),6382007u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6382010u);
if(!zf)goto L61623d;
L6161c0:steps+=2;
{u32 x=LD(u8,1,(45u+r7),6382016u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6161cd;
L6161c6:steps+=3;
r0=r6;
ST(u32,4,(8u+r1),r0,6382024u);
goto L61623d;
L6161cd:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,6382036u,6382031u);r4=p;pc=t;goto out;}
L6161d4:steps+=4;
r1=LD(u32,4,(20u+r4),6382036u);
r2=LD(u32,4,(8u+r5),6382040u);
ST(u32,4,(8u+r1),r0,6382043u);
goto L61623d;
L6161e0:steps+=5;
ST(u32,4,(4u+r0),r1,6382048u);
r0=LD(u32,4,(0u+r3),6382051u);
ST(u32,4,(0u+r1),r0,6382053u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6382055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6161f0;
L6161ec:steps+=2;
r6=r1;
goto L61620a;
L6161f0:steps+=3;
{u32 x=LD(u8,1,(45u+r7),6382064u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6382068u);
if(!zf)goto L6161fc;
L6161f9:steps+=1;
ST(u32,4,(4u+r7),r6,6382073u);
L6161fc:steps+=5;
ST(u32,4,(0u+r6),r7,6382076u);
r2=LD(u32,4,(8u+r3),6382078u);
ST(u32,4,(8u+r1),r2,6382081u);
r0=LD(u32,4,(8u+r3),6382084u);
ST(u32,4,(4u+r0),r1,6382087u);
L61620a:steps+=4;
r2=LD(u32,4,(8u+r5),6382090u);
r0=LD(u32,4,(4u+r2),6382093u);
{u32 x=LD(u32,4,(4u+r0),6382096u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61621a;
L616215:steps+=2;
ST(u32,4,(4u+r0),r1,6382101u);
goto L616228;
L61621a:steps+=3;
r0=LD(u32,4,(4u+r3),6382106u);
{u32 x=LD(u32,4,(0u+r0),6382109u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616225;
L616221:steps+=2;
ST(u32,4,(0u+r0),r1,6382113u);
goto L616228;
L616225:steps+=1;
ST(u32,4,(8u+r0),r1,6382117u);
L616228:steps+=7;
r0=LD(u32,4,(4u+r3),6382120u);
ST(u32,4,(4u+r1),r0,6382123u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r3),6382126u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),6382129u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),6382132u);
r2=LD(u32,4,(8u+r5),6382135u);
ST(u8,1,(44u+r3),((r0>>0)&255u),6382138u);
L61623d:steps+=4;
r0=LD(u32,4,(16u+r4),6382141u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r0),6382147u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616357;
L61624c:steps+=3;
r0=LD(u32,4,(4u+r2),6382156u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6382159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616350;
L616258:steps+=1;
goto L616260;
L616260:steps+=2;
{u32 x=LD(u8,1,(44u+r7),6382176u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616350;
L616269:steps+=3;
r1=LD(u32,4,(0u+r6),6382185u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6162d8;
L61626f:steps+=3;
r1=LD(u32,4,(8u+r6),6382191u);
{u32 x=LD(u8,1,(44u+r1),6382194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61628d;
L616278:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),6382200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6382203u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,6382206u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6382215u,6382210u);r4=p;pc=t;goto out;}
L616287:steps+=2;
r1=LD(u32,4,(8u+r6),6382215u);
r2=LD(u32,4,(8u+r5),6382218u);
L61628d:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6382221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61630b;
L616293:steps+=3;
r0=LD(u32,4,(0u+r1),6382227u);
{u32 x=LD(u8,1,(44u+r0),6382229u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6162a2;
L61629a:steps+=3;
r0=LD(u32,4,(8u+r1),6382234u);
{u32 x=LD(u8,1,(44u+r0),6382237u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616307;
L6162a2:steps+=3;
r0=LD(u32,4,(8u+r1),6382242u);
{u32 x=LD(u8,1,(44u+r0),6382245u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6162bf;
L6162aa:steps+=5;
r0=LD(u32,4,(0u+r1),6382250u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6382252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6382255u);r4=p;}
ST(u8,1,(44u+r1),0u,6382256u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6382265u,6382260u);r4=p;pc=t;goto out;}
L6162b9:steps+=2;
r1=LD(u32,4,(8u+r6),6382265u);
r2=LD(u32,4,(8u+r5),6382268u);
L6162bf:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),6382271u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),6382274u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6382277u);
r1=LD(u32,4,(8u+r1),6382280u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6382283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6382286u);r4=p;}
r1=r6;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6382294u,6382289u);r4=p;pc=t;goto out;}
L6162d6:steps+=1;
goto L616350;
L6162d8:steps+=2;
{u32 x=LD(u8,1,(44u+r1),6382296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6162f2;
L6162de:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),6382302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6382305u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,6382308u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6382317u,6382312u);r4=p;pc=t;goto out;}
L6162ed:steps+=2;
r1=LD(u32,4,(0u+r6),6382317u);
r2=LD(u32,4,(8u+r5),6382319u);
L6162f2:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6382322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61630b;
L6162f8:steps+=3;
r0=LD(u32,4,(8u+r1),6382328u);
{u32 x=LD(u8,1,(44u+r0),6382331u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61631e;
L616300:steps+=3;
r0=LD(u32,4,(0u+r1),6382336u);
{u32 x=LD(u8,1,(44u+r0),6382338u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61631e;
L616307:steps+=1;
ST(u8,1,(44u+r1),0u,6382343u);
L61630b:steps+=5;
r1=LD(u32,4,(4u+r2),6382347u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6382352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6382355u);
if(!zf){if(steps>=X->end){pc=6382176u;goto out_flags;}goto L616260;}
L61631c:steps+=1;
goto L616350;
L61631e:steps+=3;
r0=LD(u32,4,(0u+r1),6382366u);
{u32 x=LD(u8,1,(44u+r0),6382368u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61633a;
L616325:steps+=5;
r0=LD(u32,4,(8u+r1),6382373u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6382376u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6382379u);r4=p;}
ST(u8,1,(44u+r1),0u,6382380u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6382389u,6382384u);r4=p;pc=t;goto out;}
L616335:steps+=2;
r1=LD(u32,4,(0u+r6),6382389u);
r2=LD(u32,4,(8u+r5),6382391u);
L61633a:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),6382394u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),6382397u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6382400u);
r1=LD(u32,4,(0u+r1),6382403u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6382405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6382408u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6382416u,6382411u);r4=p;pc=t;goto out;}
L616350:steps+=2;
r0=LD(u32,4,(16u+r4),6382416u);
ST(u8,1,(44u+r7),((r3>>0)&255u),6382420u);
L616357:steps+=2;
{u32 x=LD(u32,4,(36u+r0),6382423u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L616369;
L61635d:steps+=3;
r2=LD(u32,4,(16u+r0),6382429u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6382432u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6382438u,6382433u);r4=p;pc=t;goto out;}
L616366:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616369:steps+=6;
r0=LD(u32,4,(16u+r4),6382441u);
ST(u32,4,(36u+r0),15u,6382445u);
ST(u32,4,(32u+r0),0u,6382452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6382459u);r4=p;}
ST(u8,1,(16u+r0),0u,6382460u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6382469u,6382464u);r4=p;pc=t;goto out;}
L616385:steps+=5;
r1=LD(u32,4,(8u+r5),6382469u);
r0=LD(u32,4,(8u+r1),6382472u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L616398;
L616392:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6382485u);
L616398:steps+=14;
r0=LD(u32,4,(12u+r5),6382488u);
r1=LD(u32,4,(16u+r5),6382491u);
r2=LD(u32,4,(20u+r5),6382494u);
ST(u32,4,(0u+r0),r1,6382497u);
ST(u32,4,(4u+r0),r2,6382499u);
r1=LD(u32,4,(96u+r4),6382502u);
ST(u32,4,(0u+X->fs),r1,6382506u);
{u32 x=LD(u32,4,r4,6382513u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6382514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6382515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6382516u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6382519u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6382520u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
