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
u32 a1_f64f090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6615184u:goto L64f090;
case 6615214u:goto L64f0ae;
case 6615216u:goto L64f0b0;
case 6615261u:goto L64f0dd;
case 6615292u:goto L64f0fc;
default:goto out_flags;}
L64f090:steps+=11;
r0=LD(u32,4,(28u+r4),6615184u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615188u);r4=p;}
r3=LD(u32,4,(28u+r4),6615189u);
{u32 x=r0,y=(LD(u32,4,(0u+r3),6615193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615195u);r4=p;}
r6=LD(u32,4,(12u+r4),6615196u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615200u);r4=p;}
r7=LD(u32,4,(396u+r6),6615201u);
r1=LD(u32,4,(16u+r7),6615207u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f0b0;
L64f0ae:steps+=1;
r0=r1;
L64f0b0:steps+=16;
r1=LD(u32,4,(416u+r6),6615216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615222u);r4=p;}
ST(u32,4,(20u+r4),0u,6615223u);
r0=LD(u32,4,(12u+r7),6615231u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615238u);r4=p;}
r2=LD(u32,4,(36u+r4),6615239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615243u);r4=p;}
r0=LD(u32,4,(36u+r4),6615244u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615248u);r4=p;}
r2=LD(u32,4,(36u+r4),6615249u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615253u);r4=p;}
r0=LD(u32,4,(4u+r1),6615254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615258u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6615261u,6615259u);r4=p;pc=t;goto out;}
L64f0dd:steps+=12;
r2=LD(u32,4,(44u+r4),6615261u);
r0=LD(u32,4,(0u+r3),6615265u);
r1=LD(u32,4,(424u+r6),6615267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615273u);r4=p;}
r2=LD(u32,4,(64u+r4),6615274u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(12u+r7),6615281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615284u);r4=p;}
r0=LD(u32,4,(4u+r1),6615285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615289u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6615292u,6615290u);r4=p;pc=t;goto out;}
L64f0fc:steps+=7;
r1=LD(u32,4,(60u+r4),6615292u);
{u32 x=LD(u32,4,(0u+r3),6615296u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6615296u);}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6615301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6615302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6615303u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6615304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64f110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6615312u:goto L64f110;
case 6615334u:goto L64f126;
case 6615357u:goto L64f13d;
case 6615363u:goto L64f143;
case 6615402u:goto L64f16a;
case 6615411u:goto L64f173;
case 6615439u:goto L64f18f;
case 6615452u:goto L64f19c;
case 6615460u:goto L64f1a4;
case 6615469u:goto L64f1ad;
default:goto out_flags;}
L64f110:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615314u);r4=p;}
r7=LD(u32,4,(16u+r4),6615315u);
r6=LD(u32,4,(396u+r7),6615319u);
{u32 x=LD(u32,4,(24u+r6),6615325u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(24u+r6);
if(!zf)goto L64f143;
L64f126:steps+=11;
r1=LD(u32,4,(16u+r6),6615334u);
r2=LD(u32,4,(20u+r6),6615337u);
r0=LD(u32,4,(4u+r7),6615340u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6615343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615345u);r4=p;}
r1=LD(u32,4,(8u+r6),6615346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615349u);r4=p;}
r2=LD(u32,4,(28u+r0),6615350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615354u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6615357u,6615355u);r4=p;pc=t;goto out;}
L64f13d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6615360u);
L64f143:steps+=17;
r1=LD(u32,4,(16u+r6),6615363u);
r2=LD(u32,4,(12u+r6),6615366u);
r0=LD(u32,4,(416u+r7),6615369u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6615375u);r4=p;}
r5=LD(u32,4,(0u+r3),6615376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615378u);r4=p;}
r1=LD(u32,4,(36u+r4),6615379u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615383u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615384u);r4=p;}
r2=LD(u32,4,(40u+r4),6615385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615389u);r4=p;}
r1=LD(u32,4,(40u+r4),6615390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615394u);r4=p;}
r2=LD(u32,4,(4u+r0),6615395u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615399u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6615402u,6615400u);r4=p;pc=t;goto out;}
L64f16a:steps+=4;
r0=LD(u32,4,(0u+r3),6615402u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f19c;
L64f173:steps+=11;
r2=LD(u32,4,(12u+r6),6615411u);
r1=LD(u32,4,(424u+r7),6615414u);
r1=LD(u32,4,(4u+r1),6615420u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615425u);r4=p;}
ST(u32,4,(24u+r4),r0,6615426u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6615430u);r4=p;}
r0=(0u+r2+(r5<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615436u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6615439u,6615437u);r4=p;pc=t;goto out;}
L64f18f:steps+=4;
r0=LD(u32,4,(56u+r4),6615439u);
r2=LD(u32,4,(36u+r4),6615443u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6615450u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6615450u);}
L64f19c:steps+=4;
r0=LD(u32,4,(16u+r6),6615452u);
{u32 x=LD(u32,4,(0u+r3),6615455u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6615457u);r4+=4;r5=x;}
if(cf)goto L64f1ad;
L64f1a4:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6615460u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6615460u);}
ST(u32,4,(0u+r3),0u,6615463u);
L64f1ad:steps+=4;
{u32 x=LD(u32,4,r4,6615469u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6615470u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6615471u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6615472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64f1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6615488u:goto L64f1c0;
case 6615508u:goto L64f1d4;
case 6615531u:goto L64f1eb;
case 6615537u:goto L64f1f1;
case 6615560u:goto L64f208;
case 6615562u:goto L64f20a;
case 6615572u:goto L64f214;
case 6615574u:goto L64f216;
case 6615605u:goto L64f235;
case 6615624u:goto L64f248;
case 6615634u:goto L64f252;
default:goto out_flags;}
L64f1c0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615488u);r4=p;}
r3=LD(u32,4,(8u+r4),6615489u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6615493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615494u);r4=p;}
r6=LD(u32,4,(396u+r3),6615495u);
{u32 x=LD(u32,4,(24u+r6),6615501u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615505u);r4=p;}
if(!zf)goto L64f1f1;
L64f1d4:steps+=11;
r1=LD(u32,4,(16u+r6),6615508u);
r2=LD(u32,4,(20u+r6),6615511u);
r0=LD(u32,4,(4u+r3),6615514u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6615517u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615519u);r4=p;}
r1=LD(u32,4,(8u+r6),6615520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615523u);r4=p;}
r2=LD(u32,4,(28u+r0),6615524u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615528u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6615531u,6615529u);r4=p;pc=t;goto out;}
L64f1eb:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6615534u);
L64f1f1:steps+=8;
r5=LD(u32,4,(40u+r4),6615537u);
r7=LD(u32,4,(16u+r6),6615541u);
r1=LD(u32,4,(0u+r5),6615544u);
r0=LD(u32,4,(44u+r4),6615547u);
{u32 x=r7,y=(LD(u32,4,(24u+r6),6615551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f20a;
L64f208:steps+=1;
r7=r0;
L64f20a:steps+=4;
r0=LD(u32,4,(96u+r3),6615562u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6615565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f216;
L64f214:steps+=1;
r7=r0;
L64f216:steps+=12;
r2=LD(u32,4,(36u+r4),6615574u);
r0=LD(u32,4,(424u+r3),6615578u);
r0=LD(u32,4,(4u+r0),6615584u);
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(24u+r6),6615590u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615594u);r4=p;}
r1=LD(u32,4,(12u+r6),6615595u);
r2=(0u+r1+(r2<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615602u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6615605u,6615603u);r4=p;pc=t;goto out;}
L64f235:steps+=7;
{u32 x=LD(u32,4,(0u+r5),6615605u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,6615605u);}
{u32 x=LD(u32,4,(24u+r6),6615608u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,6615608u);}
r1=LD(u32,4,(24u+r6),6615611u);
r0=LD(u32,4,(16u+r6),6615614u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64f252;
L64f248:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6615624u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6615624u);}
ST(u32,4,(24u+r6),0u,6615627u);
L64f252:steps+=5;
{u32 x=LD(u32,4,r4,6615634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6615635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6615636u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6615637u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6615638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64f260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6615648u:goto L64f260;
case 6615662u:goto L64f26e;
case 6615700u:goto L64f294;
case 6615718u:goto L64f2a6;
case 6615726u:goto L64f2ae;
case 6615748u:goto L64f2c4;
case 6615758u:goto L64f2ce;
case 6615777u:goto L64f2e1;
case 6615784u:goto L64f2e8;
default:goto out_flags;}
L64f260:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615648u);r4=p;}
r0=LD(u32,4,(4u+r7),6615649u);
r1=LD(u32,4,(0u+r0),6615652u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6615654u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6615655u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6615657u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615659u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6615662u,6615660u);r4=p;pc=t;goto out;}
L64f26e:steps+=8;
r5=r0;
ST(u32,4,(396u+r7),r5,6615664u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r5),6614928u,6615673u);
ST(u32,4,(8u+r5),0u,6615680u);
ST(u32,4,(12u+r5),0u,6615687u);
{u32 x=LD(u8,1,(74u+r7),6615694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f2e8;
L64f294:steps+=6;
{u32 x=LD(u8,1,(12u+r4),6615700u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615705u);r4=p;}
r6=LD(u32,4,(276u+r7),6615706u);
ST(u32,4,(16u+r5),r6,6615712u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615715u);r4=p;}
if(zf)goto L64f2ce;
L64f2a6:steps+=2;
r0=LD(u32,4,(96u+r7),6615718u);
{u32 t=6574192u,p=r4-4;ST(u32,4,p,6615726u,6615721u);r4=p;pc=t;goto out;}
L64f2ae:steps+=10;
r2=LD(u32,4,(100u+r7),6615726u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r7),6615729u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615733u);r4=p;}
r0=LD(u32,4,(4u+r7),6615734u);
r0=LD(u32,4,(16u+r0),6615737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615740u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6615741u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6615743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615745u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6615748u,6615746u);r4=p;pc=t;goto out;}
L64f2c4:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6615751u);r4+=4;r6=x;}
ST(u32,4,(8u+r5),r0,6615752u);
{u32 x=LD(u32,4,r4,6615755u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6615756u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6615757u);r4+=4;goto out;}
L64f2ce:steps+=8;
r2=LD(u32,4,(100u+r7),6615758u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r7),6615761u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(4u+r7),6615765u);
r0=LD(u32,4,(8u+r1),6615768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615771u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6615772u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615774u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6615777u,6615775u);r4=p;pc=t;goto out;}
L64f2e1:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5),r0,6615780u);
{u32 x=LD(u32,4,r4,6615783u);r4+=4;r6=x;}
L64f2e8:steps+=3;
{u32 x=LD(u32,4,r4,6615784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6615785u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6615786u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64f2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6615792u:goto L64f2f0;
case 6615796u:goto L64f2f4;
case 6615801u:goto L64f2f9;
case 6615808u:goto L64f300;
case 6615813u:goto L64f305;
case 6615826u:goto L64f312;
case 6615829u:goto L64f315;
case 6615834u:goto L64f31a;
case 6615844u:goto L64f324;
case 6615880u:goto L64f348;
case 6615888u:goto L64f350;
case 6615897u:goto L64f359;
default:goto out_flags;}
L64f2f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f2f9;
L64f2f4:steps+=2;
r1=LD(u32,4,(60u+r6),6615796u);
ST(u32,4,(0u+r0),r1,6615799u);
L64f2f9:steps+=3;
r0=LD(u32,4,(0u+r6),6615801u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f305;
L64f300:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f315;
L64f305:steps+=6;
r2=LD(u32,4,(12u+r6),6615813u);
r0=LD(u32,4,(40u+r7),6615816u);
r1=LD(u32,4,(36u+r7),6615819u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615823u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6615826u,6615824u);r4=p;pc=t;goto out;}
L64f312:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f315:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6615829u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f324;
L64f31a:steps+=3;
r1=LD(u32,4,(4u+r6),6615834u);
r0=r7;
{u32 t=6659056u,p=r4-4;ST(u32,4,p,6615844u,6615839u);r4=p;pc=t;goto out;}
L64f324:steps+=9;
r0=LD(u32,4,(40u+r6),6615844u);
ST(u32,4,(52u+r6),r0,6615847u);
ST(u32,4,(48u+r6),r0,6615850u);
r0=LD(u32,4,(56u+r6),6615853u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6615858u);
ST(u32,4,(28u+r6),0u,6615864u);
ST(u32,4,(32u+r6),0u,6615871u);
if(zf)goto L64f359;
L64f348:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6615880u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6615882u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6615884u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6615888u,6615886u);r4=p;pc=t;goto out;}
L64f350:steps+=3;
ST(u32,4,(60u+r6),r0,6615888u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r7),r0,6615894u);
L64f359:steps+=1;
{pc=LD(u32,4,r4,6615897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64f360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6615904u:goto L64f360;
case 6615921u:goto L64f371;
case 6615930u:goto L64f37a;
case 6615946u:goto L64f38a;
case 6615956u:goto L64f394;
case 6615966u:goto L64f39e;
case 6615969u:goto L64f3a1;
case 6615974u:goto L64f3a6;
case 6615986u:goto L64f3b2;
case 6615996u:goto L64f3bc;
case 6616009u:goto L64f3c9;
case 6616019u:goto L64f3d3;
case 6616027u:goto L64f3db;
case 6616052u:goto L64f3f4;
default:goto out_flags;}
L64f360:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6615905u);r4=p;}
r7=r0;
r0=LD(u32,4,(40u+r7),6615908u);
r1=LD(u32,4,(32u+r7),6615911u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6615914u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6615916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615918u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6615921u,6615919u);r4=p;pc=t;goto out;}
L64f371:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f3a1;
L64f37a:steps+=6;
r2=LD(u32,4,(40u+r7),6615930u);
r0=LD(u32,4,(32u+r7),6615933u);
{u32 x=1440u,p=r4-4;ST(u32,4,p,x,6615936u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6615941u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615943u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6615946u,6615944u);r4=p;pc=t;goto out;}
L64f38a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r6),r0,6615951u);
if(!zf)goto L64f3a6;
L64f394:steps+=5;
r1=LD(u32,4,(40u+r7),6615956u);
r2=LD(u32,4,(36u+r7),6615959u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6615962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6615963u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6615966u,6615964u);r4=p;pc=t;goto out;}
L64f39e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f3a1:steps+=4;
{u32 x=LD(u32,4,r4,6615969u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6615972u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6615973u);r4+=4;goto out;}
L64f3a6:steps+=6;
r0=LD(u32,4,(40u+r7),6615974u);
r1=LD(u32,4,(32u+r7),6615977u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6615980u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6615981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615983u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6615986u,6615984u);r4=p;pc=t;goto out;}
L64f3b2:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r6),r0,6615991u);
if(!zf)goto L64f3db;
L64f3bc:steps+=6;
r2=LD(u32,4,(36u+r6),6615996u);
r0=LD(u32,4,(40u+r7),6615999u);
r1=LD(u32,4,(36u+r7),6616002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616006u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6616009u,6616007u);r4=p;pc=t;goto out;}
L64f3c9:steps+=5;
r2=LD(u32,4,(40u+r7),6616009u);
r0=LD(u32,4,(36u+r7),6616012u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6616015u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616016u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6616019u,6616017u);r4=p;pc=t;goto out;}
L64f3d3:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6616022u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6616025u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6616026u);r4+=4;goto out;}
L64f3db:steps+=7;
r1=LD(u32,4,(12u+r4),6616027u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),r0,6616033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r6),r1,6616038u);
ST(u32,4,(0u+r6),0u,6616041u);
{u32 t=6615792u,p=r4-4;ST(u32,4,p,6616052u,6616047u);r4=p;pc=t;goto out;}
L64f3f4:steps+=4;
{u32 x=LD(u32,4,r4,6616052u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6616055u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6616056u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6616064u:goto L64f400;
case 6616114u:goto L64f432;
case 6616129u:goto L64f441;
case 6616140u:goto L64f44c;
case 6616147u:goto L64f453;
case 6616149u:goto L64f455;
case 6616156u:goto L64f45c;
case 6616166u:goto L64f466;
case 6616172u:goto L64f46c;
case 6616187u:goto L64f47b;
case 6616208u:goto L64f490;
case 6616212u:goto L64f494;
case 6616219u:goto L64f49b;
case 6616224u:goto L64f4a0;
case 6616235u:goto L64f4ab;
case 6616276u:goto L64f4d4;
case 6616300u:goto L64f4ec;
case 6616307u:goto L64f4f3;
case 6616337u:goto L64f511;
case 6616359u:goto L64f527;
case 6616389u:goto L64f545;
case 6616403u:goto L64f553;
case 6616422u:goto L64f566;
case 6616443u:goto L64f57b;
case 6616448u:goto L64f580;
case 6616459u:goto L64f58b;
case 6616500u:goto L64f5b4;
case 6616521u:goto L64f5c9;
case 6616536u:goto L64f5d8;
case 6616548u:goto L64f5e4;
case 6616565u:goto L64f5f5;
case 6616576u:goto L64f600;
case 6616584u:goto L64f608;
case 6616593u:goto L64f611;
case 6616603u:goto L64f61b;
case 6616609u:goto L64f621;
case 6616620u:goto L64f62c;
case 6616628u:goto L64f634;
case 6616632u:goto L64f638;
case 6616649u:goto L64f649;
case 6616670u:goto L64f65e;
case 6616683u:goto L64f66b;
case 6616696u:goto L64f678;
case 6616705u:goto L64f681;
case 6616712u:goto L64f688;
case 6616718u:goto L64f68e;
case 6616727u:goto L64f697;
case 6616732u:goto L64f69c;
case 6616736u:goto L64f6a0;
case 6616744u:goto L64f6a8;
case 6616767u:goto L64f6bf;
case 6616773u:goto L64f6c5;
case 6616781u:goto L64f6cd;
case 6616785u:goto L64f6d1;
case 6616801u:goto L64f6e1;
case 6616835u:goto L64f703;
case 6616852u:goto L64f714;
case 6616857u:goto L64f719;
case 6616868u:goto L64f724;
case 6616909u:goto L64f74d;
case 6616931u:goto L64f763;
case 6616946u:goto L64f772;
case 6616965u:goto L64f785;
case 6616979u:goto L64f793;
case 6617004u:goto L64f7ac;
case 6617018u:goto L64f7ba;
case 6617023u:goto L64f7bf;
case 6617034u:goto L64f7ca;
case 6617075u:goto L64f7f3;
case 6617126u:goto L64f826;
case 6617136u:goto L64f830;
case 6617152u:goto L64f840;
case 6617180u:goto L64f85c;
case 6617209u:goto L64f879;
case 6617222u:goto L64f886;
case 6617239u:goto L64f897;
case 6617269u:goto L64f8b5;
case 6617271u:goto L64f8b7;
case 6617275u:goto L64f8bb;
case 6617282u:goto L64f8c2;
case 6617293u:goto L64f8cd;
case 6617336u:goto L64f8f8;
case 6617371u:goto L64f91b;
case 6617397u:goto L64f935;
case 6617402u:goto L64f93a;
case 6617412u:goto L64f944;
case 6617419u:goto L64f94b;
case 6617456u:goto L64f970;
case 6617467u:goto L64f97b;
case 6617509u:goto L64f9a5;
case 6617584u:goto L64f9f0;
case 6617591u:goto L64f9f7;
case 6617600u:goto L64fa00;
case 6617609u:goto L64fa09;
case 6617616u:goto L64fa10;
case 6617632u:goto L64fa20;
case 6617635u:goto L64fa23;
case 6617665u:goto L64fa41;
case 6617747u:goto L64fa93;
case 6617762u:goto L64faa2;
case 6617773u:goto L64faad;
case 6617800u:goto L64fac8;
case 6617811u:goto L64fad3;
case 6617824u:goto L64fae0;
case 6617871u:goto L64fb0f;
case 6617883u:goto L64fb1b;
case 6617901u:goto L64fb2d;
case 6617938u:goto L64fb52;
case 6617945u:goto L64fb59;
case 6617950u:goto L64fb5e;
case 6617964u:goto L64fb6c;
case 6617970u:goto L64fb72;
case 6617974u:goto L64fb76;
case 6617985u:goto L64fb81;
case 6617990u:goto L64fb86;
case 6618007u:goto L64fb97;
case 6618033u:goto L64fbb1;
case 6618044u:goto L64fbbc;
case 6618051u:goto L64fbc3;
case 6618084u:goto L64fbe4;
case 6618111u:goto L64fbff;
case 6618124u:goto L64fc0c;
case 6618164u:goto L64fc34;
case 6618175u:goto L64fc3f;
case 6618218u:goto L64fc6a;
case 6618229u:goto L64fc75;
case 6618251u:goto L64fc8b;
case 6618291u:goto L64fcb3;
case 6618302u:goto L64fcbe;
case 6618320u:goto L64fcd0;
case 6618333u:goto L64fcdd;
case 6618341u:goto L64fce5;
case 6618347u:goto L64fceb;
case 6618390u:goto L64fd16;
case 6618401u:goto L64fd21;
case 6618414u:goto L64fd2e;
case 6618467u:goto L64fd63;
case 6618478u:goto L64fd6e;
case 6618483u:goto L64fd73;
case 6618489u:goto L64fd79;
case 6618522u:goto L64fd9a;
case 6618566u:goto L64fdc6;
case 6618577u:goto L64fdd1;
case 6618583u:goto L64fdd7;
case 6618594u:goto L64fde2;
case 6618600u:goto L64fde8;
case 6618617u:goto L64fdf9;
case 6618632u:goto L64fe08;
case 6618655u:goto L64fe1f;
case 6618661u:goto L64fe25;
case 6618701u:goto L64fe4d;
default:goto out_flags;}
L64f400:steps+=19;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6616067u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6616068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6616069u);r4=p;}
r6=r1;
r1=LD(u32,4,(52u+r6),6616072u);
r5=LD(u32,4,(28u+r6),6616075u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6616078u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6616081u);
r3=LD(u32,4,(0u+r7),6616084u);
ST(u32,4,(24u+r4),r1,6616086u);
r1=LD(u32,4,(48u+r6),6616090u);
{u32 x=LD(u32,4,(24u+r4),6616093u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6616097u);
r0=LD(u32,4,(32u+r6),6616101u);
ST(u32,4,(36u+r4),r3,6616104u);
ST(u32,4,(20u+r4),r0,6616108u);
if(!cf)goto L64f441;
L64f432:steps+=5;
{u32 x=r1,y=(LD(u32,4,(24u+r4),6616114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
ST(u32,4,(32u+r4),r1,6616123u);
goto L64f44c;
L64f441:steps+=3;
r2=LD(u32,4,(44u+r6),6616129u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),6616132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6616136u);
L64f44c:steps+=3;
r1=LD(u32,4,(0u+r6),6616140u);
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f494;
L64f453:steps+=1;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6616147u);r4=p;}
L64f455:steps+=2;
r2=LD(u32,4,(24u+r4),6616149u);
ST(u32,4,(32u+r6),r2,6616153u);
L64f45c:steps+=3;
r0=LD(u32,4,(32u+r4),6616156u);
ST(u32,4,(28u+r6),r5,6616160u);
ST(u32,4,(4u+r7),r0,6616163u);
L64f466:steps+=3;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(0u+r7),6616168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r3,6616170u);
L64f46c:steps+=4;
r2=LD(u32,4,(28u+r4),6616172u);
{u32 x=LD(u32,4,(8u+r7),6616176u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6616176u);}
ST(u32,4,(52u+r6),r2,6616179u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6616187u,6616182u);r4=p;pc=t;goto out;}
L64f47b:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6616190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6616191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6616192u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6616193u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6616197u);r4+=4;goto out;}
L64f490:steps+=1;
r2=LD(u32,4,(32u+r4),6616208u);
L64f494:steps+=1;
{pc=LD(u32,4,(6618712u+(r1<<2)),6616212u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64f49b:steps+=2;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f4d4;
L64f4a0:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6616224u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fb86;
L64f4ab:steps+=12;
r2=LD(u8,1,(0u+r3),6616235u);
{u32 x=LD(u32,4,(28u+r4),6616238u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6616238u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6616253u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6616266u);
ST(u32,4,(36u+r4),r3,6616270u);
if(cf){if(steps>=X->end){pc=6616224u;goto out_flags;}goto L64f4a0;}
L64f4d4:steps+=8;
r1=r0;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r2,6616291u);
if(!(cf|zf))goto L64fb76;
L64f4ec:steps+=1;
{pc=LD(u32,4,(6618752u+(r1<<2)),6616300u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64f4f3:steps+=9;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r5;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),1u,6616322u);
ST(u32,4,(20u+r4),r0,6616328u);
goto L64fb76;
L64f511:steps+=6;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616341u);r4=p;}
r2=(56u+r4);
r1=(60u+r4);
r0=(64u+r4);
{u32 t=6657040u,p=r4-4;ST(u32,4,p,6616359u,6616354u);r4=p;pc=t;goto out;}
L64f527:steps+=11;
r1=LD(u32,4,(52u+r4),6616359u);
r2=LD(u32,4,(56u+r4),6616363u);
r0=LD(u32,4,(60u+r4),6616367u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616374u);r4=p;}
r1=LD(u32,4,(64u+r4),6616375u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616381u);r4=p;}
r0=r7;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6616389u,6616384u);r4=p;pc=t;goto out;}
L64f545:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6616394u);
if(zf)goto L64fbbc;
L64f553:steps+=4;
{u32 k=(3u)&31;if(k){u32 x=LD(u32,4,(20u+r4),6616403u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6616403u);}}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),6u,6616411u);
goto L64fb72;
L64f566:steps+=5;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,6616425u);
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),3u,6616432u);
goto L64fb76;
L64f57b:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f5b4;
L64f580:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6616448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fbe4;
L64f58b:steps+=12;
r2=LD(u8,1,(0u+r3),6616459u);
{u32 x=LD(u32,4,(28u+r4),6616462u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6616462u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6616477u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6616490u);
ST(u32,4,(36u+r4),r3,6616494u);
if(cf){if(steps>=X->end){pc=6616448u;goto out_flags;}goto L64f580;}
L64f5b4:steps+=6;
r1=r0;
r0=~(r0);
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fbff;
L64f5c9:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,6616527u);
ST(u32,4,(20u+r4),r0,6616530u);
if(zf)goto L64f5e4;
L64f5d8:steps+=3;
r1=2u;
ST(u32,4,(0u+r6),r1,6616541u);
goto L64fb76;
L64f5e4:steps+=6;
r1=LD(u32,4,(24u+r6),6616548u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6616558u);
goto L64fb76;
L64f5f5:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6616565u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fc3f;
L64f600:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f6a8;
L64f608:steps+=3;
r2=LD(u32,4,(44u+r6),6616584u);
{u32 x=LD(u32,4,(24u+r4),6616587u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f638;
L64f611:steps+=4;
r0=LD(u32,4,(48u+r6),6616593u);
r1=LD(u32,4,(40u+r6),6616596u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f638;
L64f61b:steps+=2;
ST(u32,4,(24u+r4),r1,6616603u);
if(!cf)goto L64f62c;
L64f621:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6616614u);
goto L64f634;
L64f62c:steps+=3;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
ST(u32,4,(32u+r4),r2,6616624u);
L64f634:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f6a8;
L64f638:steps+=5;
r1=LD(u32,4,(84u+r4),6616632u);
r0=LD(u32,4,(24u+r4),6616636u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616640u);r4=p;}
ST(u32,4,(52u+r6),r0,6616641u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6616649u,6616644u);r4=p;pc=t;goto out;}
L64f649:steps+=7;
r1=LD(u32,4,(48u+r6),6616649u);
ST(u32,4,(88u+r4),r0,6616652u);
r0=LD(u32,4,(52u+r6),6616656u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6616664u);
if(!cf)goto L64f66b;
L64f65e:steps+=5;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6616677u);
goto L64f678;
L64f66b:steps+=4;
r0=LD(u32,4,(44u+r6),6616683u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6616686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6616690u);
r2=r0;
L64f678:steps+=3;
r0=LD(u32,4,(44u+r6),6616696u);
{u32 x=LD(u32,4,(24u+r4),6616699u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f6a0;
L64f681:steps+=3;
r0=LD(u32,4,(40u+r6),6616705u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f6a0;
L64f688:steps+=2;
ST(u32,4,(24u+r4),r0,6616712u);
if(!cf)goto L64f697;
L64f68e:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
goto L64f69c;
L64f697:steps+=2;
r2=LD(u32,4,(44u+r6),6616727u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L64f69c:steps+=1;
ST(u32,4,(32u+r4),r2,6616732u);
L64f6a0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fc75;
L64f6a8:steps+=6;
r0=LD(u32,4,(4u+r6),6616744u);
r1=LD(u32,4,(28u+r4),6616747u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),0u,6616753u);
ST(u32,4,(40u+r4),r0,6616761u);
if((cf|zf))goto L64f6c5;
L64f6bf:steps+=2;
r0=r1;
ST(u32,4,(40u+r4),r1,6616769u);
L64f6c5:steps+=3;
r1=LD(u32,4,(32u+r4),6616773u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64f6d1;
L64f6cd:steps+=1;
ST(u32,4,(40u+r4),r1,6616781u);
L64f6d1:steps+=6;
r2=LD(u32,4,(40u+r4),6616785u);
r0=LD(u32,4,(24u+r4),6616789u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6616793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6616794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616795u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6616801u,6616796u);r4=p;pc=t;goto out;}
L64f6e1:steps+=9;
r0=LD(u32,4,(52u+r4),6616801u);
{u32 x=LD(u32,4,(40u+r4),6616805u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6616805u);}
{u32 x=LD(u32,4,(36u+r4),6616809u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6616809u);}
{u32 x=LD(u32,4,(44u+r4),6616813u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6616813u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),6616822u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6616822u);}
ST(u32,4,(36u+r4),r3,6616825u);
if(!zf)goto L64fb72;
L64f703:steps+=6;
r1=LD(u32,4,(24u+r6),6616835u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6616845u);
goto L64fb72;
L64f714:steps+=2;
{u32 x=r5,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f74d;
L64f719:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6616857u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fc3f;
L64f724:steps+=12;
r2=LD(u8,1,(0u+r3),6616868u);
{u32 x=LD(u32,4,(28u+r4),6616871u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6616871u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6616886u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6616899u);
ST(u32,4,(36u+r4),r3,6616903u);
if(cf){if(steps>=X->end){pc=6616857u;goto out_flags;}goto L64f719;}
L64f74d:steps+=6;
{u32 x=r0,y=(16383u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6616922u);
if(!(cf|zf))goto L64fcbe;
L64f763:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64fcbe;
L64f772:steps+=7;
r2=LD(u32,4,(32u+r7),6616946u);
r0=(258u+r0+(r1<<0));
r1=LD(u32,4,(40u+r7),6616956u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6616959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6616961u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6616962u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6616965u,6616963u);r4=p;pc=t;goto out;}
L64f785:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6616970u);
if(zf)goto L64fc8b;
L64f793:steps+=5;
{u32 k=(14u)&31;if(k){u32 x=LD(u32,4,(20u+r4),6616979u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6616979u);}}
r0=LD(u32,4,(20u+r4),6616984u);
{u32 x=r5,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(8u+r6),0u,6616991u);
ST(u32,4,(0u+r6),4u,6616998u);
L64f7ac:steps+=5;
r1=LD(u32,4,(4u+r6),6617004u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),6617013u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f826;
L64f7ba:steps+=2;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f7f3;
L64f7bf:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6617023u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fc3f;
L64f7ca:steps+=12;
r2=LD(u8,1,(0u+r3),6617034u);
{u32 x=LD(u32,4,(28u+r4),6617037u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6617037u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6617052u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6617065u);
ST(u32,4,(36u+r4),r3,6617069u);
if(cf){if(steps>=X->end){pc=6617023u;goto out_flags;}goto L64f7bf;}
L64f7f3:steps+=15;
r1=LD(u32,4,(8u+r6),6617075u);
r2=LD(u32,4,(7994568u+(r1<<2)),6617078u);
r1=LD(u32,4,(12u+r6),6617085u);
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r2<<2)),r0,6617091u);
{u32 x=LD(u32,4,(8u+r6),6617094u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6617094u);}
r2=LD(u32,4,(4u+r6),6617098u);
r0=LD(u32,4,(20u+r4),6617101u);
{u32 k=(10u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(8u+r6),6617117u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6617120u);
if(cf){if(steps>=X->end){pc=6617018u;goto out_flags;}goto L64f7ba;}
L64f826:steps+=3;
r1=19u;
{u32 x=LD(u32,4,(8u+r6),6617131u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f85c;
L64f830:steps+=2;
r0=1u;
goto L64f840;
L64f840:steps+=7;
r2=LD(u32,4,(8u+r6),6617152u);
r2=LD(u32,4,(7994568u+(r2<<2)),6617155u);
r3=LD(u32,4,(12u+r6),6617162u);
ST(u32,4,(0u+r3+(r2<<2)),0u,6617165u);
{u32 x=LD(u32,4,(8u+r6),6617172u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6617172u);}
{u32 x=LD(u32,4,(8u+r6),6617175u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6617152u;goto out_flags;}goto L64f840;}
L64f85c:steps+=11;
r1=LD(u32,4,(36u+r6),6617180u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617183u);r4=p;}
r2=(20u+r6);
r0=(16u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617191u);r4=p;}
ST(u32,4,(0u+r0),7u,6617192u);
r0=LD(u32,4,(12u+r6),6617198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617201u);r4=p;}
r3=r7;
{u32 t=6656480u,p=r4-4;ST(u32,4,p,6617209u,6617204u);r4=p;pc=t;goto out;}
L64f879:steps+=4;
r3=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fcd0;
L64f886:steps+=4;
r3=LD(u32,4,(36u+r4),6617222u);
ST(u32,4,(8u+r6),r0,6617226u);
r0=LD(u32,4,(20u+r4),6617229u);
ST(u32,4,(0u+r6),5u,6617233u);
L64f897:steps+=8;
r1=LD(u32,4,(4u+r6),6617239u);
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(258u+r2+(r1<<0));
{u32 x=LD(u32,4,(8u+r6),6617260u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64fa41;
L64f8b5:steps+=1;
goto L64f8bb;
L64f8b7:steps+=1;
r0=LD(u32,4,(20u+r4),6617271u);
L64f8bb:steps+=3;
r1=LD(u32,4,(16u+r6),6617275u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64f8f8;
L64f8c2:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6617282u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fb86;
L64f8cd:steps+=13;
r2=LD(u8,1,(0u+r3),6617293u);
{u32 x=LD(u32,4,(28u+r4),6617296u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6617296u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(16u+r6),6617305u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),0u,6617318u);
ST(u32,4,(20u+r4),r0,6617326u);
ST(u32,4,(36u+r4),r3,6617330u);
if(cf){if(steps>=X->end){pc=6617282u;goto out_flags;}goto L64f8c2;}
L64f8f8:steps+=10;
r1=LD(u32,4,(8479736u+(r1<<2)),6617336u);
r2=LD(u32,4,(20u+r6),6617343u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r2+(r1<<3));
r1=LD(u8,1,(1u+r2),6617351u);
r2=LD(u32,4,(4u+r2),6617355u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6617361u);
ST(u32,4,(68u+r4),r2,6617365u);
if(!cf)goto L64f935;
L64f91b:steps+=8;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(12u+r6),6617375u);
ST(u32,4,(20u+r4),r0,6617378u);
r0=LD(u32,4,(8u+r6),6617382u);
ST(u32,4,(0u+r1+(r0<<2)),r2,6617385u);
{u32 x=LD(u32,4,(8u+r6),6617388u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6617388u);}
goto L64fa23;
L64f935:steps+=2;
{u32 x=r2,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f944;
L64f93a:steps+=2;
ST(u32,4,(44u+r4),7u,6617402u);
goto L64f94b;
L64f944:steps+=2;
r1=(4294967282u+r2);
ST(u32,4,(44u+r4),r1,6617415u);
L64f94b:steps+=11;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),6617424u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r1=(3u+(r1<<3));
ST(u32,4,(32u+r4),r1,6617438u);
r1=LD(u32,4,(40u+r4),6617442u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r1,6617450u);
if(!cf)goto L64f9a5;
L64f970:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6617456u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fc3f;
L64f97b:steps+=12;
r2=LD(u8,1,(0u+r3),6617467u);
{u32 x=LD(u32,4,(28u+r4),6617470u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6617470u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6617485u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(LD(u32,4,(64u+r4),6617495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6617499u);
ST(u32,4,(36u+r4),r3,6617503u);
if(cf){if(steps>=X->end){pc=6617456u;goto out_flags;}goto L64f970;}
L64f9a5:steps+=22;
r1=LD(u32,4,(40u+r4),6617509u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),6617515u);
r2=LD(u32,4,(8479736u+(r1<<2)),6617519u);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),6617528u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6617528u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,6617534u);
r0=LD(u32,4,(40u+r4),6617538u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r6),6617544u);
r2=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(258u+r2+(r0<<0));
r2=LD(u32,4,(32u+r4),6617565u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(8u+r6),6617571u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64fd21;
L64f9f0:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6617584u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fa09;
L64f9f7:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64fd21;
L64fa00:steps+=3;
r0=LD(u32,4,(12u+r6),6617600u);
r0=LD(u32,4,(4294967292u+r0+(r1<<2)),6617603u);
goto L64fa10;
L64fa09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64fa10;
L64fa10:steps+=5;
r2=LD(u32,4,(12u+r6),6617616u);
ST(u32,4,(0u+r2+(r1<<2)),r0,6617619u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),6617625u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6617625u);}
if(!zf){if(steps>=X->end){pc=6617616u;goto out_flags;}goto L64fa10;}
L64fa20:steps+=1;
ST(u32,4,(8u+r6),r1,6617632u);
L64fa23:steps+=8;
r0=LD(u32,4,(4u+r6),6617635u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(258u+r1+(r0<<0));
{u32 x=LD(u32,4,(8u+r6),6617656u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6617271u;goto out_flags;}goto L64f8b7;}
L64fa41:steps+=26;
r1=LD(u32,4,(36u+r6),6617665u);
r0=LD(u32,4,(4u+r6),6617668u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617671u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617676u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617681u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617686u);r4=p;}
r2=LD(u32,4,(12u+r6),6617687u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617694u);r4=p;}
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617703u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617710u);r4=p;}
{u32 x=r0,y=(257u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617716u);r4=p;}
r3=r7;
ST(u32,4,(20u+r6),0u,6617719u);
ST(u32,4,(72u+r4),9u,6617726u);
ST(u32,4,(76u+r4),6u,6617734u);
{u32 t=6656640u,p=r4-4;ST(u32,4,p,6617747u,6617742u);r4=p;pc=t;goto out;}
L64fa93:steps+=7;
r2=LD(u32,4,(12u+r6),6617747u);
r1=LD(u32,4,(36u+r7),6617750u);
r3=r0;
r0=LD(u32,4,(40u+r7),6617755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617759u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6617762u,6617760u);r4=p;pc=t;goto out;}
L64faa2:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd6e;
L64faad:steps+=10;
r2=LD(u32,4,(72u+r4),6617773u);
r0=LD(u32,4,(76u+r4),6617777u);
r1=LD(u32,4,(44u+r4),6617781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617785u);r4=p;}
r2=LD(u32,4,(44u+r4),6617786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6617790u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617791u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6617792u);r4=p;}
r0=r7;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6617800u,6617795u);r4=p;pc=t;goto out;}
L64fac8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64fd9a;
L64fad3:steps+=3;
r3=LD(u32,4,(36u+r4),6617811u);
ST(u32,4,(4u+r6),r0,6617815u);
ST(u32,4,(0u+r6),6u,6617818u);
L64fae0:steps+=16;
r0=LD(u32,4,(20u+r4),6617824u);
r1=LD(u32,4,(28u+r4),6617828u);
ST(u32,4,(32u+r6),r0,6617832u);
r0=LD(u32,4,(24u+r4),6617835u);
ST(u32,4,(28u+r6),r5,6617839u);
ST(u32,4,(4u+r7),r1,6617842u);
r1=LD(u32,4,(84u+r4),6617845u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6617851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r3,6617853u);
{u32 x=LD(u32,4,(8u+r7),6617855u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6617855u);}
ST(u32,4,(52u+r6),r0,6617858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6617861u);r4=p;}
r0=r7;
r1=r6;
{u32 t=6657376u,p=r4-4;ST(u32,4,p,6617871u,6617866u);r4=p;pc=t;goto out;}
L64fb0f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fdd1;
L64fb1b:steps+=4;
r1=LD(u32,4,(4u+r6),6617883u);
r0=r7;
ST(u32,4,(84u+r4),0u,6617888u);
{u32 t=6659056u,p=r4-4;ST(u32,4,p,6617901u,6617896u);r4=p;pc=t;goto out;}
L64fb2d:steps+=12;
r0=LD(u32,4,(32u+r6),6617901u);
r1=LD(u32,4,(52u+r6),6617904u);
r3=LD(u32,4,(0u+r7),6617907u);
r2=LD(u32,4,(4u+r7),6617909u);
r5=LD(u32,4,(28u+r6),6617912u);
ST(u32,4,(20u+r4),r0,6617915u);
r0=LD(u32,4,(48u+r6),6617919u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6617924u);
ST(u32,4,(28u+r4),r2,6617928u);
ST(u32,4,(24u+r4),r1,6617932u);
if(!cf)goto L64fb59;
L64fb52:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64fb5e;
L64fb59:steps+=2;
r0=LD(u32,4,(44u+r6),6617945u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64fb5e:steps+=3;
{u32 x=LD(u32,4,(24u+r6),6617950u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6617954u);
if(!zf)goto L64fde2;
L64fb6c:steps+=1;
ST(u32,4,(0u+r6),0u,6617964u);
L64fb72:steps+=1;
r0=LD(u32,4,(20u+r4),6617970u);
L64fb76:steps+=3;
r1=LD(u32,4,(0u+r6),6617974u);
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6616208u;goto out_flags;}goto L64f490;}
L64fb81:steps+=1;
{if(steps>=X->end){pc=6616147u;goto out_flags;}goto L64f453;}
L64fb86:steps+=4;
r1=LD(u32,4,(20u+r4),6617990u);
ST(u32,4,(32u+r6),r1,6617994u);
ST(u32,4,(28u+r6),r5,6617997u);
ST(u32,4,(4u+r7),0u,6618000u);
L64fb97:steps+=9;
r1=LD(u32,4,(84u+r4),6618007u);
r0=LD(u32,4,(24u+r4),6618011u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6618017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r3,6618019u);
{u32 x=LD(u32,4,(8u+r7),6618021u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6618021u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6618024u);r4=p;}
ST(u32,4,(52u+r6),r0,6618025u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618033u,6618028u);r4=p;pc=t;goto out;}
L64fbb1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618038u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618039u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618043u);r4+=4;goto out;}
L64fbbc:steps+=2;
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6618044u);r4=p;}
{if(steps>=X->end){pc=6616149u;goto out_flags;}goto L64f455;}
L64fbc3:steps+=8;
r0=LD(u32,4,(20u+r4),6618051u);
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r6),9u,6618058u);
ST(u32,4,(24u+r7),8134476u,6618064u);
ST(u32,4,(32u+r6),r0,6618071u);
{u32 x=r5,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6618077u);r4=p;}
{if(steps>=X->end){pc=6616156u;goto out_flags;}goto L64f45c;}
L64fbe4:steps+=7;
r0=LD(u32,4,(20u+r4),6618084u);
ST(u32,4,(32u+r6),r0,6618088u);
r0=LD(u32,4,(84u+r4),6618091u);
ST(u32,4,(28u+r6),r5,6618095u);
ST(u32,4,(4u+r7),0u,6618098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618105u);r4=p;}
{if(steps>=X->end){pc=6616166u;goto out_flags;}goto L64f466;}
L64fbff:steps+=2;
ST(u32,4,(0u+r6),9u,6618111u);
ST(u32,4,(24u+r7),8134496u,6618117u);
L64fc0c:steps+=13;
r1=LD(u32,4,(20u+r4),6618124u);
r2=LD(u32,4,(28u+r4),6618128u);
ST(u32,4,(32u+r6),r1,6618132u);
r1=LD(u32,4,(24u+r4),6618135u);
ST(u32,4,(28u+r6),r5,6618139u);
r0=r3;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6618144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r2,6618146u);
{u32 x=LD(u32,4,(8u+r7),6618149u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6618149u);}
ST(u32,4,(0u+r7),r3,6618152u);
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6618154u);r4=p;}
ST(u32,4,(52u+r6),r1,6618156u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618164u,6618159u);r4=p;pc=t;goto out;}
L64fc34:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618167u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618169u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618170u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618174u);r4+=4;goto out;}
L64fc3f:steps+=13;
r2=LD(u32,4,(20u+r4),6618175u);
r1=LD(u32,4,(24u+r4),6618179u);
ST(u32,4,(32u+r6),r2,6618183u);
r2=LD(u32,4,(84u+r4),6618186u);
ST(u32,4,(28u+r6),r5,6618190u);
r0=r3;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6618195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),0u,6618197u);
{u32 x=LD(u32,4,(8u+r7),6618204u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6618204u);}
ST(u32,4,(0u+r7),r3,6618207u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618209u);r4=p;}
ST(u32,4,(52u+r6),r1,6618210u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618218u,6618213u);r4=p;pc=t;goto out;}
L64fc6a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618221u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618222u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618223u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618224u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618228u);r4+=4;goto out;}
L64fc75:steps+=6;
r0=LD(u32,4,(20u+r4),6618229u);
r1=LD(u32,4,(28u+r4),6618233u);
ST(u32,4,(32u+r6),r0,6618237u);
ST(u32,4,(28u+r6),r5,6618240u);
ST(u32,4,(4u+r7),r1,6618243u);
{if(steps>=X->end){pc=6618007u;goto out_flags;}goto L64fb97;}
L64fc8b:steps+=13;
r0=LD(u32,4,(20u+r4),6618251u);
r1=LD(u32,4,(28u+r4),6618255u);
ST(u32,4,(32u+r6),r0,6618259u);
r0=LD(u32,4,(24u+r4),6618262u);
ST(u32,4,(28u+r6),r5,6618266u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6618271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r1,6618273u);
{u32 x=LD(u32,4,(8u+r7),6618276u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6618276u);}
ST(u32,4,(0u+r7),r3,6618279u);
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6618281u);r4=p;}
ST(u32,4,(52u+r6),r0,6618283u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618291u,6618286u);r4=p;pc=t;goto out;}
L64fcb3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618295u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618296u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618297u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618301u);r4+=4;goto out;}
L64fcbe:steps+=3;
ST(u32,4,(0u+r6),9u,6618302u);
ST(u32,4,(24u+r7),8134528u,6618308u);
{if(steps>=X->end){pc=6618124u;goto out_flags;}goto L64fc0c;}
L64fcd0:steps+=6;
r0=LD(u32,4,(12u+r6),6618320u);
r1=LD(u32,4,(40u+r7),6618323u);
r2=LD(u32,4,(36u+r7),6618326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6618330u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6618333u,6618331u);r4=p;pc=t;goto out;}
L64fcdd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fceb;
L64fce5:steps+=1;
ST(u32,4,(0u+r6),9u,6618341u);
L64fceb:steps+=14;
r0=LD(u32,4,(20u+r4),6618347u);
r1=LD(u32,4,(28u+r4),6618351u);
ST(u32,4,(32u+r6),r0,6618355u);
r0=LD(u32,4,(36u+r4),6618358u);
ST(u32,4,(28u+r6),r5,6618362u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6618367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r0,6618369u);
r0=LD(u32,4,(24u+r4),6618371u);
{u32 x=LD(u32,4,(8u+r7),6618375u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6618375u);}
ST(u32,4,(4u+r7),r1,6618378u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6618381u);r4=p;}
ST(u32,4,(52u+r6),r0,6618382u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618390u,6618385u);r4=p;pc=t;goto out;}
L64fd16:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618396u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618400u);r4+=4;goto out;}
L64fd21:steps+=6;
r0=LD(u32,4,(12u+r6),6618401u);
r1=LD(u32,4,(40u+r7),6618404u);
r2=LD(u32,4,(36u+r7),6618407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6618411u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6618414u,6618412u);r4=p;pc=t;goto out;}
L64fd2e:steps+=15;
r0=LD(u32,4,(28u+r4),6618414u);
r1=LD(u32,4,(36u+r4),6618418u);
ST(u32,4,(0u+r6),9u,6618422u);
ST(u32,4,(24u+r7),8134564u,6618428u);
ST(u32,4,(32u+r6),r0,6618435u);
r0=LD(u32,4,(32u+r4),6618438u);
ST(u32,4,(28u+r6),r5,6618442u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6618447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r1,6618449u);
{u32 x=LD(u32,4,(8u+r7),6618452u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6618452u);}
ST(u32,4,(0u+r7),r3,6618455u);
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6618457u);r4=p;}
ST(u32,4,(52u+r6),r0,6618459u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618467u,6618462u);r4=p;pc=t;goto out;}
L64fd63:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618472u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618473u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618477u);r4+=4;goto out;}
L64fd6e:steps+=2;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64fd79;
L64fd73:steps+=1;
ST(u32,4,(0u+r6),9u,6618483u);
L64fd79:steps+=11;
r1=LD(u32,4,(20u+r4),6618489u);
r0=LD(u32,4,(36u+r4),6618493u);
r2=LD(u32,4,(28u+r4),6618497u);
ST(u32,4,(32u+r6),r1,6618501u);
ST(u32,4,(28u+r6),r5,6618504u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(0u+r7),6618509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r2,6618511u);
ST(u32,4,(0u+r7),r0,6618514u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6618516u);r4=p;}
{if(steps>=X->end){pc=6616172u;goto out_flags;}goto L64f46c;}
L64fd9a:steps+=14;
r0=LD(u32,4,(20u+r4),6618522u);
r1=LD(u32,4,(28u+r4),6618526u);
ST(u32,4,(32u+r6),r0,6618530u);
r0=LD(u32,4,(36u+r4),6618533u);
ST(u32,4,(28u+r6),r5,6618537u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6618542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r0,6618544u);
r0=LD(u32,4,(24u+r4),6618546u);
{u32 x=LD(u32,4,(8u+r7),6618550u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6618550u);}
ST(u32,4,(4u+r7),r1,6618553u);
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6618556u);r4=p;}
ST(u32,4,(52u+r6),r0,6618558u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618566u,6618561u);r4=p;pc=t;goto out;}
L64fdc6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618571u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618572u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618576u);r4+=4;goto out;}
L64fdd1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618577u);r4=p;}
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618583u,6618578u);r4=p;pc=t;goto out;}
L64fdd7:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618588u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618589u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618593u);r4+=4;goto out;}
L64fde2:steps+=1;
ST(u32,4,(0u+r6),7u,6618594u);
L64fde8:steps+=5;
r2=LD(u32,4,(84u+r4),6618600u);
r1=LD(u32,4,(24u+r4),6618604u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6618608u);r4=p;}
ST(u32,4,(52u+r6),r1,6618609u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618617u,6618612u);r4=p;pc=t;goto out;}
L64fdf9:steps+=5;
r1=LD(u32,4,(52u+r6),6618617u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r6),6618623u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6618626u);
if(zf)goto L64fe1f;
L64fe08:steps+=7;
r1=LD(u32,4,(20u+r4),6618632u);
r2=LD(u32,4,(28u+r4),6618636u);
ST(u32,4,(32u+r6),r1,6618640u);
ST(u32,4,(28u+r6),r5,6618643u);
ST(u32,4,(4u+r7),r2,6618646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618649u);r4=p;}
{if(steps>=X->end){pc=6616166u;goto out_flags;}goto L64f466;}
L64fe1f:steps+=1;
ST(u32,4,(0u+r6),8u,6618655u);
L64fe25:steps+=13;
r0=LD(u32,4,(20u+r4),6618661u);
r1=LD(u32,4,(28u+r4),6618665u);
ST(u32,4,(32u+r6),r0,6618669u);
r0=LD(u32,4,(24u+r4),6618672u);
ST(u32,4,(28u+r6),r5,6618676u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6618681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r1,6618683u);
{u32 x=LD(u32,4,(8u+r7),6618686u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6618686u);}
ST(u32,4,(0u+r7),r3,6618689u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6618691u);r4=p;}
ST(u32,4,(52u+r6),r0,6618693u);
{u32 t=6657072u,p=r4-4;ST(u32,4,p,6618701u,6618696u);r4=p;pc=t;goto out;}
L64fe4d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6618705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6618706u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6618707u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64fe90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618768u:goto L64fe90;
case 6618781u:goto L64fe9d;
case 6618794u:goto L64feaa;
case 6618807u:goto L64feb7;
case 6618817u:goto L64fec1;
default:goto out_flags;}
L64fe90:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6618768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6618769u);r4=p;}
r7=r0;
r6=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6615792u,p=r4-4;ST(u32,4,p,6618781u,6618776u);r4=p;pc=t;goto out;}
L64fe9d:steps+=6;
r0=LD(u32,4,(40u+r6),6618781u);
r1=LD(u32,4,(40u+r7),6618784u);
r2=LD(u32,4,(36u+r7),6618787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618790u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6618791u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6618794u,6618792u);r4=p;pc=t;goto out;}
L64feaa:steps+=6;
r0=LD(u32,4,(36u+r6),6618794u);
r1=LD(u32,4,(40u+r7),6618797u);
r2=LD(u32,4,(36u+r7),6618800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6618804u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6618807u,6618805u);r4=p;pc=t;goto out;}
L64feb7:steps+=5;
r0=LD(u32,4,(40u+r7),6618807u);
r1=LD(u32,4,(36u+r7),6618810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6618813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618814u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6618817u,6618815u);r4=p;pc=t;goto out;}
L64fec1:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6618820u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6618823u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6618824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64fed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618832u:goto L64fed0;
case 6618843u:goto L64fedb;
default:goto out_flags;}
L64fed0:steps+=5;
r1=LD(u32,4,(40u+r6),6618832u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6618835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6618837u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6618843u,6618838u);r4=p;pc=t;goto out;}
L64fedb:steps+=6;
r2=LD(u32,4,(40u+r6),6618843u);
r0=(0u+r7+(r2<<0));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r6),r0,6618852u);
ST(u32,4,(48u+r6),r0,6618855u);
{pc=LD(u32,4,r4,6618858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ff00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618880u:goto L64ff00;
case 6618886u:goto L64ff06;
default:goto out_flags;}
L64ff00:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618880u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6618886u,6618881u);r4=p;pc=t;goto out;}
L64ff06:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618896u:goto L64ff10;
case 6618902u:goto L64ff16;
default:goto out_flags;}
L64ff10:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618896u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6618902u,6618897u);r4=p;pc=t;goto out;}
L64ff16:steps+=2;
{u32 x=LD(u32,4,r4,6618902u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6618903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ff20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618912u:goto L64ff20;
case 6618918u:goto L64ff26;
default:goto out_flags;}
L64ff20:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618912u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6618918u,6618913u);r4=p;pc=t;goto out;}
L64ff26:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6618921u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ff30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618928u:goto L64ff30;
case 6618934u:goto L64ff36;
case 6618944u:goto L64ff40;
default:goto out_flags;}
L64ff30:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618928u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6618934u,6618929u);r4=p;pc=t;goto out;}
L64ff36:steps+=2;
{u32 x=LD(u32,4,r4,6618934u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6618935u);r4+=4;goto out;}
L64ff40:steps+=1;
{pc=LD(u32,4,r4,6618944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ff50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618960u:goto L64ff50;
case 6618976u:goto L64ff60;
default:goto out_flags;}
L64ff50:steps+=6;
r1=LD(u32,4,(0u+r0),6618960u);
ST(u32,4,(20u+r1),49u,6618962u);
r2=LD(u32,4,(0u+r0),6618969u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6618971u);r4=p;}
r0=LD(u32,4,(0u+r2),6618972u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6618976u,6618974u);r4=p;pc=t;goto out;}
L64ff60:steps+=2;
{u32 x=LD(u32,4,r4,6618976u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6618977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ff70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6618992u:goto L64ff70;
default:goto out_flags;}
L64ff70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6618994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ff90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619024u:goto L64ff90;
case 6619056u:goto L64ffb0;
case 6619104u:goto L64ffe0;
case 6619163u:goto L65001b;
case 6619211u:goto L65004b;
case 6619212u:goto L65004c;
case 6619214u:goto L65004e;
case 6619225u:goto L650059;
default:goto out_flags;}
L64ff90:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),6619027u);
r1=LD(u32,4,(4u+r0),6619031u);
r2=LD(u32,4,(0u+r1),6619034u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6619036u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6619037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619038u);r4=p;}
r6=LD(u32,4,(336u+r0),6619039u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619045u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,6619046u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6619051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6619053u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6619056u,6619054u);r4=p;pc=t;goto out;}
L64ffb0:steps+=12;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r0,6619058u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r2,6619070u);
ST(u32,4,(16u+r4),r2,6619074u);
ST(u32,4,(28u+r4),8421375u,6619078u);
r1=32768u;
{u32 x=r0,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64ffe0;
L64ffe0:steps+=19;
r5=LD(u32,4,(28u+r4),6619104u);
{u32 x=LD(u32,4,(28u+r4),6619108u),y=(32768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6619108u);}
ST(u32,4,(3072u+r0),r5,6619116u);
r5=LD(u32,4,(16u+r4),6619122u);
{u32 x=LD(u32,4,(16u+r4),6619126u),y=(27439u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6619126u);}
ST(u32,4,(4096u+r0),r5,6619134u);
r5=LD(u32,4,(20u+r4),6619140u);
{u32 x=LD(u32,4,(20u+r4),6619144u),y=(5329u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6619144u);}
ST(u32,4,(0u+r0),r1,6619152u);
ST(u32,4,(4294965248u+r0),r2,6619154u);
ST(u32,4,(4294966272u+r0),r6,6619160u);
ST(u32,4,(1024u+r0),r7,6619166u);
ST(u32,4,(2048u+r0),r3,6619172u);
ST(u32,4,(5120u+r0),r5,6619178u);
{u32 x=r1,y=(7471u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(19595u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(38470u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(11059u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L65004b;
L65001b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6619163u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6619163u;}LOAD_REGS;LOAD_FLAGS;
{pc=6619164u;goto out_flags;}
L65004b:steps+=3;
{u32 x=r3,y=(21709u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(1937873u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6619104u;goto out_flags;}goto L64ffe0;}
goto L650059;
L65004c:steps+=1;
{if(steps>=X->end){pc=6619163u;goto out_flags;}goto L65001b;}
L65004e:steps+=4;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,6619214u);r4=p;}
{u32 x=LD(u8,1,(0u+r0),6619215u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6619215u);}
{u32 x=r1,y=(1937873u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6619104u;goto out_flags;}goto L64ffe0;}
L650059:steps+=6;
{u32 x=LD(u32,4,r4,6619225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6619226u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6619227u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6619228u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6619232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f650070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619248u:goto L650070;
case 6619250u:goto L650072;
case 6619251u:goto L650073;
case 6619252u:goto L650074;
case 6619253u:goto L650075;
case 6619254u:goto L650076;
case 6619255u:goto L650077;
case 6619278u:goto L65008e;
case 6619281u:goto L650091;
case 6619297u:goto L6500a1;
case 6619350u:goto L6500d6;
case 6619376u:goto L6500f0;
case 6619495u:goto L650167;
case 6619503u:goto L65016f;
case 6619514u:goto L65017a;
case 6619518u:goto L65017e;
default:goto out_flags;}
L650070:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L650073;
L650072:steps+=1;
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L650074;
L650073:steps+=7;
{u32 x=LD(u32,4,(40u+r4),6619251u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6619251u);}
r1=LD(u32,4,(24u+r4),6619256u);
r0=LD(u32,4,(336u+r1),6619260u);
r1=LD(u32,4,(28u+r1),6619266u);
r0=LD(u32,4,(8u+r0),6619269u);
ST(u32,4,(0u+r4),r1,6619272u);
if(sf)goto L65017e;
goto L650091;
L650074:steps+=1;
X->fpc=6619252u;X->fault=2;goto fault;
L650075:steps+=1;
{u32 x=((r0>>0)&255u),y=(40u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L650077;
L650076:steps+=7;
{u32 x=LD(u8,1,(0u+r1),6619254u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6619254u);}
r1=LD(u32,4,(24u+r4),6619256u);
r0=LD(u32,4,(336u+r1),6619260u);
r1=LD(u32,4,(28u+r1),6619266u);
r0=LD(u32,4,(8u+r0),6619269u);
ST(u32,4,(0u+r4),r1,6619272u);
if(sf)goto L65017e;
goto L650091;
L650077:steps+=6;
{u32 x=LD(u32,4,(2333615180u+r3),6619255u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2333615180u+r3),z,6619255u);}
{u32 x=LD(u32,4,(1u+r0),6619261u),y=(1233846272u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1u+r0),z,6619261u);}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(2282693644u+r1),6619271u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2282693644u+r1),z,6619271u);}
X->fpc=6619277u;X->fault=2;goto fault;
L65008e:steps+=8;
{u32 x=LD(u8,1,(0u+r0),6619278u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6619278u);}
{u32 x=LD(u8,1,(1394877524u+r3),6619280u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1394877524u+r3),z,6619280u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6619286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619287u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619290u);r4=p;}
r7=LD(u32,4,(48u+r4),6619291u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6500a1;
L650091:steps+=8;
r2=LD(u32,4,(36u+r4),6619281u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6619285u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6619286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619287u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619290u);r4=p;}
r7=LD(u32,4,(48u+r4),6619291u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6500a1:steps+=16;
r1=LD(u32,4,(44u+r4),6619297u);
r6=LD(u32,4,(0u+r1),6619301u);
r5=LD(u32,4,(8u+r7),6619303u);
r5=LD(u32,4,(0u+r2+(r5<<0)),6619306u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,6619312u);
r1=LD(u32,4,(0u+r7),6619316u);
r3=LD(u32,4,(0u+r2+(r1<<0)),6619318u);
r1=LD(u32,4,(4u+r7),6619321u);
r1=LD(u32,4,(0u+r2+(r1<<0)),6619324u);
ST(u32,4,(40u+r4),r5,6619327u);
r5=LD(u32,4,(16u+r4),6619331u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,6619340u);
if((cf|zf))goto L65016f;
L6500d6:steps+=7;
r2=LD(u32,4,(40u+r4),6619350u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r3,6619358u);
ST(u32,4,(28u+r4),r2,6619362u);
ST(u32,4,(40u+r4),r5,6619366u);
r3=(0u+r3);
L6500f0:steps+=26;
r2=LD(u8,1,(2u+r6),6619376u);
r5=LD(u8,1,(1u+r6),6619380u);
r7=LD(u8,1,(0u+r6),6619384u);
r3=LD(u32,4,(20u+r4),6619387u);
ST(u32,4,(24u+r4),r2,6619391u);
r2=LD(u32,4,(2048u+r0+(r2<<2)),6619395u);
{u32 x=r2,y=(LD(u32,4,(1024u+r0+(r5<<2)),6619402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r0+(r7<<2)),6619412u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(4294967295u+r3+(r1<<0)),((r2>>0)&255u),6619421u);
r2=LD(u32,4,(24u+r4),6619425u);
r3=LD(u32,4,(5120u+r0+(r2<<2)),6619429u);
{u32 x=r3,y=(LD(u32,4,(4096u+r0+(r5<<2)),6619436u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(3072u+r0+(r7<<2)),6619443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6619453u);
r2=LD(u32,4,(7168u+r0+(r2<<2)),6619456u);
{u32 x=r2,y=(LD(u32,4,(6144u+r0+(r5<<2)),6619463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(5120u+r0+(r7<<2)),6619470u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),6619477u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(40u+r4),6619484u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6619484u);}
ST(u8,1,(4294967295u+r7+(r1<<0)),((r2>>0)&255u),6619489u);
if(!zf){if(steps>=X->end){pc=6619376u;goto out_flags;}goto L6500f0;}
L650167:steps+=2;
r7=LD(u32,4,(48u+r4),6619495u);
r2=LD(u32,4,(32u+r4),6619499u);
L65016f:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6619503u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6619503u);}
if(!sf){if(steps>=X->end){pc=6619297u;goto out_flags;}goto L6500a1;}
L65017a:steps+=4;
{u32 x=LD(u32,4,r4,6619514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6619515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6619516u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6619517u);r4+=4;r3=x;}
L65017e:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6619521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f650190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619536u:goto L650190;
case 6619571u:goto L6501b3;
case 6619584u:goto L6501c0;
case 6619623u:goto L6501e7;
case 6619632u:goto L6501f0;
case 6619685u:goto L650225;
case 6619689u:goto L650229;
case 6619696u:goto L650230;
case 6619698u:goto L650232;
default:goto out_flags;}
L650190:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),6619539u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6619539u);}
r0=LD(u32,4,(12u+r4),6619544u);
r1=LD(u32,4,(336u+r0),6619548u);
r2=LD(u32,4,(28u+r0),6619554u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619557u);r4=p;}
r6=LD(u32,4,(8u+r1),6619558u);
ST(u32,4,(4u+r4),r2,6619561u);
if(sf)goto L650232;
L6501b3:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6619571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619572u);r4=p;}
r7=LD(u32,4,(36u+r4),6619573u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L6501c0:steps+=13;
r1=LD(u32,4,(28u+r4),6619584u);
r0=LD(u32,4,(0u+r1),6619588u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6619593u);
r1=LD(u32,4,(32u+r4),6619597u);
r1=LD(u32,4,(0u+r1),6619601u);
r1=LD(u32,4,(0u+r7+(r1<<0)),6619603u);
ST(u32,4,(24u+r4),r1,6619606u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6619617u);
if((cf|zf))goto L650229;
L6501e7:steps+=1;
goto L6501f0;
L6501f0:steps+=14;
r2=LD(u8,1,(2u+r0),6619632u);
r5=LD(u8,1,(1u+r0),6619636u);
r2=LD(u32,4,(2048u+r6+(r2<<2)),6619640u);
r7=LD(u8,1,(0u+r0),6619647u);
{u32 x=r2,y=(LD(u32,4,(1024u+r6+(r5<<2)),6619650u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r6+(r7<<2)),6619660u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6619663u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(4294967295u+r1+(r7<<0)),((r2>>0)&255u),6619670u);
r2=LD(u32,4,(12u+r4),6619674u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6619632u;goto out_flags;}goto L6501f0;}
L650225:steps+=1;
r7=LD(u32,4,(16u+r4),6619685u);
L650229:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6619689u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6619689u);}
if(!sf){if(steps>=X->end){pc=6619584u;goto out_flags;}goto L6501c0;}
L650230:steps+=2;
{u32 x=LD(u32,4,r4,6619696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6619697u);r4+=4;r5=x;}
L650232:steps+=3;
{u32 x=LD(u32,4,r4,6619698u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6619702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f650240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6619712u:goto L650240;
case 6619746u:goto L650262;
case 6619762u:goto L650272;
case 6619829u:goto L6502b5;
case 6619861u:goto L6502d5;
case 6619865u:goto L6502d9;
case 6620013u:goto L65036d;
case 6620021u:goto L650375;
case 6620032u:goto L650380;
case 6620036u:goto L650384;
default:goto out_flags;}
L650240:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6619715u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6619715u);}
r1=LD(u32,4,(28u+r4),6619720u);
r0=LD(u32,4,(336u+r1),6619724u);
r1=LD(u32,4,(28u+r1),6619730u);
r0=LD(u32,4,(8u+r0),6619733u);
ST(u32,4,(4u+r4),r1,6619736u);
if(sf)goto L650384;
L650262:steps+=8;
r1=LD(u32,4,(40u+r4),6619746u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6619750u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6619751u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6619752u);r4=p;}
r6=LD(u32,4,(48u+r4),6619753u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6619759u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L650272:steps+=20;
r7=LD(u32,4,(48u+r4),6619762u);
r2=LD(u32,4,(0u+r7),6619766u);
r3=LD(u32,4,(8u+r6),6619768u);
r3=LD(u32,4,(0u+r1+(r3<<0)),6619771u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(48u+r4),r7,6619777u);
r7=LD(u32,4,(0u+r6),6619781u);
r5=LD(u32,4,(0u+r1+(r7<<0)),6619783u);
r7=LD(u32,4,(4u+r6),6619786u);
r7=LD(u32,4,(0u+r1+(r7<<0)),6619789u);
ST(u32,4,(24u+r4),r3,6619792u);
r3=LD(u32,4,(12u+r6),6619796u);
r3=LD(u32,4,(0u+r1+(r3<<0)),6619799u);
ST(u32,4,(16u+r4),r3,6619802u);
r3=LD(u32,4,(20u+r4),6619806u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6619815u);
ST(u32,4,(36u+r4),r1,6619819u);
if((cf|zf))goto L650375;
L6502b5:steps+=10;
r1=LD(u32,4,(16u+r4),6619829u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6619835u);
r1=LD(u32,4,(24u+r4),6619839u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r7,6619847u);
ST(u32,4,(24u+r4),r1,6619851u);
ST(u32,4,(16u+r4),r3,6619855u);
goto L6502d9;
L6502d5:steps+=1;
r2=LD(u32,4,(44u+r4),6619861u);
L6502d9:steps+=33;
r6=LD(u8,1,(0u+r2),6619865u);
r7=LD(u8,1,(1u+r2),6619868u);
r3=LD(u8,1,(2u+r2),6619872u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(3u+r2),6619876u)))<<0)&255u);
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=255u;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(28u+r4),6619900u);
ST(u8,1,(0u+r3+(r5<<0)),((r2>>0)&255u),6619904u);
r2=LD(u32,4,(2048u+r0+(r7<<2)),6619907u);
{u32 x=r2,y=(LD(u32,4,(1024u+r0+(r6<<2)),6619914u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(32u+r4),6619921u);
{u32 x=r2,y=(LD(u32,4,(0u+r0+(r1<<2)),6619925u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(44u+r4),6619928u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6619928u);}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r5),((r2>>0)&255u),6619936u);
r2=LD(u32,4,(5120u+r0+(r7<<2)),6619939u);
{u32 x=r2,y=(LD(u32,4,(4096u+r0+(r6<<2)),6619946u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(LD(u32,4,(3072u+r0+(r1<<2)),6619956u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(4294967295u+r3+(r5<<0)),((r2>>0)&255u),6619966u);
r2=LD(u32,4,(7168u+r0+(r7<<2)),6619970u);
{u32 x=r2,y=(LD(u32,4,(6144u+r0+(r6<<2)),6619977u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(5120u+r0+(r1<<2)),6619984u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6619991u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(16u+r4),6619998u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6619998u);}
ST(u8,1,(4294967295u+r1+(r5<<0)),((r2>>0)&255u),6620003u);
if(!zf){if(steps>=X->end){pc=6619861u;goto out_flags;}goto L6502d5;}
L65036d:steps+=2;
r6=LD(u32,4,(52u+r4),6620013u);
r1=LD(u32,4,(36u+r4),6620017u);
L650375:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6620021u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6620021u);}
if(!sf){if(steps>=X->end){pc=6619762u;goto out_flags;}goto L650272;}
L650380:steps+=4;
{u32 x=LD(u32,4,r4,6620032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6620034u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6620035u);r4+=4;r3=x;}
L650384:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6620039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f650390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6620048u:goto L650390;
case 6620070u:goto L6503a6;
case 6620085u:goto L6503b5;
case 6620109u:goto L6503cd;
case 6620112u:goto L6503d0;
case 6620128u:goto L6503e0;
case 6620135u:goto L6503e7;
case 6620138u:goto L6503ea;
case 6620144u:goto L6503f0;
case 6620162u:goto L650402;
case 6620192u:goto L650420;
case 6620198u:goto L650426;
case 6620224u:goto L650440;
case 6620226u:goto L650442;
case 6620240u:goto L650450;
case 6620247u:goto L650457;
case 6620252u:goto L65045c;
case 6620267u:goto L65046b;
case 6620270u:goto L65046e;
case 6620272u:goto L650470;
default:goto out_flags;}
L650390:steps+=7;
{u32 x=LD(u32,4,(20u+r4),6620048u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6620048u);}
r0=LD(u32,4,(4u+r4),6620053u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6620057u);r4=p;}
r7=LD(u32,4,(28u+r0),6620058u);
r0=LD(u32,4,(36u+r0),6620061u);
ST(u32,4,(8u+r4),r0,6620064u);
if(sf)goto L6503ea;
L6503a6:steps+=7;
r2=LD(u32,4,(20u+r4),6620070u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6620074u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620075u);r4=p;}
r5=LD(u32,4,(20u+r4),6620076u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620082u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6503b5:steps+=9;
r0=LD(u32,4,(28u+r4),6620085u);
r0=LD(u32,4,(0u+r0),6620089u);
r6=LD(u32,4,(0u+r2+(r0<<0)),6620091u);
r1=LD(u32,4,(0u+r5),6620094u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6503e0;
L6503cd:steps+=1;
r1=(0u+r1);
L6503d0:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6620112u)))<<0)&255u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6620114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0+(r6<<0)),((r3>>0)&255u),6620118u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6620112u;goto out_flags;}goto L6503d0;}
L6503e0:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6620128u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6620128u);}
if(!sf){if(steps>=X->end){pc=6620085u;goto out_flags;}goto L6503b5;}
L6503e7:steps+=3;
{u32 x=LD(u32,4,r4,6620135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6620136u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6620137u);r4+=4;r3=x;}
L6503ea:steps+=2;
{u32 x=LD(u32,4,r4,6620138u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6620139u);r4+=4;goto out;}
L6503f0:steps+=6;
{u32 x=LD(u32,4,(20u+r4),6620144u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6620144u);}
r0=LD(u32,4,(4u+r4),6620149u);
r2=LD(u32,4,(60u+r0),6620153u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6620156u);r4=p;}
r7=LD(u32,4,(28u+r0),6620157u);
if(sf)goto L65046e;
L650402:steps+=8;
r0=LD(u32,4,(20u+r4),6620162u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6620166u);r4=p;}
r1=(0u+(r0<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620174u);r4=p;}
ST(u32,4,(16u+r4),r1,6620175u);
r0=4u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620184u);r4=p;}
r4=(0u+r4);
L650420:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65045c;
L650426:steps+=9;
r0=LD(u32,4,(24u+r4),6620198u);
r1=LD(u32,4,(0u+r0),6620202u);
r0=LD(u32,4,(28u+r4),6620204u);
r0=LD(u32,4,(0u+r0+(r5<<2)),6620208u);
r6=LD(u32,4,(20u+r4),6620211u);
r6=LD(u32,4,(0u+r6+(r0<<0)),6620215u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L650450;
L650440:steps+=1;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L650442:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6620226u)))<<0)&255u);
ST(u8,1,(0u+r0+(r6<<0)),((r3>>0)&255u),6620228u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6620226u;goto out_flags;}goto L650442;}
L650450:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6620198u;goto out_flags;}goto L650426;}
L650457:steps+=1;
r0=4u;
L65045c:steps+=4;
{u32 x=LD(u32,4,(24u+r4),6620252u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6620252u);}
{u32 x=LD(u32,4,(20u+r4),6620256u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6620256u);}
{u32 x=LD(u32,4,(36u+r4),6620260u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6620260u);}
if(!sf){if(steps>=X->end){pc=6620192u;goto out_flags;}goto L650420;}
L65046b:steps+=3;
{u32 x=LD(u32,4,r4,6620267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6620268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6620269u);r4+=4;r3=x;}
L65046e:steps+=2;
{u32 x=LD(u32,4,r4,6620270u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6620271u);r4+=4;goto out;}
L650470:steps+=1;
{pc=LD(u32,4,r4,6620272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f650480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6620288u:goto L650480;
case 6620302u:goto L65048e;
case 6620334u:goto L6504ae;
case 6620341u:goto L6504b5;
case 6620347u:goto L6504bb;
case 6620349u:goto L6504bd;
case 6620355u:goto L6504c3;
case 6620357u:goto L6504c5;
case 6620362u:goto L6504ca;
case 6620364u:goto L6504cc;
case 6620370u:goto L6504d2;
case 6620386u:goto L6504e2;
case 6620389u:goto L6504e5;
case 6620403u:goto L6504f3;
case 6620410u:goto L6504fa;
case 6620416u:goto L650500;
case 6620432u:goto L650510;
case 6620435u:goto L650513;
case 6620443u:goto L65051b;
case 6620448u:goto L650520;
case 6620464u:goto L650530;
case 6620469u:goto L650535;
case 6620479u:goto L65053f;
case 6620485u:goto L650545;
case 6620501u:goto L650555;
case 6620504u:goto L650558;
case 6620514u:goto L650562;
case 6620530u:goto L650572;
case 6620536u:goto L650578;
case 6620542u:goto L65057e;
case 6620558u:goto L65058e;
case 6620561u:goto L650591;
case 6620569u:goto L650599;
case 6620585u:goto L6505a9;
case 6620594u:goto L6505b2;
case 6620610u:goto L6505c2;
case 6620616u:goto L6505c8;
case 6620621u:goto L6505cd;
case 6620637u:goto L6505dd;
case 6620640u:goto L6505e0;
case 6620649u:goto L6505e9;
case 6620665u:goto L6505f9;
case 6620671u:goto L6505ff;
case 6620676u:goto L650604;
case 6620692u:goto L650614;
case 6620695u:goto L650617;
case 6620702u:goto L65061e;
case 6620718u:goto L65062e;
case 6620723u:goto L650633;
case 6620739u:goto L650643;
case 6620745u:goto L650649;
case 6620750u:goto L65064e;
case 6620758u:goto L650656;
case 6620774u:goto L650666;
case 6620777u:goto L650669;
case 6620832u:goto L6506a0;
case 6620851u:goto L6506b3;
case 6620880u:goto L6506d0;
case 6620896u:goto L6506e0;
case 6620900u:goto L6506e4;
case 6620907u:goto L6506eb;
default:goto out_flags;}
L650480:steps+=8;
r0=LD(u32,4,(4u+r6),6620288u);
r1=LD(u32,4,(0u+r0),6620291u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6620293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6620294u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6620295u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6620297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620299u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620302u,6620300u);r4=p;pc=t;goto out;}
L65048e:steps+=9;
r7=r0;
ST(u32,4,(336u+r6),r7,6620304u);
ST(u32,4,(0u+r7),6620272u,6620310u);
r0=LD(u32,4,(40u+r6),6620316u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=4u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6504cc;
L6504ae:steps+=1;
{pc=LD(u32,4,(6620788u+(r0<<2)),6620334u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6504b5:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6620341u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6504e5;
L6504bb:steps+=1;
goto L6504d2;
L6504bd:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6620349u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6504e5;
L6504c3:steps+=1;
goto L6504d2;
L6504c5:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6620357u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6504e5;
L6504ca:steps+=1;
goto L6504d2;
L6504cc:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6620364u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6504e5;
L6504d2:steps+=6;
r2=LD(u32,4,(0u+r6),6620370u);
ST(u32,4,(20u+r2),9u,6620372u);
r0=LD(u32,4,(0u+r6),6620379u);
r1=LD(u32,4,(0u+r0),6620381u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620383u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620386u,6620384u);r4=p;pc=t;goto out;}
L6504e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6504e5:steps+=4;
r0=LD(u32,4,(64u+r6),6620389u);
r1=(4294967295u+r0);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L650649;
L6504f3:steps+=1;
{pc=LD(u32,4,(6620808u+(r1<<2)),6620403u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6504fa:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6620410u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650513;
L650500:steps+=6;
r2=LD(u32,4,(0u+r6),6620416u);
ST(u32,4,(20u+r2),10u,6620418u);
r0=LD(u32,4,(0u+r6),6620425u);
r1=LD(u32,4,(0u+r0),6620427u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620429u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620432u,6620430u);r4=p;pc=t;goto out;}
L650510:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650513:steps+=3;
r0=LD(u32,4,(40u+r6),6620435u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650535;
L65051b:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650530;
L650520:steps+=5;
ST(u32,4,(0u+r7),6619024u,6620448u);
ST(u32,4,(4u+r7),6619536u,6620454u);
{u32 x=LD(u32,4,r4,6620461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620462u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620463u);r4+=4;goto out;}
L650530:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650562;
L650535:steps+=4;
ST(u32,4,(4u+r7),6620048u,6620469u);
{u32 x=LD(u32,4,r4,6620476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620477u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620478u);r4+=4;goto out;}
L65053f:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6620479u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650558;
L650545:steps+=6;
r2=LD(u32,4,(0u+r6),6620485u);
ST(u32,4,(20u+r2),10u,6620487u);
r0=LD(u32,4,(0u+r6),6620494u);
r1=LD(u32,4,(0u+r0),6620496u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620498u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620501u,6620499u);r4=p;pc=t;goto out;}
L650555:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650558:steps+=2;
{u32 x=LD(u32,4,(40u+r6),6620504u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650669;
L650562:steps+=6;
r2=LD(u32,4,(0u+r6),6620514u);
ST(u32,4,(20u+r2),27u,6620516u);
r0=LD(u32,4,(0u+r6),6620523u);
r1=LD(u32,4,(0u+r0),6620525u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620527u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620530u,6620528u);r4=p;pc=t;goto out;}
L650572:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6620533u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620534u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620535u);r4+=4;goto out;}
L650578:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6620536u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650591;
L65057e:steps+=6;
r2=LD(u32,4,(0u+r6),6620542u);
ST(u32,4,(20u+r2),10u,6620544u);
r0=LD(u32,4,(0u+r6),6620551u);
r1=LD(u32,4,(0u+r0),6620553u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620555u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620558u,6620556u);r4=p;pc=t;goto out;}
L65058e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650591:steps+=3;
r0=LD(u32,4,(40u+r6),6620561u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6505a9;
L650599:steps+=5;
ST(u32,4,(0u+r7),6619024u,6620569u);
ST(u32,4,(4u+r7),6619248u,6620575u);
{u32 x=LD(u32,4,r4,6620582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620583u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620584u);r4+=4;goto out;}
L6505a9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650669;
L6505b2:steps+=6;
r2=LD(u32,4,(0u+r6),6620594u);
ST(u32,4,(20u+r2),27u,6620596u);
r0=LD(u32,4,(0u+r6),6620603u);
r1=LD(u32,4,(0u+r0),6620605u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620607u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620610u,6620608u);r4=p;pc=t;goto out;}
L6505c2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6620613u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620614u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620615u);r4+=4;goto out;}
L6505c8:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6620616u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6505e0;
L6505cd:steps+=6;
r2=LD(u32,4,(0u+r6),6620621u);
ST(u32,4,(20u+r2),10u,6620623u);
r0=LD(u32,4,(0u+r6),6620630u);
r1=LD(u32,4,(0u+r0),6620632u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620634u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620637u,6620635u);r4=p;pc=t;goto out;}
L6505dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6505e0:steps+=2;
{u32 x=LD(u32,4,(40u+r6),6620640u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650669;
L6505e9:steps+=6;
r2=LD(u32,4,(0u+r6),6620649u);
ST(u32,4,(20u+r2),27u,6620651u);
r0=LD(u32,4,(0u+r6),6620658u);
r1=LD(u32,4,(0u+r0),6620660u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620662u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620665u,6620663u);r4=p;pc=t;goto out;}
L6505f9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6620668u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620669u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620670u);r4+=4;goto out;}
L6505ff:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6620671u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650617;
L650604:steps+=6;
r2=LD(u32,4,(0u+r6),6620676u);
ST(u32,4,(20u+r2),10u,6620678u);
r0=LD(u32,4,(0u+r6),6620685u);
r1=LD(u32,4,(0u+r0),6620687u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620689u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620692u,6620690u);r4=p;pc=t;goto out;}
L650614:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650617:steps+=3;
r0=LD(u32,4,(40u+r6),6620695u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65062e;
L65061e:steps+=5;
ST(u32,4,(0u+r7),6619024u,6620702u);
ST(u32,4,(4u+r7),6619712u,6620708u);
{u32 x=LD(u32,4,r4,6620715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620716u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620717u);r4+=4;goto out;}
L65062e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650669;
L650633:steps+=6;
r2=LD(u32,4,(0u+r6),6620723u);
ST(u32,4,(20u+r2),27u,6620725u);
r0=LD(u32,4,(0u+r6),6620732u);
r1=LD(u32,4,(0u+r0),6620734u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620736u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6620739u,6620737u);r4=p;pc=t;goto out;}
L650643:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6620742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620743u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620744u);r4+=4;goto out;}
L650649:steps+=2;
{u32 x=r0,y=(LD(u32,4,(40u+r6),6620745u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650656;
L65064e:steps+=3;
r2=LD(u32,4,(60u+r6),6620750u);
{u32 x=r2,y=(LD(u32,4,(36u+r6),6620753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650669;
L650656:steps+=6;
r0=LD(u32,4,(0u+r6),6620758u);
ST(u32,4,(20u+r0),27u,6620760u);
r1=LD(u32,4,(0u+r6),6620767u);
r2=LD(u32,4,(0u+r1),6620769u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620771u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6620774u,6620772u);r4=p;pc=t;goto out;}
L650666:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650669:steps+=4;
ST(u32,4,(4u+r7),6620144u,6620777u);
{u32 x=LD(u32,4,r4,6620784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6620785u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6620786u);r4+=4;goto out;}
L6506a0:steps+=4;
r1=LD(u32,4,(4u+r4),6620832u);
{u32 x=LD(u8,1,(176u+r1),6620836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(320u+r1),6620843u);
if(!zf)goto L6506eb;
L6506b3:steps+=7;
r2=LD(u32,4,(8u+r4),6620851u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),0u,6620857u);
ST(u32,4,(12u+r0),0u,6620864u);
ST(u8,1,(16u+r0),0u,6620871u);
ST(u32,4,(20u+r0),r2,6620875u);
if(zf)goto L6506e4;
L6506d0:steps+=6;
r0=LD(u32,4,(0u+r1),6620880u);
ST(u32,4,(20u+r0),4u,6620882u);
r2=LD(u32,4,(0u+r1),6620889u);
r0=LD(u32,4,(0u+r2),6620891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6620893u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6620896u,6620894u);r4=p;pc=t;goto out;}
L6506e0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6620899u);r4+=4;goto out;}
L6506e4:steps+=1;
ST(u32,4,(4u+r0),6620912u,6620900u);
L6506eb:steps+=1;
{pc=LD(u32,4,r4,6620907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6506f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6620912u:goto L6506f0;
case 6620939u:goto L65070b;
case 6620948u:goto L650714;
case 6620954u:goto L65071a;
case 6620984u:goto L650738;
case 6620991u:goto L65073f;
case 6620993u:goto L650741;
case 6621009u:goto L650751;
case 6621016u:goto L650758;
case 6621022u:goto L65075e;
case 6621029u:goto L650765;
case 6621051u:goto L65077b;
case 6621056u:goto L650780;
case 6621062u:goto L650786;
case 6621069u:goto L65078d;
case 6621071u:goto L65078f;
default:goto out_flags;}
L6506f0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6620912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6620913u);r4=p;}
r7=LD(u32,4,(12u+r4),6620914u);
r6=LD(u32,4,(320u+r7),6620918u);
r0=LD(u32,4,(8u+r6),6620924u);
{u32 x=r0,y=(LD(u32,4,(224u+r7),6620927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65078f;
L65070b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6620939u);r4=p;}
r3=LD(u32,4,(24u+r4),6620940u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620944u);r4=p;}
r5=(12u+r6);
L650714:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6620948u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65073f;
L65071a:steps+=13;
r0=LD(u32,4,(32u+r4),6620954u);
r1=LD(u32,4,(324u+r7),6620958u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6620964u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6620966u);r4=p;}
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6620970u);r4=p;}
r2=LD(u32,4,(36u+r4),6620971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6620975u);r4=p;}
r0=LD(u32,4,(4u+r1),6620976u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6620979u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6620980u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6620981u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6620984u,6620982u);r4=p;pc=t;goto out;}
L650738:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r5),6620987u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L65073f:steps+=1;
if(!zf)goto L65078d;
L650741:steps+=6;
r1=LD(u32,4,(328u+r7),6620993u);
r0=LD(u32,4,(4u+r1),6620999u);
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6621005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6621006u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6621009u,6621007u);r4=p;pc=t;goto out;}
L650751:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650780;
L650758:steps+=2;
{u32 x=LD(u8,1,(16u+r6),6621016u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650765;
L65075e:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6621022u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6621022u);}
ST(u8,1,(16u+r6),0u,6621025u);
L650765:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6621029u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6621029u);}
ST(u32,4,(0u+r5),0u,6621033u);
r1=LD(u32,4,(8u+r6),6621040u);
{u32 x=r1,y=(LD(u32,4,(224u+r7),6621043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6620948u;goto out_flags;}goto L650714;}
L65077b:steps+=5;
{u32 x=LD(u32,4,r4,6621051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6621052u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6621053u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6621054u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6621055u);r4+=4;goto out;}
L650780:steps+=2;
{u32 x=LD(u8,1,(16u+r6),6621056u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65078d;
L650786:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6621062u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6621062u);}
ST(u8,1,(16u+r6),1u,6621065u);
L65078d:steps+=2;
{u32 x=LD(u32,4,r4,6621069u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6621070u);r4+=4;r3=x;}
L65078f:steps+=3;
{u32 x=LD(u32,4,r4,6621071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6621072u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6621073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6507a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6621088u:goto L6507a0;
case 6621100u:goto L6507ac;
case 6621124u:goto L6507c4;
case 6621135u:goto L6507cf;
case 6621143u:goto L6507d7;
case 6621173u:goto L6507f5;
case 6621192u:goto L650808;
case 6621194u:goto L65080a;
case 6621195u:goto L65080b;
default:goto out_flags;}
L6507a0:steps+=6;
r0=LD(u32,4,(4u+r6),6621088u);
r1=LD(u32,4,(0u+r0),6621091u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6621093u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6621095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621097u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6621100u,6621098u);r4=p;pc=t;goto out;}
L6507ac:steps+=5;
ST(u32,4,(320u+r6),r0,6621100u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),6620832u,6621109u);
{u32 x=LD(u8,1,(176u+r6),6621115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65080b;
L6507c4:steps+=5;
r1=LD(u32,4,(68u+r6),6621124u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6621127u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(60u+r6),6621130u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65080a;
L6507cf:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6621135u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6621136u);r4=p;}
r7=(28u+r1);
r3=(24u+r0);
L6507d7:steps+=15;
r0=LD(u32,4,(4294967280u+r7),6621143u);
r1=LD(u32,4,(0u+r7),6621146u);
r2=LD(u32,4,(4u+r6),6621148u);
r2=LD(u32,4,(8u+r2),6621151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6621162u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6621167u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6621168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621170u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6621173u,6621171u);r4=p;pc=t;goto out;}
L6507f5:steps+=7;
ST(u32,4,(0u+r3),r0,6621173u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r6),6621187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6621143u;goto out_flags;}goto L6507d7;}
L650808:steps+=2;
{u32 x=LD(u32,4,r4,6621192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6621193u);r4+=4;r3=x;}
L65080a:steps+=1;
{u32 x=LD(u32,4,r4,6621194u);r4+=4;r5=x;}
L65080b:steps+=1;
{pc=LD(u32,4,r4,6621195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f650810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6621200u:goto L650810;
case 6621206u:goto L650816;
case 6621212u:goto L65081c;
case 6621218u:goto L650822;
case 6621224u:goto L650828;
case 6621240u:goto L650838;
case 6621243u:goto L65083b;
case 6621253u:goto L650845;
case 6621258u:goto L65084a;
case 6621279u:goto L65085f;
case 6621282u:goto L650862;
case 6621288u:goto L650868;
case 6621312u:goto L650880;
case 6621315u:goto L650883;
case 6621325u:goto L65088d;
case 6621354u:goto L6508aa;
case 6621357u:goto L6508ad;
case 6621387u:goto L6508cb;
case 6621392u:goto L6508d0;
case 6621399u:goto L6508d7;
case 6621404u:goto L6508dc;
case 6621410u:goto L6508e2;
case 6621415u:goto L6508e7;
case 6621431u:goto L6508f7;
case 6621434u:goto L6508fa;
case 6621447u:goto L650907;
case 6621449u:goto L650909;
case 6621467u:goto L65091b;
case 6621469u:goto L65091d;
case 6621485u:goto L65092d;
case 6621499u:goto L65093b;
case 6621504u:goto L650940;
case 6621539u:goto L650963;
case 6621568u:goto L650980;
case 6621588u:goto L650994;
case 6621609u:goto L6509a9;
case 6621627u:goto L6509bb;
case 6621647u:goto L6509cf;
default:goto out_flags;}
L650810:steps+=2;
{u32 x=LD(u32,4,(32u+r6),6621200u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L650828;
L650816:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6621206u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L650828;
L65081c:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6621212u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650828;
L650822:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6621218u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65083b;
L650828:steps+=6;
r0=LD(u32,4,(0u+r6),6621224u);
ST(u32,4,(20u+r0),32u,6621226u);
r1=LD(u32,4,(0u+r6),6621233u);
r2=LD(u32,4,(0u+r1),6621235u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621237u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6621240u,6621238u);r4=p;pc=t;goto out;}
L650838:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65083b:steps+=3;
r0=65500u;
{u32 x=LD(u32,4,(32u+r6),6621248u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65084a;
L650845:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6621253u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650862;
L65084a:steps+=8;
r1=LD(u32,4,(0u+r6),6621258u);
ST(u32,4,(20u+r1),41u,6621260u);
r2=LD(u32,4,(0u+r6),6621267u);
ST(u32,4,(24u+r2),r0,6621269u);
r0=LD(u32,4,(0u+r6),6621272u);
r1=LD(u32,4,(0u+r0),6621274u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621276u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6621279u,6621277u);r4=p;pc=t;goto out;}
L65085f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650862:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6621282u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650883;
L650868:steps+=9;
r2=LD(u32,4,(0u+r6),6621288u);
ST(u32,4,(20u+r2),15u,6621290u);
r0=LD(u32,4,(0u+r6),6621297u);
r1=LD(u32,4,(56u+r6),6621299u);
ST(u32,4,(24u+r0),r1,6621302u);
r2=LD(u32,4,(0u+r6),6621305u);
r0=LD(u32,4,(0u+r2),6621307u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621309u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6621312u,6621310u);r4=p;pc=t;goto out;}
L650880:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650883:steps+=3;
r0=10u;
{u32 x=LD(u32,4,(60u+r6),6621320u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6508ad;
L65088d:steps+=11;
r1=LD(u32,4,(0u+r6),6621325u);
ST(u32,4,(20u+r1),26u,6621327u);
r2=LD(u32,4,(0u+r6),6621334u);
r1=LD(u32,4,(60u+r6),6621336u);
ST(u32,4,(24u+r2),r1,6621339u);
r2=LD(u32,4,(0u+r6),6621342u);
ST(u32,4,(28u+r2),r0,6621344u);
r0=LD(u32,4,(0u+r6),6621347u);
r1=LD(u32,4,(0u+r0),6621349u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621351u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6621354u,6621352u);r4=p;pc=t;goto out;}
L6508aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6508ad:steps+=10;
r0=LD(u32,4,(68u+r6),6621357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6621360u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6621361u);r4=p;}
r5=1u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(60u+r6),6621369u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6621372u);r4=p;}
ST(u32,4,(216u+r6),r5,6621373u);
ST(u32,4,(220u+r6),r5,6621379u);
if(((sf^of)|zf))goto L65092d;
L6508cb:steps+=2;
r7=(12u+r0);
r7=r7;
L6508d0:steps+=3;
r0=LD(u32,4,(4294967292u+r7),6621392u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6508e7;
L6508d7:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6508e7;
L6508dc:steps+=3;
r0=LD(u32,4,(0u+r7),6621404u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6508e7;
L6508e2:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6508fa;
L6508e7:steps+=6;
r2=LD(u32,4,(0u+r6),6621415u);
ST(u32,4,(20u+r2),18u,6621417u);
r0=LD(u32,4,(0u+r6),6621424u);
r1=LD(u32,4,(0u+r0),6621426u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621428u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6621431u,6621429u);r4=p;pc=t;goto out;}
L6508f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6508fa:steps+=4;
r0=LD(u32,4,(216u+r6),6621434u);
r1=LD(u32,4,(4294967292u+r7),6621440u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L650909;
L650907:steps+=1;
r0=r1;
L650909:steps+=5;
ST(u32,4,(216u+r6),r0,6621449u);
r0=LD(u32,4,(220u+r6),6621455u);
r1=LD(u32,4,(0u+r7),6621461u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65091d;
L65091b:steps+=1;
r0=r1;
L65091d:steps+=5;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(220u+r6),r0,6621471u);
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(60u+r6),6621480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6621392u;goto out_flags;}goto L6508d0;}
L65092d:steps+=4;
r7=LD(u32,4,(68u+r6),6621485u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(60u+r6),6621490u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6509bb;
L65093b:steps+=2;
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L650940:steps+=10;
r3=LD(u32,4,(4294967268u+r7),6621504u);
ST(u32,4,(4294967264u+r7),r5,6621507u);
ST(u32,4,(0u+r7),8u,6621510u);
r0=LD(u32,4,(28u+r6),6621516u);
r1=LD(u32,4,(216u+r6),6621519u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6621539u,6621534u);r4=p;pc=t;goto out;}
L650963:steps+=9;
r2=LD(u32,4,(4294967272u+r7),6621539u);
ST(u32,4,(4294967288u+r7),r0,6621542u);
r0=LD(u32,4,(32u+r6),6621545u);
r1=LD(u32,4,(220u+r6),6621548u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6621568u,6621563u);r4=p;pc=t;goto out;}
L650980:steps+=5;
ST(u32,4,(4294967292u+r7),r0,6621568u);
r0=LD(u32,4,(28u+r6),6621571u);
r1=LD(u32,4,(216u+r6),6621574u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6621588u,6621583u);r4=p;pc=t;goto out;}
L650994:steps+=5;
ST(u32,4,(4u+r7),r0,6621588u);
r0=LD(u32,4,(32u+r6),6621591u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294967272u+r7),6621594u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(220u+r6),6621598u);
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6621609u,6621604u);r4=p;pc=t;goto out;}
L6509a9:steps+=6;
ST(u32,4,(8u+r7),r0,6621609u);
ST(u8,1,(12u+r7),1u,6621612u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r6),6621622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6621504u;goto out_flags;}goto L650940;}
L6509bb:steps+=6;
r1=LD(u32,4,(220u+r6),6621627u);
r0=LD(u32,4,(32u+r6),6621633u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6621647u,6621642u);r4=p;pc=t;goto out;}
L6509cf:steps+=5;
{u32 x=LD(u32,4,r4,6621647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6621648u);r4+=4;r5=x;}
ST(u32,4,(224u+r6),r0,6621649u);
{u32 x=LD(u32,4,r4,6621655u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6621656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6509e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6621664u:goto L6509e0;
case 6621701u:goto L650a05;
case 6621726u:goto L650a1e;
case 6621729u:goto L650a21;
case 6621745u:goto L650a31;
case 6621751u:goto L650a37;
case 6621764u:goto L650a44;
case 6621783u:goto L650a57;
case 6621788u:goto L650a5c;
case 6621801u:goto L650a69;
case 6621822u:goto L650a7e;
case 6621843u:goto L650a93;
case 6621853u:goto L650a9d;
case 6621858u:goto L650aa2;
case 6621888u:goto L650ac0;
case 6621891u:goto L650ac3;
case 6621899u:goto L650acb;
case 6621904u:goto L650ad0;
case 6621912u:goto L650ad8;
case 6621917u:goto L650add;
case 6621942u:goto L650af6;
case 6621945u:goto L650af9;
case 6621949u:goto L650afd;
case 6621958u:goto L650b06;
case 6621983u:goto L650b1f;
case 6621986u:goto L650b22;
case 6621999u:goto L650b2f;
case 6622040u:goto L650b58;
case 6622045u:goto L650b5d;
case 6622049u:goto L650b61;
case 6622054u:goto L650b66;
case 6622059u:goto L650b6b;
case 6622063u:goto L650b6f;
case 6622068u:goto L650b74;
case 6622093u:goto L650b8d;
case 6622100u:goto L650b94;
case 6622104u:goto L650b98;
case 6622108u:goto L650b9c;
case 6622133u:goto L650bb5;
case 6622135u:goto L650bb7;
case 6622142u:goto L650bbe;
case 6622167u:goto L650bd7;
case 6622170u:goto L650bda;
case 6622182u:goto L650be6;
case 6622195u:goto L650bf3;
case 6622199u:goto L650bf7;
case 6622212u:goto L650c04;
case 6622217u:goto L650c09;
case 6622242u:goto L650c22;
case 6622245u:goto L650c25;
case 6622255u:goto L650c2f;
case 6622256u:goto L650c30;
case 6622263u:goto L650c37;
case 6622270u:goto L650c3e;
case 6622295u:goto L650c57;
case 6622297u:goto L650c59;
case 6622305u:goto L650c61;
case 6622314u:goto L650c6a;
case 6622339u:goto L650c83;
case 6622342u:goto L650c86;
case 6622358u:goto L650c96;
case 6622380u:goto L650cac;
case 6622382u:goto L650cae;
case 6622386u:goto L650cb2;
case 6622391u:goto L650cb7;
case 6622395u:goto L650cbb;
case 6622399u:goto L650cbf;
case 6622424u:goto L650cd8;
case 6622427u:goto L650cdb;
case 6622434u:goto L650ce2;
case 6622448u:goto L650cf0;
case 6622467u:goto L650d03;
case 6622492u:goto L650d1c;
case 6622495u:goto L650d1f;
case 6622508u:goto L650d2c;
case 6622512u:goto L650d30;
case 6622542u:goto L650d4e;
case 6622553u:goto L650d59;
case 6622558u:goto L650d5e;
case 6622562u:goto L650d62;
case 6622567u:goto L650d67;
case 6622583u:goto L650d77;
case 6622586u:goto L650d7a;
case 6622600u:goto L650d88;
case 6622616u:goto L650d98;
case 6622620u:goto L650d9c;
case 6622626u:goto L650da2;
case 6622636u:goto L650dac;
case 6622652u:goto L650dbc;
case 6622655u:goto L650dbf;
case 6622663u:goto L650dc7;
case 6622679u:goto L650dd7;
default:goto out_flags;}
L6509e0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6621664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(2608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6621676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(2604u+r4),r0,6621683u);
{u32 x=LD(u32,4,(168u+r6),6621690u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6621697u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6621698u);r4=p;}
if(!((sf^of)|zf))goto L650a21;
L650a05:steps+=8;
r0=LD(u32,4,(0u+r6),6621701u);
ST(u32,4,(20u+r0),19u,6621703u);
r1=LD(u32,4,(0u+r6),6621710u);
ST(u32,4,(24u+r1),0u,6621712u);
r2=LD(u32,4,(0u+r6),6621719u);
r0=LD(u32,4,(0u+r2),6621721u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621723u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6621726u,6621724u);r4=p;pc=t;goto out;}
L650a1e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650a21:steps+=4;
r3=LD(u32,4,(172u+r6),6621729u);
{u32 x=LD(u32,4,(20u+r3),6621735u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6621739u);
if(!zf)goto L650a5c;
L650a31:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6621745u),y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650a5c;
L650a37:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6621751u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(212u+r6),0u,6621755u);
if(((sf^of)|zf))goto L650a7e;
L650a44:steps+=6;
r1=LD(u32,4,(60u+r6),6621764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6621767u);r4=p;}
r2=(2604u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6621775u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6621777u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6621783u,6621778u);r4=p;pc=t;goto out;}
L650a57:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L650a7e;
L650a5c:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6621788u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(212u+r6),1u,6621792u);
if(((sf^of)|zf))goto L650a7e;
L650a69:steps+=6;
r1=LD(u32,4,(60u+r6),6621801u);
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6621820u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6621820u;}LOAD_REGS;LOAD_FLAGS;
L650a7e:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(168u+r6),6621827u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,6621833u);
if((sf^of))goto L650d4e;
L650a93:steps+=4;
r0=LD(u32,4,(0u+r3),6621843u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6621847u);
if(((sf^of)|zf))goto L650aa2;
L650a9d:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650ac3;
L650aa2:steps+=10;
r1=LD(u32,4,(0u+r6),6621858u);
ST(u32,4,(20u+r1),26u,6621860u);
r2=LD(u32,4,(0u+r6),6621867u);
ST(u32,4,(24u+r2),r0,6621869u);
r0=LD(u32,4,(0u+r6),6621872u);
ST(u32,4,(28u+r0),4u,6621874u);
r1=LD(u32,4,(0u+r6),6621881u);
r2=LD(u32,4,(0u+r1),6621883u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621885u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6621888u,6621886u);r4=p;pc=t;goto out;}
L650ac0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650ac3:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),6621893u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650b2f;
L650acb:steps+=1;
goto L650ad0;
L650ad0:steps+=3;
r3=LD(u32,4,(4u+r3+(r7<<2)),6621904u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L650add;
L650ad8:steps+=2;
{u32 x=r3,y=(LD(u32,4,(60u+r6),6621912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L650af9;
L650add:steps+=9;
r0=LD(u32,4,(0u+r6),6621917u);
r2=LD(u32,4,(8u+r4),6621919u);
ST(u32,4,(20u+r0),19u,6621923u);
r1=LD(u32,4,(0u+r6),6621930u);
ST(u32,4,(24u+r1),r2,6621932u);
r0=LD(u32,4,(0u+r6),6621935u);
r1=LD(u32,4,(0u+r0),6621937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621939u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6621942u,6621940u);r4=p;pc=t;goto out;}
L650af6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650af9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650b22;
L650afd:steps+=3;
r2=LD(u32,4,(16u+r4),6621949u);
{u32 x=r3,y=(LD(u32,4,(0u+r2+(r7<<2)),6621953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L650b22;
L650b06:steps+=9;
r0=LD(u32,4,(0u+r6),6621958u);
r2=LD(u32,4,(8u+r4),6621960u);
ST(u32,4,(20u+r0),19u,6621964u);
r1=LD(u32,4,(0u+r6),6621971u);
ST(u32,4,(24u+r1),r2,6621973u);
r0=LD(u32,4,(0u+r6),6621976u);
r1=LD(u32,4,(0u+r0),6621978u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6621980u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6621983u,6621981u);r4=p;pc=t;goto out;}
L650b1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650b22:steps+=4;
r3=LD(u32,4,(16u+r4),6621986u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r4),6621993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6621904u;goto out_flags;}goto L650ad0;}
L650b2f:steps+=10;
{u32 x=LD(u8,1,(212u+r6),6621999u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r3),6622006u);
r0=LD(u32,4,(24u+r3),6622009u);
r1=LD(u32,4,(28u+r3),6622012u);
r2=LD(u32,4,(32u+r3),6622015u);
ST(u32,4,(28u+r4),r7,6622018u);
ST(u32,4,(24u+r4),r0,6622022u);
ST(u32,4,(32u+r4),r1,6622026u);
ST(u32,4,(36u+r4),r2,6622030u);
if(zf)goto L650cae;
L650b58:steps+=2;
{u32 x=r7,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L650b74;
L650b5d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L650b74;
L650b61:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L650b74;
L650b66:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L650b74;
L650b6b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L650b74;
L650b6f:steps+=2;
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650b94;
L650b74:steps+=9;
r2=LD(u32,4,(0u+r6),6622068u);
r1=LD(u32,4,(8u+r4),6622070u);
ST(u32,4,(20u+r2),17u,6622074u);
r0=LD(u32,4,(0u+r6),6622081u);
ST(u32,4,(24u+r0),r1,6622083u);
r2=LD(u32,4,(0u+r6),6622086u);
r0=LD(u32,4,(0u+r2),6622088u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622090u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6622093u,6622091u);r4=p;pc=t;goto out;}
L650b8d:steps+=2;
r0=LD(u32,4,(28u+r4),6622093u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650b94:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650bb7;
L650b98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650bda;
L650b9c:steps+=9;
r1=LD(u32,4,(0u+r6),6622108u);
r0=LD(u32,4,(8u+r4),6622110u);
ST(u32,4,(20u+r1),17u,6622114u);
r2=LD(u32,4,(0u+r6),6622121u);
ST(u32,4,(24u+r2),r0,6622123u);
r1=LD(u32,4,(0u+r6),6622126u);
r2=LD(u32,4,(0u+r1),6622128u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622130u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6622133u,6622131u);r4=p;pc=t;goto out;}
L650bb5:steps+=1;
goto L650bd7;
L650bb7:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6622135u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650bda;
L650bbe:steps+=9;
r0=LD(u32,4,(0u+r6),6622142u);
r2=LD(u32,4,(8u+r4),6622144u);
ST(u32,4,(20u+r0),17u,6622148u);
r1=LD(u32,4,(0u+r6),6622155u);
ST(u32,4,(24u+r1),r2,6622157u);
r0=LD(u32,4,(0u+r6),6622160u);
r1=LD(u32,4,(0u+r0),6622162u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622164u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6622167u,6622165u);r4=p;pc=t;goto out;}
L650bd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650bda:steps+=3;
r0=LD(u32,4,(12u+r4),6622170u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650d30;
L650be6:steps+=4;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r3,6622185u);
ST(u32,4,(20u+r4),r0,6622189u);
goto L650bf7;
L650bf3:steps+=1;
r7=LD(u32,4,(28u+r4),6622195u);
L650bf7:steps+=5;
r3=LD(u32,4,(0u+r3),6622199u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(40u+r4+(r3<<0));
if(zf)goto L650c25;
L650c04:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6622212u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L650c25;
L650c09:steps+=9;
r2=LD(u32,4,(0u+r6),6622217u);
r1=LD(u32,4,(8u+r4),6622219u);
ST(u32,4,(20u+r2),17u,6622223u);
r0=LD(u32,4,(0u+r6),6622230u);
ST(u32,4,(24u+r0),r1,6622232u);
r2=LD(u32,4,(0u+r6),6622235u);
r0=LD(u32,4,(0u+r2),6622237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622239u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6622242u,6622240u);r4=p;pc=t;goto out;}
L650c22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650c25:steps+=3;
r1=LD(u32,4,(28u+r4),6622245u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),6622249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L650c96;
L650c2f:steps+=1;

L650c30:steps+=3;
r0=LD(u32,4,(0u+r3+(r7<<2)),6622256u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L650c59;
L650c37:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6622263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650c86;
L650c3e:steps+=9;
r2=LD(u32,4,(0u+r6),6622270u);
r1=LD(u32,4,(8u+r4),6622272u);
ST(u32,4,(20u+r2),17u,6622276u);
r0=LD(u32,4,(0u+r6),6622283u);
ST(u32,4,(24u+r0),r1,6622285u);
r2=LD(u32,4,(0u+r6),6622288u);
r0=LD(u32,4,(0u+r2),6622290u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622292u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6622295u,6622293u);r4=p;pc=t;goto out;}
L650c57:steps+=1;
goto L650c83;
L650c59:steps+=3;
r1=LD(u32,4,(32u+r4),6622297u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650c6a;
L650c61:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6622308u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650c86;
L650c6a:steps+=9;
r1=LD(u32,4,(0u+r6),6622314u);
r0=LD(u32,4,(8u+r4),6622316u);
ST(u32,4,(20u+r1),17u,6622320u);
r2=LD(u32,4,(0u+r6),6622327u);
ST(u32,4,(24u+r2),r0,6622329u);
r1=LD(u32,4,(0u+r6),6622332u);
r2=LD(u32,4,(0u+r1),6622334u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622336u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6622339u,6622337u);r4=p;pc=t;goto out;}
L650c83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650c86:steps+=5;
r0=LD(u32,4,(36u+r4),6622342u);
ST(u32,4,(0u+r3+(r7<<2)),r0,6622346u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(24u+r4),6622352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6622256u;goto out_flags;}goto L650c30;}
L650c96:steps+=5;
r3=LD(u32,4,(12u+r4),6622358u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6622365u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6622365u);}
ST(u32,4,(12u+r4),r3,6622370u);
if(!zf){if(steps>=X->end){pc=6622195u;goto out_flags;}goto L650bf3;}
L650cac:steps+=1;
goto L650d2c;
L650cae:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650cbf;
L650cb2:steps+=2;
{u32 x=r0,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650cbf;
L650cb7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650cbf;
L650cbb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650cdb;
L650cbf:steps+=9;
r1=LD(u32,4,(0u+r6),6622399u);
r0=LD(u32,4,(8u+r4),6622401u);
ST(u32,4,(20u+r1),17u,6622405u);
r2=LD(u32,4,(0u+r6),6622412u);
ST(u32,4,(24u+r2),r0,6622414u);
r1=LD(u32,4,(0u+r6),6622417u);
r2=LD(u32,4,(0u+r1),6622419u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622421u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6622424u,6622422u);r4=p;pc=t;goto out;}
L650cd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650cdb:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6622427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650d30;
L650ce2:steps+=4;
r0=LD(u32,4,(12u+r4),6622434u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,6622441u);
r1=(0u+r1);
L650cf0:steps+=4;
r0=LD(u32,4,(0u+r3),6622448u);
{u32 x=LD(u8,1,(2600u+r4+(r0<<0)),6622450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(2600u+r4+(r0<<0));
if(zf)goto L650d1f;
L650d03:steps+=9;
r1=LD(u32,4,(0u+r6),6622467u);
r0=LD(u32,4,(8u+r4),6622469u);
ST(u32,4,(20u+r1),19u,6622473u);
r2=LD(u32,4,(0u+r6),6622480u);
ST(u32,4,(24u+r2),r0,6622482u);
r1=LD(u32,4,(0u+r6),6622485u);
r2=LD(u32,4,(0u+r1),6622487u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622489u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6622492u,6622490u);r4=p;pc=t;goto out;}
L650d1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650d1f:steps+=4;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6622498u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6622498u);}
ST(u8,1,(0u+r7),1u,6622503u);
if(!zf){if(steps>=X->end){pc=6622448u;goto out_flags;}goto L650cf0;}
L650d2c:steps+=1;
r3=LD(u32,4,(16u+r4),6622508u);
L650d30:steps+=7;
r0=LD(u32,4,(8u+r4),6622512u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(168u+r6),6622522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6622528u);
ST(u32,4,(8u+r4),r0,6622532u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6621843u;goto out_flags;}goto L650a93;}
L650d4e:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(212u+r6),6622544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650d9c;
L650d59:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6622553u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650dc7;
L650d5e:steps+=1;
r3=(40u+r4);
L650d62:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6622562u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L650d7a;
L650d67:steps+=6;
r0=LD(u32,4,(0u+r6),6622567u);
ST(u32,4,(20u+r0),45u,6622569u);
r1=LD(u32,4,(0u+r6),6622576u);
r2=LD(u32,4,(0u+r1),6622578u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622580u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6622583u,6622581u);r4=p;pc=t;goto out;}
L650d77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650d7a:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r6),6622595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6622562u;goto out_flags;}goto L650d62;}
L650d88:steps+=5;
{u32 x=LD(u32,4,r4,6622600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6622601u);r4+=4;r3=x;}
r1=LD(u32,4,(2604u+r4),6622602u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6622616u,6622611u);r4=p;pc=t;goto out;}
L650d98:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6622618u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6622619u);r4+=4;goto out;}
L650d9c:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6622620u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650dc7;
L650da2:steps+=2;
{u32 x=LD(u8,1,(2600u+r4+(r7<<0)),6622626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650dbf;
L650dac:steps+=6;
r0=LD(u32,4,(0u+r6),6622636u);
ST(u32,4,(20u+r0),45u,6622638u);
r1=LD(u32,4,(0u+r6),6622645u);
r2=LD(u32,4,(0u+r1),6622647u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622649u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6622652u,6622650u);r4=p;pc=t;goto out;}
L650dbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650dbf:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r6),6622658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6622626u;goto out_flags;}goto L650da2;}
L650dc7:steps+=5;
r1=LD(u32,4,(2612u+r4),6622663u);
{u32 x=LD(u32,4,r4,6622670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6622671u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6622679u,6622674u);r4=p;pc=t;goto out;}
L650dd7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6622681u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6622682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f650de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622688u:goto L650de0;
case 6622702u:goto L650dee;
case 6622731u:goto L650e0b;
case 6622740u:goto L650e14;
case 6622763u:goto L650e2b;
case 6622802u:goto L650e52;
case 6622808u:goto L650e58;
case 6622841u:goto L650e79;
case 6622844u:goto L650e7c;
case 6622859u:goto L650e8b;
case 6622867u:goto L650e93;
case 6622888u:goto L650ea8;
default:goto out_flags;}
L650de0:steps+=6;
r1=LD(u32,4,(172u+r6),6622688u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6622694u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622695u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L650e52;
L650dee:steps+=9;
r0=LD(u32,4,(316u+r6),6622702u);
r0=LD(u32,4,(28u+r0),6622708u);
r2=(0u+r0+(r0<<3));
r0=(0u+r1+(r2<<2));
r1=LD(u32,4,(0u+r0),6622717u);
ST(u32,4,(228u+r6),r1,6622719u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r0),6622727u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650e2b;
L650e0b:steps+=2;
r7=(232u+r6);
r2=(4u+r0);
L650e14:steps+=9;
r3=LD(u32,4,(0u+r2),6622740u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(68u+r6),6622745u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r3,6622751u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0),6622759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6622740u;goto out_flags;}goto L650e14;}
L650e2b:steps+=11;
r2=LD(u32,4,(20u+r0),6622763u);
ST(u32,4,(300u+r6),r2,6622766u);
r1=LD(u32,4,(24u+r0),6622772u);
ST(u32,4,(304u+r6),r1,6622775u);
r2=LD(u32,4,(28u+r0),6622781u);
ST(u32,4,(308u+r6),r2,6622784u);
r0=LD(u32,4,(32u+r0),6622790u);
{u32 x=LD(u32,4,r4,6622793u);r4+=4;r7=x;}
ST(u32,4,(312u+r6),r0,6622794u);
{u32 x=LD(u32,4,r4,6622800u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6622801u);r4+=4;goto out;}
L650e52:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6622802u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650e7c;
L650e58:steps+=11;
r1=LD(u32,4,(0u+r6),6622808u);
ST(u32,4,(20u+r1),26u,6622810u);
r2=LD(u32,4,(0u+r6),6622817u);
r0=LD(u32,4,(60u+r6),6622819u);
ST(u32,4,(24u+r2),r0,6622822u);
r1=LD(u32,4,(0u+r6),6622825u);
ST(u32,4,(28u+r1),4u,6622827u);
r2=LD(u32,4,(0u+r6),6622834u);
r0=LD(u32,4,(0u+r2),6622836u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6622838u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6622841u,6622839u);r4=p;pc=t;goto out;}
L650e79:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650e7c:steps+=5;
r0=LD(u32,4,(60u+r6),6622844u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r6),r0,6622851u);
if(((sf^of)|zf))goto L650ea8;
L650e8b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(232u+r6);
L650e93:steps+=8;
r3=LD(u32,4,(68u+r6),6622867u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,6622872u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(60u+r6),6622883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6622867u;goto out_flags;}goto L650e93;}
L650ea8:steps+=7;
ST(u32,4,(300u+r6),r7,6622888u);
ST(u32,4,(308u+r6),r7,6622894u);
ST(u32,4,(312u+r6),r7,6622900u);
{u32 x=LD(u32,4,r4,6622906u);r4+=4;r7=x;}
ST(u32,4,(304u+r6),63u,6622907u);
{u32 x=LD(u32,4,r4,6622917u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6622918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f650ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6622928u:goto L650ed0;
case 6622948u:goto L650ee4;
case 6623005u:goto L650f1d;
case 6623007u:goto L650f1f;
case 6623031u:goto L650f37;
case 6623037u:goto L650f3d;
case 6623042u:goto L650f42;
case 6623078u:goto L650f66;
case 6623081u:goto L650f69;
case 6623101u:goto L650f7d;
case 6623127u:goto L650f97;
case 6623155u:goto L650fb3;
case 6623168u:goto L650fc0;
case 6623215u:goto L650fef;
case 6623217u:goto L650ff1;
case 6623231u:goto L650fff;
case 6623233u:goto L651001;
case 6623251u:goto L651013;
case 6623267u:goto L651023;
case 6623270u:goto L651026;
case 6623274u:goto L65102a;
case 6623280u:goto L651030;
case 6623311u:goto L65104f;
case 6623339u:goto L65106b;
case 6623340u:goto L65106c;
case 6623352u:goto L651078;
case 6623368u:goto L651088;
case 6623373u:goto L65108d;
case 6623379u:goto L651093;
default:goto out_flags;}
L650ed0:steps+=7;
r0=LD(u32,4,(228u+r6),6622928u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6622937u);r4=p;}
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6622945u);r4=p;}
if(!zf)goto L650f37;
L650ee4:steps+=16;
r1=LD(u32,4,(232u+r6),6622948u);
r0=LD(u32,4,(28u+r1),6622954u);
ST(u32,4,(248u+r6),r0,6622957u);
r2=LD(u32,4,(32u+r1),6622963u);
ST(u32,4,(252u+r6),r2,6622966u);
r7=LD(u32,4,(12u+r1),6622972u);
r0=LD(u32,4,(32u+r1),6622975u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6622980u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6622980u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r1),r3,6622982u);
ST(u32,4,(56u+r1),r3,6622985u);
ST(u32,4,(60u+r1),r3,6622988u);
ST(u32,4,(64u+r1),8u,6622991u);
ST(u32,4,(68u+r1),r3,6622998u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650f1f;
L650f1d:steps+=1;
r2=r7;
L650f1f:steps+=4;
ST(u32,4,(72u+r1),r2,6623007u);
ST(u32,4,(256u+r6),r3,6623010u);
ST(u32,4,(260u+r6),0u,6623016u);
goto L65106c;
L650f37:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650f42;
L650f3d:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L650f69;
L650f42:steps+=11;
r0=LD(u32,4,(0u+r6),6623042u);
ST(u32,4,(20u+r0),26u,6623044u);
r1=LD(u32,4,(0u+r6),6623051u);
r2=LD(u32,4,(228u+r6),6623053u);
ST(u32,4,(24u+r1),r2,6623059u);
r0=LD(u32,4,(0u+r6),6623062u);
ST(u32,4,(28u+r0),4u,6623064u);
r1=LD(u32,4,(0u+r6),6623071u);
r2=LD(u32,4,(0u+r1),6623073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623075u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6623078u,6623076u);r4=p;pc=t;goto out;}
L650f66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L650f69:steps+=6;
r1=LD(u32,4,(216u+r6),6623081u);
r0=LD(u32,4,(28u+r6),6623087u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6623101u,6623096u);r4=p;pc=t;goto out;}
L650f7d:steps+=7;
r1=LD(u32,4,(220u+r6),6623101u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(248u+r6),r0,6623109u);
r0=LD(u32,4,(32u+r6),6623115u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6623127u,6623122u);r4=p;pc=t;goto out;}
L650f97:steps+=5;
{u32 x=LD(u32,4,(228u+r6),6623127u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r6),r0,6623133u);
ST(u32,4,(256u+r6),r7,6623139u);
ST(u32,4,(8u+r4),r7,6623145u);
if(((sf^of)|zf))goto L65106c;
L650fb3:steps+=4;
r0=(232u+r6);
ST(u32,4,(12u+r4),r0,6623161u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6623165u);r4=p;}
r7=r7;
L650fc0:steps+=16;
r1=LD(u32,4,(16u+r4),6623168u);
r1=LD(u32,4,(0u+r1),6623172u);
r7=LD(u32,4,(8u+r1),6623174u);
r0=LD(u32,4,(28u+r1),6623177u);
r2=(0u+(r7<<3));
r5=LD(u32,4,(12u+r1),6623187u);
ST(u32,4,(64u+r1),r2,6623190u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6623195u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6623195u;}LOAD_REGS;LOAD_FLAGS;
r3=r5;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(52u+r1),r7,6623202u);
ST(u32,4,(56u+r1),r5,6623205u);
ST(u32,4,(60u+r1),r3,6623208u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L650ff1;
L650fef:steps+=1;
r2=r7;
L650ff1:steps+=6;
r0=LD(u32,4,(32u+r1),6623217u);
ST(u32,4,(68u+r1),r2,6623220u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6623225u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6623225u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651001;
L650fff:steps+=1;
r2=r5;
L651001:steps+=6;
ST(u32,4,(72u+r1),r2,6623233u);
r0=LD(u32,4,(256u+r6),6623236u);
r7=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L651026;
L651013:steps+=6;
r1=LD(u32,4,(0u+r6),6623251u);
ST(u32,4,(20u+r1),13u,6623253u);
r2=LD(u32,4,(0u+r6),6623260u);
r0=LD(u32,4,(0u+r2),6623262u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623264u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6623267u,6623265u);r4=p;pc=t;goto out;}
L651023:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L651026:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65104f;
L65102a:steps+=1;
r3=(0u+r3);
L651030:steps+=7;
r1=LD(u32,4,(256u+r6),6623280u);
r2=LD(u32,4,(12u+r4),6623286u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(260u+r6+(r1<<2)),r2,6623293u);
{u32 x=LD(u32,4,(256u+r6),6623300u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(256u+r6),z,6623300u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6623280u;goto out_flags;}goto L651030;}
L65104f:steps+=6;
r0=LD(u32,4,(12u+r4),6623311u);
{u32 x=LD(u32,4,(16u+r4),6623315u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6623315u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6623323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6623329u);
if((sf^of)){if(steps>=X->end){pc=6623168u;goto out_flags;}goto L650fc0;}
L65106b:steps+=1;
{u32 x=LD(u32,4,r4,6623339u);r4+=4;r5=x;}
L65106c:steps+=5;
r1=LD(u32,4,(192u+r6),6623340u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6623348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6623349u);r4+=4;r3=x;}
if(((sf^of)|zf))goto L651093;
L651078:steps+=4;
r0=LD(u32,4,(248u+r6),6623352u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65108d;
L651088:steps+=1;
r0=65535u;
L65108d:steps+=1;
ST(u32,4,(188u+r6),r0,6623373u);
L651093:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6623382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6510a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6623392u:goto L6510a0;
case 6623416u:goto L6510b8;
case 6623421u:goto L6510bd;
case 6623426u:goto L6510c2;
case 6623442u:goto L6510d2;
case 6623450u:goto L6510da;
case 6623455u:goto L6510df;
case 6623460u:goto L6510e4;
case 6623469u:goto L6510ed;
case 6623478u:goto L6510f6;
case 6623487u:goto L6510ff;
case 6623498u:goto L65110a;
case 6623507u:goto L651113;
case 6623512u:goto L651118;
case 6623517u:goto L65111d;
case 6623530u:goto L65112a;
case 6623543u:goto L651137;
case 6623552u:goto L651140;
case 6623564u:goto L65114c;
case 6623567u:goto L65114f;
case 6623579u:goto L65115b;
case 6623591u:goto L651167;
case 6623604u:goto L651174;
case 6623617u:goto L651181;
case 6623629u:goto L65118d;
case 6623634u:goto L651192;
case 6623639u:goto L651197;
case 6623648u:goto L6511a0;
case 6623659u:goto L6511ab;
case 6623670u:goto L6511b6;
case 6623683u:goto L6511c3;
case 6623686u:goto L6511c6;
case 6623697u:goto L6511d1;
case 6623716u:goto L6511e4;
case 6623743u:goto L6511ff;
case 6623756u:goto L65120c;
case 6623772u:goto L65121c;
case 6623795u:goto L651233;
case 6623810u:goto L651242;
default:goto out_flags;}
L6510a0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623392u);r4=p;}
r6=LD(u32,4,(8u+r4),6623393u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6623397u);r4=p;}
r7=LD(u32,4,(316u+r6),6623398u);
r0=LD(u32,4,(16u+r7),6623404u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65118d;
L6510b8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6510da;
L6510bd:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65110a;
L6510c2:steps+=6;
r0=LD(u32,4,(0u+r6),6623426u);
ST(u32,4,(20u+r0),48u,6623428u);
r1=LD(u32,4,(0u+r6),6623435u);
r2=LD(u32,4,(0u+r1),6623437u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623439u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6623442u,6623440u);r4=p;pc=t;goto out;}
L6510d2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65121c;
L6510da:steps+=1;
{u32 t=6622688u,p=r4-4;ST(u32,4,p,6623455u,6623450u);r4=p;pc=t;goto out;}
L6510df:steps+=1;
{u32 t=6622928u,p=r4-4;ST(u32,4,p,6623460u,6623455u);r4=p;pc=t;goto out;}
L6510e4:steps+=2;
{u32 x=LD(u32,4,(300u+r6),6623460u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651167;
L6510ed:steps+=2;
{u32 x=LD(u32,4,(308u+r6),6623469u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651167;
L6510f6:steps+=2;
{u32 x=LD(u8,1,(177u+r6),6623478u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651167;
L6510ff:steps+=2;
{u32 x=LD(u32,4,(20u+r7),6623487u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r7),z,6623487u);}
ST(u32,4,(16u+r7),2u,6623491u);
L65110a:steps+=2;
{u32 x=LD(u8,1,(178u+r6),6623498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65111d;
L651113:steps+=1;
{u32 t=6622688u,p=r4-4;ST(u32,4,p,6623512u,6623507u);r4=p;pc=t;goto out;}
L651118:steps+=1;
{u32 t=6622928u,p=r4-4;ST(u32,4,p,6623517u,6623512u);r4=p;pc=t;goto out;}
L65111d:steps+=5;
r0=LD(u32,4,(348u+r6),6623517u);
r1=LD(u32,4,(0u+r0),6623523u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6623525u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623527u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6623530u,6623528u);r4=p;pc=t;goto out;}
L65112a:steps+=5;
r2=LD(u32,4,(328u+r6),6623530u);
r0=LD(u32,4,(0u+r2),6623536u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6623538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623540u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6623543u,6623541u);r4=p;pc=t;goto out;}
L651137:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r7),6623546u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65114f;
L651140:steps+=4;
r1=LD(u32,4,(332u+r6),6623552u);
r2=LD(u32,4,(4u+r1),6623558u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623561u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6623564u,6623562u);r4=p;pc=t;goto out;}
L65114c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65114f:steps+=4;
r0=LD(u32,4,(332u+r6),6623567u);
r1=LD(u32,4,(8u+r0),6623573u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623576u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6623579u,6623577u);r4=p;pc=t;goto out;}
L65115b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(12u+r7),0u,6623582u);
goto L65121c;
L651167:steps+=5;
r2=LD(u32,4,(348u+r6),6623591u);
r0=LD(u32,4,(0u+r2),6623597u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6623599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623601u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6623604u,6623602u);r4=p;pc=t;goto out;}
L651174:steps+=5;
r1=LD(u32,4,(328u+r6),6623604u);
r2=LD(u32,4,(0u+r1),6623610u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6623612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623614u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6623617u,6623615u);r4=p;pc=t;goto out;}
L651181:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(12u+r7),0u,6623620u);
goto L65121c;
L65118d:steps+=1;
{u32 t=6622688u,p=r4-4;ST(u32,4,p,6623634u,6623629u);r4=p;pc=t;goto out;}
L651192:steps+=1;
{u32 t=6622928u,p=r4-4;ST(u32,4,p,6623639u,6623634u);r4=p;pc=t;goto out;}
L651197:steps+=2;
{u32 x=LD(u8,1,(176u+r6),6623639u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6511c6;
L6511a0:steps+=4;
r0=LD(u32,4,(336u+r6),6623648u);
r1=LD(u32,4,(0u+r0),6623654u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623656u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6623659u,6623657u);r4=p;pc=t;goto out;}
L6511ab:steps+=4;
r2=LD(u32,4,(340u+r6),6623659u);
r0=LD(u32,4,(0u+r2),6623665u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623667u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6623670u,6623668u);r4=p;pc=t;goto out;}
L6511b6:steps+=5;
r1=LD(u32,4,(324u+r6),6623670u);
r2=LD(u32,4,(0u+r1),6623676u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6623678u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623680u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6623683u,6623681u);r4=p;pc=t;goto out;}
L6511c3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6511c6:steps+=4;
r0=LD(u32,4,(344u+r6),6623686u);
r1=LD(u32,4,(0u+r0),6623692u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623694u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6623697u,6623695u);r4=p;pc=t;goto out;}
L6511d1:steps+=6;
r0=LD(u8,1,(178u+r6),6623697u);
r2=LD(u32,4,(348u+r6),6623704u);
r1=LD(u32,4,(0u+r2),6623710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6623712u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623713u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6623716u,6623714u);r4=p;pc=t;goto out;}
L6511e4:steps+=10;
r2=LD(u32,4,(328u+r6),6623716u);
r1=LD(u32,4,(0u+r2),6623722u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r7),6623726u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6623739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623740u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6623743u,6623741u);r4=p;pc=t;goto out;}
L6511ff:steps+=5;
r2=LD(u32,4,(320u+r6),6623743u);
r0=LD(u32,4,(0u+r2),6623749u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6623751u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623753u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6623756u,6623754u);r4=p;pc=t;goto out;}
L65120c:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(178u+r6),6623759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(12u+r7),((r1>>0)&255u),6623769u);
L65121c:steps+=8;
r2=LD(u32,4,(24u+r7),6623772u);
r0=LD(u32,4,(20u+r7),6623775u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(13u+r7),((r1>>0)&255u),6623786u);
{u32 x=LD(u32,4,(8u+r6),6623789u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651242;
L651233:steps+=5;
r2=LD(u32,4,(8u+r6),6623795u);
ST(u32,4,(12u+r2),r0,6623798u);
r0=LD(u32,4,(8u+r6),6623801u);
r1=LD(u32,4,(24u+r7),6623804u);
ST(u32,4,(16u+r0),r1,6623807u);
L651242:steps+=3;
{u32 x=LD(u32,4,r4,6623810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6623811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6623812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6623824u:goto L651250;
case 6623851u:goto L65126b;
case 6623863u:goto L651277;
default:goto out_flags;}
L651250:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623824u);r4=p;}
r6=LD(u32,4,(8u+r4),6623825u);
r0=LD(u32,4,(316u+r6),6623829u);
ST(u8,1,(12u+r0),0u,6623835u);
r1=LD(u32,4,(332u+r6),6623839u);
r2=LD(u32,4,(4u+r1),6623845u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623848u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6623851u,6623849u);r4=p;pc=t;goto out;}
L65126b:steps+=4;
r0=LD(u32,4,(332u+r6),6623851u);
r1=LD(u32,4,(8u+r0),6623857u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623860u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6623863u,6623861u);r4=p;pc=t;goto out;}
L651277:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6623866u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6623867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6623872u:goto L651280;
case 6623896u:goto L651298;
case 6623912u:goto L6512a8;
case 6623916u:goto L6512ac;
case 6623920u:goto L6512b0;
case 6623929u:goto L6512b9;
case 6623941u:goto L6512c5;
case 6623954u:goto L6512d2;
case 6623970u:goto L6512e2;
case 6623973u:goto L6512e5;
default:goto out_flags;}
L651280:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6623873u);r4=p;}
r7=LD(u32,4,(12u+r4),6623874u);
r0=LD(u32,4,(348u+r7),6623878u);
r1=LD(u32,4,(8u+r0),6623884u);
r6=LD(u32,4,(316u+r7),6623887u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6623893u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6623896u,6623894u);r4=p;pc=t;goto out;}
L651298:steps+=5;
r0=LD(u32,4,(16u+r6),6623896u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1u;
if(zf)goto L6512d2;
L6512a8:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6512c5;
L6512ac:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6512e5;
L6512b0:steps+=2;
{u32 x=LD(u8,1,(178u+r7),6623920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6512e2;
L6512b9:steps+=6;
{u32 x=LD(u32,4,(28u+r6),6623929u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6623929u);}
{u32 x=LD(u32,4,(20u+r6),6623932u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6623932u);}
{u32 x=LD(u32,4,r4,6623935u);r4+=4;r7=x;}
ST(u32,4,(16u+r6),r1,6623936u);
{u32 x=LD(u32,4,r4,6623939u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6623940u);r4+=4;goto out;}
L6512c5:steps+=5;
{u32 x=LD(u32,4,(20u+r6),6623941u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6623941u);}
{u32 x=LD(u32,4,r4,6623944u);r4+=4;r7=x;}
ST(u32,4,(16u+r6),2u,6623945u);
{u32 x=LD(u32,4,r4,6623952u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6623953u);r4+=4;goto out;}
L6512d2:steps+=3;
ST(u32,4,(16u+r6),2u,6623954u);
{u32 x=LD(u8,1,(178u+r7),6623961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6512e5;
L6512e2:steps+=1;
{u32 x=LD(u32,4,(28u+r6),6623970u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6623970u);}
L6512e5:steps+=4;
{u32 x=LD(u32,4,(20u+r6),6623973u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6623973u);}
{u32 x=LD(u32,4,r4,6623976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6623977u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6623978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6512f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6623984u:goto L6512f0;
case 6624001u:goto L651301;
case 6624042u:goto L65132a;
case 6624050u:goto L651332;
case 6624055u:goto L651337;
case 6624057u:goto L651339;
case 6624073u:goto L651349;
case 6624081u:goto L651351;
case 6624088u:goto L651358;
case 6624105u:goto L651369;
case 6624120u:goto L651378;
default:goto out_flags;}
L6512f0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6623984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6623986u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),6623989u);
r1=LD(u32,4,(0u+r0),6623992u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6623994u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6623996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6623998u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6624001u,6623999u);r4=p;pc=t;goto out;}
L651301:steps+=9;
r7=r0;
ST(u32,4,(316u+r6),r7,6624003u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),6623392u,6624014u);
ST(u32,4,(4u+r7),6623824u,6624020u);
ST(u32,4,(8u+r7),6623872u,6624027u);
ST(u8,1,(13u+r7),((r3>>0)&255u),6624034u);
{u32 t=6621200u,p=r4-4;ST(u32,4,p,6624042u,6624037u);r4=p;pc=t;goto out;}
L65132a:steps+=2;
{u32 x=LD(u32,4,(172u+r6),6624042u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651339;
L651332:steps+=1;
{u32 t=6621664u,p=r4-4;ST(u32,4,p,6624055u,6624050u);r4=p;pc=t;goto out;}
L651337:steps+=1;
goto L651349;
L651339:steps+=2;
ST(u8,1,(212u+r6),((r3>>0)&255u),6624057u);
ST(u32,4,(168u+r6),1u,6624063u);
L651349:steps+=2;
{u32 x=LD(u8,1,(212u+r6),6624073u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651358;
L651351:steps+=1;
ST(u8,1,(178u+r6),1u,6624081u);
L651358:steps+=5;
ST(u32,4,(16u+r7),r3,6624088u);
ST(u32,4,(28u+r7),r3,6624091u);
ST(u32,4,(20u+r7),r3,6624094u);
{u32 x=LD(u8,1,(178u+r6),6624097u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651378;
L651369:steps+=7;
r2=LD(u32,4,(168u+r6),6624105u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r7),r2,6624113u);
{u32 x=LD(u32,4,r4,6624116u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624117u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6624118u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6624119u);r4+=4;goto out;}
L651378:steps+=6;
r0=LD(u32,4,(168u+r6),6624120u);
ST(u32,4,(24u+r7),r0,6624126u);
{u32 x=LD(u32,4,r4,6624129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6624131u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6624132u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624144u:goto L651390;
case 6624163u:goto L6513a3;
case 6624184u:goto L6513b8;
case 6624199u:goto L6513c7;
case 6624202u:goto L6513ca;
default:goto out_flags;}
L651390:steps+=4;
r0=LD(u32,4,(328u+r1),6624144u);
r2=1u;
{u32 x=LD(u32,4,(228u+r1),6624155u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6513ca;
L6513a3:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624163u);r4=p;}
r6=LD(u32,4,(224u+r1),6624164u);
r1=LD(u32,4,(232u+r1),6624170u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r0),6624178u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6624181u);r4+=4;r6=x;}
if(!cf)goto L6513c7;
L6513b8:steps+=6;
r2=LD(u32,4,(12u+r1),6624184u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r2,6624189u);
ST(u32,4,(12u+r0),r1,6624192u);
ST(u32,4,(16u+r0),r1,6624195u);
{pc=LD(u32,4,r4,6624198u);r4+=4;goto out;}
L6513c7:steps+=1;
r2=LD(u32,4,(72u+r1),6624199u);
L6513ca:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r2,6624204u);
ST(u32,4,(12u+r0),r1,6624207u);
ST(u32,4,(16u+r0),r1,6624210u);
{pc=LD(u32,4,r4,6624213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6513e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624224u:goto L6513e0;
case 6624250u:goto L6513fa;
case 6624259u:goto L651403;
case 6624264u:goto L651408;
case 6624269u:goto L65140d;
case 6624285u:goto L65141d;
case 6624291u:goto L651423;
case 6624297u:goto L651429;
case 6624313u:goto L651439;
case 6624316u:goto L65143c;
case 6624326u:goto L651446;
case 6624332u:goto L65144c;
case 6624348u:goto L65145c;
case 6624351u:goto L65145f;
case 6624361u:goto L651469;
case 6624367u:goto L65146f;
case 6624383u:goto L65147f;
case 6624386u:goto L651482;
default:goto out_flags;}
L6513e0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624224u);r4=p;}
r6=LD(u32,4,(8u+r4),6624225u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6624229u);r4=p;}
r7=LD(u32,4,(328u+r6),6624230u);
r1=r6;
ST(u32,4,(8u+r7),0u,6624238u);
{u32 t=6624144u,p=r4-4;ST(u32,4,p,6624250u,6624245u);r4=p;pc=t;goto out;}
L6513fa:steps+=3;
r0=LD(u32,4,(16u+r4),6624250u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L651469;
L651403:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L651446;
L651408:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L651423;
L65140d:steps+=6;
r0=LD(u32,4,(0u+r6),6624269u);
ST(u32,4,(20u+r0),4u,6624271u);
r1=LD(u32,4,(0u+r6),6624278u);
r2=LD(u32,4,(0u+r1),6624280u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624282u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6624285u,6624283u);r4=p;pc=t;goto out;}
L65141d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6624288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624289u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6624290u);r4+=4;goto out;}
L651423:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6624291u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65143c;
L651429:steps+=6;
r0=LD(u32,4,(0u+r6),6624297u);
ST(u32,4,(20u+r0),4u,6624299u);
r1=LD(u32,4,(0u+r6),6624306u);
r2=LD(u32,4,(0u+r1),6624308u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624310u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6624313u,6624311u);r4=p;pc=t;goto out;}
L651439:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65143c:steps+=4;
ST(u32,4,(4u+r7),6624976u,6624316u);
{u32 x=LD(u32,4,r4,6624323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624324u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6624325u);r4+=4;goto out;}
L651446:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6624326u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65145f;
L65144c:steps+=6;
r0=LD(u32,4,(0u+r6),6624332u);
ST(u32,4,(20u+r0),4u,6624334u);
r1=LD(u32,4,(0u+r6),6624341u);
r2=LD(u32,4,(0u+r1),6624343u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624345u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6624348u,6624346u);r4=p;pc=t;goto out;}
L65145c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65145f:steps+=4;
ST(u32,4,(4u+r7),6625520u,6624351u);
{u32 x=LD(u32,4,r4,6624358u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624359u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6624360u);r4+=4;goto out;}
L651469:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6624361u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651482;
L65146f:steps+=6;
r0=LD(u32,4,(0u+r6),6624367u);
ST(u32,4,(20u+r0),4u,6624369u);
r1=LD(u32,4,(0u+r6),6624376u);
r2=LD(u32,4,(0u+r1),6624378u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624380u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6624383u,6624381u);r4=p;pc=t;goto out;}
L65147f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L651482:steps+=4;
ST(u32,4,(4u+r7),6624400u,6624386u);
{u32 x=LD(u32,4,r4,6624393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624394u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6624395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624400u:goto L651490;
case 6624455u:goto L6514c7;
case 6624466u:goto L6514d2;
case 6624480u:goto L6514e0;
case 6624484u:goto L6514e4;
case 6624499u:goto L6514f3;
case 6624517u:goto L651505;
case 6624528u:goto L651510;
case 6624536u:goto L651518;
case 6624541u:goto L65151d;
case 6624544u:goto L651520;
case 6624592u:goto L651550;
case 6624595u:goto L651553;
case 6624604u:goto L65155c;
case 6624619u:goto L65156b;
case 6624631u:goto L651577;
case 6624642u:goto L651582;
case 6624646u:goto L651586;
case 6624670u:goto L65159e;
case 6624676u:goto L6515a4;
case 6624724u:goto L6515d4;
case 6624734u:goto L6515de;
case 6624751u:goto L6515ef;
case 6624760u:goto L6515f8;
case 6624768u:goto L651600;
case 6624798u:goto L65161e;
case 6624828u:goto L65163c;
case 6624870u:goto L651666;
case 6624872u:goto L651668;
case 6624888u:goto L651678;
case 6624895u:goto L65167f;
case 6624912u:goto L651690;
case 6624916u:goto L651694;
case 6624939u:goto L6516ab;
case 6624944u:goto L6516b0;
default:goto out_flags;}
L651490:steps+=17;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624405u);r4=p;}
r6=LD(u32,4,(60u+r4),6624406u);
r0=LD(u32,4,(224u+r6),6624410u);
r3=LD(u32,4,(328u+r6),6624416u);
r1=LD(u32,4,(248u+r6),6624422u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6624431u);
r0=LD(u32,4,(16u+r3),6624435u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r3),6624441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6624444u);r4=p;}
ST(u32,4,(32u+r4),r1,6624445u);
ST(u32,4,(16u+r4),r0,6624449u);
if((sf^of))goto L6514e4;
L6514c7:steps+=3;
{u32 x=LD(u32,4,(8u+r3),6624455u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6624455u);}
r1=r6;
{u32 t=6624144u,p=r4-4;ST(u32,4,p,6624466u,6624461u);r4=p;pc=t;goto out;}
L6514d2:steps+=7;
{u32 x=LD(u32,4,r4,6624466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6624468u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6624471u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6624475u);r4+=4;goto out;}
L6514e0:steps+=1;
r1=LD(u32,4,(32u+r4),6624480u);
L6514e4:steps+=4;
r5=LD(u32,4,(12u+r3),6624484u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6624489u);
if(!(cf|zf))goto L651694;
L6514f3:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(228u+r6),6624501u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,6624507u);
if(((sf^of)|zf))goto L651668;
L651505:steps+=3;
{u32 x=r6,y=(232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r6,6624523u);

L651510:steps+=3;
{u32 x=r5,y=(LD(u32,4,(32u+r4),6624528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r6),6624532u);
if(!cf)goto L65151d;
L651518:steps+=2;
r5=LD(u32,4,(52u+r6),6624536u);
goto L651520;
L65151d:steps+=1;
r5=LD(u32,4,(68u+r6),6624541u);
L651520:steps+=12;
r0=LD(u32,4,(64u+r6),6624544u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6624547u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(56u+r4),r0,6624552u);
r0=LD(u32,4,(16u+r4),6624556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r6),6624566u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,6624570u);
ST(u32,4,(24u+r4),r0,6624574u);
ST(u32,4,(28u+r4),0u,6624578u);
if(((sf^of)|zf))goto L65163c;
L651550:steps+=1;
r0=LD(u32,4,(52u+r6),6624592u);
L651553:steps+=3;
r1=LD(u32,4,(52u+r4),6624595u);
{u32 x=LD(u32,4,(8u+r3),6624599u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6515a4;
L65155c:steps+=5;
r2=LD(u32,4,(28u+r4),6624604u);
r1=LD(u32,4,(16u+r4),6624608u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(72u+r6),6624614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6515a4;
L65156b:steps+=3;
r1=LD(u32,4,(24u+r3+(r7<<2)),6624619u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6624631u,6624626u);r4=p;pc=t;goto out;}
L651577:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r6),6624633u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65161e;
L651582:steps+=1;
r1=(24u+r3+(r7<<2));
L651586:steps+=8;
r2=LD(u32,4,(20u+r3+(r7<<2)),6624646u);
r5=LD(u32,4,(0u+r1),6624650u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2),6624652u)))<<0)&65535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r5),((r2>>0)&65535u),6624658u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),6624665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6624646u;goto out_flags;}goto L651586;}
L65159e:steps+=2;
r5=LD(u32,4,(36u+r4),6624670u);
goto L65161e;
L6515a4:steps+=18;
r0=LD(u32,4,(64u+r4),6624676u);
r1=LD(u32,4,(344u+r0),6624680u);
r2=LD(u32,4,(56u+r4),6624686u);
r0=LD(u32,4,(24u+r4),6624690u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6624694u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6624695u);r4=p;}
r2=LD(u32,4,(24u+r3+(r7<<2)),6624696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624700u);r4=p;}
r0=LD(u32,4,(4u+r6),6624701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6624704u);r4=p;}
r2=LD(u32,4,(84u+r4),6624705u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6624709u);
r2=LD(u32,4,(80u+r4),6624712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624716u);r4=p;}
r0=LD(u32,4,(4u+r1),6624717u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624720u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6624721u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6624724u,6624722u);r4=p;pc=t;goto out;}
L6515d4:steps+=4;
r0=LD(u32,4,(52u+r6),6624724u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L65161e;
L6515de:steps+=5;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r7+(r5<<0));
r1=LD(u32,4,(24u+r3+(r1<<2)),6624739u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6624751u,6624746u);r4=p;pc=t;goto out;}
L6515ef:steps+=3;
{u32 x=r5,y=(LD(u32,4,(52u+r6),6624751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r5,6624754u);
if(!(sf^of))goto L65161e;
L6515f8:steps+=3;
r2=(0u+r7+(r5<<0));
r0=(24u+r3+(r2<<2));

L651600:steps+=10;
r1=LD(u32,4,(4294967292u+r0),6624768u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r1),6624771u)))<<0)&65535u);
r2=LD(u32,4,(0u+r0),6624774u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6624776u);
r1=LD(u32,4,(40u+r4),6624779u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r6),6624789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6624792u);
if((sf^of)){if(steps>=X->end){pc=6624768u;goto out_flags;}goto L651600;}
L65161e:steps+=8;
r1=LD(u32,4,(28u+r4),6624798u);
r0=LD(u32,4,(52u+r6),6624802u);
{u32 x=LD(u32,4,(24u+r4),6624805u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6624805u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r6),6624815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6624818u);
if((sf^of)){if(steps>=X->end){pc=6624595u;goto out_flags;}goto L651553;}
L65163c:steps+=10;
r0=LD(u32,4,(44u+r4),6624828u);
r6=LD(u32,4,(48u+r4),6624832u);
r2=LD(u32,4,(64u+r4),6624836u);
r5=LD(u32,4,(20u+r4),6624840u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r2),6624850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6624856u);
ST(u32,4,(48u+r4),r6,6624860u);
if((sf^of)){if(steps>=X->end){pc=6624528u;goto out_flags;}goto L651510;}
L651666:steps+=1;
r6=r2;
L651668:steps+=6;
r1=LD(u32,4,(348u+r6),6624872u);
r2=LD(u32,4,(4u+r1),6624878u);
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6624884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624885u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6624888u,6624886u);r4=p;pc=t;goto out;}
L651678:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6516b0;
L65167f:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(32u+r4),6624898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6624902u);
if((cf|zf)){if(steps>=X->end){pc=6624499u;goto out_flags;}goto L6514f3;}
L651690:steps+=1;
r0=LD(u32,4,(16u+r4),6624912u);
L651694:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),0u,6624919u);
{u32 x=r0,y=(LD(u32,4,(20u+r3),6624926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6624929u);
if((sf^of)){if(steps>=X->end){pc=6624480u;goto out_flags;}goto L6514e0;}
L6516ab:steps+=1;
{if(steps>=X->end){pc=6624455u;goto out_flags;}goto L6514c7;}
L6516b0:steps+=10;
r0=LD(u32,4,(16u+r4),6624944u);
{u32 x=LD(u32,4,r4,6624948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6624949u);r4+=4;r6=x;}
ST(u32,4,(12u+r3),r5,6624950u);
ST(u32,4,(16u+r3),r0,6624953u);
{u32 x=LD(u32,4,r4,6624956u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6624959u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6624963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6516d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6624976u:goto L6516d0;
case 6625034u:goto L65170a;
case 6625056u:goto L651720;
case 6625064u:goto L651728;
case 6625093u:goto L651745;
case 6625107u:goto L651753;
case 6625116u:goto L65175c;
case 6625134u:goto L65176e;
case 6625138u:goto L651772;
case 6625160u:goto L651788;
case 6625164u:goto L65178c;
case 6625172u:goto L651794;
case 6625184u:goto L6517a0;
case 6625227u:goto L6517cb;
case 6625234u:goto L6517d2;
case 6625253u:goto L6517e5;
case 6625261u:goto L6517ed;
case 6625264u:goto L6517f0;
case 6625278u:goto L6517fe;
case 6625291u:goto L65180b;
case 6625295u:goto L65180f;
case 6625312u:goto L651820;
case 6625337u:goto L651839;
case 6625346u:goto L651842;
case 6625350u:goto L651846;
case 6625368u:goto L651858;
case 6625376u:goto L651860;
case 6625392u:goto L651870;
case 6625405u:goto L65187d;
case 6625408u:goto L651880;
case 6625421u:goto L65188d;
case 6625432u:goto L651898;
case 6625436u:goto L65189c;
case 6625444u:goto L6518a4;
case 6625490u:goto L6518d2;
case 6625491u:goto L6518d3;
default:goto out_flags;}
L6516d0:steps+=15;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(48u+r4),6624979u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6624983u);r4=p;}
r3=LD(u32,4,(224u+r0),6624984u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6624990u);r4=p;}
r6=LD(u32,4,(68u+r0),6624991u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6624994u);r4=p;}
r7=LD(u32,4,(328u+r0),6624995u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(60u+r0),6625004u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,6625008u);
ST(u32,4,(36u+r4),r3,6625012u);
ST(u32,4,(44u+r4),0u,6625016u);
ST(u32,4,(16u+r4),r6,6625024u);
if(((sf^of)|zf))goto L6518d3;
L65170a:steps+=6;
r1=LD(u32,4,(64u+r4),6625034u);
r2=(64u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625041u);r4=p;}
ST(u32,4,(36u+r4),r1,6625042u);
ST(u32,4,(32u+r4),r2,6625046u);
goto L651728;
L651720:steps+=2;
r7=LD(u32,4,(44u+r4),6625056u);
r3=LD(u32,4,(40u+r4),6625060u);
L651728:steps+=13;
r1=LD(u32,4,(12u+r6),6625064u);
r5=LD(u32,4,(8u+r7),6625067u);
r2=LD(u32,4,(4u+r0),6625070u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r2=LD(u32,4,(32u+r2),6625076u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6625079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625081u);r4=p;}
r1=LD(u32,4,(40u+r4),6625082u);
r1=LD(u32,4,(0u+r1),6625086u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625090u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6625093u,6625091u);r4=p;pc=t;goto out;}
L651745:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6625096u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
ST(u32,4,(24u+r4),r1,6625101u);
if(!cf)goto L65175c;
L651753:steps+=3;
r0=LD(u32,4,(12u+r6),6625107u);
ST(u32,4,(16u+r4),r0,6625110u);
goto L651772;
L65175c:steps+=7;
r7=LD(u32,4,(12u+r6),6625116u);
r0=LD(u32,4,(32u+r6),6625119u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6625124u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6625124u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6625128u);
if(!zf)goto L651772;
L65176e:steps+=1;
ST(u32,4,(16u+r4),r7,6625134u);
L651772:steps+=9;
r3=LD(u32,4,(28u+r6),6625138u);
r5=LD(u32,4,(8u+r6),6625141u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6625148u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6625148u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r5,6625150u);
r7=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65178c;
L651788:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r5;
L65178c:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r4),6625166u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65180f;
L651794:steps+=1;
goto L6517a0;
L6517a0:steps+=16;
r6=LD(u32,4,(0u+r1+(r5<<2)),6625184u);
r0=LD(u32,4,(64u+r4),6625187u);
r1=LD(u32,4,(344u+r0),6625191u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625197u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625198u);r4=p;}
r2=(0u+(r5<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6625207u);r4=p;}
r2=LD(u32,4,(48u+r4),6625208u);
r2=LD(u32,4,(0u+r2),6625212u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625214u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6625215u);r4=p;}
r2=LD(u32,4,(40u+r4),6625216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6625220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625221u);r4=p;}
r0=LD(u32,4,(4u+r1),6625222u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6625227u,6625225u);r4=p;pc=t;goto out;}
L6517cb:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6517fe;
L6517d2:steps+=7;
r1=r3;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6625253u,6625248u);r4=p;pc=t;goto out;}
L6517e5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u16,2,(4294967168u+r6),6625255u);
if(((sf^of)|zf))goto L6517fe;
L6517ed:steps+=2;
r0=r7;

L6517f0:steps+=4;
ST(u16,2,(0u+r6),((r1>>0)&65535u),6625264u);
{u32 x=r6,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6625264u;goto out_flags;}goto L6517f0;}
L6517fe:steps+=4;
r1=LD(u32,4,(24u+r4),6625278u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6625285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6625184u;goto out_flags;}goto L6517a0;}
L65180b:steps+=1;
r6=LD(u32,4,(20u+r4),6625291u);
L65180f:steps+=4;
r2=LD(u32,4,(40u+r4),6625295u);
r0=LD(u32,4,(44u+r4),6625299u);
{u32 x=LD(u32,4,(8u+r0),6625303u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6518a4;
L651820:steps+=9;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6625318u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6625318u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,6625322u);
r0=LD(u32,4,(16u+r4),6625326u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6625330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!(sf^of))goto L6518a4;
L651839:steps+=3;
{u32 k=(7u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(52u+r4),r3,6625340u);
goto L651846;
L651842:steps+=1;
r1=LD(u32,4,(24u+r4),6625346u);
L651846:steps+=5;
r7=LD(u32,4,(0u+r1+(r5<<2)),6625350u);
r3=LD(u32,4,(4294967292u+r1+(r5<<2)),6625353u);
r0=LD(u32,4,(52u+r4),6625357u);
r1=r7;
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6625368u,6625363u);r4=p;pc=t;goto out;}
L651858:steps+=3;
r0=LD(u32,4,(56u+r4),6625368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65189c;
L651860:steps+=4;
r2=LD(u32,4,(28u+r4),6625376u);
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r4),r0,6625383u);
goto L651870;
L651870:steps+=4;
r1=LD(u32,4,(28u+r4),6625392u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u16,2,(4294967168u+r2+(r3<<0)),6625398u);
if(((sf^of)|zf))goto L65188d;
L65187d:steps+=2;
r0=r7;

L651880:steps+=4;
ST(u16,2,(0u+r0),((r6>>0)&65535u),6625408u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6625408u;goto out_flags;}goto L651880;}
L65188d:steps+=4;
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),6625425u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6625425u);}
if(!zf){if(steps>=X->end){pc=6625392u;goto out_flags;}goto L651870;}
L651898:steps+=1;
r6=LD(u32,4,(20u+r4),6625432u);
L65189c:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r6),6625439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6625346u;goto out_flags;}goto L651842;}
L6518a4:steps+=12;
r0=LD(u32,4,(48u+r4),6625444u);
r1=4u;
{u32 x=LD(u32,4,(32u+r4),6625453u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6625453u);}
{u32 x=LD(u32,4,(36u+r4),6625457u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6625457u);}
r1=LD(u32,4,(64u+r4),6625461u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r1),6625471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6625474u);
ST(u32,4,(20u+r4),r6,6625478u);
r0=r1;
if((sf^of)){if(steps>=X->end){pc=6625056u;goto out_flags;}goto L651720;}
L6518d2:steps+=1;
{u32 x=LD(u32,4,r4,6625490u);r4+=4;r5=x;}
L6518d3:steps+=6;
{u32 x=LD(u32,4,r4,6625491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6625492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6625493u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,6625497u);
{pc=6625520u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6518f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6625520u:goto L6518f0;
case 6625551u:goto L65190f;
case 6625568u:goto L651920;
case 6625604u:goto L651944;
case 6625627u:goto L65195b;
case 6625643u:goto L65196b;
case 6625648u:goto L651970;
case 6625667u:goto L651983;
case 6625687u:goto L651997;
case 6625697u:goto L6519a1;
case 6625727u:goto L6519bf;
case 6625744u:goto L6519d0;
case 6625757u:goto L6519dd;
case 6625765u:goto L6519e5;
case 6625788u:goto L6519fc;
case 6625807u:goto L651a0f;
case 6625819u:goto L651a1b;
case 6625843u:goto L651a33;
case 6625847u:goto L651a37;
case 6625863u:goto L651a47;
case 6625870u:goto L651a4e;
case 6625893u:goto L651a65;
case 6625916u:goto L651a7c;
case 6625927u:goto L651a87;
case 6625937u:goto L651a91;
default:goto out_flags;}
L6518f0:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625523u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625524u);r4=p;}
r5=LD(u32,4,(56u+r4),6625525u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6625530u);r4=p;}
r7=LD(u32,4,(328u+r5),6625531u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(228u+r5),6625539u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,6625545u);
if(((sf^of)|zf))goto L65195b;
L65190f:steps+=3;
r0=(232u+r5);
ST(u32,4,(16u+r4),r0,6625557u);
r4=(0u+r4);
L651920:steps+=15;
r1=LD(u32,4,(16u+r4),6625568u);
r0=LD(u32,4,(0u+r1),6625572u);
r1=LD(u32,4,(12u+r0),6625574u);
r3=LD(u32,4,(8u+r7),6625577u);
r0=LD(u32,4,(4u+r0),6625580u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u32,4,(4u+r5),6625586u);
r2=LD(u32,4,(32u+r2),6625589u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6625592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625594u);r4=p;}
r1=LD(u32,4,(64u+r7+(r0<<2)),6625595u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625599u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625600u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625601u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6625604u,6625602u);r4=p;pc=t;goto out;}
L651944:steps+=6;
{u32 x=LD(u32,4,(36u+r4),6625604u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6625604u);}
ST(u32,4,(64u+r4+(r6<<2)),r0,6625609u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(228u+r5),6625619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6625568u;goto out_flags;}goto L651920;}
L65195b:steps+=4;
r6=LD(u32,4,(16u+r7),6625627u);
{u32 x=r6,y=(LD(u32,4,(20u+r7),6625630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6625633u);
if(!(sf^of))goto L651a7c;
L65196b:steps+=1;
goto L651970;
L651970:steps+=4;
r0=LD(u32,4,(12u+r7),6625648u);
{u32 x=r0,y=(LD(u32,4,(248u+r5),6625651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6625657u);
if(!cf)goto L651a65;
L651983:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r5),6625671u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6625677u);
if(((sf^of)|zf))goto L651a37;
L651997:steps+=2;
r0=(232u+r5);
ST(u32,4,(20u+r4),r0,6625693u);
L6519a1:steps+=8;
r1=LD(u32,4,(20u+r4),6625697u);
r7=LD(u32,4,(0u+r1),6625701u);
r1=LD(u32,4,(52u+r7),6625703u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6625708u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(56u+r7),6625713u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6625717u);
if(((sf^of)|zf))goto L651a1b;
L6519bf:steps+=5;
r2=LD(u32,4,(44u+r4+(r2<<2)),6625727u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r0,6625734u);
r5=(0u+r2+(r6<<2));
r1=(0u+r1);
L6519d0:steps+=5;
r0=LD(u32,4,(0u+r5),6625744u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6625747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6519fc;
L6519dd:steps+=2;
r1=LD(u32,4,(32u+r4),6625757u);
r6=(24u+r1+(r3<<2));
L6519e5:steps+=8;
ST(u32,4,(0u+r6),r0,6625765u);
r1=LD(u32,4,(52u+r7),6625767u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6625765u;goto out_flags;}goto L6519e5;}
L6519fc:steps+=6;
r0=LD(u32,4,(24u+r4),6625788u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r7),6625798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6625801u);
if((sf^of)){if(steps>=X->end){pc=6625744u;goto out_flags;}goto L6519d0;}
L651a0f:steps+=3;
r5=LD(u32,4,(64u+r4),6625807u);
r2=LD(u32,4,(28u+r4),6625811u);
r6=LD(u32,4,(36u+r4),6625815u);
L651a1b:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6625819u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6625819u);}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(228u+r5),6625827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6625833u);
if((sf^of)){if(steps>=X->end){pc=6625697u;goto out_flags;}goto L6519a1;}
L651a33:steps+=1;
r7=LD(u32,4,(32u+r4),6625843u);
L651a37:steps+=6;
r2=LD(u32,4,(348u+r5),6625847u);
r0=(24u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6625856u);r4=p;}
r0=LD(u32,4,(4u+r2),6625857u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6625860u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6625863u,6625861u);r4=p;pc=t;goto out;}
L651a47:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L651a91;
L651a4e:steps+=5;
r0=LD(u32,4,(16u+r4),6625870u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(248u+r5),6625877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6625883u);
if(cf){if(steps>=X->end){pc=6625667u;goto out_flags;}goto L651983;}
L651a65:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r7),0u,6625896u);
{u32 x=r6,y=(LD(u32,4,(20u+r7),6625903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6625906u);
if((sf^of)){if(steps>=X->end){pc=6625648u;goto out_flags;}goto L651970;}
L651a7c:steps+=3;
{u32 x=LD(u32,4,(8u+r7),6625916u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6625916u);}
r1=r5;
{u32 t=6624144u,p=r4-4;ST(u32,4,p,6625927u,6625922u);r4=p;pc=t;goto out;}
L651a87:steps+=7;
{u32 x=LD(u32,4,r4,6625927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6625928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6625929u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6625932u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6625936u);r4+=4;goto out;}
L651a91:steps+=10;
r1=LD(u32,4,(16u+r4),6625937u);
ST(u32,4,(16u+r7),r6,6625941u);
ST(u32,4,(12u+r7),r1,6625944u);
{u32 x=LD(u32,4,r4,6625947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6625948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6625949u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6625952u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6625956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6625968u:goto L651ab0;
case 6625982u:goto L651abe;
case 6626006u:goto L651ad6;
case 6626024u:goto L651ae8;
case 6626032u:goto L651af0;
case 6626043u:goto L651afb;
case 6626055u:goto L651b07;
case 6626069u:goto L651b15;
case 6626097u:goto L651b31;
case 6626098u:goto L651b32;
case 6626102u:goto L651b36;
case 6626118u:goto L651b46;
default:goto out_flags;}
L651ab0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6625968u);r4=p;}
r0=LD(u32,4,(4u+r3),6625969u);
r1=LD(u32,4,(0u+r0),6625972u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6625974u);r4=p;}
{u32 x=104u,p=r4-4;ST(u32,4,p,x,6625975u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6625977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6625979u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6625982u,6625980u);r4=p;pc=t;goto out;}
L651abe:steps+=6;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(12u+r4),6625987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r3),r6,6625992u);
ST(u32,4,(0u+r6),6624224u,6625998u);
if(zf)goto L651b36;
L651ad6:steps+=5;
{u32 x=LD(u32,4,(60u+r3),6626006u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626010u);r4=p;}
r7=LD(u32,4,(68u+r3),6626011u);
ST(u32,4,(16u+r4),0u,6626014u);
if(((sf^of)|zf))goto L651b32;
L651ae8:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6626024u);r4=p;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=(64u+r6);

L651af0:steps+=4;
r6=LD(u32,4,(0u+r7),6626032u);
r0=LD(u32,4,(20u+r7),6626034u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626037u);r4=p;}
{u32 t=6574192u,p=r4-4;ST(u32,4,p,6626043u,6626038u);r4=p;pc=t;goto out;}
L651afb:steps+=4;
r6=LD(u32,4,(4294967292u+r7),6626043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626046u);r4=p;}
r0=LD(u32,4,(16u+r7),6626047u);
{u32 t=6574192u,p=r4-4;ST(u32,4,p,6626055u,6626050u);r4=p;pc=t;goto out;}
L651b07:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626055u);r4=p;}
r0=LD(u32,4,(4u+r3),6626056u);
r2=LD(u32,4,(20u+r0),6626059u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6626062u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6626064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6626066u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6626069u,6626067u);r4=p;pc=t;goto out;}
L651b15:steps+=9;
ST(u32,4,(0u+r5),r0,6626069u);
r0=LD(u32,4,(44u+r4),6626072u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r3),6626088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6626091u);
if((sf^of)){if(steps>=X->end){pc=6626032u;goto out_flags;}goto L651af0;}
L651b31:steps+=1;
{u32 x=LD(u32,4,r4,6626097u);r4+=4;r5=x;}
L651b32:steps+=4;
{u32 x=LD(u32,4,r4,6626098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6626099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6626100u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6626101u);r4+=4;goto out;}
L651b36:steps+=6;
r0=LD(u32,4,(4u+r3),6626102u);
r1=LD(u32,4,(4u+r0),6626105u);
{u32 x=1280u,p=r4-4;ST(u32,4,p,x,6626108u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6626113u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6626115u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6626118u,6626116u);r4=p;pc=t;goto out;}
L651b46:steps+=24;
r2=(128u+r0);
ST(u32,4,(28u+r6),r2,6626124u);
r1=(256u+r0);
ST(u32,4,(32u+r6),r1,6626133u);
r2=(384u+r0);
r1=(512u+r0);
ST(u32,4,(36u+r6),r2,6626148u);
ST(u32,4,(40u+r6),r1,6626151u);
r2=(640u+r0);
r1=(768u+r0);
ST(u32,4,(44u+r6),r2,6626166u);
ST(u32,4,(48u+r6),r1,6626169u);
ST(u32,4,(24u+r6),r0,6626172u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(896u+r0);
r1=(1024u+r0);
{u32 x=r0,y=(1152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r6),r2,6626195u);
ST(u32,4,(56u+r6),r1,6626198u);
ST(u32,4,(60u+r6),r0,6626201u);
ST(u32,4,(64u+r6),0u,6626204u);
{u32 x=LD(u32,4,r4,6626211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6626212u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6626213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6626224u:goto L651bb0;
case 6626243u:goto L651bc3;
case 6626259u:goto L651bd3;
case 6626262u:goto L651bd6;
default:goto out_flags;}
L651bb0:steps+=6;
{u32 x=LD(u32,4,(8u+r4),6626224u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626230u);r4=p;}
r7=LD(u32,4,(12u+r4),6626231u);
r6=LD(u32,4,(324u+r7),6626235u);
if(zf)goto L651bd6;
L651bc3:steps+=6;
r0=LD(u32,4,(0u+r7),6626243u);
ST(u32,4,(20u+r0),4u,6626245u);
r1=LD(u32,4,(0u+r7),6626252u);
r2=LD(u32,4,(0u+r1),6626254u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626256u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6626259u,6626257u);r4=p;pc=t;goto out;}
L651bd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L651bd6:steps+=10;
r0=LD(u32,4,(32u+r7),6626262u);
ST(u32,4,(48u+r6),r0,6626265u);
ST(u32,4,(52u+r6),0u,6626268u);
ST(u32,4,(56u+r6),0u,6626275u);
r1=LD(u32,4,(220u+r7),6626282u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6626290u);r4+=4;r7=x;}
ST(u32,4,(60u+r6),r1,6626291u);
{u32 x=LD(u32,4,r4,6626294u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6626295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6626304u:goto L651c00;
case 6626311u:goto L651c07;
case 6626320u:goto L651c10;
case 6626339u:goto L651c23;
case 6626349u:goto L651c2d;
case 6626350u:goto L651c2e;
default:goto out_flags;}
L651c00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626304u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L651c2e;
L651c07:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6626311u);r4=p;}
r5=(4294967295u+r6);
goto L651c10;
L651c10:steps+=8;
r0=LD(u32,4,(12u+r4),6626320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626324u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6626325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626327u);r4=p;}
r2=r6;
r0=r5;
r1=r7;
{u32 t=6574208u,p=r4-4;ST(u32,4,p,6626339u,6626334u);r4=p;pc=t;goto out;}
L651c23:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6626320u;goto out_flags;}goto L651c10;}
L651c2d:steps+=1;
{u32 x=LD(u32,4,r4,6626349u);r4+=4;r5=x;}
L651c2e:steps+=2;
{u32 x=LD(u32,4,r4,6626350u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6626351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6626352u:goto L651c30;
case 6626381u:goto L651c4d;
case 6626384u:goto L651c50;
case 6626400u:goto L651c60;
case 6626425u:goto L651c79;
case 6626427u:goto L651c7b;
case 6626456u:goto L651c98;
case 6626476u:goto L651cac;
case 6626484u:goto L651cb4;
case 6626498u:goto L651cc2;
case 6626512u:goto L651cd0;
case 6626536u:goto L651ce8;
case 6626560u:goto L651d00;
case 6626564u:goto L651d04;
case 6626573u:goto L651d0d;
case 6626584u:goto L651d18;
case 6626610u:goto L651d32;
case 6626623u:goto L651d3f;
case 6626629u:goto L651d45;
case 6626637u:goto L651d4d;
case 6626653u:goto L651d5d;
case 6626659u:goto L651d63;
case 6626669u:goto L651d6d;
case 6626678u:goto L651d76;
case 6626682u:goto L651d7a;
case 6626718u:goto L651d9e;
case 6626738u:goto L651db2;
case 6626744u:goto L651db8;
case 6626746u:goto L651dba;
default:goto out_flags;}
L651c30:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626352u);r4=p;}
r0=LD(u32,4,(16u+r4),6626353u);
r1=LD(u32,4,(0u+r0),6626357u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6626359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6626363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626364u);r4=p;}
r6=LD(u32,4,(16u+r4),6626365u);
r5=LD(u32,4,(324u+r6),6626369u);
if(!cf)goto L651dba;
L651c4d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6626381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626382u);r4=p;}

L651c50:steps+=4;
r7=LD(u32,4,(44u+r4),6626384u);
r2=LD(u32,4,(48u+r4),6626388u);
{u32 x=LD(u32,4,(0u+r7),6626392u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L651db8;
L651c60:steps+=8;
r0=LD(u32,4,(32u+r4),6626400u);
r1=LD(u32,4,(0u+r0),6626404u);
r3=LD(u32,4,(220u+r6),6626406u);
r0=LD(u32,4,(36u+r4),6626412u);
{u32 x=r3,y=(LD(u32,4,(52u+r5),6626416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L651c7b;
L651c79:steps+=1;
r3=r0;
L651c7b:steps+=12;
r0=LD(u32,4,(52u+r5),6626427u);
r2=LD(u32,4,(336u+r6),6626430u);
r2=LD(u32,4,(4u+r2),6626436u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6626439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626440u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626444u);r4=p;}
r0=LD(u32,4,(40u+r4),6626445u);
r1=(0u+r0+(r1<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626453u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6626456u,6626454u);r4=p;pc=t;goto out;}
L651c98:steps+=7;
r0=LD(u32,4,(52u+r4),6626456u);
{u32 x=LD(u32,4,(0u+r0),6626460u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6626460u);}
{u32 x=LD(u32,4,(52u+r5),6626462u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6626462u);}
r0=LD(u32,4,(52u+r5),6626465u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r5),6626471u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r5),z,6626471u);}
if(!zf)goto L651d0d;
L651cac:steps+=2;
{u32 x=r0,y=(LD(u32,4,(220u+r6),6626476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L651d0d;
L651cb4:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6626484u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6626488u);
if(((sf^of)|zf))goto L651d04;
L651cc2:steps+=3;
r0=(8u+r5);
ST(u32,4,(24u+r4),r0,6626501u);
r4=(0u+r4);
L651cd0:steps+=7;
r0=LD(u32,4,(28u+r6),6626512u);
r1=LD(u32,4,(24u+r4),6626515u);
r3=LD(u32,4,(220u+r6),6626519u);
r7=LD(u32,4,(0u+r1),6626525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626527u);r4=p;}
r0=LD(u32,4,(52u+r5),6626528u);
{u32 t=6626304u,p=r4-4;ST(u32,4,p,6626536u,6626531u);r4=p;pc=t;goto out;}
L651ce8:steps+=7;
r0=LD(u32,4,(20u+r4),6626536u);
{u32 x=LD(u32,4,(28u+r4),6626540u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6626540u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r6),6626551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6626554u);
if((sf^of)){if(steps>=X->end){pc=6626512u;goto out_flags;}goto L651cd0;}
L651d00:steps+=1;
r7=LD(u32,4,(44u+r4),6626560u);
L651d04:steps+=2;
r2=LD(u32,4,(220u+r6),6626564u);
ST(u32,4,(52u+r5),r2,6626570u);
L651d0d:steps+=3;
r0=LD(u32,4,(52u+r5),6626573u);
{u32 x=r0,y=(LD(u32,4,(220u+r6),6626576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651d3f;
L651d18:steps+=11;
r2=LD(u32,4,(0u+r7),6626584u);
r0=LD(u32,4,(40u+r4),6626586u);
r1=LD(u32,4,(340u+r6),6626590u);
r1=LD(u32,4,(4u+r1),6626596u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6626599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626600u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6626601u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626607u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6626610u,6626608u);r4=p;pc=t;goto out;}
L651d32:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r5),0u,6626613u);
{u32 x=LD(u32,4,(0u+r7),6626620u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6626620u);}
L651d3f:steps+=2;
{u32 x=LD(u32,4,(48u+r5),6626623u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651d4d;
L651d45:steps+=3;
r2=LD(u32,4,(0u+r7),6626629u);
{u32 x=r2,y=(LD(u32,4,(48u+r4),6626631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L651d63;
L651d4d:steps+=4;
r0=LD(u32,4,(36u+r4),6626637u);
r1=LD(u32,4,(32u+r4),6626641u);
{u32 x=LD(u32,4,(0u+r1),6626645u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6626384u;goto out_flags;}goto L651c50;}
L651d5d:steps+=6;
{u32 x=LD(u32,4,r4,6626653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6626654u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6626655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6626656u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6626657u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6626658u);r4+=4;goto out;}
L651d63:steps+=4;
r2=LD(u32,4,(68u+r6),6626659u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(60u+r6),6626664u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L651db2;
L651d6d:steps+=3;
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6626672u);
goto L651d7a;
L651d76:steps+=1;
r2=LD(u32,4,(32u+r4),6626678u);
L651d7a:steps+=13;
r1=LD(u32,4,(0u+r2),6626682u);
r0=LD(u32,4,(0u+r7),6626684u);
r2=LD(u32,4,(16u+r2),6626686u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(48u+r4),6626694u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(40u+r4),6626699u);
r7=LD(u32,4,(0u+r1+(r5<<2)),6626703u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6626712u);r4=p;}
{u32 t=6626304u,p=r4-4;ST(u32,4,p,6626718u,6626713u);r4=p;pc=t;goto out;}
L651d9e:steps+=6;
{u32 x=LD(u32,4,(36u+r4),6626718u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6626718u);}
r7=LD(u32,4,(48u+r4),6626723u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r6),6626733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6626678u;goto out_flags;}goto L651d76;}
L651db2:steps+=2;
r2=LD(u32,4,(48u+r4),6626738u);
ST(u32,4,(0u+r7),r2,6626742u);
L651db8:steps+=2;
{u32 x=LD(u32,4,r4,6626744u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6626745u);r4+=4;r3=x;}
L651dba:steps+=4;
{u32 x=LD(u32,4,r4,6626746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6626747u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6626748u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6626749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6626752u:goto L651dc0;
case 6626797u:goto L651ded;
case 6626800u:goto L651df0;
case 6626818u:goto L651e02;
case 6626836u:goto L651e14;
case 6626842u:goto L651e1a;
case 6626868u:goto L651e34;
case 6626879u:goto L651e3f;
case 6626893u:goto L651e4d;
case 6626903u:goto L651e57;
case 6626912u:goto L651e60;
case 6626915u:goto L651e63;
case 6626937u:goto L651e79;
case 6626956u:goto L651e8c;
case 6626960u:goto L651e90;
case 6626981u:goto L651ea5;
case 6626999u:goto L651eb7;
case 6627009u:goto L651ec1;
case 6627017u:goto L651ec9;
case 6627031u:goto L651ed7;
case 6627040u:goto L651ee0;
case 6627061u:goto L651ef5;
case 6627085u:goto L651f0d;
case 6627089u:goto L651f11;
case 6627095u:goto L651f17;
case 6627103u:goto L651f1f;
case 6627131u:goto L651f3b;
case 6627155u:goto L651f53;
case 6627162u:goto L651f5a;
case 6627167u:goto L651f5f;
case 6627174u:goto L651f66;
case 6627186u:goto L651f72;
case 6627198u:goto L651f7e;
case 6627199u:goto L651f7f;
default:goto out_flags;}
L651dc0:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6626755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626756u);r4=p;}
r6=LD(u32,4,(24u+r4),6626757u);
r0=LD(u32,4,(220u+r6),6626761u);
r5=LD(u32,4,(324u+r6),6626767u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626773u);r4=p;}
r7=LD(u32,4,(48u+r4),6626774u);
r1=LD(u32,4,(0u+r7),6626778u);
{u32 x=r1,y=(LD(u32,4,(52u+r4),6626780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<1));
ST(u32,4,(20u+r4),r0,6626787u);
if(!cf)goto L651f7f;
L651ded:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6626797u);r4=p;}
r7=r7;
L651df0:steps+=5;
r2=LD(u32,4,(40u+r4),6626800u);
r2=LD(u32,4,(0u+r2),6626804u);
r0=LD(u32,4,(44u+r4),6626806u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L651eb7;
L651e02:steps+=7;
r1=LD(u32,4,(52u+r5),6626818u);
r3=LD(u32,4,(60u+r5),6626821u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6626830u);
if(cf)goto L651e1a;
L651e14:steps+=2;
ST(u32,4,(16u+r4),r0,6626836u);
r3=r0;
L651e1a:steps+=11;
r0=LD(u32,4,(336u+r6),6626842u);
r0=LD(u32,4,(4u+r0),6626848u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6626851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626852u);r4=p;}
r1=LD(u32,4,(44u+r4),6626853u);
r7=(8u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6626860u);r4=p;}
r2=(0u+r1+(r2<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6626864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6626865u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6626868u,6626866u);r4=p;pc=t;goto out;}
L651e34:steps+=4;
r1=LD(u32,4,(48u+r5),6626868u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r6),6626874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651ea5;
L651e3f:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6626879u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,6626883u);
if(((sf^of)|zf))goto L651ea5;
L651e4d:steps+=2;
r0=LD(u32,4,(220u+r6),6626893u);
ST(u32,4,(20u+r4),r7,6626899u);
L651e57:steps+=3;
r7=1u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L651e90;
L651e60:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L651e63:steps+=9;
r0=LD(u32,4,(28u+r6),6626915u);
r2=LD(u32,4,(20u+r4),6626918u);
r1=LD(u32,4,(0u+r2),6626922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6626924u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6626925u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6626927u);r4=p;}
r2=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6574208u,p=r4-4;ST(u32,4,p,6626937u,6626932u);r4=p;pc=t;goto out;}
L651e79:steps+=6;
r0=LD(u32,4,(220u+r6),6626937u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6626915u;goto out_flags;}goto L651e63;}
L651e8c:steps+=1;
r3=LD(u32,4,(16u+r4),6626956u);
L651e90:steps+=6;
r1=LD(u32,4,(32u+r4),6626960u);
{u32 x=LD(u32,4,(20u+r4),6626964u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6626964u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r6),6626972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6626975u);
if((sf^of)){if(steps>=X->end){pc=6626903u;goto out_flags;}goto L651e57;}
L651ea5:steps+=6;
r0=LD(u32,4,(40u+r4),6626981u);
{u32 x=LD(u32,4,(0u+r0),6626985u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6626985u);}
{u32 x=LD(u32,4,(52u+r5),6626987u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6626987u);}
{u32 x=LD(u32,4,(48u+r5),6626990u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r5),z,6626990u);}
r7=LD(u32,4,(52u+r4),6626993u);
goto L651f17;
L651eb7:steps+=2;
{u32 x=LD(u32,4,(48u+r5),6626999u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651f7e;
L651ec1:steps+=3;
r1=LD(u32,4,(52u+r5),6627009u);
{u32 x=r1,y=(LD(u32,4,(60u+r5),6627012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L651f17;
L651ec9:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6627017u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,6627021u);
if(((sf^of)|zf))goto L651f11;
L651ed7:steps+=3;
r2=(8u+r5);
ST(u32,4,(20u+r4),r2,6627034u);
r7=r7;
L651ee0:steps+=7;
r0=LD(u32,4,(28u+r6),6627040u);
r1=LD(u32,4,(20u+r4),6627043u);
r3=LD(u32,4,(60u+r5),6627047u);
r7=LD(u32,4,(0u+r1),6627050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627052u);r4=p;}
r0=LD(u32,4,(52u+r5),6627053u);
{u32 t=6626304u,p=r4-4;ST(u32,4,p,6627061u,6627056u);r4=p;pc=t;goto out;}
L651ef5:steps+=7;
r0=LD(u32,4,(36u+r4),6627061u);
{u32 x=LD(u32,4,(24u+r4),6627065u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6627065u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r6),6627076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6627079u);
if((sf^of)){if(steps>=X->end){pc=6627040u;goto out_flags;}goto L651ee0;}
L651f0d:steps+=1;
r7=LD(u32,4,(52u+r4),6627085u);
L651f11:steps+=2;
r2=LD(u32,4,(60u+r5),6627089u);
ST(u32,4,(52u+r5),r2,6627092u);
L651f17:steps+=3;
r0=LD(u32,4,(52u+r5),6627095u);
{u32 x=r0,y=(LD(u32,4,(60u+r5),6627098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L651f72;
L651f1f:steps+=12;
r2=LD(u32,4,(0u+r7),6627103u);
r0=LD(u32,4,(48u+r4),6627105u);
r1=LD(u32,4,(340u+r6),6627109u);
r1=LD(u32,4,(4u+r1),6627115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6627118u);r4=p;}
r2=LD(u32,4,(56u+r5),6627119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627122u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6627123u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6627128u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6627131u,6627129u);r4=p;pc=t;goto out;}
L651f3b:steps+=7;
{u32 x=LD(u32,4,(0u+r7),6627131u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6627131u);}
r2=LD(u32,4,(220u+r6),6627134u);
r0=LD(u32,4,(44u+r4),6627140u);
{u32 x=LD(u32,4,(56u+r5),6627144u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,6627144u);}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r5),6627150u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L651f5a;
L651f53:steps+=1;
ST(u32,4,(56u+r5),0u,6627155u);
L651f5a:steps+=2;
{u32 x=LD(u32,4,(52u+r5),6627162u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L651f66;
L651f5f:steps+=1;
ST(u32,4,(52u+r5),0u,6627167u);
L651f66:steps+=3;
r0=LD(u32,4,(220u+r6),6627174u);
{u32 x=r0,y=(LD(u32,4,(52u+r5),6627180u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r5),r0,6627183u);
L651f72:steps+=3;
r1=LD(u32,4,(56u+r4),6627186u);
{u32 x=LD(u32,4,(0u+r7),6627190u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6626800u;goto out_flags;}goto L651df0;}
L651f7e:steps+=1;
{u32 x=LD(u32,4,r4,6627198u);r4+=4;r3=x;}
L651f7f:steps+=5;
{u32 x=LD(u32,4,r4,6627199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6627200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6627201u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6627205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f651f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627216u:goto L651f90;
case 6627257u:goto L651fb9;
case 6627285u:goto L651fd5;
case 6627331u:goto L652003;
case 6627335u:goto L652007;
case 6627370u:goto L65202a;
case 6627384u:goto L652038;
case 6627391u:goto L65203f;
case 6627413u:goto L652055;
case 6627438u:goto L65206e;
case 6627442u:goto L652072;
case 6627494u:goto L6520a6;
case 6627495u:goto L6520a7;
default:goto out_flags;}
L651f90:steps+=16;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(60u+r7),6627219u);
r1=LD(u32,4,(4u+r7),6627222u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6627225u);r4=p;}
r3=LD(u32,4,(324u+r7),6627226u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6627232u);r4=p;}
r6=LD(u32,4,(220u+r7),6627233u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<2));
r0=LD(u32,4,(0u+r1),6627245u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6627251u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6627252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627254u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6627257u,6627255u);r4=p;pc=t;goto out;}
L651fb9:steps+=6;
r2=LD(u32,4,(68u+r7),6627257u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r7),6627263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,6627267u);
ST(u32,4,(24u+r4),0u,6627271u);
if(((sf^of)|zf))goto L6520a7;
L651fd5:steps+=16;
r1=(0u+r6+(r6<<1));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6627292u);
r1=(0u+r6+(r6<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6627303u);r4=p;}
ST(u32,4,(40u+r4),r1,6627304u);
r1=(8u+r2);
r5=(0u+r0+(r6<<2));
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r1,6627317u);
ST(u32,4,(24u+r4),r5,6627321u);
ST(u32,4,(32u+r4),r3,6627325u);
goto L652007;
L652003:steps+=1;
r1=LD(u32,4,(16u+r4),6627331u);
L652007:steps+=15;
r0=(0u+r6+(r6<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627338u);r4=p;}
r0=LD(u32,4,(20u+r1),6627339u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(216u+r7),6627342u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627356u;if(X->exec(X->cpu,31,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627356u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(4u+r7),6627358u);
r1=LD(u32,4,(8u+r3),6627361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627364u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6627365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627367u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6627370u,6627368u);r4=p;pc=t;goto out;}
L65202a:steps+=6;
r2=LD(u32,4,(52u+r4),6627370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6627374u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6627377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6627378u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6627384u,6627379u);r4=p;pc=t;goto out;}
L652038:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L652072;
L65203f:steps+=8;
r5=LD(u32,4,(12u+r4),6627391u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
r2=(0u+r3+(r6<<3));
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r6,6627409u);
L652055:steps+=9;
r3=LD(u32,4,(0u+r2),6627413u);
ST(u32,4,(0u+r1+(r5<<0)),r3,6627415u);
r3=LD(u32,4,(0u+r1),6627418u);
ST(u32,4,(0u+r0),r3,6627420u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6627431u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6627431u);}
if(!zf){if(steps>=X->end){pc=6627413u;goto out_flags;}goto L652055;}
L65206e:steps+=1;
r5=LD(u32,4,(24u+r4),6627438u);
L652072:steps+=14;
r1=LD(u32,4,(32u+r4),6627442u);
r0=LD(u32,4,(40u+r4),6627446u);
{u32 x=LD(u32,4,(12u+r4),6627450u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6627450u);}
{u32 x=LD(u32,4,(16u+r4),6627454u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6627454u);}
ST(u32,4,(0u+r1),r5,6627459u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(28u+r4),6627463u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r7),6627473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,6627476u);
ST(u32,4,(28u+r4),r0,6627480u);
ST(u32,4,(32u+r4),r1,6627484u);
if((sf^of)){if(steps>=X->end){pc=6627331u;goto out_flags;}goto L652003;}
L6520a6:steps+=1;
{u32 x=LD(u32,4,r4,6627494u);r4+=4;r5=x;}
L6520a7:steps+=4;
{u32 x=LD(u32,4,r4,6627495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6627496u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6627500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6520b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627504u:goto L6520b0;
case 6627519u:goto L6520bf;
case 6627546u:goto L6520da;
case 6627558u:goto L6520e6;
case 6627560u:goto L6520e8;
case 6627578u:goto L6520fa;
case 6627600u:goto L652110;
case 6627638u:goto L652136;
case 6627657u:goto L652149;
case 6627659u:goto L65214b;
default:goto out_flags;}
L6520b0:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627504u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6627507u);
r1=LD(u32,4,(0u+r0),6627510u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6627512u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6627514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627516u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6627519u,6627517u);r4=p;pc=t;goto out;}
L6520bf:steps+=6;
ST(u32,4,(324u+r7),r0,6627519u);
ST(u32,4,(0u+r0),6626224u,6627525u);
r2=LD(u32,4,(340u+r7),6627531u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r2),6627540u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6520e8;
L6520da:steps+=2;
ST(u32,4,(4u+r0),6626752u,6627546u);
{u32 t=6627216u,p=r4-4;ST(u32,4,p,6627558u,6627553u);r4=p;pc=t;goto out;}
L6520e6:steps+=2;
{u32 x=LD(u32,4,r4,6627558u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6627559u);r4+=4;goto out;}
L6520e8:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6627560u);r4=p;}
ST(u32,4,(4u+r0),6626352u,6627561u);
r1=LD(u32,4,(68u+r7),6627568u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(60u+r7),6627573u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65214b;
L6520fa:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6627578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6627579u);r4=p;}
r6=(8u+r1);
r3=(8u+r0);
goto L652110;
L652110:steps+=15;
r0=LD(u32,4,(20u+r6),6627600u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(216u+r7),6627603u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(220u+r7),6627610u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6627620u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627624u;if(X->exec(X->cpu,31,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627624u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r7),6627626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6627629u);r4=p;}
r0=LD(u32,4,(8u+r1),6627630u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6627633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627635u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6627638u,6627636u);r4=p;pc=t;goto out;}
L652136:steps+=7;
ST(u32,4,(0u+r3),r0,6627638u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r7),6627652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6627600u;goto out_flags;}goto L652110;}
L652149:steps+=2;
{u32 x=LD(u32,4,r4,6627657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6627658u);r4+=4;r3=x;}
L65214b:steps+=3;
{u32 x=LD(u32,4,r4,6627659u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6627660u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6627661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f652150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6627664u:goto L652150;
case 6627704u:goto L652178;
case 6627721u:goto L652189;
case 6627732u:goto L652194;
case 6627739u:goto L65219b;
case 6627764u:goto L6521b4;
case 6627775u:goto L6521bf;
case 6627794u:goto L6521d2;
case 6627803u:goto L6521db;
case 6627808u:goto L6521e0;
case 6627828u:goto L6521f4;
case 6627841u:goto L652201;
case 6627866u:goto L65221a;
case 6627872u:goto L652220;
case 6627878u:goto L652226;
case 6627885u:goto L65222d;
case 6627904u:goto L652240;
case 6627919u:goto L65224f;
case 6627934u:goto L65225e;
case 6628155u:goto L65233b;
case 6628166u:goto L652346;
case 6628171u:goto L65234b;
case 6628178u:goto L652352;
case 6628197u:goto L652365;
case 6628212u:goto L652374;
case 6628231u:goto L652387;
case 6628345u:goto L6523f9;
case 6628354u:goto L652402;
case 6628361u:goto L652409;
case 6628380u:goto L65241c;
case 6628395u:goto L65242b;
case 6628401u:goto L652431;
case 6628422u:goto L652446;
default:goto out_flags;}
L652150:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6627667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627668u);r4=p;}
r7=LD(u32,4,(24u+r4),6627669u);
{u32 x=LD(u32,4,(60u+r7),6627673u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(344u+r7),6627677u);
r0=LD(u32,4,(68u+r7),6627683u);
ST(u32,4,(16u+r4),r5,6627686u);
ST(u32,4,(8u+r4),0u,6627690u);
if(((sf^of)|zf))goto L652220;
L652178:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627704u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6627709u;if(X->exec(X->cpu,4,70239903327824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627709u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6627715u);r4=p;}
ST(u32,4,(28u+r4),r0,6627716u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6627720u);r4=p;}
L652189:steps+=4;
r0=LD(u32,4,(32u+r4),6627721u);
r6=LD(u32,4,(0u+r0),6627725u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65219b;
L652194:steps+=2;
{u32 x=LD(u32,4,(72u+r7+(r6<<2)),6627732u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6521bf;
L65219b:steps+=10;
r1=LD(u32,4,(0u+r7),6627739u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627741u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627741u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r1),52u,6627743u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627750u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627750u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r7),6627752u);
ST(u32,4,(24u+r2),r6,6627754u);
r0=LD(u32,4,(0u+r7),6627757u);
r1=LD(u32,4,(0u+r0),6627759u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627761u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6627764u,6627762u);r4=p;pc=t;goto out;}
L6521b4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627764u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627766u;if(X->exec(X->cpu,4,70239903327824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627766u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6521bf:steps+=4;
r0=LD(u32,4,(184u+r7),6627775u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(72u+r7+(r6<<2)),6627784u);
if(zf)goto L652402;
L6521d2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65234b;
L6521db:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L652226;
L6521e0:steps+=8;
r2=LD(u32,4,(0u+r7),6627808u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627810u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627810u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r2),48u,6627812u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627819u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627819u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r7),6627821u);
r1=LD(u32,4,(0u+r0),6627823u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627825u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6627828u,6627826u);r4=p;pc=t;goto out;}
L6521f4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627828u;if(X->exec(X->cpu,4,70239903327824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627834u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627834u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6627839u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6627839u;}LOAD_REGS;LOAD_FLAGS;
L652201:steps+=6;
r0=LD(u32,4,(16u+r4),6627841u);
{u32 x=LD(u32,4,(32u+r4),6627845u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6627845u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r7),6627853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6627856u);
if((sf^of)){if(steps>=X->end){pc=6627721u;goto out_flags;}goto L652189;}
L65221a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627866u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627866u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6627868u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6627869u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627869u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6627871u);r4+=4;r3=x;}
L652220:steps+=4;
{u32 x=LD(u32,4,r4,6627872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6627873u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6627877u);r4+=4;goto out;}
L652226:steps+=2;
{u32 x=LD(u32,4,(32u+r5+(r6<<2)),6627878u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65224f;
L65222d:steps+=8;
r2=LD(u32,4,(4u+r7),6627885u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627888u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627888u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r2),6627890u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627892u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627892u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6627894u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6627899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6627901u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6627904u,6627902u);r4=p;pc=t;goto out;}
L652240:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627904u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627904u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627906u;if(X->exec(X->cpu,4,70239903327824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r5+(r6<<2)),r0,6627915u);
L65224f:steps+=4;
r6=LD(u32,4,(32u+r5+(r6<<2)),6627919u);
r0=7994504u;
r2=(8u+r6);
r1=(4u+r3);
L65225e:steps+=64;
r6=LD(u16,2,(4294967292u+r1),6627934u);
ST(u32,4,(20u+r4),r6,6627938u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6627948u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627948u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(7994568u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6627960u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627960u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627963u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627965u;if(X->exec(X->cpu,19,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627967u;if(X->exec(X->cpu,5,66602057859032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627967u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967278u+r1),6627970u);
ST(u32,4,(20u+r4),r6,6627974u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6627978u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627982u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627985u;if(X->exec(X->cpu,27,70239903153296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627991u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627993u;if(X->exec(X->cpu,19,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6627995u;if(X->exec(X->cpu,5,66602057859036ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6627995u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967280u+r1),6627998u);
ST(u32,4,(20u+r4),r6,6628002u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628006u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628010u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628013u;if(X->exec(X->cpu,27,70239903153304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628019u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628021u;if(X->exec(X->cpu,19,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628023u;if(X->exec(X->cpu,5,66602057859040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628023u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967282u+r1),6628026u);
ST(u32,4,(20u+r4),r6,6628030u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628034u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628034u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628038u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628041u;if(X->exec(X->cpu,27,70239903153312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628047u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628049u;if(X->exec(X->cpu,19,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628051u;if(X->exec(X->cpu,5,66602057859044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628051u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967284u+r1),6628054u);
ST(u32,4,(20u+r4),r6,6628058u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628062u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628066u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628069u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628071u;if(X->exec(X->cpu,19,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628073u;if(X->exec(X->cpu,5,66602057859048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628073u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967286u+r1),6628076u);
ST(u32,4,(20u+r4),r6,6628080u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628084u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628088u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628088u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628091u;if(X->exec(X->cpu,27,70239903153328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628097u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628099u;if(X->exec(X->cpu,19,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628101u;if(X->exec(X->cpu,5,66602057859052ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628101u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967288u+r1),6628104u);
ST(u32,4,(20u+r4),r6,6628108u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628112u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628112u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628116u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628119u;if(X->exec(X->cpu,27,70239903153336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628125u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628125u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628127u;if(X->exec(X->cpu,19,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628129u;if(X->exec(X->cpu,5,66602057859056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628129u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967290u+r1),6628132u);
ST(u32,4,(20u+r4),r6,6628136u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628140u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628144u;if(X->exec(X->cpu,27,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628147u;if(X->exec(X->cpu,27,70239903153344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628153u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628153u;}LOAD_REGS;LOAD_FLAGS;
L65233b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628155u;if(X->exec(X->cpu,19,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628157u;if(X->exec(X->cpu,5,66602057859060ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628157u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6627934u;goto out_flags;}goto L65225e;}
L652346:steps+=1;
{if(steps>=X->end){pc=6627841u;goto out_flags;}goto L652201;}
L65234b:steps+=2;
{u32 x=LD(u32,4,(12u+r5+(r6<<2)),6628171u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652374;
L652352:steps+=8;
r1=LD(u32,4,(4u+r7),6628178u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628181u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628181u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),6628183u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628185u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628185u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6628187u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6628192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628194u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6628197u,6628195u);r4=p;pc=t;goto out;}
L652365:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628197u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628199u;if(X->exec(X->cpu,4,70239903327824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5+(r6<<2)),r0,6628208u);
L652374:steps+=6;
r6=LD(u32,4,(12u+r5+(r6<<2)),6628212u);
r1=(8u+r6);
r6=r3;
r2=7994378u;
r0=(4u+r3);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L652387:steps+=29;
r5=(u32)(i32)(i16)(LD(u16,2,(4294967294u+r2),6628231u));
r3=LD(u16,2,(4294967292u+r0),6628235u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4294967288u+r1),r3,6628251u);
r5=(u32)(i32)(i16)(LD(u16,2,(0u+r2),6628254u));
r3=LD(u16,2,(4294967294u+r0),6628257u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4294967292u+r1),r3,6628273u);
r5=LD(u16,2,(0u+r0),6628276u);
r3=(u32)(i32)(i16)(LD(u16,2,(7994376u+r6+(r0<<0)),6628279u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r1),r3,6628299u);
r3=(u32)(i32)(i16)(LD(u16,2,(7994378u+r6+(r0<<0)),6628301u));
r5=LD(u16,2,(2u+r0),6628309u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4u+r1),r3,6628325u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(7994506u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6628231u;goto out_flags;}goto L652387;}
L6523f9:steps+=2;
r5=LD(u32,4,(24u+r4),6628345u);
{if(steps>=X->end){pc=6627841u;goto out_flags;}goto L652201;}
L652402:steps+=2;
{u32 x=LD(u32,4,(12u+r5+(r6<<2)),6628354u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65242b;
L652409:steps+=8;
r0=LD(u32,4,(4u+r7),6628361u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628364u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628364u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),6628366u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6628368u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628368u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6628370u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6628375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628377u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6628380u,6628378u);r4=p;pc=t;goto out;}
L65241c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628380u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6628382u;if(X->exec(X->cpu,4,70239903327824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6628382u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5+(r6<<2)),r0,6628391u);
L65242b:steps+=2;
r6=LD(u32,4,(12u+r5+(r6<<2)),6628395u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L652431:steps+=8;
r2=LD(u16,2,(0u+r3+(r0<<1)),6628401u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6+(r0<<2)),r2,6628411u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6628401u;goto out_flags;}goto L652431;}
L652446:steps+=1;
{if(steps>=X->end){pc=6627841u;goto out_flags;}goto L652201;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f652450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6628432u:goto L652450;
case 6628487u:goto L652487;
case 6628561u:goto L6524d1;
case 6628576u:goto L6524e0;
case 6628817u:goto L6525d1;
case 6629054u:goto L6526be;
case 6629182u:goto L65273e;
case 6629191u:goto L652747;
case 6629200u:goto L652750;
case 6629215u:goto L65275f;
case 6629221u:goto L652765;
case 6629230u:goto L65276e;
case 6629236u:goto L652774;
case 6629242u:goto L65277a;
case 6629247u:goto L65277f;
case 6629249u:goto L652781;
case 6629268u:goto L652794;
case 6629274u:goto L65279a;
case 6629283u:goto L6527a3;
case 6629289u:goto L6527a9;
case 6629295u:goto L6527af;
case 6629300u:goto L6527b4;
case 6629302u:goto L6527b6;
case 6629323u:goto L6527cb;
case 6629329u:goto L6527d1;
case 6629338u:goto L6527da;
case 6629344u:goto L6527e0;
case 6629350u:goto L6527e6;
case 6629355u:goto L6527eb;
case 6629357u:goto L6527ed;
case 6629378u:goto L652802;
case 6629384u:goto L652808;
case 6629393u:goto L652811;
case 6629399u:goto L652817;
case 6629405u:goto L65281d;
case 6629410u:goto L652822;
case 6629412u:goto L652824;
case 6629434u:goto L65283a;
case 6629448u:goto L652848;
case 6629452u:goto L65284c;
default:goto out_flags;}
L652450:steps+=11;
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(284u+r4),6628438u);
r0=LD(u32,4,(344u+r0),6628445u);
r1=LD(u32,4,(8u+r0),6628451u);
r2=LD(u32,4,(288u+r4),6628454u);
ST(u32,4,(12u+r4),r1,6628461u);
r1=LD(u32,4,(16u+r2),6628465u);
r0=LD(u32,4,(12u+r0+(r1<<2)),6628468u);
r1=LD(u32,4,(308u+r4),6628472u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65284c;
L652487:steps+=20;
r2=LD(u32,4,(300u+r4),6628487u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6628494u);r4=p;}
r3=LD(u32,4,(308u+r4),6628495u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6628502u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6628503u);r4=p;}
r6=LD(u32,4,(304u+r4),6628504u);
r2=(8u+r6+(r2<<2));
ST(u32,4,(32u+r4),r2,6628515u);
r2=(8u+r0);
ST(u32,4,(16u+r4),r2,6628522u);
r2=(36u+r4);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,6628532u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6628536u);r4=p;}
r7=LD(u32,4,(312u+r4),6628537u);
r2=(44u+r4);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6628550u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r1,6628557u);
L6524d1:steps+=4;
r2=LD(u32,4,(36u+r4),6628561u);
r0=(40u+r4);
r6=2u;
r7=r7;
L6524e0:steps+=64;
r1=LD(u32,4,(4294967288u+r2),6628576u);
r5=LD(u8,1,(0u+r1+(r3<<0)),6628579u);
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6628589u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(1u+r1),6628593u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628606u);
r5=LD(u8,1,(1u+r1),6628609u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r0),r5,6628625u);
r5=LD(u8,1,(1u+r1),6628628u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628644u);
r5=LD(u8,1,(1u+r1),6628647u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628663u);
r5=LD(u8,1,(1u+r1),6628666u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628682u);
r5=LD(u8,1,(1u+r1),6628685u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628701u);
r1=LD(u8,1,(1u+r1),6628704u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6628717u);
r1=LD(u32,4,(4294967292u+r2),6628720u);
r5=LD(u8,1,(0u+r1+(r3<<0)),6628723u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628738u);
r5=LD(u8,1,(1u+r1),6628741u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628757u);
r5=LD(u8,1,(1u+r1),6628760u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628776u);
r5=LD(u8,1,(1u+r1),6628779u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628795u);
r5=LD(u8,1,(1u+r1),6628798u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628814u);
L6525d1:steps+=64;
r5=LD(u8,1,(1u+r1),6628817u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6628836u);
r5=LD(u8,1,(1u+r1),6628838u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6628854u);
r1=LD(u8,1,(1u+r1),6628856u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6628869u);
r1=LD(u32,4,(0u+r2),6628871u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u8,1,(0u+r1+(r3<<0)),6628876u);
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6628886u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(1u+r1),6628890u);
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628900u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(1u+r1),6628906u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628922u);
r5=LD(u8,1,(1u+r1),6628925u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628941u);
r5=LD(u8,1,(1u+r1),6628944u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628960u);
r5=LD(u8,1,(1u+r1),6628963u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628979u);
r5=LD(u8,1,(1u+r1),6628982u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6628998u);
r1=LD(u8,1,(1u+r1),6629001u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6629014u);
r1=LD(u32,4,(4u+r2),6629017u);
r5=LD(u8,1,(0u+r1+(r3<<0)),6629020u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6629035u);
r5=LD(u8,1,(1u+r1),6629038u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6526be:steps+=35;
ST(u32,4,(4u+r0),r5,6629054u);
r5=LD(u8,1,(1u+r1),6629057u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6629073u);
r5=LD(u8,1,(1u+r1),6629076u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6629092u);
r5=LD(u8,1,(1u+r1),6629095u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6629114u);
r5=LD(u8,1,(1u+r1),6629116u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6629132u);
r5=LD(u8,1,(1u+r1),6629134u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6629150u);
r1=LD(u8,1,(1u+r1),6629152u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6629165u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6628576u;goto out_flags;}goto L6524e0;}
L65273e:steps+=3;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6629186u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),6629187u),p=r4-4;ST(u32,4,p,6629191u,6629187u);r4=p;pc=t;goto out;}
L652747:steps+=3;
r6=LD(u32,4,(24u+r4),6629191u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L652750:steps+=6;
r1=LD(u32,4,(4294967288u+r6),6629200u);
r0=LD(u32,4,(40u+r4+(r5<<2)),6629203u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L652774;
L65275f:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65276e;
L652765:steps+=5;
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629224u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629224u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L652781;
L65276e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L652781;
L652774:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65277f;
L65277a:steps+=3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629243u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629243u;}LOAD_REGS;LOAD_FLAGS;
goto L652781;
L65277f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L652781:steps+=7;
ST(u16,2,(4294967292u+r7),((r0>>0)&65535u),6629249u);
r1=LD(u32,4,(4294967292u+r6),6629253u);
r0=LD(u32,4,(44u+r4+(r5<<2)),6629256u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6527a9;
L652794:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6527a3;
L65279a:steps+=5;
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629277u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629277u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6527b6;
L6527a3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6527b6;
L6527a9:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6527b4;
L6527af:steps+=3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629296u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629296u;}LOAD_REGS;LOAD_FLAGS;
goto L6527b6;
L6527b4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6527b6:steps+=8;
ST(u16,2,(4294967294u+r7),((r0>>0)&65535u),6629302u);
r1=LD(u32,4,(0u+r6),6629306u);
r0=LD(u32,4,(24u+r4),6629308u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6629312u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6527e0;
L6527cb:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6527da;
L6527d1:steps+=5;
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629332u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629332u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6527ed;
L6527da:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6527ed;
L6527e0:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6527eb;
L6527e6:steps+=3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629351u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629351u;}LOAD_REGS;LOAD_FLAGS;
goto L6527ed;
L6527eb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6527ed:steps+=8;
ST(u16,2,(0u+r7),((r0>>0)&65535u),6629357u);
r1=LD(u32,4,(4u+r6),6629360u);
r0=LD(u32,4,(32u+r4),6629363u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6629367u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L652817;
L652802:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L652811;
L652808:steps+=5;
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629387u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629387u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L652824;
L652811:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L652824;
L652817:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L652822;
L65281d:steps+=3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629406u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629406u;}LOAD_REGS;LOAD_FLAGS;
goto L652824;
L652822:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L652824:steps+=6;
ST(u16,2,(2u+r7),((r0>>0)&65535u),6629412u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6629200u;goto out_flags;}goto L652750;}
L65283a:steps+=3;
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),6629437u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6629437u);}
if(!zf){if(steps>=X->end){pc=6628561u;goto out_flags;}goto L6524d1;}
L652848:steps+=4;
{u32 x=LD(u32,4,r4,6629448u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6629449u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6629450u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6629451u);r4+=4;r3=x;}
L65284c:steps+=2;
{u32 x=r4,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6629458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f652860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6629472u:goto L652860;
case 6629547u:goto L6528ab;
case 6629571u:goto L6528c3;
case 6629830u:goto L6529c6;
case 6630095u:goto L652acf;
case 6630384u:goto L652bf0;
case 6630675u:goto L652d13;
case 6630980u:goto L652e44;
case 6631274u:goto L652f6a;
case 6631289u:goto L652f79;
case 6631300u:goto L652f84;
case 6631326u:goto L652f9e;
case 6631346u:goto L652fb2;
case 6631370u:goto L652fca;
case 6631372u:goto L652fcc;
default:goto out_flags;}
L652860:steps+=16;
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(280u+r4),6629478u);
r0=LD(u32,4,(344u+r0),6629485u);
r1=LD(u32,4,(28u+r0),6629491u);
r2=LD(u32,4,(284u+r4),6629494u);
ST(u32,4,(12u+r4),r1,6629501u);
r1=LD(u32,4,(16u+r2),6629505u);
r2=LD(u32,4,(32u+r0+(r1<<2)),6629508u);
r0=LD(u32,4,(304u+r4),6629512u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6629521u);r4=p;}
r3=LD(u32,4,(292u+r4),6629522u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6629529u);r4=p;}
r5=LD(u32,4,(304u+r4),6629530u);
ST(u32,4,(24u+r4),r2,6629537u);
if((cf|zf))goto L652fcc;
L6528ab:steps+=6;
r1=LD(u32,4,(300u+r4),6629547u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6629554u);r4=p;}
r6=LD(u32,4,(312u+r4),6629555u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629562u);r4=p;}
ST(u32,4,(20u+r4),r1,6629563u);
ST(u32,4,(24u+r4),r0,6629567u);
L6528c3:steps+=64;
r0=LD(u32,4,(0u+r3+(r5<<2)),6629571u);
r2=LD(u8,1,(0u+r0+(r6<<0)),6629574u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6629586u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629596u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629596u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629609u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629609u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6629613u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6629623u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629630u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629634u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629634u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967292u+r0),6629638u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6629648u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629652u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629656u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629656u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967293u+r0),6629660u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6629670u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629674u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629678u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629678u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967294u+r0),6629682u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6629692u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629696u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629700u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629700u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967295u+r0),6629704u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6629714u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629718u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629722u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629722u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(0u+r0),6629726u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6629735u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629739u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629743u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629743u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(1u+r0),6629747u);
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6629756u);
r0=LD(u32,4,(4u+r3+(r5<<2)),6629760u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629766u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629766u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629779u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629779u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967293u+r0),6629783u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6629793u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629800u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629800u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629804u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629804u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6629808u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6629818u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629822u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629826u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629826u;}LOAD_REGS;LOAD_FLAGS;
L6529c6:steps+=64;
r1=LD(u8,1,(4294967294u+r0),6629830u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6629840u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629844u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629848u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629848u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6629852u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6629862u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629866u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629866u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629870u;if(X->exec(X->cpu,5,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629870u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6629874u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6629883u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629890u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629894u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629894u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(0u+r0),6629898u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6629907u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629911u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629911u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629918u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629918u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6629922u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6629931u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6629935u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6629939u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629939u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6629943u);
r0=LD(u32,4,(8u+r3+(r5<<2)),6629947u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6629957u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629966u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629966u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6629979u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6629979u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6629983u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6629993u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630003u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630007u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630007u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967291u+r0),6630011u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630021u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630025u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630025u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630029u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630029u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6630033u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630043u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630047u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630051u;if(X->exec(X->cpu,5,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630051u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6630055u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630065u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630069u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630073u;if(X->exec(X->cpu,5,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630073u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6630077u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630087u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630091u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630091u;}LOAD_REGS;LOAD_FLAGS;
L652acf:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630095u;if(X->exec(X->cpu,5,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630095u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6630099u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630109u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630113u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630117u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630117u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6630121u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630130u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630134u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630134u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630138u;if(X->exec(X->cpu,5,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630138u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6630142u);
r0=LD(u32,4,(12u+r3+(r5<<2)),6630146u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630156u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630165u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630172u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630172u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6630179u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630189u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630193u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630197u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630197u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6630204u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630214u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630218u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630222u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630222u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6630229u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630238u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630242u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630246u;if(X->exec(X->cpu,5,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630246u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6630253u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630266u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630276u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630276u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630283u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630283u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6630290u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630300u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630304u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630308u;if(X->exec(X->cpu,5,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630308u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6630315u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630325u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630329u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630333u;if(X->exec(X->cpu,5,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630333u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6630340u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630349u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630353u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630353u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630357u;if(X->exec(X->cpu,5,67147518705820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630357u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6630364u);
r0=LD(u32,4,(16u+r3+(r5<<2)),6630368u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630378u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L652bf0:steps+=64;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630387u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630387u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630400u;if(X->exec(X->cpu,5,67147518705824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630400u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6630407u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630417u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630427u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630431u;if(X->exec(X->cpu,5,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630431u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967291u+r0),6630438u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630448u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630452u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630456u;if(X->exec(X->cpu,5,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630456u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6630463u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630473u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630477u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630481u;if(X->exec(X->cpu,5,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630481u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6630488u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630498u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630502u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630506u;if(X->exec(X->cpu,5,67147518705840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630506u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6630513u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630523u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630527u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630531u;if(X->exec(X->cpu,5,67147518705844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630531u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6630538u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630548u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630552u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630556u;if(X->exec(X->cpu,5,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630556u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6630563u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630572u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630576u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630580u;if(X->exec(X->cpu,5,67147518705852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630580u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6630587u);
r0=LD(u32,4,(20u+r3+(r5<<2)),6630591u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630601u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630607u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630611u;if(X->exec(X->cpu,5,67147518705856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630611u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6630618u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630627u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630631u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630631u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630644u;if(X->exec(X->cpu,5,67147518705860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630644u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967294u+r0),6630651u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630661u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630671u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630671u;}LOAD_REGS;LOAD_FLAGS;
L652d13:steps+=64;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630678u;if(X->exec(X->cpu,5,67147518705864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630678u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6630685u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630695u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630699u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630703u;if(X->exec(X->cpu,5,67147518705868ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630703u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6630710u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630720u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630724u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630724u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630728u;if(X->exec(X->cpu,5,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630728u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6630735u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630745u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630749u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630753u;if(X->exec(X->cpu,5,67147518705876ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630753u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6630760u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630770u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630774u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630778u;if(X->exec(X->cpu,5,67147518705880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630778u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6630785u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630794u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630798u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630798u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630802u;if(X->exec(X->cpu,5,67147518705884ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630802u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6630809u);
r0=LD(u32,4,(24u+r3+(r5<<2)),6630813u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630823u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630832u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630845u;if(X->exec(X->cpu,5,67147518705888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630845u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6630852u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630862u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6630869u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630873u;if(X->exec(X->cpu,5,67147518705892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630873u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967292u+r0),6630880u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630890u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630894u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630894u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630898u;if(X->exec(X->cpu,5,67147518705896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630898u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967293u+r0),6630905u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630915u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630919u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630923u;if(X->exec(X->cpu,5,67147518705900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630923u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967294u+r0),6630930u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630940u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630944u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630948u;if(X->exec(X->cpu,5,67147518705904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630948u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967295u+r0),6630955u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6630965u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630969u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630973u;if(X->exec(X->cpu,5,67147518705908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630973u;}LOAD_REGS;LOAD_FLAGS;
L652e44:steps+=64;
r2=LD(u8,1,(0u+r0),6630980u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6630989u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6630993u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630997u;if(X->exec(X->cpu,5,67147518705912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630997u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(1u+r0),6631004u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6631017u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631021u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631025u;if(X->exec(X->cpu,5,67147518705916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631025u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6631032u);
r0=LD(u32,4,(28u+r3+(r5<<2)),6631036u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6631046u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6631055u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631055u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6631068u;if(X->exec(X->cpu,5,67147518705920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631068u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6631075u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6631085u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6631095u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631095u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631099u;if(X->exec(X->cpu,5,67147518705924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631099u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967291u+r0),6631106u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6631116u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631120u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631124u;if(X->exec(X->cpu,5,67147518705928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631124u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6631131u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6631141u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631145u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631149u;if(X->exec(X->cpu,5,67147518705932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631149u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6631156u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6631166u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631170u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631174u;if(X->exec(X->cpu,5,67147518705936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631174u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6631181u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6631191u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631195u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631199u;if(X->exec(X->cpu,5,67147518705940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631199u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6631206u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6631216u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631220u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631224u;if(X->exec(X->cpu,5,67147518705944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631224u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6631231u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6631240u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631244u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631248u;if(X->exec(X->cpu,5,67147518705948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631248u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6631255u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6631265u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631273u);r4=p;}
L652f6a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631274u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631278u;if(X->exec(X->cpu,5,67147518705956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631278u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(32u+r4),6631285u),p=r4-4;ST(u32,4,p,6631289u,6631285u);r4=p;pc=t;goto out;}
L652f79:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631289u;if(X->exec(X->cpu,4,70239903327816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631289u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L652f84:steps+=7;
r1=LD(u32,4,(32u+r4),6631300u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631304u;if(X->exec(X->cpu,4,171876001251328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631307u;if(X->exec(X->cpu,27,172700634972196ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631311u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631315u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631319u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631319u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6631326u,6631321u);r4=p;pc=t;goto out;}
L652f9e:steps+=6;
r2=LD(u32,4,(20u+r4),6631326u);
{u32 x=((r0>>0)&65535u),y=(16384u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r2+(r7<<1)),((r0>>0)&65535u),6631334u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6631300u;goto out_flags;}goto L652f84;}
L652fb2:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6631346u),y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6631346u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6631354u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631354u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6631359u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6631359u);}
if(!zf){if(steps>=X->end){pc=6629571u;goto out_flags;}goto L6528c3;}
L652fca:steps+=2;
{u32 x=LD(u32,4,r4,6631370u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6631371u);r4+=4;r6=x;}
L652fcc:steps+=4;
{u32 x=LD(u32,4,r4,6631372u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6631373u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6631380u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f652fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6631392u:goto L652fe0;
case 6631406u:goto L652fee;
case 6631435u:goto L65300b;
case 6631440u:goto L653010;
case 6631445u:goto L653015;
case 6631461u:goto L653025;
case 6631466u:goto L65302a;
case 6631482u:goto L65303a;
case 6631491u:goto L653043;
case 6631498u:goto L65304a;
case 6631505u:goto L653051;
case 6631536u:goto L653070;
default:goto out_flags;}
L652fe0:steps+=8;
r0=LD(u32,4,(4u+r7),6631392u);
r1=LD(u32,4,(0u+r0),6631395u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6631397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631398u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6631399u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6631401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631403u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6631406u,6631404u);r4=p;pc=t;goto out;}
L652fee:steps+=8;
r6=r0;
ST(u32,4,(344u+r7),r6,6631408u);
ST(u32,4,(0u+r6),6627664u,6631414u);
r0=LD(u32,4,(184u+r7),6631420u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L653043;
L65300b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65303a;
L653010:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65302a;
L653015:steps+=6;
r2=LD(u32,4,(0u+r7),6631445u);
ST(u32,4,(20u+r2),48u,6631447u);
r0=LD(u32,4,(0u+r7),6631454u);
r1=LD(u32,4,(0u+r0),6631456u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631458u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6631461u,6631459u);r4=p;pc=t;goto out;}
L653025:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L653051;
L65302a:steps+=3;
ST(u32,4,(4u+r6),6629472u,6631466u);
ST(u32,4,(28u+r6),6659072u,6631473u);
goto L653051;
L65303a:steps+=2;
ST(u32,4,(8u+r6),6660688u,6631482u);
goto L65304a;
L653043:steps+=1;
ST(u32,4,(8u+r6),6659888u,6631491u);
L65304a:steps+=1;
ST(u32,4,(4u+r6),6628432u,6631498u);
L653051:steps+=11;
ST(u32,4,(12u+r6),r3,6631505u);
ST(u32,4,(32u+r6),r3,6631508u);
ST(u32,4,(16u+r6),r3,6631511u);
ST(u32,4,(36u+r6),r3,6631514u);
ST(u32,4,(20u+r6),r3,6631517u);
ST(u32,4,(40u+r6),r3,6631520u);
ST(u32,4,(24u+r6),r3,6631523u);
ST(u32,4,(44u+r6),r3,6631526u);
{u32 x=LD(u32,4,r4,6631529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6631530u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6631531u);r4+=4;goto out;}
L653070:steps+=1;
{pc=LD(u32,4,r4,6631536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
