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
u32 a2_f602510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6300944u:goto L602510;
default:goto out_flags;}
L602510:steps+=52;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(0u+r0),6300947u);
r1=LD(u32,4,(16u+r0),6300949u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6300952u);r4=p;}
r3=(0u+r2+(r1<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(20u+r0),6300958u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6300961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6300962u);r4=p;}
r6=LD(u32,4,(4u+r0),6300963u);
r5=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(24u+r0),6300971u);
ST(u32,4,(12u+r4),r2,6300974u);
r2=LD(u32,4,(8u+r0),6300978u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6300981u);r4=p;}
r7=(0u+r2+(r6<<0));
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(12u+r0),6300987u);
ST(u32,4,(20u+r4),r7,6300990u);
r7=LD(u32,4,(28u+r0),6300994u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r0),6300999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r2,6301002u);
r2=LD(u32,4,(16u+r4),6301006u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),6301012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r2,6301016u);
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(20u+r4),6301024u);
ST(u32,4,(4u+r0),r2,6301028u);
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r0),r2,6301035u);
r2=LD(u32,4,(24u+r4),6301038u);
ST(u32,4,(8u+r0),r6,6301042u);
r6=r2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r0),r7,6301049u);
{u32 x=LD(u32,4,r4,6301052u);r4+=4;r7=x;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r6,6301055u);
{u32 x=LD(u32,4,r4,6301058u);r4+=4;r6=x;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6301061u);r4+=4;r5=x;}
ST(u32,4,(24u+r0),r1,6301062u);
ST(u32,4,(28u+r0),r2,6301065u);
{u32 x=LD(u32,4,r4,6301068u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6301072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6025a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6301088u:goto L6025a0;
case 6301144u:goto L6025d8;
case 6301172u:goto L6025f4;
case 6301267u:goto L602653;
case 6301294u:goto L60266e;
case 6301347u:goto L6026a3;
default:goto out_flags;}
L6025a0:steps+=24;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r6),6301091u);
r1=LD(u32,4,(32u+r6),6301093u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301096u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6301097u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6301098u);r4=p;}
r7=r0;
r5=(32u+r6);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r6),6301108u);
ST(u32,4,(0u+r5),r1,6301111u);
r1=LD(u32,4,(36u+r6),6301114u);
r3=r0;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301123u);r4=p;}
r0=(0u+r3+(r7<<0));
r2=(u32)((i32)r0>>31);
{u32 x=1518500250u,p=r4-4;ST(u32,4,p,x,6301129u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301135u);r4=p;}
ST(u32,4,(36u+r6),r1,6301136u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301144u,6301139u);r4=p;pc=t;goto out;}
L6025d8:steps+=11;
ST(u32,4,(12u+r4),r0,6301144u);
r0=(0u+r2+(r2<<0));
ST(u32,4,(0u+r6),r0,6301151u);
r0=r3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301155u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=1518500250u,p=r4-4;ST(u32,4,p,x,6301160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301166u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301172u,6301167u);r4=p;pc=t;goto out;}
L6025f4:steps+=37;
r7=LD(u32,4,(44u+r6),6301172u);
r1=(0u+r2+(r2<<0));
r2=LD(u32,4,(8u+r6),6301178u);
ST(u32,4,(4u+r6),r1,6301181u);
r1=LD(u32,4,(40u+r6),6301184u);
ST(u32,4,(12u+r4),r0,6301187u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r6),r2,6301197u);
r2=LD(u32,4,(12u+r6),6301200u);
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r6),r0,6301207u);
r0=LD(u32,4,(48u+r6),6301210u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r1,6301215u);
r1=LD(u32,4,(16u+r6),6301218u);
ST(u32,4,(44u+r6),r7,6301221u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(52u+r6),6301230u);
r3=r0;
ST(u32,4,(48u+r6),r1,6301235u);
r1=LD(u32,4,(20u+r6),6301238u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301247u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=1518500250u,p=r4-4;ST(u32,4,p,x,6301252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301258u);r4=p;}
ST(u32,4,(52u+r6),r1,6301259u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301267u,6301262u);r4=p;pc=t;goto out;}
L602653:steps+=10;
ST(u32,4,(12u+r4),r0,6301267u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301273u);r4=p;}
ST(u32,4,(16u+r6),r2,6301275u);
r0=(0u+r3+(r7<<0));
r2=(u32)((i32)r0>>31);
{u32 x=1518500250u,p=r4-4;ST(u32,4,p,x,6301282u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301287u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301288u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301294u,6301289u);r4=p;pc=t;goto out;}
L60266e:steps+=19;
r1=LD(u32,4,(56u+r6),6301294u);
r7=LD(u32,4,(28u+r6),6301297u);
ST(u32,4,(12u+r4),r0,6301300u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(24u+r6),6301307u);
ST(u32,4,(20u+r6),r0,6301310u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r6),r2,6301319u);
r2=LD(u32,4,(60u+r6),6301322u);
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),r0,6301331u);
r0=r6;
ST(u32,4,(60u+r6),r7,6301336u);
ST(u32,4,(28u+r6),r1,6301339u);
{u32 t=6300944u,p=r4-4;ST(u32,4,p,6301347u,6301342u);r4=p;pc=t;goto out;}
L6026a3:steps+=6;
{u32 x=LD(u32,4,r4,6301347u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6301350u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6301351u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6300944u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6026b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6301360u:goto L6026b0;
case 6301454u:goto L60270e;
case 6301485u:goto L60272d;
case 6301522u:goto L602752;
case 6301542u:goto L602766;
case 6301602u:goto L6027a2;
case 6301630u:goto L6027be;
case 6301688u:goto L6027f8;
case 6301719u:goto L602817;
case 6301756u:goto L60283c;
case 6301776u:goto L602850;
case 6301872u:goto L6028b0;
case 6301903u:goto L6028cf;
case 6301936u:goto L6028f0;
case 6301956u:goto L602904;
case 6302019u:goto L602943;
case 6302047u:goto L60295f;
case 6302109u:goto L60299d;
case 6302140u:goto L6029bc;
case 6302172u:goto L6029dc;
case 6302196u:goto L6029f4;
case 6302216u:goto L602a08;
case 6302223u:goto L602a0f;
default:goto out_flags;}
L6026b0:steps+=40;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301363u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6301364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6301365u);r4=p;}
r6=r0;
r1=LD(u32,4,(120u+r6),6301368u);
r2=LD(u32,4,(56u+r6),6301371u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6301380u);r4=p;}
r7=LD(u32,4,(60u+r6),6301381u);
ST(u32,4,(120u+r6),r2,6301384u);
r2=LD(u32,4,(124u+r6),6301387u);
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(48u+r6),6301396u);
ST(u32,4,(60u+r6),r1,6301399u);
r1=LD(u32,4,(112u+r6),6301402u);
ST(u32,4,(56u+r6),r0,6301405u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(116u+r6),6301414u);
ST(u32,4,(112u+r6),r2,6301417u);
r2=LD(u32,4,(52u+r6),6301420u);
ST(u32,4,(124u+r6),r7,6301423u);
r7=r1;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(116u+r6),r2,6301432u);
r2=(u32)((i32)r0>>31);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301436u);r4=p;}
{u32 x=1984016189u,p=r4-4;ST(u32,4,p,x,6301438u);r4=p;}
r5=r2;
r3=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6301447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301448u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301454u,6301449u);r4=p;pc=t;goto out;}
L60270e:steps+=11;
ST(u32,4,(24u+r4),r0,6301454u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301458u);r4=p;}
r0=r7;
ST(u32,4,(32u+r4),r2,6301462u);
r2=(u32)((i32)r0>>31);
{u32 x=821806413u,p=r4-4;ST(u32,4,p,x,6301467u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6301475u);r4=p;}
ST(u32,4,(36u+r4),r2,6301476u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301485u,6301480u);r4=p;pc=t;goto out;}
L60272d:steps+=12;
r1=LD(u32,4,(28u+r4),6301485u);
ST(u32,4,(32u+r4),r0,6301489u);
r0=(0u+r2+(r2<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301496u);r4=p;}
r2=(0u+r1+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),6301503u);
{u32 x=1984016189u,p=r4-4;ST(u32,4,p,x,6301507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6301513u);r4=p;}
ST(u32,4,(48u+r6),r2,6301514u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301522u,6301517u);r4=p;pc=t;goto out;}
L602752:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301522u);r4=p;}
{u32 x=821806413u,p=r4-4;ST(u32,4,p,x,6301524u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6301529u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301530u);r4=p;}
ST(u32,4,(48u+r4),r0,6301531u);
r7=r2;
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301542u,6301537u);r4=p;pc=t;goto out;}
L602766:steps+=24;
r1=LD(u32,4,(40u+r6),6301542u);
ST(u32,4,(32u+r4),r0,6301545u);
r0=LD(u32,4,(104u+r6),6301549u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r0;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(108u+r6),6301562u);
ST(u32,4,(104u+r6),r1,6301565u);
r1=LD(u32,4,(44u+r6),6301568u);
ST(u32,4,(52u+r6),r2,6301571u);
r3=r0;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301582u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=1518500250u,p=r4-4;ST(u32,4,p,x,6301587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301593u);r4=p;}
ST(u32,4,(108u+r6),r1,6301594u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301602u,6301597u);r4=p;pc=t;goto out;}
L6027a2:steps+=10;
ST(u32,4,(32u+r4),r0,6301602u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301606u);r4=p;}
r1=(0u+r2+(r2<<0));
r0=(0u+r3+(r7<<0));
r2=(u32)((i32)r0>>31);
{u32 x=1518500250u,p=r4-4;ST(u32,4,p,x,6301615u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301621u);r4=p;}
ST(u32,4,(40u+r6),r1,6301622u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301630u,6301625u);r4=p;pc=t;goto out;}
L6027be:steps+=23;
r1=LD(u32,4,(96u+r6),6301630u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r6),r2,6301635u);
r2=LD(u32,4,(32u+r6),6301638u);
ST(u32,4,(32u+r4),r0,6301641u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r6),6301651u);
ST(u32,4,(96u+r6),r2,6301654u);
r2=LD(u32,4,(36u+r6),6301657u);
r7=r1;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(100u+r6),r2,6301666u);
r2=(u32)((i32)r0>>31);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301670u);r4=p;}
{u32 x=821806413u,p=r4-4;ST(u32,4,p,x,6301672u);r4=p;}
r5=r2;
r3=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6301681u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301682u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301688u,6301683u);r4=p;pc=t;goto out;}
L6027f8:steps+=11;
ST(u32,4,(24u+r4),r0,6301688u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301692u);r4=p;}
r0=r7;
ST(u32,4,(32u+r4),r2,6301696u);
r2=(u32)((i32)r0>>31);
{u32 x=1984016189u,p=r4-4;ST(u32,4,p,x,6301701u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6301709u);r4=p;}
ST(u32,4,(36u+r4),r2,6301710u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301719u,6301714u);r4=p;pc=t;goto out;}
L602817:steps+=12;
r1=LD(u32,4,(28u+r4),6301719u);
ST(u32,4,(32u+r4),r0,6301723u);
r0=(0u+r2+(r2<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301730u);r4=p;}
r2=(0u+r1+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),6301737u);
{u32 x=821806413u,p=r4-4;ST(u32,4,p,x,6301741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6301747u);r4=p;}
ST(u32,4,(32u+r6),r2,6301748u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301756u,6301751u);r4=p;pc=t;goto out;}
L60283c:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301756u);r4=p;}
{u32 x=1984016189u,p=r4-4;ST(u32,4,p,x,6301758u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6301763u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301764u);r4=p;}
ST(u32,4,(48u+r4),r0,6301765u);
r7=r2;
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301776u,6301771u);r4=p;pc=t;goto out;}
L602850:steps+=38;
r1=LD(u32,4,(88u+r6),6301776u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r6),r2,6301783u);
r2=LD(u32,4,(24u+r6),6301786u);
ST(u32,4,(32u+r4),r0,6301789u);
r7=LD(u32,4,(92u+r6),6301793u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r6),r2,6301802u);
r2=LD(u32,4,(28u+r6),6301805u);
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(80u+r6),6301814u);
ST(u32,4,(24u+r6),r1,6301817u);
r1=LD(u32,4,(16u+r6),6301820u);
ST(u32,4,(28u+r6),r0,6301823u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r6),6301832u);
ST(u32,4,(80u+r6),r2,6301835u);
r2=LD(u32,4,(84u+r6),6301838u);
ST(u32,4,(92u+r6),r7,6301841u);
r7=r1;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(84u+r6),r2,6301850u);
r2=(u32)((i32)r0>>31);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301854u);r4=p;}
{u32 x=821806413u,p=r4-4;ST(u32,4,p,x,6301856u);r4=p;}
r5=r2;
r3=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6301865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301866u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301872u,6301867u);r4=p;pc=t;goto out;}
L6028b0:steps+=11;
ST(u32,4,(24u+r4),r0,6301872u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301876u);r4=p;}
r0=r7;
ST(u32,4,(32u+r4),r2,6301880u);
r2=(u32)((i32)r0>>31);
{u32 x=1984016189u,p=r4-4;ST(u32,4,p,x,6301885u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6301893u);r4=p;}
ST(u32,4,(36u+r4),r2,6301894u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301903u,6301898u);r4=p;pc=t;goto out;}
L6028cf:steps+=11;
r1=LD(u32,4,(28u+r4),6301903u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301911u);r4=p;}
ST(u32,4,(16u+r6),r2,6301913u);
r2=LD(u32,4,(24u+r4),6301916u);
{u32 x=821806413u,p=r4-4;ST(u32,4,p,x,6301920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6301926u);r4=p;}
ST(u32,4,(48u+r4),r0,6301927u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301936u,6301931u);r4=p;pc=t;goto out;}
L6028f0:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301936u);r4=p;}
{u32 x=1984016189u,p=r4-4;ST(u32,4,p,x,6301938u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6301943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301944u);r4=p;}
ST(u32,4,(48u+r4),r0,6301945u);
r7=r2;
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6301956u,6301951u);r4=p;pc=t;goto out;}
L602904:steps+=24;
ST(u32,4,(32u+r4),r0,6301956u);
r0=(0u+r2+(r2<<0));
r1=(0u+r7+(r7<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r6),6301968u);
ST(u32,4,(20u+r6),r1,6301971u);
r1=LD(u32,4,(72u+r6),6301974u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(12u+r6),6301983u);
ST(u32,4,(72u+r6),r1,6301986u);
r1=LD(u32,4,(76u+r6),6301989u);
r3=r0;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r3+(r7<<0));
ST(u32,4,(76u+r6),r1,6302001u);
r2=(u32)((i32)r0>>31);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6302005u);r4=p;}
{u32 x=1518500250u,p=r4-4;ST(u32,4,p,x,6302007u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302013u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302019u,6302014u);r4=p;pc=t;goto out;}
L602943:steps+=11;
ST(u32,4,(32u+r4),r0,6302019u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6302027u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r2,6302031u);
r2=(u32)((i32)r0>>31);
{u32 x=1518500250u,p=r4-4;ST(u32,4,p,x,6302035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302041u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302047u,6302042u);r4=p;pc=t;goto out;}
L60295f:steps+=24;
r1=LD(u32,4,(0u+r6),6302047u);
ST(u32,4,(32u+r4),r0,6302049u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r6),6302056u);
ST(u32,4,(12u+r6),r0,6302059u);
r7=(64u+r6);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r6),6302071u);
ST(u32,4,(0u+r7),r2,6302074u);
r2=LD(u32,4,(68u+r6),6302076u);
r3=r1;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6302085u);r4=p;}
ST(u32,4,(68u+r6),r2,6302087u);
r2=(u32)((i32)r0>>31);
{u32 x=1984016189u,p=r4-4;ST(u32,4,p,x,6302091u);r4=p;}
r5=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302098u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6302099u);r4=p;}
ST(u32,4,(52u+r4),r2,6302100u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302109u,6302104u);r4=p;pc=t;goto out;}
L60299d:steps+=11;
ST(u32,4,(24u+r4),r0,6302109u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6302113u);r4=p;}
r0=r3;
ST(u32,4,(32u+r4),r2,6302117u);
r2=(u32)((i32)r0>>31);
{u32 x=821806413u,p=r4-4;ST(u32,4,p,x,6302122u);r4=p;}
r3=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6302130u);r4=p;}
ST(u32,4,(36u+r4),r2,6302131u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302140u,6302135u);r4=p;pc=t;goto out;}
L6029bc:steps+=11;
r1=LD(u32,4,(28u+r4),6302140u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6302148u);r4=p;}
ST(u32,4,(0u+r6),r2,6302150u);
r2=LD(u32,4,(24u+r4),6302152u);
{u32 x=1984016189u,p=r4-4;ST(u32,4,p,x,6302156u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302161u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6302162u);r4=p;}
ST(u32,4,(56u+r4),r0,6302163u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302172u,6302167u);r4=p;pc=t;goto out;}
L6029dc:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6302172u);r4=p;}
ST(u32,4,(44u+r4),r0,6302174u);
r0=LD(u32,4,(40u+r4),6302178u);
{u32 x=821806413u,p=r4-4;ST(u32,4,p,x,6302182u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302187u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6302188u);r4=p;}
r3=r2;
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302196u,6302191u);r4=p;pc=t;goto out;}
L6029f4:steps+=6;
r1=(0u+r2+(r2<<0));
r2=(0u+r3+(r3<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r0,6302204u);
ST(u32,4,(4u+r6),r2,6302208u);
{u32 t=6301088u,p=r4-4;ST(u32,4,p,6302216u,6302211u);r4=p;pc=t;goto out;}
L602a08:steps+=2;
r6=r7;
{u32 t=6301088u,p=r4-4;ST(u32,4,p,6302223u,6302218u);r4=p;pc=t;goto out;}
L602a0f:steps+=6;
{u32 x=LD(u32,4,r4,6302223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6302224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6302225u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6302226u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6302230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f602a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6302240u:goto L602a20;
case 6302272u:goto L602a40;
case 6302333u:goto L602a7d;
case 6302373u:goto L602aa5;
case 6302408u:goto L602ac8;
case 6302437u:goto L602ae5;
case 6302518u:goto L602b36;
case 6302558u:goto L602b5e;
case 6302593u:goto L602b81;
case 6302622u:goto L602b9e;
case 6302703u:goto L602bef;
case 6302743u:goto L602c17;
case 6302778u:goto L602c3a;
case 6302807u:goto L602c57;
case 6302886u:goto L602ca6;
case 6302926u:goto L602cce;
case 6302960u:goto L602cf0;
case 6302989u:goto L602d0d;
case 6303027u:goto L602d33;
case 6303089u:goto L602d71;
case 6303129u:goto L602d99;
case 6303167u:goto L602dbf;
case 6303196u:goto L602ddc;
case 6303275u:goto L602e2b;
case 6303315u:goto L602e53;
case 6303353u:goto L602e79;
case 6303382u:goto L602e96;
case 6303461u:goto L602ee5;
case 6303501u:goto L602f0d;
case 6303539u:goto L602f33;
case 6303568u:goto L602f50;
case 6303644u:goto L602f9c;
case 6303684u:goto L602fc4;
case 6303721u:goto L602fe9;
case 6303750u:goto L603006;
case 6303785u:goto L603029;
case 6303792u:goto L603030;
case 6303854u:goto L60306e;
case 6303894u:goto L603096;
case 6303929u:goto L6030b9;
case 6303958u:goto L6030d6;
case 6304040u:goto L603128;
case 6304080u:goto L603150;
case 6304115u:goto L603173;
case 6304144u:goto L603190;
case 6304226u:goto L6031e2;
case 6304266u:goto L60320a;
case 6304301u:goto L60322d;
case 6304330u:goto L60324a;
case 6304410u:goto L60329a;
case 6304450u:goto L6032c2;
case 6304484u:goto L6032e4;
case 6304513u:goto L603301;
case 6304551u:goto L603327;
case 6304612u:goto L603364;
case 6304652u:goto L60338c;
case 6304690u:goto L6033b2;
case 6304719u:goto L6033cf;
case 6304797u:goto L60341d;
case 6304837u:goto L603445;
case 6304875u:goto L60346b;
case 6304904u:goto L603488;
case 6304982u:goto L6034d6;
case 6305022u:goto L6034fe;
case 6305060u:goto L603524;
case 6305089u:goto L603541;
case 6305164u:goto L60358c;
case 6305204u:goto L6035b4;
case 6305241u:goto L6035d9;
case 6305270u:goto L6035f6;
case 6305305u:goto L603619;
default:goto out_flags;}
L602a20:steps+=13;
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6302243u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6302244u);r4=p;}
r5=LD(u32,4,(100u+r4),6302245u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6302249u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6302250u);r4=p;}
r7=(4294967264u+r1+(r0<<2));
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=7246848u;
r3=(4294967264u+r1+(r0<<2));
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L602a40:steps+=25;
r0=LD(u32,4,(24u+r7),6302272u);
r1=LD(u32,4,(24u+r3),6302275u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r7),r1,6302284u);
r1=LD(u32,4,(28u+r3),6302287u);
ST(u32,4,(108u+r4),r2,6302290u);
r2=LD(u32,4,(28u+r7),6302294u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r7),r2,6302303u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6302309u);
r0=LD(u32,4,(0u+r6),6302313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302315u);r4=p;}
ST(u32,4,(32u+r4),r1,6302316u);
r1=LD(u32,4,(28u+r4),6302320u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302325u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302327u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302333u,6302328u);r4=p;pc=t;goto out;}
L602a7d:steps+=15;
ST(u32,4,(32u+r4),r0,6302333u);
r0=LD(u32,4,(108u+r4),6302337u);
ST(u32,4,(36u+r4),r2,6302341u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6302348u);
r0=LD(u32,4,(4u+r6),6302352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302355u);r4=p;}
ST(u32,4,(24u+r4),r1,6302356u);
r1=LD(u32,4,(20u+r4),6302360u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302365u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302367u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302373u,6302368u);r4=p;pc=t;goto out;}
L602aa5:steps+=14;
r1=LD(u32,4,(20u+r4),6302373u);
ST(u32,4,(96u+r4),r0,6302377u);
r0=LD(u32,4,(36u+r4),6302381u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302389u);r4=p;}
r1=LD(u32,4,(20u+r4),6302390u);
ST(u32,4,(24u+r3),r2,6302394u);
r0=LD(u32,4,(0u+r6),6302397u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302400u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302402u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302408u,6302403u);r4=p;pc=t;goto out;}
L602ac8:steps+=11;
r1=LD(u32,4,(28u+r4),6302408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302412u);r4=p;}
r1=LD(u32,4,(28u+r4),6302413u);
ST(u32,4,(44u+r4),r0,6302417u);
r0=LD(u32,4,(4u+r6),6302421u);
ST(u32,4,(48u+r4),r2,6302424u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302429u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302431u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302437u,6302432u);r4=p;pc=t;goto out;}
L602ae5:steps+=32;
ST(u32,4,(96u+r4),r0,6302437u);
r0=LD(u32,4,(44u+r4),6302441u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r3),r1,6302452u);
r0=LD(u32,4,(16u+r7),6302455u);
r1=LD(u32,4,(16u+r3),6302458u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r2,6302469u);
r2=LD(u32,4,(20u+r7),6302473u);
ST(u32,4,(16u+r7),r1,6302476u);
r1=LD(u32,4,(20u+r3),6302479u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r7),r2,6302488u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6302494u);
r0=LD(u32,4,(0u+r6),6302498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302500u);r4=p;}
ST(u32,4,(32u+r4),r1,6302501u);
r1=LD(u32,4,(28u+r4),6302505u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302510u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302512u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302518u,6302513u);r4=p;pc=t;goto out;}
L602b36:steps+=15;
ST(u32,4,(48u+r4),r0,6302518u);
r0=LD(u32,4,(108u+r4),6302522u);
ST(u32,4,(52u+r4),r2,6302526u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6302533u);
r0=LD(u32,4,(4u+r6),6302537u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302540u);r4=p;}
ST(u32,4,(24u+r4),r1,6302541u);
r1=LD(u32,4,(20u+r4),6302545u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302550u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302552u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302558u,6302553u);r4=p;pc=t;goto out;}
L602b5e:steps+=14;
r1=LD(u32,4,(20u+r4),6302558u);
ST(u32,4,(96u+r4),r0,6302562u);
r0=LD(u32,4,(52u+r4),6302566u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302574u);r4=p;}
r1=LD(u32,4,(20u+r4),6302575u);
ST(u32,4,(16u+r3),r2,6302579u);
r0=LD(u32,4,(0u+r6),6302582u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302585u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302587u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302593u,6302588u);r4=p;pc=t;goto out;}
L602b81:steps+=11;
r1=LD(u32,4,(28u+r4),6302593u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302597u);r4=p;}
r1=LD(u32,4,(28u+r4),6302598u);
ST(u32,4,(60u+r4),r0,6302602u);
r0=LD(u32,4,(4u+r6),6302606u);
ST(u32,4,(64u+r4),r2,6302609u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302614u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302616u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302622u,6302617u);r4=p;pc=t;goto out;}
L602b9e:steps+=32;
ST(u32,4,(96u+r4),r0,6302622u);
r0=LD(u32,4,(60u+r4),6302626u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r3),r1,6302637u);
r0=LD(u32,4,(8u+r7),6302640u);
r1=LD(u32,4,(8u+r3),6302643u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r7),r1,6302652u);
r1=LD(u32,4,(12u+r3),6302655u);
ST(u32,4,(108u+r4),r2,6302658u);
r2=LD(u32,4,(12u+r7),6302662u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r7),r2,6302673u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6302679u);
r0=LD(u32,4,(0u+r6),6302683u);
ST(u32,4,(28u+r4),r1,6302685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302689u);r4=p;}
r1=LD(u32,4,(28u+r4),6302690u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302697u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302703u,6302698u);r4=p;pc=t;goto out;}
L602bef:steps+=15;
ST(u32,4,(64u+r4),r0,6302703u);
r0=LD(u32,4,(108u+r4),6302707u);
ST(u32,4,(68u+r4),r2,6302711u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6302718u);
r0=LD(u32,4,(4u+r6),6302722u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302725u);r4=p;}
ST(u32,4,(24u+r4),r1,6302726u);
r1=LD(u32,4,(20u+r4),6302730u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302735u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302737u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302743u,6302738u);r4=p;pc=t;goto out;}
L602c17:steps+=14;
r1=LD(u32,4,(20u+r4),6302743u);
ST(u32,4,(96u+r4),r0,6302747u);
r0=LD(u32,4,(68u+r4),6302751u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302759u);r4=p;}
r1=LD(u32,4,(20u+r4),6302760u);
ST(u32,4,(8u+r3),r2,6302764u);
r0=LD(u32,4,(0u+r6),6302767u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302770u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302772u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302778u,6302773u);r4=p;pc=t;goto out;}
L602c3a:steps+=11;
r1=LD(u32,4,(28u+r4),6302778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302782u);r4=p;}
r1=LD(u32,4,(28u+r4),6302783u);
ST(u32,4,(76u+r4),r0,6302787u);
r0=LD(u32,4,(4u+r6),6302791u);
ST(u32,4,(80u+r4),r2,6302794u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302799u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302801u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302807u,6302802u);r4=p;pc=t;goto out;}
L602c57:steps+=32;
ST(u32,4,(96u+r4),r0,6302807u);
r0=LD(u32,4,(76u+r4),6302811u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r1,6302822u);
r0=LD(u32,4,(0u+r7),6302825u);
r1=LD(u32,4,(0u+r3),6302827u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,6302835u);
r1=LD(u32,4,(4u+r3),6302837u);
ST(u32,4,(108u+r4),r2,6302840u);
r2=LD(u32,4,(4u+r7),6302844u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6302853u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6302859u);
r0=LD(u32,4,(0u+r6+(r5<<0)),6302863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302866u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r1,6302869u);
r1=LD(u32,4,(28u+r4),6302873u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302880u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302886u,6302881u);r4=p;pc=t;goto out;}
L602ca6:steps+=15;
ST(u32,4,(80u+r4),r0,6302886u);
ST(u32,4,(84u+r4),r2,6302890u);
r0=LD(u32,4,(108u+r4),6302894u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6302901u);
r0=LD(u32,4,(4u+r6),6302905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302908u);r4=p;}
ST(u32,4,(24u+r4),r1,6302909u);
r1=LD(u32,4,(20u+r4),6302913u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302918u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302920u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302926u,6302921u);r4=p;pc=t;goto out;}
L602cce:steps+=14;
r1=LD(u32,4,(20u+r4),6302926u);
ST(u32,4,(96u+r4),r0,6302930u);
r0=LD(u32,4,(84u+r4),6302934u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302942u);r4=p;}
r1=LD(u32,4,(20u+r4),6302943u);
ST(u32,4,(0u+r3),r2,6302947u);
r0=LD(u32,4,(0u+r6),6302949u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302954u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302960u,6302955u);r4=p;pc=t;goto out;}
L602cf0:steps+=11;
r1=LD(u32,4,(28u+r4),6302960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302964u);r4=p;}
r1=LD(u32,4,(28u+r4),6302965u);
ST(u32,4,(92u+r4),r0,6302969u);
r0=LD(u32,4,(4u+r6),6302973u);
ST(u32,4,(96u+r4),r2,6302976u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302981u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302983u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6302989u,6302984u);r4=p;pc=t;goto out;}
L602d0d:steps+=11;
ST(u32,4,(96u+r4),r0,6302989u);
r0=LD(u32,4,(92u+r4),6302993u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r1,6303004u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7250944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6302272u;goto out_flags;}goto L602a40;}
L602d33:steps+=25;
r1=LD(u32,4,(24u+r7),6303027u);
r2=LD(u32,4,(24u+r3),6303030u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r7),r2,6303039u);
r1=LD(u32,4,(28u+r3),6303042u);
r2=LD(u32,4,(28u+r7),6303045u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6303050u);
r2=LD(u32,4,(28u+r7),6303054u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r7),r1,6303060u);
r1=r2;
ST(u32,4,(16u+r4),r0,6303065u);
r0=LD(u32,4,(0u+r6),6303069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303071u);r4=p;}
ST(u32,4,(24u+r4),r1,6303072u);
r1=LD(u32,4,(20u+r4),6303076u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303081u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303083u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303089u,6303084u);r4=p;pc=t;goto out;}
L602d71:steps+=15;
ST(u32,4,(88u+r4),r0,6303089u);
r0=LD(u32,4,(108u+r4),6303093u);
ST(u32,4,(92u+r4),r2,6303097u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6303104u);
r0=LD(u32,4,(4u+r6),6303108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303111u);r4=p;}
ST(u32,4,(32u+r4),r1,6303112u);
r1=LD(u32,4,(28u+r4),6303116u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303121u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303123u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303129u,6303124u);r4=p;pc=t;goto out;}
L602d99:steps+=15;
ST(u32,4,(96u+r4),r0,6303129u);
r0=LD(u32,4,(92u+r4),6303133u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r3),r1,6303144u);
r1=LD(u32,4,(28u+r4),6303147u);
r0=LD(u32,4,(0u+r6),6303151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303153u);r4=p;}
r1=LD(u32,4,(28u+r4),6303154u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303159u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303161u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303167u,6303162u);r4=p;pc=t;goto out;}
L602dbf:steps+=11;
r1=LD(u32,4,(20u+r4),6303167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303171u);r4=p;}
r1=LD(u32,4,(20u+r4),6303172u);
ST(u32,4,(84u+r4),r0,6303176u);
r0=LD(u32,4,(4u+r6),6303180u);
ST(u32,4,(88u+r4),r2,6303183u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303188u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303190u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303196u,6303191u);r4=p;pc=t;goto out;}
L602ddc:steps+=31;
ST(u32,4,(96u+r4),r0,6303196u);
r0=LD(u32,4,(84u+r4),6303200u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r3),r2,6303208u);
r1=LD(u32,4,(16u+r7),6303211u);
r2=LD(u32,4,(16u+r3),6303214u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r7),r2,6303223u);
r2=LD(u32,4,(20u+r7),6303226u);
r1=LD(u32,4,(20u+r3),6303229u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6303236u);
r2=LD(u32,4,(20u+r7),6303240u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(20u+r7),r1,6303246u);
r1=r2;
ST(u32,4,(16u+r4),r0,6303251u);
r0=LD(u32,4,(0u+r6),6303255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303257u);r4=p;}
ST(u32,4,(24u+r4),r1,6303258u);
r1=LD(u32,4,(20u+r4),6303262u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303267u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303269u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303275u,6303270u);r4=p;pc=t;goto out;}
L602e2b:steps+=15;
ST(u32,4,(72u+r4),r0,6303275u);
r0=LD(u32,4,(108u+r4),6303279u);
ST(u32,4,(76u+r4),r2,6303283u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6303290u);
r0=LD(u32,4,(4u+r6),6303294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303297u);r4=p;}
ST(u32,4,(32u+r4),r1,6303298u);
r1=LD(u32,4,(28u+r4),6303302u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303309u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303315u,6303310u);r4=p;pc=t;goto out;}
L602e53:steps+=15;
ST(u32,4,(96u+r4),r0,6303315u);
r0=LD(u32,4,(76u+r4),6303319u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r3),r1,6303330u);
r1=LD(u32,4,(28u+r4),6303333u);
r0=LD(u32,4,(0u+r6),6303337u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303339u);r4=p;}
r1=LD(u32,4,(28u+r4),6303340u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303345u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303347u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303353u,6303348u);r4=p;pc=t;goto out;}
L602e79:steps+=11;
r1=LD(u32,4,(20u+r4),6303353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303357u);r4=p;}
r1=LD(u32,4,(20u+r4),6303358u);
ST(u32,4,(68u+r4),r0,6303362u);
r0=LD(u32,4,(4u+r6),6303366u);
ST(u32,4,(72u+r4),r2,6303369u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303374u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303376u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303382u,6303377u);r4=p;pc=t;goto out;}
L602e96:steps+=31;
ST(u32,4,(96u+r4),r0,6303382u);
r0=LD(u32,4,(68u+r4),6303386u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r3),r2,6303394u);
r1=LD(u32,4,(8u+r7),6303397u);
r2=LD(u32,4,(8u+r3),6303400u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6303409u);
r1=LD(u32,4,(12u+r3),6303412u);
r2=LD(u32,4,(12u+r7),6303415u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6303420u);
r2=LD(u32,4,(12u+r7),6303424u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(12u+r7),r1,6303432u);
r1=r2;
ST(u32,4,(16u+r4),r0,6303437u);
r0=LD(u32,4,(0u+r6),6303441u);
ST(u32,4,(20u+r4),r1,6303443u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303447u);r4=p;}
r1=LD(u32,4,(20u+r4),6303448u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303455u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303461u,6303456u);r4=p;pc=t;goto out;}
L602ee5:steps+=15;
ST(u32,4,(56u+r4),r0,6303461u);
r0=LD(u32,4,(108u+r4),6303465u);
ST(u32,4,(60u+r4),r2,6303469u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6303476u);
r0=LD(u32,4,(4u+r6),6303480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303483u);r4=p;}
ST(u32,4,(32u+r4),r1,6303484u);
r1=LD(u32,4,(28u+r4),6303488u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303493u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303495u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303501u,6303496u);r4=p;pc=t;goto out;}
L602f0d:steps+=15;
ST(u32,4,(96u+r4),r0,6303501u);
r0=LD(u32,4,(60u+r4),6303505u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6303516u);
r1=LD(u32,4,(28u+r4),6303519u);
r0=LD(u32,4,(0u+r6),6303523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303525u);r4=p;}
r1=LD(u32,4,(28u+r4),6303526u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303531u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303533u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303539u,6303534u);r4=p;pc=t;goto out;}
L602f33:steps+=11;
r1=LD(u32,4,(20u+r4),6303539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303543u);r4=p;}
r1=LD(u32,4,(20u+r4),6303544u);
ST(u32,4,(52u+r4),r0,6303548u);
r0=LD(u32,4,(4u+r6),6303552u);
ST(u32,4,(56u+r4),r2,6303555u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303560u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303561u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303562u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303568u,6303563u);r4=p;pc=t;goto out;}
L602f50:steps+=31;
ST(u32,4,(96u+r4),r0,6303568u);
r0=LD(u32,4,(52u+r4),6303572u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r3),r2,6303580u);
r1=LD(u32,4,(0u+r7),6303583u);
r2=LD(u32,4,(0u+r3),6303585u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6303593u);
r1=LD(u32,4,(4u+r3),6303595u);
r2=LD(u32,4,(4u+r7),6303598u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6303603u);
r2=LD(u32,4,(4u+r7),6303607u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(4u+r7),r1,6303613u);
r1=r2;
ST(u32,4,(16u+r4),r0,6303618u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303622u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r6),6303625u);
ST(u32,4,(24u+r4),r1,6303627u);
r1=LD(u32,4,(20u+r4),6303631u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303636u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303638u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303644u,6303639u);r4=p;pc=t;goto out;}
L602f9c:steps+=15;
ST(u32,4,(40u+r4),r0,6303644u);
ST(u32,4,(44u+r4),r2,6303648u);
r0=LD(u32,4,(108u+r4),6303652u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6303659u);
r0=LD(u32,4,(4u+r6),6303663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303666u);r4=p;}
ST(u32,4,(32u+r4),r1,6303667u);
r1=LD(u32,4,(28u+r4),6303671u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303676u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303678u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303684u,6303679u);r4=p;pc=t;goto out;}
L602fc4:steps+=15;
ST(u32,4,(96u+r4),r0,6303684u);
r0=LD(u32,4,(44u+r4),6303688u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,6303699u);
r1=LD(u32,4,(28u+r4),6303701u);
r0=LD(u32,4,(0u+r6),6303705u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303707u);r4=p;}
r1=LD(u32,4,(28u+r4),6303708u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303713u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303715u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303721u,6303716u);r4=p;pc=t;goto out;}
L602fe9:steps+=11;
r1=LD(u32,4,(20u+r4),6303721u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303725u);r4=p;}
r1=LD(u32,4,(20u+r4),6303726u);
ST(u32,4,(36u+r4),r0,6303730u);
r0=LD(u32,4,(4u+r6),6303734u);
ST(u32,4,(40u+r4),r2,6303737u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303744u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303750u,6303745u);r4=p;pc=t;goto out;}
L603006:steps+=10;
ST(u32,4,(96u+r4),r0,6303750u);
r0=LD(u32,4,(36u+r4),6303754u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r3),r2,6303762u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7246848u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6303027u;goto out_flags;}goto L602d33;}
L603029:steps+=1;
r4=(0u+r4);
L603030:steps+=25;
r1=LD(u32,4,(24u+r3),6303792u);
r2=LD(u32,4,(24u+r7),6303795u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r7),6303804u);
ST(u32,4,(24u+r7),r2,6303807u);
r2=LD(u32,4,(28u+r3),6303810u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6303815u);
r2=LD(u32,4,(28u+r3),6303819u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r7),r1,6303825u);
r1=r2;
ST(u32,4,(16u+r4),r0,6303830u);
r0=LD(u32,4,(0u+r6),6303834u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303836u);r4=p;}
ST(u32,4,(24u+r4),r1,6303837u);
r1=LD(u32,4,(20u+r4),6303841u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303848u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303854u,6303849u);r4=p;pc=t;goto out;}
L60306e:steps+=15;
ST(u32,4,(88u+r4),r0,6303854u);
r0=LD(u32,4,(108u+r4),6303858u);
ST(u32,4,(92u+r4),r2,6303862u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6303869u);
r0=LD(u32,4,(4u+r6),6303873u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303876u);r4=p;}
ST(u32,4,(32u+r4),r1,6303877u);
r1=LD(u32,4,(28u+r4),6303881u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303888u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303894u,6303889u);r4=p;pc=t;goto out;}
L603096:steps+=14;
r1=LD(u32,4,(28u+r4),6303894u);
ST(u32,4,(96u+r4),r0,6303898u);
r0=LD(u32,4,(92u+r4),6303902u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303910u);r4=p;}
r1=LD(u32,4,(28u+r4),6303911u);
ST(u32,4,(24u+r3),r2,6303915u);
r0=LD(u32,4,(0u+r6),6303918u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303921u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303923u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303929u,6303924u);r4=p;pc=t;goto out;}
L6030b9:steps+=11;
r1=LD(u32,4,(20u+r4),6303929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303933u);r4=p;}
r1=LD(u32,4,(20u+r4),6303934u);
ST(u32,4,(84u+r4),r0,6303938u);
r0=LD(u32,4,(4u+r6),6303942u);
ST(u32,4,(88u+r4),r2,6303945u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303950u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303952u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6303958u,6303953u);r4=p;pc=t;goto out;}
L6030d6:steps+=32;
ST(u32,4,(96u+r4),r0,6303958u);
r0=LD(u32,4,(84u+r4),6303962u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r3),r1,6303973u);
r1=LD(u32,4,(16u+r3),6303976u);
r2=LD(u32,4,(16u+r7),6303979u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r7),6303988u);
ST(u32,4,(16u+r7),r2,6303991u);
r2=LD(u32,4,(20u+r3),6303994u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6304001u);
r2=LD(u32,4,(20u+r3),6304005u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(20u+r7),r1,6304011u);
r1=r2;
ST(u32,4,(16u+r4),r0,6304016u);
r0=LD(u32,4,(0u+r6),6304020u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304022u);r4=p;}
ST(u32,4,(24u+r4),r1,6304023u);
r1=LD(u32,4,(20u+r4),6304027u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304034u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304040u,6304035u);r4=p;pc=t;goto out;}
L603128:steps+=15;
ST(u32,4,(72u+r4),r0,6304040u);
r0=LD(u32,4,(108u+r4),6304044u);
ST(u32,4,(76u+r4),r2,6304048u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6304055u);
r0=LD(u32,4,(4u+r6),6304059u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304062u);r4=p;}
ST(u32,4,(32u+r4),r1,6304063u);
r1=LD(u32,4,(28u+r4),6304067u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304072u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304073u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304074u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304080u,6304075u);r4=p;pc=t;goto out;}
L603150:steps+=14;
r1=LD(u32,4,(28u+r4),6304080u);
ST(u32,4,(96u+r4),r0,6304084u);
r0=LD(u32,4,(76u+r4),6304088u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304096u);r4=p;}
r1=LD(u32,4,(28u+r4),6304097u);
ST(u32,4,(16u+r3),r2,6304101u);
r0=LD(u32,4,(0u+r6),6304104u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304109u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304115u,6304110u);r4=p;pc=t;goto out;}
L603173:steps+=11;
r1=LD(u32,4,(20u+r4),6304115u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304119u);r4=p;}
r1=LD(u32,4,(20u+r4),6304120u);
ST(u32,4,(68u+r4),r0,6304124u);
r0=LD(u32,4,(4u+r6),6304128u);
ST(u32,4,(72u+r4),r2,6304131u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304136u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304138u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304144u,6304139u);r4=p;pc=t;goto out;}
L603190:steps+=32;
ST(u32,4,(96u+r4),r0,6304144u);
r0=LD(u32,4,(68u+r4),6304148u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r3),r1,6304159u);
r1=LD(u32,4,(8u+r3),6304162u);
r2=LD(u32,4,(8u+r7),6304165u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r7),6304174u);
ST(u32,4,(8u+r7),r2,6304177u);
r2=LD(u32,4,(12u+r3),6304180u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6304185u);
r2=LD(u32,4,(12u+r3),6304189u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(12u+r7),r1,6304197u);
r1=r2;
ST(u32,4,(16u+r4),r0,6304202u);
r0=LD(u32,4,(0u+r6),6304206u);
ST(u32,4,(20u+r4),r1,6304208u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304212u);r4=p;}
r1=LD(u32,4,(20u+r4),6304213u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304218u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304220u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304226u,6304221u);r4=p;pc=t;goto out;}
L6031e2:steps+=15;
ST(u32,4,(56u+r4),r0,6304226u);
r0=LD(u32,4,(108u+r4),6304230u);
ST(u32,4,(60u+r4),r2,6304234u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6304241u);
r0=LD(u32,4,(4u+r6),6304245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304248u);r4=p;}
ST(u32,4,(32u+r4),r1,6304249u);
r1=LD(u32,4,(28u+r4),6304253u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304260u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304266u,6304261u);r4=p;pc=t;goto out;}
L60320a:steps+=14;
r1=LD(u32,4,(28u+r4),6304266u);
ST(u32,4,(96u+r4),r0,6304270u);
r0=LD(u32,4,(60u+r4),6304274u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304282u);r4=p;}
r1=LD(u32,4,(28u+r4),6304283u);
ST(u32,4,(8u+r3),r2,6304287u);
r0=LD(u32,4,(0u+r6),6304290u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304295u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304301u,6304296u);r4=p;pc=t;goto out;}
L60322d:steps+=11;
r1=LD(u32,4,(20u+r4),6304301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304305u);r4=p;}
r1=LD(u32,4,(20u+r4),6304306u);
ST(u32,4,(52u+r4),r0,6304310u);
r0=LD(u32,4,(4u+r6),6304314u);
ST(u32,4,(56u+r4),r2,6304317u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304322u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304324u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304330u,6304325u);r4=p;pc=t;goto out;}
L60324a:steps+=32;
ST(u32,4,(96u+r4),r0,6304330u);
r0=LD(u32,4,(52u+r4),6304334u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r1,6304345u);
r1=LD(u32,4,(0u+r3),6304348u);
r2=LD(u32,4,(0u+r7),6304350u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),6304358u);
ST(u32,4,(0u+r7),r2,6304361u);
r2=LD(u32,4,(4u+r3),6304363u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6304368u);
r2=LD(u32,4,(4u+r3),6304372u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(4u+r7),r1,6304378u);
r1=r2;
ST(u32,4,(16u+r4),r0,6304383u);
r0=LD(u32,4,(0u+r6+(r5<<0)),6304387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304390u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r1,6304393u);
r1=LD(u32,4,(20u+r4),6304397u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304402u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304404u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304410u,6304405u);r4=p;pc=t;goto out;}
L60329a:steps+=15;
ST(u32,4,(40u+r4),r0,6304410u);
ST(u32,4,(44u+r4),r2,6304414u);
r0=LD(u32,4,(108u+r4),6304418u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6304425u);
r0=LD(u32,4,(4u+r6),6304429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304432u);r4=p;}
ST(u32,4,(32u+r4),r1,6304433u);
r1=LD(u32,4,(28u+r4),6304437u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304442u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304444u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304450u,6304445u);r4=p;pc=t;goto out;}
L6032c2:steps+=14;
r1=LD(u32,4,(28u+r4),6304450u);
ST(u32,4,(96u+r4),r0,6304454u);
r0=LD(u32,4,(44u+r4),6304458u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304466u);r4=p;}
r1=LD(u32,4,(28u+r4),6304467u);
ST(u32,4,(0u+r3),r2,6304471u);
r0=LD(u32,4,(0u+r6),6304473u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304476u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304477u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304478u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304484u,6304479u);r4=p;pc=t;goto out;}
L6032e4:steps+=11;
r1=LD(u32,4,(20u+r4),6304484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304488u);r4=p;}
r1=LD(u32,4,(20u+r4),6304489u);
ST(u32,4,(36u+r4),r0,6304493u);
r0=LD(u32,4,(4u+r6),6304497u);
ST(u32,4,(40u+r4),r2,6304500u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304505u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304507u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304513u,6304508u);r4=p;pc=t;goto out;}
L603301:steps+=11;
ST(u32,4,(96u+r4),r0,6304513u);
r0=LD(u32,4,(36u+r4),6304517u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r1,6304528u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7250944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6303792u;goto out_flags;}goto L603030;}
L603327:steps+=25;
r0=LD(u32,4,(24u+r7),6304551u);
r1=LD(u32,4,(24u+r3),6304554u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r7),r1,6304563u);
r1=LD(u32,4,(28u+r3),6304566u);
ST(u32,4,(108u+r4),r2,6304569u);
r2=LD(u32,4,(28u+r7),6304573u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r7),r2,6304582u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6304588u);
r0=LD(u32,4,(0u+r6),6304592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304594u);r4=p;}
ST(u32,4,(32u+r4),r1,6304595u);
r1=LD(u32,4,(28u+r4),6304599u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304604u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304606u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304612u,6304607u);r4=p;pc=t;goto out;}
L603364:steps+=15;
ST(u32,4,(88u+r4),r0,6304612u);
r0=LD(u32,4,(108u+r4),6304616u);
ST(u32,4,(92u+r4),r2,6304620u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6304627u);
r0=LD(u32,4,(4u+r6),6304631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304634u);r4=p;}
ST(u32,4,(24u+r4),r1,6304635u);
r1=LD(u32,4,(20u+r4),6304639u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304644u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304646u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304652u,6304647u);r4=p;pc=t;goto out;}
L60338c:steps+=15;
ST(u32,4,(96u+r4),r0,6304652u);
r0=LD(u32,4,(92u+r4),6304656u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r3),r1,6304667u);
r1=LD(u32,4,(20u+r4),6304670u);
r0=LD(u32,4,(0u+r6),6304674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304676u);r4=p;}
r1=LD(u32,4,(20u+r4),6304677u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304682u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304684u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304690u,6304685u);r4=p;pc=t;goto out;}
L6033b2:steps+=11;
r1=LD(u32,4,(28u+r4),6304690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304694u);r4=p;}
r1=LD(u32,4,(28u+r4),6304695u);
ST(u32,4,(84u+r4),r0,6304699u);
r0=LD(u32,4,(4u+r6),6304703u);
ST(u32,4,(88u+r4),r2,6304706u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304711u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304713u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304719u,6304714u);r4=p;pc=t;goto out;}
L6033cf:steps+=31;
r1=LD(u32,4,(16u+r3),6304719u);
ST(u32,4,(96u+r4),r0,6304722u);
r0=LD(u32,4,(84u+r4),6304726u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r3),r2,6304734u);
r0=LD(u32,4,(16u+r7),6304737u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r2,6304748u);
r2=LD(u32,4,(20u+r7),6304752u);
ST(u32,4,(16u+r7),r1,6304755u);
r1=LD(u32,4,(20u+r3),6304758u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r7),r2,6304767u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6304773u);
r0=LD(u32,4,(0u+r6),6304777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304779u);r4=p;}
ST(u32,4,(32u+r4),r1,6304780u);
r1=LD(u32,4,(28u+r4),6304784u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304789u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304791u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304797u,6304792u);r4=p;pc=t;goto out;}
L60341d:steps+=15;
ST(u32,4,(72u+r4),r0,6304797u);
r0=LD(u32,4,(108u+r4),6304801u);
ST(u32,4,(76u+r4),r2,6304805u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6304812u);
r0=LD(u32,4,(4u+r6),6304816u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304819u);r4=p;}
ST(u32,4,(24u+r4),r1,6304820u);
r1=LD(u32,4,(20u+r4),6304824u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304829u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304831u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304837u,6304832u);r4=p;pc=t;goto out;}
L603445:steps+=15;
ST(u32,4,(96u+r4),r0,6304837u);
r0=LD(u32,4,(76u+r4),6304841u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r3),r1,6304852u);
r1=LD(u32,4,(20u+r4),6304855u);
r0=LD(u32,4,(0u+r6),6304859u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304861u);r4=p;}
r1=LD(u32,4,(20u+r4),6304862u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304867u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304869u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304875u,6304870u);r4=p;pc=t;goto out;}
L60346b:steps+=11;
r1=LD(u32,4,(28u+r4),6304875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304879u);r4=p;}
r1=LD(u32,4,(28u+r4),6304880u);
ST(u32,4,(68u+r4),r0,6304884u);
r0=LD(u32,4,(4u+r6),6304888u);
ST(u32,4,(72u+r4),r2,6304891u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304898u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304904u,6304899u);r4=p;pc=t;goto out;}
L603488:steps+=31;
r1=LD(u32,4,(8u+r3),6304904u);
ST(u32,4,(96u+r4),r0,6304907u);
r0=LD(u32,4,(68u+r4),6304911u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r3),r2,6304919u);
r0=LD(u32,4,(8u+r7),6304922u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r7),r1,6304931u);
r1=LD(u32,4,(12u+r3),6304934u);
ST(u32,4,(108u+r4),r2,6304937u);
r2=LD(u32,4,(12u+r7),6304941u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r7),r2,6304952u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6304958u);
r0=LD(u32,4,(0u+r6),6304962u);
ST(u32,4,(28u+r4),r1,6304964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304968u);r4=p;}
r1=LD(u32,4,(28u+r4),6304969u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304974u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304976u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6304982u,6304977u);r4=p;pc=t;goto out;}
L6034d6:steps+=15;
ST(u32,4,(56u+r4),r0,6304982u);
r0=LD(u32,4,(108u+r4),6304986u);
ST(u32,4,(60u+r4),r2,6304990u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6304997u);
r0=LD(u32,4,(4u+r6),6305001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305004u);r4=p;}
ST(u32,4,(24u+r4),r1,6305005u);
r1=LD(u32,4,(20u+r4),6305009u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305014u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305016u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305022u,6305017u);r4=p;pc=t;goto out;}
L6034fe:steps+=15;
ST(u32,4,(96u+r4),r0,6305022u);
r0=LD(u32,4,(60u+r4),6305026u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6305037u);
r1=LD(u32,4,(20u+r4),6305040u);
r0=LD(u32,4,(0u+r6),6305044u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305046u);r4=p;}
r1=LD(u32,4,(20u+r4),6305047u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305054u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305060u,6305055u);r4=p;pc=t;goto out;}
L603524:steps+=11;
r1=LD(u32,4,(28u+r4),6305060u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305064u);r4=p;}
r1=LD(u32,4,(28u+r4),6305065u);
ST(u32,4,(52u+r4),r0,6305069u);
r0=LD(u32,4,(4u+r6),6305073u);
ST(u32,4,(56u+r4),r2,6305076u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305081u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305083u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305089u,6305084u);r4=p;pc=t;goto out;}
L603541:steps+=31;
r1=LD(u32,4,(0u+r3),6305089u);
ST(u32,4,(96u+r4),r0,6305091u);
r0=LD(u32,4,(52u+r4),6305095u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r3),r2,6305103u);
r0=LD(u32,4,(0u+r7),6305106u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,6305114u);
r1=LD(u32,4,(4u+r3),6305116u);
ST(u32,4,(108u+r4),r2,6305119u);
r2=LD(u32,4,(4u+r7),6305123u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6305132u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6305138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305142u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r6),6305145u);
ST(u32,4,(32u+r4),r1,6305147u);
r1=LD(u32,4,(28u+r4),6305151u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305156u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305158u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305164u,6305159u);r4=p;pc=t;goto out;}
L60358c:steps+=15;
ST(u32,4,(40u+r4),r0,6305164u);
ST(u32,4,(44u+r4),r2,6305168u);
r0=LD(u32,4,(108u+r4),6305172u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6305179u);
r0=LD(u32,4,(4u+r6),6305183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305186u);r4=p;}
ST(u32,4,(24u+r4),r1,6305187u);
r1=LD(u32,4,(20u+r4),6305191u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305196u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305198u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305204u,6305199u);r4=p;pc=t;goto out;}
L6035b4:steps+=15;
ST(u32,4,(96u+r4),r0,6305204u);
r0=LD(u32,4,(44u+r4),6305208u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,6305219u);
r1=LD(u32,4,(20u+r4),6305221u);
r0=LD(u32,4,(0u+r6),6305225u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305227u);r4=p;}
r1=LD(u32,4,(20u+r4),6305228u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305233u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305235u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305241u,6305236u);r4=p;pc=t;goto out;}
L6035d9:steps+=11;
r1=LD(u32,4,(28u+r4),6305241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305245u);r4=p;}
r1=LD(u32,4,(28u+r4),6305246u);
ST(u32,4,(36u+r4),r0,6305250u);
r0=LD(u32,4,(4u+r6),6305254u);
ST(u32,4,(40u+r4),r2,6305257u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305262u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305264u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305270u,6305265u);r4=p;pc=t;goto out;}
L6035f6:steps+=10;
ST(u32,4,(96u+r4),r0,6305270u);
r0=LD(u32,4,(36u+r4),6305274u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r3),r2,6305282u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7246848u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6304551u;goto out_flags;}goto L603327;}
L603619:steps+=6;
{u32 x=LD(u32,4,r4,6305305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6305306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6305307u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6305308u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6305312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f603630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6305328u:goto L603630;
case 6305353u:goto L603649;
case 6305360u:goto L603650;
case 6305373u:goto L60365d;
case 6305408u:goto L603680;
case 6305418u:goto L60368a;
case 6305437u:goto L60369d;
case 6305441u:goto L6036a1;
case 6305455u:goto L6036af;
case 6305456u:goto L6036b0;
case 6305464u:goto L6036b8;
case 6305477u:goto L6036c5;
case 6305484u:goto L6036cc;
case 6305495u:goto L6036d7;
default:goto out_flags;}
L603630:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6305331u);r4=p;}
r2=7u;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6305337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6305341u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6305346u);r4=p;}
ST(u32,4,(16u+r4),r2,6305347u);
if(((sf^of)|zf))goto L6036b0;
L603649:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6305353u);r4=p;}
r3=(0u+r3);
L603650:steps+=5;
r0=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6036a1;
L60365d:steps+=10;
r1=LD(u32,4,(36u+r4),6305373u);
r6=LD(u32,4,(32u+r4),6305377u);
r7=LD(u32,4,(28u+r4),6305381u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=4u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(16u+r4),r0,6305398u);
r3=(0u+r3);
L603680:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6305408u);r4=p;}
r0=r6;
r1=r7;
{u32 t=6302240u,p=r4-4;ST(u32,4,p,6305418u,6305413u);r4=p;pc=t;goto out;}
L60368a:steps+=5;
r0=(0u+(r6<<2));
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6305430u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6305430u);}
if(!zf){if(steps>=X->end){pc=6305408u;goto out_flags;}goto L603680;}
L60369d:steps+=1;
r2=LD(u32,4,(20u+r4),6305437u);
L6036a1:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6305449u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6305360u;goto out_flags;}goto L603650;}
L6036af:steps+=1;
{u32 x=LD(u32,4,r4,6305455u);r4+=4;r3=x;}
L6036b0:steps+=3;
r0=LD(u32,4,(28u+r4),6305456u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6036d7;
L6036b8:steps+=4;
r7=LD(u32,4,(24u+r4),6305464u);
r6=(4294967295u+r0);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6036c5:steps+=2;
r0=r7;
{u32 t=6301360u,p=r4-4;ST(u32,4,p,6305484u,6305479u);r4=p;pc=t;goto out;}
L6036cc:steps+=3;
{u32 x=r7,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6305477u;goto out_flags;}goto L6036c5;}
L6036d7:steps+=5;
{u32 x=LD(u32,4,r4,6305495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6305496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6305497u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6305501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6036e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6305504u:goto L6036e0;
case 6305538u:goto L603702;
case 6305551u:goto L60370f;
case 6305556u:goto L603714;
case 6305574u:goto L603726;
case 6305739u:goto L6037cb;
case 6305790u:goto L6037fe;
case 6305829u:goto L603825;
case 6305862u:goto L603846;
case 6306073u:goto L603919;
case 6306121u:goto L603949;
case 6306172u:goto L60397c;
case 6306211u:goto L6039a3;
case 6306250u:goto L6039ca;
case 6306361u:goto L603a39;
case 6306368u:goto L603a40;
case 6306532u:goto L603ae4;
case 6306590u:goto L603b1e;
case 6306632u:goto L603b48;
case 6306665u:goto L603b69;
case 6306877u:goto L603c3d;
case 6306920u:goto L603c68;
case 6306968u:goto L603c98;
case 6307007u:goto L603cbf;
case 6307040u:goto L603ce0;
case 6307144u:goto L603d48;
default:goto out_flags;}
L6036e0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6305504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6305513u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6305516u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6305519u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r1+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6305528u);r4=p;}
ST(u32,4,(16u+r4),r1,6305529u);
ST(u32,4,(8u+r5),r3,6305533u);
if((sf^of))goto L60370f;
L603702:steps+=4;
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(7246848u+(r0<<2));
goto L603714;
L60370f:steps+=1;
r7=7250952u;
L603714:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4096u+r7);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),r1,6305566u);
ST(u32,4,(32u+r4),r2,6305570u);
L603726:steps+=53;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u8,1,(7725856u+r0),6305582u);
r1=r6;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(7725856u+r1),6305594u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u8,1,(7725856u+r1),6305614u);
r1=LD(u32,4,(12u+r5),6305621u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(4095u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6305636u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+r1+(r2<<2));
r1=LD(u32,4,(12u+r5),6305646u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),6305651u);
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(0u+r2),6305657u);
r2=LD(u32,4,(4u+r2),6305659u);
ST(u32,4,(24u+r4),r0,6305662u);
r0=LD(u32,4,(0u+r0),6305666u);
ST(u32,4,(40u+r4),r0,6305668u);
ST(u32,4,(36u+r4),r1,6305672u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6305678u);
r0=LD(u32,4,(4u+r0),6305682u);
ST(u32,4,(56u+r4),r0,6305685u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6305691u);
r0=LD(u32,4,(4u+r7),6305695u);
ST(u32,4,(52u+r4),r2,6305698u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6305703u);
ST(u32,4,(92u+r4),r2,6305707u);
r0=r1;
r1=LD(u32,4,(92u+r4),6305713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305717u);r4=p;}
r1=LD(u32,4,(92u+r4),6305718u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305723u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305725u);r4=p;}
ST(u32,4,(96u+r4),r0,6305726u);
ST(u32,4,(100u+r4),r2,6305730u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305739u,6305734u);r4=p;pc=t;goto out;}
L6037cb:steps+=18;
ST(u32,4,(104u+r4),r0,6305739u);
r0=LD(u32,4,(20u+r4),6305743u);
ST(u32,4,(108u+r4),r2,6305747u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(0u+r7),6305754u);
ST(u32,4,(76u+r4),r2,6305756u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,6305761u);
r2=LD(u32,4,(76u+r4),6305765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305769u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305770u);r4=p;}
ST(u32,4,(80u+r4),r1,6305771u);
r1=LD(u32,4,(76u+r4),6305775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305780u);r4=p;}
ST(u32,4,(80u+r4),r0,6305781u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305790u,6305785u);r4=p;pc=t;goto out;}
L6037fe:steps+=13;
r1=LD(u32,4,(92u+r4),6305790u);
ST(u32,4,(24u+r4),r0,6305794u);
r0=LD(u32,4,(108u+r4),6305798u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(76u+r4),6305804u);
ST(u32,4,(12u+r4),r2,6305808u);
r2=LD(u32,4,(88u+r4),6305812u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305818u);r4=p;}
r1=LD(u32,4,(84u+r4),6305819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305823u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305829u,6305824u);r4=p;pc=t;goto out;}
L603825:steps+=11;
r1=LD(u32,4,(68u+r4),6305829u);
ST(u32,4,(116u+r4),r2,6305833u);
r2=LD(u32,4,(84u+r4),6305837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305841u);r4=p;}
r2=LD(u32,4,(68u+r4),6305842u);
ST(u32,4,(116u+r4),r0,6305846u);
r0=LD(u32,4,(84u+r4),6305850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305854u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305855u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305856u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6305862u,6305857u);r4=p;pc=t;goto out;}
L603846:steps+=64;
r1=LD(u32,4,(56u+r4),6305862u);
ST(u32,4,(24u+r4),r0,6305866u);
r0=LD(u32,4,(116u+r4),6305870u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),6305876u);
ST(u32,4,(24u+r4),r0,6305880u);
r0=LD(u32,4,(52u+r4),6305884u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6305890u);
{u32 x=r1,y=(LD(u32,4,(40u+r4),6305894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6305902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6305908u);
r1=LD(u32,4,(16u+r4),6305912u);
ST(u32,4,(0u+r1),r2,6305916u);
r1=LD(u32,4,(24u+r4),6305918u);
r2=LD(u32,4,(20u+r4),6305922u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6305928u);
ST(u32,4,(4u+r1),r2,6305932u);
ST(u32,4,(4294967288u+r3),r0,6305935u);
r0=LD(u32,4,(24u+r4),6305938u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6305942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r3),r0,6305949u);
r2=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(7725856u+r2),6305960u);
r1=r6;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(7725856u+r1),6305972u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u8,1,(7725856u+r1),6305992u);
r1=LD(u32,4,(12u+r5),6305999u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r7,y=(LD(u32,4,(32u+r4),6306006u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(4095u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6306018u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+r1+(r2<<2));
r1=LD(u32,4,(12u+r5),6306028u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),6306033u);
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(0u+r2),6306039u);
r2=LD(u32,4,(4u+r2),6306041u);
ST(u32,4,(24u+r4),r0,6306044u);
r0=LD(u32,4,(0u+r0),6306048u);
ST(u32,4,(40u+r4),r0,6306050u);
ST(u32,4,(36u+r4),r1,6306054u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6306060u);
r0=LD(u32,4,(4u+r0),6306064u);
ST(u32,4,(52u+r4),r0,6306067u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L603919:steps+=17;
ST(u32,4,(20u+r4),r0,6306073u);
r0=LD(u32,4,(4u+r7),6306077u);
ST(u32,4,(56u+r4),r2,6306080u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6306085u);
ST(u32,4,(100u+r4),r2,6306089u);
r0=r1;
r1=LD(u32,4,(100u+r4),6306095u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306100u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306101u);r4=p;}
ST(u32,4,(92u+r4),r2,6306102u);
r2=LD(u32,4,(104u+r4),6306106u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306111u);r4=p;}
ST(u32,4,(96u+r4),r0,6306112u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306121u,6306116u);r4=p;pc=t;goto out;}
L603949:steps+=18;
ST(u32,4,(120u+r4),r0,6306121u);
r0=LD(u32,4,(20u+r4),6306125u);
ST(u32,4,(124u+r4),r2,6306129u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(0u+r7),6306136u);
ST(u32,4,(76u+r4),r2,6306138u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,6306143u);
r2=LD(u32,4,(76u+r4),6306147u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306151u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306152u);r4=p;}
ST(u32,4,(80u+r4),r1,6306153u);
r1=LD(u32,4,(76u+r4),6306157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306162u);r4=p;}
ST(u32,4,(80u+r4),r0,6306163u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306172u,6306167u);r4=p;pc=t;goto out;}
L60397c:steps+=13;
r1=LD(u32,4,(76u+r4),6306172u);
ST(u32,4,(24u+r4),r0,6306176u);
r0=LD(u32,4,(124u+r4),6306180u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),6306186u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306190u);r4=p;}
r1=LD(u32,4,(100u+r4),6306191u);
ST(u32,4,(16u+r4),r2,6306195u);
r2=LD(u32,4,(76u+r4),6306199u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306203u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306204u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306205u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306211u,6306206u);r4=p;pc=t;goto out;}
L6039a3:steps+=11;
r1=LD(u32,4,(68u+r4),6306211u);
ST(u32,4,(132u+r4),r2,6306215u);
r2=LD(u32,4,(84u+r4),6306222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306226u);r4=p;}
r2=LD(u32,4,(68u+r4),6306227u);
ST(u32,4,(132u+r4),r0,6306231u);
r0=LD(u32,4,(84u+r4),6306238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306244u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306250u,6306245u);r4=p;pc=t;goto out;}
L6039ca:steps+=31;
r1=LD(u32,4,(52u+r4),6306250u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),6306254u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r0,6306258u);
r0=LD(u32,4,(132u+r4),6306262u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),6306271u);
ST(u32,4,(24u+r4),r0,6306275u);
r0=LD(u32,4,(56u+r4),6306279u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6306285u);
{u32 x=r1,y=(LD(u32,4,(40u+r4),6306289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6306297u);
r1=LD(u32,4,(16u+r4),6306301u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,6306307u);
r1=LD(u32,4,(24u+r4),6306310u);
r2=LD(u32,4,(20u+r4),6306314u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6306320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6306324u);
ST(u32,4,(12u+r1),r2,6306328u);
ST(u32,4,(0u+r3),r0,6306331u);
r0=LD(u32,4,(24u+r4),6306333u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6306337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r4),6306344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r3),r0,6306348u);
ST(u32,4,(16u+r4),r1,6306351u);
if(cf){if(steps>=X->end){pc=6305574u;goto out_flags;}goto L603726;}
L603a39:steps+=1;
r4=(0u+r4);
L603a40:steps+=53;
r2=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(7725856u+r2),6306376u);
r1=r6;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(7725856u+r1),6306388u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u8,1,(7725856u+r1),6306408u);
r1=LD(u32,4,(12u+r5),6306415u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(4095u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6306430u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),6306433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+r1+(r2<<2));
r1=LD(u32,4,(12u+r5),6306444u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),6306449u);
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(0u+r2),6306455u);
r2=LD(u32,4,(4u+r2),6306457u);
ST(u32,4,(40u+r4),r0,6306460u);
r0=LD(u32,4,(0u+r0),6306464u);
ST(u32,4,(52u+r4),r0,6306466u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,6306472u);
r1=LD(u32,4,(40u+r4),6306476u);
r1=LD(u32,4,(4u+r1),6306480u);
ST(u32,4,(56u+r4),r1,6306483u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r2,6306489u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(20u+r4),r1,6306494u);
r1=r0;
r0=LD(u32,4,(0u+r7),6306500u);
ST(u32,4,(76u+r4),r2,6306502u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306507u);r4=p;}
ST(u32,4,(72u+r4),r2,6306508u);
r2=LD(u32,4,(80u+r4),6306512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306516u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306517u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306518u);r4=p;}
ST(u32,4,(88u+r4),r1,6306519u);
ST(u32,4,(80u+r4),r0,6306523u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306532u,6306527u);r4=p;pc=t;goto out;}
L603ae4:steps+=18;
ST(u32,4,(128u+r4),r0,6306532u);
r0=LD(u32,4,(4u+r7),6306539u);
ST(u32,4,(132u+r4),r2,6306542u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(20u+r4),6306552u);
ST(u32,4,(100u+r4),r2,6306556u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,6306561u);
r2=LD(u32,4,(100u+r4),6306565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306569u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306570u);r4=p;}
ST(u32,4,(104u+r4),r1,6306571u);
r1=LD(u32,4,(92u+r4),6306575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306580u);r4=p;}
ST(u32,4,(96u+r4),r0,6306581u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306590u,6306585u);r4=p;pc=t;goto out;}
L603b1e:steps+=13;
r1=LD(u32,4,(68u+r4),6306590u);
ST(u32,4,(40u+r4),r0,6306594u);
r0=LD(u32,4,(132u+r4),6306598u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(84u+r4),6306607u);
ST(u32,4,(12u+r4),r2,6306611u);
r2=LD(u32,4,(64u+r4),6306615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306621u);r4=p;}
r1=LD(u32,4,(92u+r4),6306622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306626u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306632u,6306627u);r4=p;pc=t;goto out;}
L603b48:steps+=11;
r1=LD(u32,4,(100u+r4),6306632u);
ST(u32,4,(124u+r4),r2,6306636u);
r2=LD(u32,4,(76u+r4),6306640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306644u);r4=p;}
r2=LD(u32,4,(100u+r4),6306645u);
ST(u32,4,(124u+r4),r0,6306649u);
r0=LD(u32,4,(76u+r4),6306653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306657u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306658u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306659u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306665u,6306660u);r4=p;pc=t;goto out;}
L603b69:steps+=64;
r1=LD(u32,4,(56u+r4),6306665u);
ST(u32,4,(40u+r4),r0,6306669u);
r0=LD(u32,4,(124u+r4),6306673u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),6306679u);
ST(u32,4,(24u+r4),r0,6306683u);
r0=LD(u32,4,(60u+r4),6306687u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6306693u);
{u32 x=r1,y=(LD(u32,4,(52u+r4),6306697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6306705u);
r1=(0u+r0+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(12u+r4),6306712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),6306716u);
ST(u32,4,(0u+r2),r1,6306720u);
r1=LD(u32,4,(20u+r4),6306722u);
r2=LD(u32,4,(24u+r4),6306726u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6306732u);
ST(u32,4,(4u+r2),r1,6306736u);
ST(u32,4,(4294967288u+r3),r0,6306739u);
r0=LD(u32,4,(24u+r4),6306742u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6306746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r3),r0,6306753u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u8,1,(7725856u+r0),6306764u);
r1=r6;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(7725856u+r1),6306776u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u8,1,(7725856u+r1),6306793u);
r1=LD(u32,4,(12u+r5),6306800u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(4095u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6306818u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+r1+(r2<<2));
r1=LD(u32,4,(12u+r5),6306828u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),6306833u);
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(0u+r2),6306839u);
r2=LD(u32,4,(4u+r2),6306841u);
ST(u32,4,(40u+r4),r0,6306844u);
r0=LD(u32,4,(0u+r0),6306848u);
ST(u32,4,(52u+r4),r0,6306850u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,6306856u);
r1=LD(u32,4,(40u+r4),6306860u);
r1=LD(u32,4,(4u+r1),6306864u);
ST(u32,4,(56u+r4),r1,6306867u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r4),6306873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L603c3d:steps+=16;
ST(u32,4,(60u+r4),r2,6306877u);
ST(u32,4,(20u+r4),r1,6306881u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(0u+r7),6306888u);
ST(u32,4,(76u+r4),r2,6306890u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306895u);r4=p;}
ST(u32,4,(72u+r4),r2,6306896u);
r2=LD(u32,4,(80u+r4),6306900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306904u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306905u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306906u);r4=p;}
ST(u32,4,(88u+r4),r1,6306907u);
ST(u32,4,(80u+r4),r0,6306911u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306920u,6306915u);r4=p;pc=t;goto out;}
L603c68:steps+=17;
ST(u32,4,(112u+r4),r0,6306920u);
r0=LD(u32,4,(4u+r7),6306924u);
ST(u32,4,(116u+r4),r2,6306927u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(20u+r4),6306934u);
ST(u32,4,(92u+r4),r2,6306938u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306944u);r4=p;}
ST(u32,4,(88u+r4),r0,6306945u);
r0=LD(u32,4,(100u+r4),6306949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306954u);r4=p;}
ST(u32,4,(104u+r4),r1,6306955u);
ST(u32,4,(100u+r4),r2,6306959u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6306968u,6306963u);r4=p;pc=t;goto out;}
L603c98:steps+=13;
r1=LD(u32,4,(116u+r4),6306968u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(84u+r4),6306974u);
ST(u32,4,(12u+r4),r2,6306978u);
r2=LD(u32,4,(68u+r4),6306982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306986u);r4=p;}
r2=LD(u32,4,(84u+r4),6306987u);
ST(u32,4,(44u+r4),r0,6306991u);
r0=LD(u32,4,(68u+r4),6306995u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306999u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307001u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6307007u,6307002u);r4=p;pc=t;goto out;}
L603cbf:steps+=11;
r1=LD(u32,4,(72u+r4),6307007u);
ST(u32,4,(104u+r4),r0,6307011u);
r0=LD(u32,4,(76u+r4),6307015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307019u);r4=p;}
r0=LD(u32,4,(92u+r4),6307020u);
ST(u32,4,(112u+r4),r2,6307024u);
r2=LD(u32,4,(96u+r4),6307028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307034u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6307040u,6307035u);r4=p;pc=t;goto out;}
L603ce0:steps+=30;
r1=LD(u32,4,(60u+r4),6307040u);
ST(u32,4,(40u+r4),r0,6307044u);
r0=LD(u32,4,(108u+r4),6307048u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6307054u);
ST(u32,4,(24u+r4),r0,6307058u);
r0=(0u+r1+(r2<<0));
r1=LD(u32,4,(36u+r4),6307065u);
{u32 x=r1,y=(LD(u32,4,(52u+r4),6307069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6307077u);
r1=LD(u32,4,(12u+r4),6307081u);
r2=(0u+r0+(r1<<0));
r1=LD(u32,4,(16u+r4),6307088u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),6307092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r2,6307096u);
r1=LD(u32,4,(24u+r4),6307099u);
r2=LD(u32,4,(20u+r4),6307103u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6307109u);
ST(u32,4,(12u+r1),r2,6307113u);
ST(u32,4,(0u+r3),r0,6307116u);
r0=LD(u32,4,(24u+r4),6307118u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6307122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r0,6307129u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6307134u);
if(cf){if(steps>=X->end){pc=6306368u;goto out_flags;}goto L603a40;}
L603d48:steps+=6;
{u32 x=LD(u32,4,r4,6307144u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6307145u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6307146u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6307149u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6307150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f603d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6307152u:goto L603d50;
case 6307199u:goto L603d7f;
case 6307200u:goto L603d80;
case 6307216u:goto L603d90;
case 6307296u:goto L603de0;
case 6307454u:goto L603e7e;
case 6307456u:goto L603e80;
case 6307611u:goto L603f1b;
case 6307632u:goto L603f30;
case 6307792u:goto L603fd0;
case 6307947u:goto L60406b;
case 6307980u:goto L60408c;
case 6308000u:goto L6040a0;
case 6308026u:goto L6040ba;
case 6308035u:goto L6040c3;
case 6308040u:goto L6040c8;
case 6308053u:goto L6040d5;
case 6308058u:goto L6040da;
case 6308080u:goto L6040f0;
case 6308267u:goto L6041ab;
case 6308402u:goto L604232;
case 6308407u:goto L604237;
case 6308448u:goto L604260;
case 6308452u:goto L604264;
case 6308513u:goto L6042a1;
case 6308555u:goto L6042cb;
case 6308593u:goto L6042f1;
case 6308622u:goto L60430e;
case 6308707u:goto L604363;
case 6308754u:goto L604392;
case 6308794u:goto L6043ba;
case 6308829u:goto L6043dd;
case 6308912u:goto L604430;
case 6308954u:goto L60445a;
case 6308992u:goto L604480;
case 6309024u:goto L6044a0;
case 6309110u:goto L6044f6;
case 6309158u:goto L604526;
case 6309198u:goto L60454e;
case 6309233u:goto L604571;
case 6309271u:goto L604597;
case 6309276u:goto L60459c;
case 6309312u:goto L6045c0;
case 6309320u:goto L6045c8;
case 6309404u:goto L60461c;
case 6309452u:goto L60464c;
case 6309489u:goto L604671;
case 6309516u:goto L60468c;
case 6309574u:goto L6046c6;
case 6309613u:goto L6046ed;
case 6309653u:goto L604715;
case 6309681u:goto L604731;
case 6309788u:goto L60479c;
case 6309830u:goto L6047c6;
case 6309868u:goto L6047ec;
case 6309903u:goto L60480f;
case 6309970u:goto L604852;
case 6310018u:goto L604882;
case 6310058u:goto L6048aa;
case 6310087u:goto L6048c7;
case 6310122u:goto L6048ea;
case 6310160u:goto L604910;
case 6310217u:goto L604949;
case 6310225u:goto L604951;
case 6310262u:goto L604976;
default:goto out_flags;}
L603d50:steps+=15;
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307158u);r4=p;}
r3=LD(u32,4,(160u+r4),6307159u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6307166u);r4=p;}
r5=LD(u32,4,(168u+r4),6307167u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6307174u);r4=p;}
r6=r3;
r0=r3;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6307187u);r4=p;}
ST(u32,4,(104u+r4),r6,6307188u);
r2=6u;
if(!zf)goto L603d90;
L603d7f:steps+=1;

L603d80:steps+=6;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=1u;
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6307200u;goto out_flags;}goto L603d80;}
L603d90:steps+=19;
r1=13u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=2u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(88u+r4),r1,6307230u);
r1=(0u+r0+(r6<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967268u+r5+(r6<<2));
r6=LD(u32,4,(180u+r4),6307243u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r6+(r1<<2));
ST(u32,4,(164u+r4),r0,6307255u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r2,6307264u);
ST(u32,4,(108u+r4),r6,6307268u);
r1=7246848u;
r3=(0u+(r2<<2));
ST(u32,4,(60u+r4),r0,6307284u);
goto L603de0;
L603de0:steps+=52;
r0=LD(u32,4,(0u+r1),6307296u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307298u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307298u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6307301u);
r0=LD(u32,4,(4u+r1),6307305u);
ST(u32,4,(48u+r4),r2,6307308u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307312u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307312u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307315u);
r0=LD(u32,4,(48u+r4),6307319u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967288u+r6),r2,6307327u);
r0=LD(u32,4,(0u+r1),6307330u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307332u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307332u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r0,6307338u);
r0=LD(u32,4,(4u+r1),6307342u);
ST(u32,4,(56u+r4),r2,6307345u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307349u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307349u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307352u);
r0=LD(u32,4,(56u+r4),6307356u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6307366u);
r0=LD(u32,4,(0u+r1+(r3<<0)),6307369u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307372u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307372u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6307376u);
r0=LD(u32,4,(8u+r7),6307380u);
ST(u32,4,(36u+r4),r2,6307383u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307387u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307387u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307390u);
r0=LD(u32,4,(36u+r4),6307394u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6307402u);
r0=LD(u32,4,(8u+r7),6307404u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307407u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307407u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6307409u);
r0=LD(u32,4,(4u+r1),6307413u);
ST(u32,4,(28u+r4),r2,6307416u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307420u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307420u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307422u);
r0=LD(u32,4,(28u+r4),6307426u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r4),6307441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6307445u);
if(!cf){if(steps>=X->end){pc=6307296u;goto out_flags;}goto L603de0;}
L603e7e:steps+=1;
r7=r7;
L603e80:steps+=52;
r0=LD(u32,4,(4u+r1),6307456u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307459u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307459u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6307462u);
r0=LD(u32,4,(0u+r1),6307466u);
ST(u32,4,(48u+r4),r2,6307468u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307472u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307472u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307475u);
r0=LD(u32,4,(48u+r4),6307479u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967288u+r6),r2,6307487u);
r0=LD(u32,4,(4u+r1),6307490u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307493u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307493u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r0,6307499u);
r0=LD(u32,4,(0u+r1),6307503u);
ST(u32,4,(56u+r4),r2,6307505u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307509u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307509u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307512u);
r0=LD(u32,4,(56u+r4),6307516u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6307526u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r1),6307531u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307534u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307534u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6307536u);
r0=LD(u32,4,(8u+r7),6307540u);
ST(u32,4,(36u+r4),r2,6307543u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307547u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307547u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307549u);
r0=LD(u32,4,(36u+r4),6307553u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6307561u);
r0=LD(u32,4,(8u+r7),6307563u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307566u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307566u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6307569u);
r0=LD(u32,4,(0u+r1),6307573u);
ST(u32,4,(28u+r4),r2,6307575u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307579u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307579u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307581u);
r0=LD(u32,4,(28u+r4),6307585u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6307602u);
if(!cf){if(steps>=X->end){pc=6307456u;goto out_flags;}goto L603e80;}
L603f1b:steps+=5;
r1=LD(u32,4,(104u+r4),6307611u);
r6=LD(u32,4,(108u+r4),6307615u);
r7=(4294967264u+r5+(r1<<2));
r1=7246848u;
r4=(0u+r4);
L603f30:steps+=52;
r0=LD(u32,4,(0u+r1+(r3<<0)),6307632u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307635u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307635u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6307638u);
r0=LD(u32,4,(4u+r1+(r3<<0)),6307642u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r2,6307648u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307652u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307652u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307655u);
r0=LD(u32,4,(48u+r4),6307659u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6307669u);
r0=LD(u32,4,(0u+r1),6307671u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307673u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307673u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,6307676u);
r0=LD(u32,4,(4u+r1),6307680u);
ST(u32,4,(56u+r4),r2,6307683u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307687u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307687u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307690u);
r0=LD(u32,4,(56u+r4),6307694u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r6),r2,6307702u);
r0=LD(u32,4,(8u+r7),6307705u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307708u;if(X->exec(X->cpu,2,13546326851584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307708u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6307713u);
r0=LD(u32,4,(4u+r1),6307717u);
ST(u32,4,(36u+r4),r2,6307720u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307724u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307724u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307726u);
r0=LD(u32,4,(36u+r4),6307730u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6307740u);
r0=LD(u32,4,(0u+r1),6307743u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307745u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307745u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6307747u);
r0=LD(u32,4,(8u+r7),6307751u);
ST(u32,4,(28u+r4),r2,6307754u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307758u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307758u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307761u);
r0=LD(u32,4,(28u+r4),6307765u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r2,6307773u);
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r4),6307782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6307632u;goto out_flags;}goto L603f30;}
L603fd0:steps+=52;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r1),6307794u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307797u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307797u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6307800u);
r0=LD(u32,4,(0u+r1),6307804u);
ST(u32,4,(48u+r4),r2,6307806u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307810u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307810u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307813u);
r0=LD(u32,4,(48u+r4),6307817u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6307827u);
r0=LD(u32,4,(4u+r1),6307829u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307832u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307832u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,6307835u);
r0=LD(u32,4,(0u+r1),6307839u);
ST(u32,4,(56u+r4),r2,6307841u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307845u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307845u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307848u);
r0=LD(u32,4,(56u+r4),6307852u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r6),r2,6307860u);
r0=LD(u32,4,(8u+r7),6307863u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6307868u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307868u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6307871u);
r0=LD(u32,4,(0u+r1),6307875u);
ST(u32,4,(36u+r4),r2,6307877u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307881u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307881u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307883u);
r0=LD(u32,4,(36u+r4),6307887u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6307897u);
r0=LD(u32,4,(4u+r1),6307900u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307903u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307903u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6307905u);
r0=LD(u32,4,(8u+r7),6307909u);
ST(u32,4,(28u+r4),r2,6307912u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6307916u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6307916u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6307918u);
r0=LD(u32,4,(28u+r4),6307922u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r2,6307930u);
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6307792u;goto out_flags;}goto L603fd0;}
L60406b:steps+=9;
r1=LD(u32,4,(104u+r4),6307947u);
r6=LD(u32,4,(88u+r4),6307951u);
r7=LD(u32,4,(180u+r4),6307955u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6307962u);r4=p;}
r0=(0u+r7+(r1<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307967u);r4=p;}
ST(u32,4,(172u+r4),r0,6307968u);
{u32 t=6305328u,p=r4-4;ST(u32,4,p,6307980u,6307975u);r4=p;pc=t;goto out;}
L60408c:steps+=6;
r0=LD(u32,4,(184u+r4),6307980u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6307987u);r4=p;}
r6=LD(u32,4,(112u+r4),6307988u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6307992u);r4=p;}
r2=r6;
{u32 t=6305504u,p=r4-4;ST(u32,4,p,6308000u,6307995u);r4=p;pc=t;goto out;}
L6040a0:steps+=7;
r7=LD(u32,4,(128u+r4),6308000u);
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r7;
if(zf)goto L60459c;
L6040ba:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L604237;
L6040c3:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6040d5;
L6040c8:steps+=4;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(7246848u+(r1<<2));
goto L6040da;
L6040d5:steps+=1;
r1=7250952u;
L6040da:steps+=4;
r5=(0u+(r6<<2));
r6=LD(u32,4,(180u+r4),6308065u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6040f0;
L6040f0:steps+=64;
r0=LD(u32,4,(4294967284u+r6),6308080u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308083u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308083u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6308085u);
r0=LD(u32,4,(4294967288u+r6),6308089u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,6308094u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308098u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308098u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6308101u);
r0=LD(u32,4,(48u+r4),6308105u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r7),r2,6308113u);
r0=LD(u32,4,(4294967288u+r6),6308116u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6308121u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308121u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,6308123u);
r0=LD(u32,4,(4294967284u+r6),6308127u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r2,6308133u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308137u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308137u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6308140u);
r0=LD(u32,4,(56u+r4),6308144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,6308154u);
r0=LD(u32,4,(4294967292u+r6),6308156u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308159u;if(X->exec(X->cpu,2,22342419873792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308159u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6308162u);
r0=LD(u32,4,(0u+r6),6308166u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,6308172u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308176u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308176u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6308179u);
r0=LD(u32,4,(36u+r4),6308183u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6308191u);
r0=LD(u32,4,(0u+r6),6308194u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6308198u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308198u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6308200u);
r0=LD(u32,4,(4294967292u+r6),6308204u);
ST(u32,4,(28u+r4),r2,6308207u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308211u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308211u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6308214u);
r0=LD(u32,4,(28u+r4),6308218u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r3),r0,6308228u);
r0=LD(u32,4,(4u+r6),6308231u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308234u;if(X->exec(X->cpu,2,22342419873792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308234u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r0,6308239u);
r0=LD(u32,4,(8u+r6),6308243u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r2,6308248u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308252u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308252u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6308255u);
r0=LD(u32,4,(84u+r4),6308259u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6041ab:steps+=46;
ST(u32,4,(4u+r7),r2,6308267u);
r0=LD(u32,4,(8u+r6),6308270u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6308275u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308275u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r0,6308277u);
r0=LD(u32,4,(4u+r6),6308281u);
ST(u32,4,(64u+r4),r2,6308284u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308288u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308288u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6308291u);
r0=LD(u32,4,(64u+r4),6308295u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r3),r0,6308305u);
r0=LD(u32,4,(12u+r6),6308308u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6308313u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308313u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r0,6308315u);
r0=LD(u32,4,(16u+r6),6308319u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r2,6308324u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308328u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308328u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6308331u);
r0=LD(u32,4,(92u+r4),6308335u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6308343u);
r0=LD(u32,4,(16u+r6),6308345u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6308350u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308350u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,6308352u);
r0=LD(u32,4,(12u+r6),6308356u);
ST(u32,4,(100u+r4),r2,6308359u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6308363u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6308363u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6308366u);
r0=LD(u32,4,(100u+r4),6308370u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r0,6308383u);
r2=(4294967284u+r6);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6308080u;goto out_flags;}goto L6040f0;}
L604232:steps+=1;
goto L6048ea;
L604237:steps+=7;
r6=LD(u32,4,(180u+r4),6308407u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=7250952u;
ST(u32,4,(68u+r4),1073741823u,6308421u);
ST(u32,4,(76u+r4),7246856u,6308429u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L604264;
L604260:steps+=1;
r0=LD(u32,4,(96u+r4),6308448u);
L604264:steps+=23;
r1=LD(u32,4,(0u+r5),6308452u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,6308459u);
r1=LD(u32,4,(4u+r5),6308463u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(68u+r4),6308471u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6308471u);}
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r1,6308476u);
r1=r2;
ST(u32,4,(80u+r4),r0,6308482u);
r0=LD(u32,4,(4294967284u+r6),6308486u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308489u);r4=p;}
ST(u32,4,(88u+r4),r1,6308490u);
r1=LD(u32,4,(84u+r4),6308494u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308499u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308501u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308513u,6308508u);r4=p;pc=t;goto out;}
L6042a1:steps+=16;
ST(u32,4,(44u+r4),r0,6308513u);
r0=LD(u32,4,(68u+r4),6308517u);
ST(u32,4,(48u+r4),r2,6308521u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r0,6308526u);
r0=LD(u32,4,(4294967288u+r6),6308530u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308535u);r4=p;}
ST(u32,4,(68u+r4),r1,6308536u);
r1=LD(u32,4,(64u+r4),6308540u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308549u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308555u,6308550u);r4=p;pc=t;goto out;}
L6042cb:steps+=15;
r1=LD(u32,4,(84u+r4),6308555u);
ST(u32,4,(16u+r4),r0,6308559u);
r0=LD(u32,4,(48u+r4),6308563u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r7),r2,6308571u);
r0=LD(u32,4,(4294967288u+r6),6308574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308577u);r4=p;}
r1=LD(u32,4,(84u+r4),6308578u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308585u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308587u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308593u,6308588u);r4=p;pc=t;goto out;}
L6042f1:steps+=11;
r1=LD(u32,4,(64u+r4),6308593u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308597u);r4=p;}
r1=LD(u32,4,(64u+r4),6308598u);
ST(u32,4,(56u+r4),r0,6308602u);
r0=LD(u32,4,(4294967284u+r6),6308606u);
ST(u32,4,(60u+r4),r2,6308609u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308614u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308616u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308622u,6308617u);r4=p;pc=t;goto out;}
L60430e:steps+=31;
ST(u32,4,(16u+r4),r0,6308622u);
r0=LD(u32,4,(56u+r4),6308626u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(88u+r4),6308635u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(76u+r4),6308641u);
ST(u32,4,(0u+r3),r1,6308645u);
r1=LD(u32,4,(0u+r2),6308647u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(96u+r4),r1,6308654u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r2),6308660u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,6308664u);
{u32 x=LD(u32,4,(40u+r4),6308668u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6308668u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(76u+r4),r2,6308675u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6308682u);
r0=LD(u32,4,(4294967292u+r6),6308686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308689u);r4=p;}
ST(u32,4,(32u+r4),r1,6308690u);
r1=LD(u32,4,(28u+r4),6308694u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308701u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308707u,6308702u);r4=p;pc=t;goto out;}
L604363:steps+=16;
ST(u32,4,(144u+r4),r0,6308707u);
r0=LD(u32,4,(40u+r4),6308714u);
ST(u32,4,(148u+r4),r2,6308718u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6308726u);
r0=LD(u32,4,(0u+r6),6308730u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308734u);r4=p;}
ST(u32,4,(40u+r4),r1,6308735u);
r1=LD(u32,4,(36u+r4),6308739u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308748u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308754u,6308749u);r4=p;pc=t;goto out;}
L604392:steps+=15;
r1=LD(u32,4,(28u+r4),6308754u);
ST(u32,4,(16u+r4),r0,6308758u);
r0=LD(u32,4,(148u+r4),6308762u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6308773u);
r0=LD(u32,4,(0u+r6),6308776u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308778u);r4=p;}
r1=LD(u32,4,(28u+r4),6308779u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308788u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308794u,6308789u);r4=p;pc=t;goto out;}
L6043ba:steps+=11;
r1=LD(u32,4,(36u+r4),6308794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308798u);r4=p;}
r1=LD(u32,4,(36u+r4),6308799u);
ST(u32,4,(132u+r4),r0,6308803u);
r0=LD(u32,4,(4294967292u+r6),6308810u);
ST(u32,4,(136u+r4),r2,6308813u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308821u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308823u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308829u,6308824u);r4=p;pc=t;goto out;}
L6043dd:steps+=29;
ST(u32,4,(16u+r4),r0,6308829u);
r0=LD(u32,4,(132u+r4),6308833u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(96u+r4),6308843u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r1,6308851u);
r1=LD(u32,4,(0u+r5),6308854u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,6308861u);
r1=LD(u32,4,(4u+r5),6308865u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)((i32)r0>>31);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(68u+r4),6308874u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6308874u);}
ST(u32,4,(80u+r4),r0,6308878u);
r0=LD(u32,4,(4u+r6),6308882u);
ST(u32,4,(40u+r4),r1,6308885u);
r1=r2;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),r1,6308894u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308899u);r4=p;}
r1=LD(u32,4,(84u+r4),6308900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308904u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308905u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308906u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308912u,6308907u);r4=p;pc=t;goto out;}
L604430:steps+=16;
ST(u32,4,(112u+r4),r0,6308912u);
r0=LD(u32,4,(68u+r4),6308916u);
ST(u32,4,(116u+r4),r2,6308920u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r0,6308925u);
r0=LD(u32,4,(8u+r6),6308929u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308934u);r4=p;}
ST(u32,4,(68u+r4),r1,6308935u);
r1=LD(u32,4,(64u+r4),6308939u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308946u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308948u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308954u,6308949u);r4=p;pc=t;goto out;}
L60445a:steps+=15;
r1=LD(u32,4,(84u+r4),6308954u);
ST(u32,4,(16u+r4),r0,6308958u);
r0=LD(u32,4,(116u+r4),6308962u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6308970u);
r0=LD(u32,4,(8u+r6),6308973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308976u);r4=p;}
r1=LD(u32,4,(84u+r4),6308977u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308986u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6308992u,6308987u);r4=p;pc=t;goto out;}
L604480:steps+=11;
r1=LD(u32,4,(64u+r4),6308992u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308996u);r4=p;}
r1=LD(u32,4,(64u+r4),6308997u);
ST(u32,4,(124u+r4),r0,6309001u);
r0=LD(u32,4,(4u+r6),6309005u);
ST(u32,4,(128u+r4),r2,6309008u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309016u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309018u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309024u,6309019u);r4=p;pc=t;goto out;}
L6044a0:steps+=31;
ST(u32,4,(16u+r4),r0,6309024u);
r0=LD(u32,4,(124u+r4),6309028u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(88u+r4),6309037u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6309043u);
r1=LD(u32,4,(76u+r4),6309046u);
r2=LD(u32,4,(0u+r1),6309050u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r2,6309059u);
r2=LD(u32,4,(0u+r1),6309063u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(40u+r4),6309067u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6309067u);}
ST(u32,4,(68u+r4),r2,6309071u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r1,6309079u);
r1=r2;
ST(u32,4,(24u+r4),r0,6309085u);
r0=LD(u32,4,(12u+r6),6309089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309092u);r4=p;}
ST(u32,4,(32u+r4),r1,6309093u);
r1=LD(u32,4,(28u+r4),6309097u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309104u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309110u,6309105u);r4=p;pc=t;goto out;}
L6044f6:steps+=16;
ST(u32,4,(136u+r4),r0,6309110u);
r0=LD(u32,4,(40u+r4),6309117u);
ST(u32,4,(140u+r4),r2,6309121u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6309129u);
r0=LD(u32,4,(16u+r6),6309133u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309138u);r4=p;}
ST(u32,4,(40u+r4),r1,6309139u);
r1=LD(u32,4,(36u+r4),6309143u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309150u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309152u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309158u,6309153u);r4=p;pc=t;goto out;}
L604526:steps+=15;
r1=LD(u32,4,(28u+r4),6309158u);
ST(u32,4,(16u+r4),r0,6309162u);
r0=LD(u32,4,(140u+r4),6309166u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6309177u);
r0=LD(u32,4,(16u+r6),6309179u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309182u);r4=p;}
r1=LD(u32,4,(28u+r4),6309183u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309190u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309192u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309198u,6309193u);r4=p;pc=t;goto out;}
L60454e:steps+=11;
r1=LD(u32,4,(36u+r4),6309198u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309202u);r4=p;}
r1=LD(u32,4,(36u+r4),6309203u);
ST(u32,4,(156u+r4),r0,6309207u);
r0=LD(u32,4,(12u+r6),6309214u);
ST(u32,4,(160u+r4),r2,6309217u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309225u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309227u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309233u,6309228u);r4=p;pc=t;goto out;}
L604571:steps+=11;
ST(u32,4,(16u+r4),r0,6309233u);
r0=LD(u32,4,(156u+r4),6309237u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r1,6309254u);
r2=(4294967284u+r6);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6308448u;goto out_flags;}goto L604260;}
L604597:steps+=1;
goto L6048ea;
L60459c:steps+=7;
r6=LD(u32,4,(180u+r4),6309276u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=7250952u;
r2=2147483647u;
ST(u32,4,(76u+r4),7246856u,6309295u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6045c8;
L6045c0:steps+=2;
r2=LD(u32,4,(68u+r4),6309312u);
r1=LD(u32,4,(80u+r4),6309316u);
L6045c8:steps+=31;
r0=LD(u32,4,(0u+r1),6309320u);
ST(u32,4,(88u+r4),r0,6309322u);
r0=LD(u32,4,(4u+r1),6309326u);
ST(u32,4,(40u+r4),r0,6309329u);
r0=LD(u32,4,(88u+r4),6309333u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(96u+r4),r0,6309347u);
r0=LD(u32,4,(40u+r4),6309351u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),r0,6309362u);
ST(u32,4,(68u+r4),r2,6309366u);
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r0;
r0=LD(u32,4,(4294967284u+r6),6309378u);
ST(u32,4,(80u+r4),r1,6309381u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309387u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6309389u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309391u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r4),r1,6309395u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309404u,6309399u);r4=p;pc=t;goto out;}
L60461c:steps+=16;
ST(u32,4,(152u+r4),r0,6309404u);
r0=LD(u32,4,(68u+r4),6309411u);
ST(u32,4,(156u+r4),r2,6309415u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r0,6309423u);
r0=LD(u32,4,(4294967288u+r6),6309427u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309432u);r4=p;}
ST(u32,4,(52u+r4),r1,6309433u);
r1=LD(u32,4,(48u+r4),6309437u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309444u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309446u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309452u,6309447u);r4=p;pc=t;goto out;}
L60464c:steps+=14;
r1=LD(u32,4,(56u+r4),6309452u);
ST(u32,4,(68u+r4),r0,6309456u);
r0=LD(u32,4,(156u+r4),6309460u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r7),r2,6309471u);
r0=LD(u32,4,(4294967288u+r6),6309474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309477u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6309481u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309483u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309489u,6309484u);r4=p;pc=t;goto out;}
L604671:steps+=11;
r1=LD(u32,4,(48u+r4),6309489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309493u);r4=p;}
r1=LD(u32,4,(48u+r4),6309494u);
ST(u32,4,(72u+r4),r0,6309498u);
r0=LD(u32,4,(4294967284u+r6),6309502u);
r5=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309508u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309510u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309516u,6309511u);r4=p;pc=t;goto out;}
L60468c:steps+=21;
ST(u32,4,(68u+r4),r0,6309516u);
r0=(0u+r5+(r5<<0));
r5=LD(u32,4,(40u+r4),6309524u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,6309532u);
r0=LD(u32,4,(88u+r4),6309534u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6309538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r4),6309542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(52u+r4),r0,6309549u);
r0=LD(u32,4,(4294967292u+r6),6309553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309556u);r4=p;}
ST(u32,4,(60u+r4),r1,6309557u);
r1=LD(u32,4,(56u+r4),6309561u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309566u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309568u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309574u,6309569u);r4=p;pc=t;goto out;}
L6046c6:steps+=15;
ST(u32,4,(136u+r4),r0,6309574u);
ST(u32,4,(140u+r4),r2,6309581u);
r0=r5;
r2=(u32)((i32)r0>>31);
r5=r0;
r0=LD(u32,4,(0u+r6),6309593u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309597u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6309601u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309603u);r4=p;}
ST(u32,4,(64u+r4),r1,6309604u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309613u,6309608u);r4=p;pc=t;goto out;}
L6046ed:steps+=15;
r1=LD(u32,4,(56u+r4),6309613u);
ST(u32,4,(60u+r4),r0,6309617u);
r0=LD(u32,4,(140u+r4),6309621u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6309632u);
r0=LD(u32,4,(0u+r6),6309635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309637u);r4=p;}
r1=LD(u32,4,(56u+r4),6309638u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309647u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309653u,6309648u);r4=p;pc=t;goto out;}
L604715:steps+=10;
r1=LD(u32,4,(48u+r4),6309653u);
ST(u32,4,(120u+r4),r0,6309657u);
r0=LD(u32,4,(4294967292u+r6),6309661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309664u);r4=p;}
ST(u32,4,(128u+r4),r2,6309665u);
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6309673u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309675u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309681u,6309676u);r4=p;pc=t;goto out;}
L604731:steps+=38;
ST(u32,4,(60u+r4),r0,6309681u);
r0=LD(u32,4,(124u+r4),6309685u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(76u+r4),6309692u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r1,6309700u);
r5=LD(u32,4,(0u+r0),6309703u);
r2=LD(u32,4,(4u+r0),6309705u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6309714u);
r0=LD(u32,4,(88u+r4),6309718u);
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r1,6309731u);
r1=r2;
ST(u32,4,(68u+r4),r2,6309737u);
r2=LD(u32,4,(40u+r4),6309741u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,6309752u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r1,6309757u);
ST(u32,4,(32u+r4),r0,6309761u);
r1=r2;
r0=LD(u32,4,(4u+r6),6309767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309770u);r4=p;}
ST(u32,4,(40u+r4),r1,6309771u);
r1=LD(u32,4,(36u+r4),6309775u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309782u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309788u,6309783u);r4=p;pc=t;goto out;}
L60479c:steps+=16;
ST(u32,4,(112u+r4),r0,6309788u);
r0=LD(u32,4,(40u+r4),6309792u);
ST(u32,4,(116u+r4),r2,6309796u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6309801u);
r0=LD(u32,4,(8u+r6),6309805u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309810u);r4=p;}
ST(u32,4,(32u+r4),r1,6309811u);
r1=LD(u32,4,(28u+r4),6309815u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309822u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309824u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309830u,6309825u);r4=p;pc=t;goto out;}
L6047c6:steps+=15;
r1=LD(u32,4,(36u+r4),6309830u);
ST(u32,4,(88u+r4),r0,6309834u);
r0=LD(u32,4,(116u+r4),6309838u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6309846u);
r0=LD(u32,4,(8u+r6),6309849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309852u);r4=p;}
r1=LD(u32,4,(36u+r4),6309853u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309860u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309862u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309868u,6309863u);r4=p;pc=t;goto out;}
L6047ec:steps+=11;
r1=LD(u32,4,(28u+r4),6309868u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309872u);r4=p;}
r1=LD(u32,4,(28u+r4),6309873u);
ST(u32,4,(132u+r4),r0,6309877u);
r0=LD(u32,4,(4u+r6),6309884u);
ST(u32,4,(136u+r4),r2,6309887u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309895u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309897u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309903u,6309898u);r4=p;pc=t;goto out;}
L60480f:steps+=23;
ST(u32,4,(88u+r4),r0,6309903u);
r0=LD(u32,4,(132u+r4),6309907u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6309921u);
r1=LD(u32,4,(68u+r4),6309924u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6309928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6309934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,6309938u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(32u+r4),r0,6309945u);
r0=LD(u32,4,(12u+r6),6309949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309952u);r4=p;}
ST(u32,4,(40u+r4),r1,6309953u);
r1=LD(u32,4,(36u+r4),6309957u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309964u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6309970u,6309965u);r4=p;pc=t;goto out;}
L604852:steps+=16;
ST(u32,4,(144u+r4),r0,6309970u);
r0=LD(u32,4,(40u+r4),6309977u);
ST(u32,4,(148u+r4),r2,6309981u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6309991u);
ST(u32,4,(28u+r4),r1,6309995u);
r0=LD(u32,4,(16u+r6),6309999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310002u);r4=p;}
r1=LD(u32,4,(28u+r4),6310003u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310010u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310011u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310012u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6310018u,6310013u);r4=p;pc=t;goto out;}
L604882:steps+=15;
r1=LD(u32,4,(36u+r4),6310018u);
ST(u32,4,(60u+r4),r0,6310022u);
r0=LD(u32,4,(148u+r4),6310026u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6310037u);
r0=LD(u32,4,(16u+r6),6310039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310042u);r4=p;}
r1=LD(u32,4,(36u+r4),6310043u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310050u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310052u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6310058u,6310053u);r4=p;pc=t;goto out;}
L6048aa:steps+=11;
r1=LD(u32,4,(28u+r4),6310058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310062u);r4=p;}
r1=LD(u32,4,(28u+r4),6310063u);
ST(u32,4,(20u+r4),r0,6310067u);
r0=LD(u32,4,(12u+r6),6310071u);
ST(u32,4,(24u+r4),r2,6310074u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310079u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310081u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6310087u,6310082u);r4=p;pc=t;goto out;}
L6048c7:steps+=11;
ST(u32,4,(60u+r4),r0,6310087u);
r0=LD(u32,4,(20u+r4),6310091u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r1,6310105u);
r2=(4294967284u+r6);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6309312u;goto out_flags;}goto L6045c0;}
L6048ea:steps+=9;
r2=LD(u32,4,(164u+r4),6310122u);
r1=LD(u32,4,(180u+r4),6310129u);
r7=LD(u32,4,(108u+r4),6310136u);
r1=(8u+r2+(r1<<0));
r2=2u;
{u32 x=r2,y=(LD(u32,4,(104u+r4),6310149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
r2=(0u+r0+(r2<<2));
r7=r7;
L604910:steps+=22;
r6=LD(u32,4,(4294967292u+r0),6310160u);
ST(u32,4,(4294967284u+r2),r6,6310163u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967288u+r1),r6,6310171u);
r6=LD(u32,4,(8u+r0),6310174u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r2),r6,6310180u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r1),r6,6310184u);
r6=LD(u32,4,(4u+r0),6310187u);
ST(u32,4,(4294967292u+r2),r6,6310190u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,6310195u);
r6=LD(u32,4,(0u+r0),6310197u);
ST(u32,4,(4294967288u+r2),r6,6310199u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r1),r6,6310204u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(4294967288u+r1);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6310160u;goto out_flags;}goto L604910;}
L604949:steps+=6;
r1=r7;
r0=r7;
{u32 x=LD(u32,4,r4,6310221u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6310222u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6310223u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6310224u);r4+=4;r3=x;}
L604951:steps+=12;
r2=LD(u32,4,(12u+r1),6310225u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6310231u);
r2=LD(u32,4,(8u+r1),6310233u);
ST(u32,4,(4u+r0),r2,6310236u);
r2=LD(u32,4,(4u+r1),6310239u);
ST(u32,4,(8u+r0),r2,6310242u);
r2=LD(u32,4,(0u+r1),6310245u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(144u+r4),6310250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r0),r2,6310257u);
if(!(cf|zf)){if(steps>=X->end){pc=6310225u;goto out_flags;}goto L604951;}
L604976:steps+=2;
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6310268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f604980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6310272u:goto L604980;
case 6310316u:goto L6049ac;
case 6310327u:goto L6049b7;
case 6310336u:goto L6049c0;
case 6310368u:goto L6049e0;
case 6310373u:goto L6049e5;
case 6310399u:goto L6049ff;
case 6310403u:goto L604a03;
case 6310434u:goto L604a22;
case 6310445u:goto L604a2d;
case 6310448u:goto L604a30;
case 6310457u:goto L604a39;
case 6310490u:goto L604a5a;
case 6310501u:goto L604a65;
case 6310531u:goto L604a83;
case 6310557u:goto L604a9d;
case 6310561u:goto L604aa1;
case 6310595u:goto L604ac3;
case 6310604u:goto L604acc;
case 6310640u:goto L604af0;
case 6310647u:goto L604af7;
case 6310656u:goto L604b00;
case 6310689u:goto L604b21;
case 6310730u:goto L604b4a;
case 6310762u:goto L604b6a;
case 6310781u:goto L604b7d;
case 6310784u:goto L604b80;
case 6310799u:goto L604b8f;
case 6310806u:goto L604b96;
case 6310821u:goto L604ba5;
case 6310827u:goto L604bab;
case 6310842u:goto L604bba;
case 6310852u:goto L604bc4;
case 6310863u:goto L604bcf;
case 6310883u:goto L604be3;
case 6310885u:goto L604be5;
case 6310937u:goto L604c19;
case 6310950u:goto L604c26;
case 6310955u:goto L604c2b;
case 6310975u:goto L604c3f;
case 6310977u:goto L604c41;
case 6311032u:goto L604c78;
case 6311043u:goto L604c83;
case 6311065u:goto L604c99;
case 6311069u:goto L604c9d;
default:goto out_flags;}
L604980:steps+=17;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(44u+r4),6310275u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6310279u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6310280u);r4=p;}
r5=LD(u32,4,(0u+r0),6310281u);
r0=LD(u32,4,(4u+r0),6310283u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6310286u);r4=p;}
r6=LD(u32,4,(52u+r4),6310287u);
r1=LD(u32,4,(48u+r6),6310291u);
r2=LD(u32,4,(32u+r6),6310294u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6310297u);r4=p;}
r7=LD(u32,4,(52u+r6),6310298u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6310303u);
r0=LD(u32,4,(28u+r6),6310307u);
ST(u32,4,(24u+r4),r5,6310310u);
if(!cf)goto L6049b7;
L6049ac:steps+=4;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6310321u);
goto L6049c0;
L6049b7:steps+=3;
r6=LD(u32,4,(44u+r6),6310327u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6310332u);
L6049c0:steps+=7;
r1=LD(u32,4,(40u+r4),6310336u);
r1=LD(u32,4,(7725872u+(r1<<2)),6310340u);
ST(u32,4,(28u+r4),r1,6310347u);
r1=LD(u32,4,(44u+r4),6310351u);
r1=LD(u32,4,(7725872u+(r1<<2)),6310355u);
ST(u32,4,(44u+r4),r1,6310362u);
r7=r7;
L6049e0:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L604a03;
L6049e5:steps+=9;
r6=LD(u8,1,(0u+r5),6310373u);
{u32 x=LD(u32,4,(16u+r4),6310377u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6310377u);}
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6310373u;goto out_flags;}goto L6049e5;}
L6049ff:steps+=1;
ST(u32,4,(24u+r4),r5,6310399u);
L604a03:steps+=9;
r1=LD(u32,4,(28u+r4),6310403u);
r6=LD(u32,4,(48u+r4),6310407u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(0u+r6+(r1<<3)),6310413u);
r6=(0u+r6+(r1<<3));
r1=LD(u8,1,(1u+r6),6310420u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604bab;
L604a22:steps+=4;
r1=LD(u8,1,(1u+r6),6310434u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604a65;
L604a2d:steps+=1;
r1=(0u+r1);
L604a30:steps+=2;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604c26;
L604a39:steps+=9;
r1=LD(u32,4,(7725872u+(r3<<2)),6310457u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),6310466u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(0u+r6+(r1<<3)),6310469u);
r6=(0u+r6+(r1<<3));
r1=LD(u8,1,(1u+r6),6310476u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604bab;
L604a5a:steps+=4;
r1=LD(u8,1,(1u+r6),6310490u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6310448u;goto out_flags;}goto L604a30;}
L604a65:steps+=10;
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(7725872u+(r3<<2)),6310504u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),6310513u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,6310518u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L604aa1;
L604a83:steps+=9;
r6=LD(u8,1,(0u+r5),6310531u);
{u32 x=LD(u32,4,(16u+r4),6310535u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6310535u);}
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6310531u;goto out_flags;}goto L604a83;}
L604a9d:steps+=1;
ST(u32,4,(24u+r4),r5,6310557u);
L604aa1:steps+=11;
r1=LD(u32,4,(44u+r4),6310561u);
r6=LD(u32,4,(52u+r4),6310565u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(0u+r6+(r1<<3)),6310571u);
r6=(0u+r6+(r1<<3));
r1=LD(u8,1,(1u+r6),6310578u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u8,1,(1u+r6),6310584u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604af0;
L604ac3:steps+=2;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604c19;
L604acc:steps+=11;
r1=LD(u32,4,(7725872u+(r3<<2)),6310604u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),6310613u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(0u+r6+(r1<<3)),6310616u);
r6=(0u+r6+(r1<<3));
r1=LD(u8,1,(1u+r6),6310623u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6310634u);
if(zf){if(steps>=X->end){pc=6310595u;goto out_flags;}goto L604ac3;}
L604af0:steps+=3;
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L604b21;
L604af7:steps+=1;
goto L604b00;
L604b00:steps+=11;
r5=LD(u8,1,(0u+r5),6310656u);
{u32 x=LD(u32,4,(16u+r4),6310660u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6310660u);}
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(24u+r4),6310674u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,6310683u);
if(cf){if(steps>=X->end){pc=6310656u;goto out_flags;}goto L604b00;}
L604b21:steps+=14;
r5=LD(u32,4,(7725872u+(r3<<2)),6310689u);
r1=r3;
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(4u+r6),6310700u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(56u+r4),6310705u);
r1=LD(u32,4,(40u+r1),6310709u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(40u+r4),6310714u);
{u32 x=LD(u32,4,(20u+r4),6310718u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6310718u);}
r6=r7;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L604b6a;
L604b4a:steps+=12;
r6=r7;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u8,1,(0u+r6),6310734u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6310737u);
r1=LD(u8,1,(1u+r6),6310739u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r7),((r1>>0)&255u),6310749u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L604b96;
L604b6a:steps+=8;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
r1=LD(u32,4,(56u+r4),6310768u);
r6=LD(u32,4,(44u+r1),6310772u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L604b96;
L604b7d:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L604b80:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6310784u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6310786u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6310784u;goto out_flags;}goto L604b80;}
L604b8f:steps+=2;
r1=LD(u32,4,(56u+r4),6310799u);
r6=LD(u32,4,(40u+r1),6310803u);
L604b96:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6310806u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6310808u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6310806u;goto out_flags;}goto L604b96;}
L604ba5:steps+=2;
r5=LD(u32,4,(24u+r4),6310821u);
goto L604bba;
L604bab:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r6),6310829u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6310832u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6310837u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6310837u);}
L604bba:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6310842u),y=(258u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L604bcf;
L604bc4:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6310852u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6310368u;goto out_flags;}goto L6049e0;}
L604bcf:steps+=7;
r6=LD(u32,4,(60u+r4),6310863u);
r1=LD(u32,4,(4u+r6),6310867u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6310870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L604be5;
L604be3:steps+=1;
r1=r3;
L604be5:steps+=21;
r3=LD(u32,4,(56u+r4),6310885u);
ST(u32,4,(32u+r3),r2,6310889u);
r2=(0u+(r1<<3));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r3),r0,6310901u);
r0=LD(u32,4,(16u+r4),6310904u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r1,6310912u);
r1=r5;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6310917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r5,6310919u);
{u32 x=LD(u32,4,(8u+r6),6310921u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6310921u);}
ST(u32,4,(52u+r3),r7,6310924u);
{u32 x=LD(u32,4,r4,6310927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6310928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6310929u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6310932u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6310936u);r4+=4;goto out;}
L604c19:steps+=3;
r1=LD(u32,4,(60u+r4),6310937u);
ST(u32,4,(24u+r1),7400124u,6310941u);
goto L604c83;
L604c26:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604c78;
L604c2b:steps+=7;
r6=LD(u32,4,(60u+r4),6310955u);
r1=LD(u32,4,(4u+r6),6310959u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6310962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L604c41;
L604c3f:steps+=1;
r1=r3;
L604c41:steps+=21;
r3=LD(u32,4,(56u+r4),6310977u);
ST(u32,4,(32u+r3),r2,6310981u);
r2=(0u+(r1<<3));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r3),r0,6310993u);
r0=LD(u32,4,(16u+r4),6310996u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r1,6311004u);
r1=r5;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6311009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r5,6311011u);
{u32 x=LD(u32,4,(8u+r6),6311013u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6311013u);}
ST(u32,4,(52u+r3),r7,6311016u);
{u32 x=LD(u32,4,r4,6311019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6311020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6311021u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6311027u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6311031u);r4+=4;goto out;}
L604c78:steps+=2;
r1=LD(u32,4,(60u+r4),6311032u);
ST(u32,4,(24u+r1),7400096u,6311036u);
L604c83:steps+=7;
r6=LD(u32,4,(4u+r1),6311043u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6311046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,6311050u);
r6=r0;
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(40u+r4),6311059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L604c9d;
L604c99:steps+=1;
r6=LD(u32,4,(40u+r4),6311065u);
L604c9d:steps+=21;
r3=LD(u32,4,(56u+r4),6311069u);
ST(u32,4,(32u+r3),r2,6311073u);
r2=(0u+(r6<<3));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r3),r0,6311087u);
r0=LD(u32,4,(16u+r4),6311090u);
r2=r5;
{u32 x=r2,y=(LD(u32,4,(0u+r1),6311096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r1),6311100u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6311100u);}
ST(u32,4,(4u+r1),r6,6311103u);
ST(u32,4,(0u+r1),r5,6311106u);
ST(u32,4,(52u+r3),r7,6311108u);
{u32 x=LD(u32,4,r4,6311111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6311112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6311113u);r4+=4;r5=x;}
r0=4294967293u;
{u32 x=LD(u32,4,r4,6311119u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6311123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f604ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6311136u:goto L604ce0;
case 6311158u:goto L604cf6;
case 6311163u:goto L604cfb;
case 6311170u:goto L604d02;
case 6311177u:goto L604d09;
case 6311190u:goto L604d16;
case 6311200u:goto L604d20;
case 6311241u:goto L604d49;
case 6311276u:goto L604d6c;
case 6311346u:goto L604db2;
case 6311357u:goto L604dbd;
case 6311362u:goto L604dc2;
case 6311371u:goto L604dcb;
case 6311375u:goto L604dcf;
case 6311388u:goto L604ddc;
default:goto out_flags;}
L604ce0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6311140u);r4=p;}
r7=r0;
r0=LD(u32,4,(7893980u),6311143u);
r6=LD(u32,4,(120u+r0),6311148u);
r0=LD(u32,4,(0u+r7),6311151u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604d20;
L604cf6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604d02;
L604cfb:steps+=2;
r0=7422128u;
goto L604d09;
L604d02:steps+=1;
r0=LD(u32,4,(7244560u+(r0<<2)),6311170u);
L604d09:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311177u);r4=p;}
{u32 x=7400148u,p=r4-4;ST(u32,4,p,x,6311178u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6311190u,6311185u);r4=p;pc=t;goto out;}
L604d16:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=6657648u;goto out_flags;}
L604d20:steps+=13;
r0=LD(u32,4,(8u+r6),6311200u);
r1=LD(u32,4,(0u+r7),6311203u);
ST(u32,4,(0u+r0),r1,6311205u);
r2=LD(u32,4,(4u+r7),6311207u);
ST(u32,4,(4u+r0),r2,6311210u);
r1=LD(u32,4,(8u+r7),6311213u);
ST(u32,4,(8u+r0),r1,6311216u);
r2=LD(u32,4,(12u+r7),6311219u);
ST(u32,4,(12u+r0),r2,6311222u);
{u32 x=LD(u32,4,(8u+r6),6311225u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6311225u);}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,6311229u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6311241u,6311236u);r4=p;pc=t;goto out;}
L604d49:steps+=12;
r0=LD(u32,4,(8u+r6),6311241u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6311251u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6311255u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311260u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6311261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311262u);r4=p;}
ST(u32,4,(32u+r4),0u,6311263u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6311276u,6311271u);r4=p;pc=t;goto out;}
L604d6c:steps+=25;
r2=LD(u32,4,(0u+r0),6311276u);
r1=LD(u32,4,(8u+r6),6311278u);
ST(u32,4,(4294967280u+r1),r2,6311281u);
r2=LD(u32,4,(8u+r0),6311284u);
ST(u32,4,(4294967288u+r1),r2,6311287u);
r0=LD(u32,4,(12u+r0),6311290u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r1),r0,6311296u);
r0=LD(u32,4,(8u+r6),6311299u);
r1=LD(u32,4,(0u+r7),6311302u);
ST(u32,4,(0u+r0),r1,6311304u);
r2=LD(u32,4,(4u+r7),6311306u);
ST(u32,4,(4u+r0),r2,6311309u);
r1=LD(u32,4,(8u+r7),6311312u);
ST(u32,4,(8u+r0),r1,6311315u);
r2=LD(u32,4,(12u+r7),6311318u);
ST(u32,4,(12u+r0),r2,6311321u);
{u32 x=LD(u32,4,(8u+r6),6311324u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6311324u);}
r0=LD(u32,4,(8u+r6),6311328u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6311334u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311340u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6311346u,6311341u);r4=p;pc=t;goto out;}
L604db2:steps+=4;
r0=LD(u32,4,(8u+r6),6311346u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L604ddc;
L604dbd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6311357u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604dcf;
L604dc2:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6311371u,6311366u);r4=p;pc=t;goto out;}
L604dcb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604ddc;
L604dcf:steps+=6;
r0=LD(u32,4,(8u+r0),6311375u);
{u32 x=LD(u32,4,(8u+r6),6311378u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6311378u);}
{u32 x=LD(u32,4,r4,6311382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6311383u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6311387u);r4+=4;goto out;}
L604ddc:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),6311390u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6311390u);}
{u32 x=LD(u32,4,r4,6311394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6311395u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6311399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f604df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6311408u:goto L604df0;
case 6311443u:goto L604e13;
case 6311447u:goto L604e17;
case 6311452u:goto L604e1c;
case 6311456u:goto L604e20;
case 6311464u:goto L604e28;
case 6311469u:goto L604e2d;
case 6311473u:goto L604e31;
case 6311481u:goto L604e39;
case 6311486u:goto L604e3e;
case 6311494u:goto L604e46;
case 6311503u:goto L604e4f;
case 6311508u:goto L604e54;
case 6311524u:goto L604e64;
case 6311529u:goto L604e69;
case 6311542u:goto L604e76;
case 6311553u:goto L604e81;
default:goto out_flags;}
L604df0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6311408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8127916u),6311417u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6311423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311424u);r4=p;}
r3=r0;
r0=LD(u32,4,(0u+r2),6311427u);
r1=8127912u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6311434u);r4=p;}
r7=r1;
ST(u32,4,(20u+r4),r0,6311437u);
r6=r0;
L604e13:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604e20;
L604e17:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6311447u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604e20;
L604e1c:steps+=2;
r6=LD(u32,4,(0u+r6),6311452u);
{if(steps>=X->end){pc=6311443u;goto out_flags;}goto L604e13;}
L604e20:steps+=2;
{u32 x=r1,y=(8127912u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604e2d;
L604e28:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311469u,6311464u);r4=p;pc=t;goto out;}
L604e2d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604e39;
L604e31:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8127904u),6311473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604e3e;
L604e39:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311486u,6311481u);r4=p;pc=t;goto out;}
L604e3e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8127908u),6311486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604e76;
L604e46:steps+=2;
{u32 x=LD(u32,4,(8127904u),6311494u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604e54;
L604e4f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311508u,6311503u);r4=p;pc=t;goto out;}
L604e54:steps+=4;
r0=LD(u32,4,(8127908u),6311508u);
r1=LD(u32,4,(8127904u),6311513u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6311519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604e69;
L604e64:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311529u,6311524u);r4=p;pc=t;goto out;}
L604e69:steps+=3;
r2=LD(u32,4,(8127908u),6311529u);
r0=LD(u32,4,(0u+r2),6311535u);
ST(u32,4,(8127908u),r0,6311537u);
L604e76:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6311543u);r4=p;}
r3=(24u+r4);
{u32 t=6312032u,p=r4-4;ST(u32,4,p,6311553u,6311548u);r4=p;pc=t;goto out;}
L604e81:steps+=6;
{u32 x=LD(u32,4,r4,6311553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6311554u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6311555u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6311558u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6311559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f604e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6311568u:goto L604e90;
case 6311584u:goto L604ea0;
case 6311588u:goto L604ea4;
case 6311596u:goto L604eac;
case 6311600u:goto L604eb0;
case 6311605u:goto L604eb5;
case 6311611u:goto L604ebb;
case 6311615u:goto L604ebf;
case 6311617u:goto L604ec1;
default:goto out_flags;}
L604e90:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6311568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6311574u);r4=p;}
r1=LD(u32,4,(8127916u),6311575u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311581u);r4=p;}
r6=LD(u32,4,(0u+r1),6311582u);
L604ea0:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604ebf;
L604ea4:steps+=3;
r0=LD(u32,4,(8u+r6),6311588u);
{u32 x=LD(u32,4,(20u+r0),6311591u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604ec1;
L604eac:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604ebb;
L604eb0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311605u,6311600u);r4=p;pc=t;goto out;}
L604eb5:steps+=1;
r1=LD(u32,4,(8127916u),6311605u);
L604ebb:steps+=2;
r6=LD(u32,4,(0u+r6),6311611u);
{if(steps>=X->end){pc=6311584u;goto out_flags;}goto L604ea0;}
L604ebf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L604ec1:steps+=4;
{u32 x=LD(u32,4,r4,6311617u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6311620u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6311621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f604ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6311632u:goto L604ed0;
case 6311656u:goto L604ee8;
case 6311671u:goto L604ef7;
case 6311678u:goto L604efe;
case 6311683u:goto L604f03;
case 6311695u:goto L604f0f;
case 6311704u:goto L604f18;
case 6311709u:goto L604f1d;
case 6311726u:goto L604f2e;
case 6311731u:goto L604f33;
case 6311748u:goto L604f44;
case 6311753u:goto L604f49;
case 6311770u:goto L604f5a;
case 6311775u:goto L604f5f;
case 6311797u:goto L604f75;
case 6311806u:goto L604f7e;
case 6311812u:goto L604f84;
case 6311823u:goto L604f8f;
case 6311832u:goto L604f98;
case 6311840u:goto L604fa0;
case 6311850u:goto L604faa;
case 6311855u:goto L604faf;
default:goto out_flags;}
L604ed0:steps+=6;
r0=LD(u32,4,(8127916u),6311632u);
r0=LD(u32,4,(0u+r0),6311637u);
r1=8127912u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311644u);r4=p;}
ST(u32,4,(8127904u),r1,6311645u);
ST(u32,4,(8127908u),r0,6311651u);
L604ee8:steps+=4;
r0=LD(u32,4,(8127904u),6311656u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8127916u),6311663u);
if(zf)goto L604efe;
L604ef7:steps+=2;
{u32 x=r0,y=(8127912u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604f03;
L604efe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311683u,6311678u);r4=p;pc=t;goto out;}
L604f03:steps+=2;
{u32 x=LD(u32,4,(8127908u),6311683u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604faf;
L604f0f:steps+=2;
{u32 x=LD(u32,4,(8127904u),6311695u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604f1d;
L604f18:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311709u,6311704u);r4=p;pc=t;goto out;}
L604f1d:steps+=4;
r1=LD(u32,4,(8127908u),6311709u);
r2=LD(u32,4,(8127904u),6311715u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6311721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604f33;
L604f2e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311731u,6311726u);r4=p;pc=t;goto out;}
L604f33:steps+=4;
{u32 x=LD(u32,4,(8127904u),6311731u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8127908u),6311738u);
r6=LD(u32,4,(8u+r0),6311743u);
if(!zf)goto L604f49;
L604f44:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311753u,6311748u);r4=p;pc=t;goto out;}
L604f49:steps+=4;
r1=LD(u32,4,(8127908u),6311753u);
r2=LD(u32,4,(8127904u),6311759u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6311765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L604f5f;
L604f5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311775u,6311770u);r4=p;pc=t;goto out;}
L604f5f:steps+=5;
r0=LD(u32,4,(8127908u),6311775u);
r1=LD(u32,4,(0u+r0),6311780u);
ST(u32,4,(8127908u),r1,6311782u);
{u32 x=LD(u32,4,(20u+r6),6311788u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6311656u;goto out_flags;}goto L604ee8;}
L604f75:steps+=4;
r2=LD(u32,4,(0u+r6),6311797u);
r0=LD(u32,4,(28u+r2),6311799u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6311806u,6311804u);r4=p;pc=t;goto out;}
L604f7e:steps+=2;
{u32 x=LD(u32,4,(20u+r0),6311806u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604f8f;
L604f84:steps+=5;
r1=LD(u32,4,(20u+r0),6311812u);
r2=LD(u32,4,(0u+r1),6311815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311817u);r4=p;}
r0=LD(u32,4,(16u+r2),6311818u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6311823u,6311821u);r4=p;pc=t;goto out;}
L604f8f:steps+=4;
r2=LD(u32,4,(0u+r6),6311823u);
r0=LD(u32,4,(32u+r2),6311825u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6311832u,6311830u);r4=p;pc=t;goto out;}
L604f98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6311656u;goto out_flags;}goto L604ee8;}
L604fa0:steps+=5;
r2=LD(u32,4,(0u+r0),6311840u);
r1=r0;
r0=LD(u32,4,(0u+r2),6311844u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6311846u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6311850u,6311848u);r4=p;pc=t;goto out;}
L604faa:steps+=1;
{if(steps>=X->end){pc=6311656u;goto out_flags;}goto L604ee8;}
L604faf:steps+=2;
{u32 x=LD(u32,4,r4,6311855u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6311856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f604fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6311872u:goto L604fc0;
case 6311904u:goto L604fe0;
case 6311914u:goto L604fea;
case 6311921u:goto L604ff1;
case 6311926u:goto L604ff6;
case 6311931u:goto L604ffb;
case 6311939u:goto L605003;
case 6311943u:goto L605007;
case 6311948u:goto L60500c;
case 6311953u:goto L605011;
case 6311964u:goto L60501c;
case 6311969u:goto L605021;
case 6311985u:goto L605031;
case 6311993u:goto L605039;
case 6312004u:goto L605044;
case 6312014u:goto L60504e;
case 6312021u:goto L605055;
default:goto out_flags;}
L604fc0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6311872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6311878u);r4=p;}
r0=LD(u32,4,(8127916u),6311879u);
r1=LD(u32,4,(0u+r0),6311884u);
r0=8127912u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311891u);r4=p;}
ST(u32,4,(8127904u),r0,6311892u);
ST(u32,4,(8127908u),r1,6311897u);

L604fe0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8127916u),6311906u);
if(zf)goto L604ff1;
L604fea:steps+=2;
{u32 x=r0,y=(8127912u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604ffb;
L604ff1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311926u,6311921u);r4=p;pc=t;goto out;}
L604ff6:steps+=1;
r0=LD(u32,4,(8127904u),6311926u);
L604ffb:steps+=2;
{u32 x=LD(u32,4,(8127908u),6311931u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605055;
L605003:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L605011;
L605007:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311948u,6311943u);r4=p;pc=t;goto out;}
L60500c:steps+=1;
r0=LD(u32,4,(8127904u),6311948u);
L605011:steps+=3;
r1=LD(u32,4,(8127908u),6311953u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6311959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L605021;
L60501c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6311969u,6311964u);r4=p;pc=t;goto out;}
L605021:steps+=5;
r2=LD(u32,4,(8127908u),6311969u);
r1=LD(u32,4,(8u+r2),6311975u);
r0=LD(u32,4,(0u+r1),6311978u);
r2=LD(u32,4,(28u+r0),6311980u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6311985u,6311983u);r4=p;pc=t;goto out;}
L605031:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(20u+r6),6311987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605044;
L605039:steps+=5;
r1=LD(u32,4,(20u+r6),6311993u);
r0=LD(u32,4,(0u+r1),6311996u);
r2=LD(u32,4,(16u+r0),6311998u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312001u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6312004u,6312002u);r4=p;pc=t;goto out;}
L605044:steps+=5;
r0=LD(u32,4,(0u+r6),6312004u);
r2=LD(u32,4,(0u+r0),6312006u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6312008u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6312014u,6312012u);r4=p;pc=t;goto out;}
L60504e:steps+=2;
r0=LD(u32,4,(8127904u),6312014u);
{if(steps>=X->end){pc=6311904u;goto out_flags;}goto L604fe0;}
L605055:steps+=4;
{u32 x=LD(u32,4,r4,6312021u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6312024u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6312025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312032u:goto L605060;
case 6312054u:goto L605076;
case 6312059u:goto L60507b;
case 6312064u:goto L605080;
case 6312069u:goto L605085;
case 6312079u:goto L60508f;
case 6312100u:goto L6050a4;
case 6312110u:goto L6050ae;
default:goto out_flags;}
L605060:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6312035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312036u);r4=p;}
r6=LD(u32,4,(24u+r4),6312037u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312041u);r4=p;}
r7=LD(u32,4,(24u+r4),6312042u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,6312048u);
if(!zf)goto L60507b;
L605076:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6312059u,6312054u);r4=p;pc=t;goto out;}
L60507b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6312059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L605085;
L605080:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6312069u,6312064u);r4=p;pc=t;goto out;}
L605085:steps+=3;
{u32 x=r6,y=(LD(u32,4,(8127916u),6312069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),6312075u);
if(zf)goto L6050ae;
L60508f:steps+=8;
r0=LD(u32,4,(4u+r6),6312079u);
r1=r5;
ST(u32,4,(0u+r0),r1,6312084u);
r2=LD(u32,4,(0u+r6),6312086u);
r0=LD(u32,4,(4u+r6),6312088u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312091u);r4=p;}
ST(u32,4,(4u+r2),r0,6312092u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6312100u,6312095u);r4=p;pc=t;goto out;}
L6050a4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8127920u),6312103u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8127920u),z,6312103u);}
L6050ae:steps+=8;
ST(u32,4,(0u+r3),r7,6312110u);
{u32 x=LD(u32,4,r4,6312112u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6312113u);r4+=4;r6=x;}
ST(u32,4,(4u+r3),r5,6312114u);
r0=r3;
{u32 x=LD(u32,4,r4,6312119u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6312123u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6050c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312128u:goto L6050c0;
case 6312165u:goto L6050e5;
case 6312166u:goto L6050e6;
case 6312174u:goto L6050ee;
case 6312187u:goto L6050fb;
case 6312188u:goto L6050fc;
default:goto out_flags;}
L6050c0:steps+=8;
r1=LD(u32,4,(8127916u),6312128u);
r0=LD(u32,4,(0u+r1),6312134u);
ST(u32,4,(0u+r1),r1,6312136u);
r1=LD(u32,4,(8127916u),6312138u);
ST(u32,4,(4u+r1),r1,6312144u);
{u32 x=r0,y=(LD(u32,4,(8127916u),6312147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8127920u),0u,6312153u);
if(zf)goto L6050fc;
L6050e5:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312165u);r4=p;}
L6050e6:steps+=3;
r6=LD(u32,4,(0u+r0),6312166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312168u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6312174u,6312169u);r4=p;pc=t;goto out;}
L6050ee:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(8127916u),6312177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=6312166u;goto out_flags;}goto L6050e6;}
L6050fb:steps+=1;
{u32 x=LD(u32,4,r4,6312187u);r4+=4;r6=x;}
L6050fc:steps+=1;
{pc=LD(u32,4,r4,6312188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312192u:goto L605100;
case 6312243u:goto L605133;
case 6312280u:goto L605158;
case 6312302u:goto L60516e;
case 6312325u:goto L605185;
default:goto out_flags;}
L605100:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6312192u);r4=p;}
{u32 x=7087944u,p=r4-4;ST(u32,4,p,x,6312194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6312199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312205u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6312209u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312216u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6312221u);
r0=1073741823u;
{u32 x=r0,y=(LD(u32,4,(8127920u),6312232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L605185;
L605133:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6312243u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,6312245u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6312254u);
ST(u32,4,(32u+r4),0u,6312262u);
ST(u8,1,(16u+r4),0u,6312270u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6312280u,6312275u);r4=p;pc=t;goto out;}
L605158:steps+=5;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6312284u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6312289u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6312302u,6312297u);r4=p;pc=t;goto out;}
L60516e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6312302u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312311u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6312312u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6312325u,6312320u);r4=p;pc=t;goto out;}
L605185:steps+=6;
{u32 x=LD(u32,4,(8127920u),6312325u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8127920u),z,6312325u);}
r1=LD(u32,4,(72u+r4),6312332u);
ST(u32,4,(0u+X->fs),r1,6312336u);
{u32 x=LD(u32,4,r4,6312343u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6312347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6051a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312352u:goto L6051a0;
default:goto out_flags;}
L6051a0:steps+=2;
r0=7316644u;
{pc=LD(u32,4,r4,6312357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6051b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312368u:goto L6051b0;
default:goto out_flags;}
L6051b0:steps+=2;
r0=1896u;
{pc=LD(u32,4,r4,6312373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6051c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312384u:goto L6051c0;
default:goto out_flags;}
L6051c0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6312384u)))<<0)&255u);
ST(u8,1,(1234u+r1),((r0>>0)&255u),6312388u);
{pc=LD(u32,4,r4,6312394u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6051d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312400u:goto L6051d0;
default:goto out_flags;}
L6051d0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1234u+r1),6312400u)))<<0)&255u);
{pc=LD(u32,4,r4,6312406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6051e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312416u:goto L6051e0;
default:goto out_flags;}
L6051e0:steps+=3;
r0=LD(u32,4,(4u+r4),6312416u);
ST(u32,4,(192u+r1),r0,6312420u);
{pc=LD(u32,4,r4,6312426u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6051f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312432u:goto L6051f0;
case 6312448u:goto L605200;
default:goto out_flags;}
L6051f0:steps+=2;
r0=LD(u32,4,(192u+r1),6312432u);
{pc=LD(u32,4,r4,6312438u);r4+=4;goto out;}
L605200:steps+=2;
r0=LD(u32,4,(196u+r1),6312448u);
{pc=LD(u32,4,r4,6312454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312464u:goto L605210;
case 6312509u:goto L60523d;
case 6312527u:goto L60524f;
default:goto out_flags;}
L605210:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6312464u);r4=p;}
{u32 x=7156312u,p=r4-4;ST(u32,4,p,x,6312466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6312471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312477u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312480u);r4=p;}
r0=LD(u32,4,(7721152u),6312481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312488u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6312493u);
r6=LD(u32,4,(32u+r4),6312499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312503u);r4=p;}
{u32 t=5359760u,p=r4-4;ST(u32,4,p,6312509u,6312504u);r4=p;pc=t;goto out;}
L60523d:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(1896u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312517u);r4=p;}
ST(u32,4,(28u+r4),r3,6312518u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6312527u,6312522u);r4=p;pc=t;goto out;}
L60524f:steps+=21;
ST(u32,4,(0u+r6),7401148u,6312527u);
ST(u32,4,(4u+r6),7401584u,6312533u);
ST(u32,4,(0u+r7),7401596u,6312540u);
ST(u32,4,(7893964u),r6,6312546u);
ST(u8,1,(1940u+r6),((r3>>0)&255u),6312552u);
ST(u32,4,(1936u+r6),r3,6312558u);
ST(u32,4,(1944u+r6),r3,6312564u);
ST(u8,1,(1965u+r6),1u,6312570u);
ST(u32,4,(1948u+r6),r3,6312577u);
ST(u32,4,(1960u+r6),r3,6312583u);
ST(u32,4,(1956u+r6),r3,6312589u);
ST(u8,1,(1964u+r6),((r3>>0)&255u),6312595u);
r0=r6;
r1=LD(u32,4,(16u+r4),6312603u);
ST(u32,4,(0u+X->fs),r1,6312607u);
{u32 x=LD(u32,4,r4,6312614u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6312615u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6312616u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6312617u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6312621u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6052b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312624u:goto L6052b0;
case 6312632u:goto L6052b8;
case 6312639u:goto L6052bf;
case 6312645u:goto L6052c5;
case 6312648u:goto L6052c8;
default:goto out_flags;}
L6052b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312624u);r4=p;}
r6=r1;
{u32 t=6312656u,p=r4-4;ST(u32,4,p,6312632u,6312627u);r4=p;pc=t;goto out;}
L6052b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6312632u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6052c8;
L6052bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312639u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6312645u,6312640u);r4=p;pc=t;goto out;}
L6052c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6052c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6312650u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6312651u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6052d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312656u:goto L6052d0;
case 6312753u:goto L605331;
case 6312765u:goto L60533d;
case 6312770u:goto L605342;
case 6312781u:goto L60534d;
case 6312790u:goto L605356;
case 6312796u:goto L60535c;
case 6312801u:goto L605361;
case 6312808u:goto L605368;
case 6312818u:goto L605372;
case 6312827u:goto L60537b;
case 6312837u:goto L605385;
case 6312845u:goto L60538d;
case 6312853u:goto L605395;
case 6312865u:goto L6053a1;
case 6312877u:goto L6053ad;
case 6312892u:goto L6053bc;
default:goto out_flags;}
L6052d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6312656u);r4=p;}
{u32 x=7156273u,p=r4-4;ST(u32,4,p,x,6312658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6312663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312669u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6312673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312675u);r4=p;}
r0=LD(u32,4,(7721152u),6312676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312683u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6312688u);
r6=r1;
ST(u32,4,(20u+r4),r6,6312696u);
r5=(1896u+r6);
ST(u32,4,(0u+r6),7401148u,6312706u);
ST(u32,4,(4u+r6),7401584u,6312712u);
ST(u32,4,(0u+r5),7401596u,6312719u);
ST(u32,4,(32u+r4),1u,6312726u);
{u32 x=LD(u32,4,(812u+r6),6312734u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893964u),0u,6312741u);
if((cf|zf))goto L605356;
L605331:steps+=4;
r0=LD(u32,4,(808u+r6),6312753u);
r7=LD(u32,4,(0u+r0),6312759u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L605342;
L60533d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6312770u,6312765u);r4=p;pc=t;goto out;}
L605342:steps+=4;
r7=LD(u32,4,(12u+r7),6312770u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312773u);r4=p;}
r1=r6;
{u32 t=5549408u,p=r4-4;ST(u32,4,p,6312781u,6312776u);r4=p;pc=t;goto out;}
L60534d:steps+=2;
{u32 x=LD(u32,4,(812u+r6),6312781u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6312753u;goto out_flags;}goto L605331;}
L605356:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312790u);r4=p;}
{u32 t=5598336u,p=r4-4;ST(u32,4,p,6312796u,6312791u);r4=p;pc=t;goto out;}
L60535c:steps+=1;
{u32 t=6311872u,p=r4-4;ST(u32,4,p,6312801u,6312796u);r4=p;pc=t;goto out;}
L605361:steps+=2;
r1=r5;
{u32 t=6538352u,p=r4-4;ST(u32,4,p,6312808u,6312803u);r4=p;pc=t;goto out;}
L605368:steps+=3;
r1=LD(u32,4,(1936u+r6),6312808u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60537b;
L605372:steps+=4;
r0=LD(u32,4,(0u+r1),6312818u);
r2=LD(u32,4,(24u+r0),6312820u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6312823u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6312827u,6312825u);r4=p;pc=t;goto out;}
L60537b:steps+=3;
r1=LD(u32,4,(1944u+r6),6312827u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60538d;
L605385:steps+=4;
r0=LD(u32,4,(0u+r1),6312837u);
r2=LD(u32,4,(0u+r0),6312839u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6312841u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6312845u,6312843u);r4=p;pc=t;goto out;}
L60538d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6312845u);r4=p;}
{u32 t=LD(u32,4,(7229584u),6312847u),p=r4-4;ST(u32,4,p,6312853u,6312847u);r4=p;pc=t;goto out;}
L605395:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312853u);r4=p;}
{u32 x=7400308u,p=r4-4;ST(u32,4,p,x,6312854u);r4=p;}
{u32 t=LD(u32,4,(7230536u),6312859u),p=r4-4;ST(u32,4,p,6312865u,6312859u);r4=p;pc=t;goto out;}
L6053a1:steps+=3;
r1=r5;
ST(u8,1,(32u+r4),0u,6312867u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6312877u,6312872u);r4=p;pc=t;goto out;}
L6053ad:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6312879u);
{u32 t=5360416u,p=r4-4;ST(u32,4,p,6312892u,6312887u);r4=p;pc=t;goto out;}
L6053bc:steps+=8;
r1=LD(u32,4,(24u+r4),6312892u);
ST(u32,4,(0u+X->fs),r1,6312896u);
{u32 x=LD(u32,4,r4,6312903u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6312904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6312905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6312906u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6312910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6053d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312912u:goto L6053d0;
case 6312969u:goto L605409;
case 6312979u:goto L605413;
case 6312994u:goto L605422;
case 6313000u:goto L605428;
case 6313002u:goto L60542a;
case 6313004u:goto L60542c;
case 6313018u:goto L60543a;
case 6313027u:goto L605443;
case 6313050u:goto L60545a;
case 6313076u:goto L605474;
case 6313087u:goto L60547f;
case 6313097u:goto L605489;
case 6313100u:goto L60548c;
case 6313130u:goto L6054aa;
case 6313140u:goto L6054b4;
case 6313143u:goto L6054b7;
case 6313169u:goto L6054d1;
case 6313308u:goto L60555c;
case 6313452u:goto L6055ec;
case 6313605u:goto L605685;
case 6313616u:goto L605690;
case 6313627u:goto L60569b;
case 6313633u:goto L6056a1;
case 6313639u:goto L6056a7;
case 6313645u:goto L6056ad;
case 6313656u:goto L6056b8;
case 6313662u:goto L6056be;
case 6313673u:goto L6056c9;
case 6313684u:goto L6056d4;
case 6313690u:goto L6056da;
case 6313696u:goto L6056e0;
case 6313707u:goto L6056eb;
case 6313718u:goto L6056f6;
case 6313729u:goto L605701;
case 6313740u:goto L60570c;
case 6313751u:goto L605717;
case 6313762u:goto L605722;
case 6313773u:goto L60572d;
case 6313784u:goto L605738;
case 6313795u:goto L605743;
case 6313801u:goto L605749;
case 6313807u:goto L60574f;
case 6313813u:goto L605755;
case 6313824u:goto L605760;
case 6313835u:goto L60576b;
case 6313841u:goto L605771;
case 6313852u:goto L60577c;
case 6313858u:goto L605782;
case 6313869u:goto L60578d;
case 6313875u:goto L605793;
case 6313881u:goto L605799;
case 6313887u:goto L60579f;
case 6313893u:goto L6057a5;
case 6313899u:goto L6057ab;
case 6313905u:goto L6057b1;
case 6313911u:goto L6057b7;
case 6313917u:goto L6057bd;
case 6313923u:goto L6057c3;
case 6313934u:goto L6057ce;
case 6313940u:goto L6057d4;
case 6313951u:goto L6057df;
case 6313957u:goto L6057e5;
case 6313963u:goto L6057eb;
case 6313974u:goto L6057f6;
case 6313985u:goto L605801;
case 6313996u:goto L60580c;
case 6314007u:goto L605817;
default:goto out_flags;}
L6053d0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6312912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6312918u);r4=p;}
{u32 x=7214267u,p=r4-4;ST(u32,4,p,x,6312920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6312925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312931u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312935u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6312936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312937u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312938u);r4=p;}
r0=LD(u32,4,(7721152u),6312939u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312946u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6312951u);
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(1936u+r5),6312961u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60543a;
L605409:steps+=2;
{u32 x=784u,p=r4-4;ST(u32,4,p,x,6312969u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6312979u,6312974u);r4=p;pc=t;goto out;}
L605413:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,6312982u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,6312988u);
if(zf)goto L60542a;
L605422:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312994u);r4=p;}
{u32 t=6376800u,p=r4-4;ST(u32,4,p,6313000u,6312995u);r4=p;pc=t;goto out;}
L605428:steps+=1;
goto L60542c;
L60542a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60542c:steps+=2;
ST(u32,4,(104u+r4),4294967295u,6313004u);
ST(u32,4,(1936u+r5),r0,6313012u);
L60543a:steps+=2;
r6=(64u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,6313027u,6313022u);r4=p;pc=t;goto out;}
L605443:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313027u);r4=p;}
r7=7322704u;
r6=(40u+r4);
ST(u32,4,(108u+r4),1u,6313037u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6313050u,6313045u);r4=p;pc=t;goto out;}
L60545a:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6313053u);r4=p;}
ST(u8,1,(108u+r4),2u,6313055u);
r1=LD(u32,4,(1936u+r5),6313060u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313066u);r4=p;}
{u32 x=r1,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313070u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6313076u,6313071u);r4=p;pc=t;goto out;}
L605474:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),6313081u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60548c;
L60547f:steps+=3;
r0=LD(u32,4,(40u+r4),6313087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313091u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6313097u,6313092u);r4=p;pc=t;goto out;}
L605489:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60548c:steps+=6;
ST(u32,4,(104u+r4),4294967295u,6313100u);
{u32 x=LD(u32,4,(88u+r4),6313108u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,6313112u);
ST(u32,4,(56u+r4),r3,6313120u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6313124u);
if(cf)goto L6054b7;
L6054aa:steps+=3;
r1=LD(u32,4,(68u+r4),6313130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313134u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6313140u,6313135u);r4=p;pc=t;goto out;}
L6054b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6054b7:steps+=7;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313147u);r4=p;}
r6=4423920u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=6312448u;
ST(u32,4,(28u+r4),r3,6313160u);
{u32 t=6323136u,p=r4-4;ST(u32,4,p,6313169u,6313164u);r4=p;pc=t;goto out;}
L6054d1:steps+=64;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6313169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6313170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313171u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6313172u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313175u);r4=p;}
r0=6312416u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313181u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313184u);r4=p;}
r0=6312432u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313190u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313193u);r4=p;}
r0=6312384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313199u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313202u);r4=p;}
r0=6312400u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313208u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313211u);r4=p;}
r0=6320256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313217u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313220u);r4=p;}
r0=6320016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313226u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313229u);r4=p;}
r0=6319856u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313235u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313238u);r4=p;}
r0=6315728u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313244u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313247u);r4=p;}
r0=6315600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313253u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313256u);r4=p;}
r0=6314800u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313262u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313265u);r4=p;}
r0=6316464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313271u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313274u);r4=p;}
r0=6315984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313280u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313283u);r4=p;}
r0=6315840u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313289u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313292u);r4=p;}
r0=6316320u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313298u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313301u);r4=p;}
r0=6314912u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313307u);r4=p;}
L60555c:steps+=64;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313310u);r4=p;}
r0=6315472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313316u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313319u);r4=p;}
r0=6322672u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313325u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313328u);r4=p;}
r0=6322528u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313334u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313337u);r4=p;}
r0=6322432u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313343u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313346u);r4=p;}
r0=6322256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313352u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313355u);r4=p;}
r0=6314032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313361u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313364u);r4=p;}
r0=6321568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313370u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313373u);r4=p;}
r0=6321168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313379u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313382u);r4=p;}
r0=6320416u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313388u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313391u);r4=p;}
r0=6317616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313397u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313400u);r4=p;}
r0=6318288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313406u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313409u);r4=p;}
r0=6318384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313415u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313418u);r4=p;}
r0=6318192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313424u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313427u);r4=p;}
r0=6318080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313433u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313436u);r4=p;}
r0=6319504u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313442u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313445u);r4=p;}
r0=6319200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313451u);r4=p;}
L6055ec:steps+=64;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313454u);r4=p;}
r0=6318464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313460u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313463u);r4=p;}
r0=6319136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313469u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313472u);r4=p;}
r0=6343456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313478u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313481u);r4=p;}
r0=6317392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313487u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313490u);r4=p;}
r0=6317728u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313496u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313499u);r4=p;}
r0=6317216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313505u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313508u);r4=p;}
r0=6316912u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313514u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313517u);r4=p;}
r0=5617568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313523u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313526u);r4=p;}
r0=5615328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313532u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313535u);r4=p;}
r0=5611216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313541u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313544u);r4=p;}
r0=5564976u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313550u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313553u);r4=p;}
r0=5564192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313559u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313562u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313568u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313571u);r4=p;}
r0=5614144u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313577u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313580u);r4=p;}
r0=5613760u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313586u);r4=p;}
r1=(412u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313594u);r4=p;}
r1=7400328u;
{u32 t=6323584u,p=r4-4;ST(u32,4,p,6313605u,6313600u);r4=p;pc=t;goto out;}
L605685:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313605u);r4=p;}
r1=7400340u;
{u32 t=6323584u,p=r4-4;ST(u32,4,p,6313616u,6313611u);r4=p;pc=t;goto out;}
L605690:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313616u);r4=p;}
r1=7400352u;
{u32 t=6323952u,p=r4-4;ST(u32,4,p,6313627u,6313622u);r4=p;pc=t;goto out;}
L60569b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313627u);r4=p;}
{u32 t=6324320u,p=r4-4;ST(u32,4,p,6313633u,6313628u);r4=p;pc=t;goto out;}
L6056a1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313633u);r4=p;}
{u32 t=6324704u,p=r4-4;ST(u32,4,p,6313639u,6313634u);r4=p;pc=t;goto out;}
L6056a7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313639u);r4=p;}
{u32 t=6325088u,p=r4-4;ST(u32,4,p,6313645u,6313640u);r4=p;pc=t;goto out;}
L6056ad:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313645u);r4=p;}
r1=7400416u;
{u32 t=6323952u,p=r4-4;ST(u32,4,p,6313656u,6313651u);r4=p;pc=t;goto out;}
L6056b8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313656u);r4=p;}
{u32 t=6325472u,p=r4-4;ST(u32,4,p,6313662u,6313657u);r4=p;pc=t;goto out;}
L6056be:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313662u);r4=p;}
r1=7400452u;
{u32 t=6322784u,p=r4-4;ST(u32,4,p,6313673u,6313668u);r4=p;pc=t;goto out;}
L6056c9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313673u);r4=p;}
r1=7400472u;
{u32 t=6322784u,p=r4-4;ST(u32,4,p,6313684u,6313679u);r4=p;pc=t;goto out;}
L6056d4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313684u);r4=p;}
{u32 t=6325856u,p=r4-4;ST(u32,4,p,6313690u,6313685u);r4=p;pc=t;goto out;}
L6056da:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313690u);r4=p;}
{u32 t=6326256u,p=r4-4;ST(u32,4,p,6313696u,6313691u);r4=p;pc=t;goto out;}
L6056e0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313696u);r4=p;}
r1=7400516u;
{u32 t=6326656u,p=r4-4;ST(u32,4,p,6313707u,6313702u);r4=p;pc=t;goto out;}
L6056eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313707u);r4=p;}
r1=7361160u;
{u32 t=6327024u,p=r4-4;ST(u32,4,p,6313718u,6313713u);r4=p;pc=t;goto out;}
L6056f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313718u);r4=p;}
r1=7400528u;
{u32 t=6327024u,p=r4-4;ST(u32,4,p,6313729u,6313724u);r4=p;pc=t;goto out;}
L605701:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313729u);r4=p;}
r1=7400540u;
{u32 t=6327024u,p=r4-4;ST(u32,4,p,6313740u,6313735u);r4=p;pc=t;goto out;}
L60570c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313740u);r4=p;}
r1=7400548u;
{u32 t=6327024u,p=r4-4;ST(u32,4,p,6313751u,6313746u);r4=p;pc=t;goto out;}
L605717:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313751u);r4=p;}
r1=7400560u;
{u32 t=6327392u,p=r4-4;ST(u32,4,p,6313762u,6313757u);r4=p;pc=t;goto out;}
L605722:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313762u);r4=p;}
r1=7400576u;
{u32 t=6327760u,p=r4-4;ST(u32,4,p,6313773u,6313768u);r4=p;pc=t;goto out;}
L60572d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313773u);r4=p;}
r1=7400588u;
{u32 t=6327760u,p=r4-4;ST(u32,4,p,6313784u,6313779u);r4=p;pc=t;goto out;}
L605738:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313784u);r4=p;}
r1=7400600u;
{u32 t=6327392u,p=r4-4;ST(u32,4,p,6313795u,6313790u);r4=p;pc=t;goto out;}
L605743:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313795u);r4=p;}
{u32 t=6328128u,p=r4-4;ST(u32,4,p,6313801u,6313796u);r4=p;pc=t;goto out;}
L605749:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313801u);r4=p;}
{u32 t=6328528u,p=r4-4;ST(u32,4,p,6313807u,6313802u);r4=p;pc=t;goto out;}
L60574f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313807u);r4=p;}
{u32 t=6328928u,p=r4-4;ST(u32,4,p,6313813u,6313808u);r4=p;pc=t;goto out;}
L605755:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313813u);r4=p;}
r1=7400664u;
{u32 t=6327024u,p=r4-4;ST(u32,4,p,6313824u,6313819u);r4=p;pc=t;goto out;}
L605760:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313824u);r4=p;}
r1=7400684u;
{u32 t=6326656u,p=r4-4;ST(u32,4,p,6313835u,6313830u);r4=p;pc=t;goto out;}
L60576b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313835u);r4=p;}
{u32 t=6329328u,p=r4-4;ST(u32,4,p,6313841u,6313836u);r4=p;pc=t;goto out;}
L605771:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313841u);r4=p;}
r1=7400712u;
{u32 t=6329728u,p=r4-4;ST(u32,4,p,6313852u,6313847u);r4=p;pc=t;goto out;}
L60577c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313852u);r4=p;}
{u32 t=6330096u,p=r4-4;ST(u32,4,p,6313858u,6313853u);r4=p;pc=t;goto out;}
L605782:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313858u);r4=p;}
r1=7400744u;
{u32 t=6329728u,p=r4-4;ST(u32,4,p,6313869u,6313864u);r4=p;pc=t;goto out;}
L60578d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313869u);r4=p;}
{u32 t=6330496u,p=r4-4;ST(u32,4,p,6313875u,6313870u);r4=p;pc=t;goto out;}
L605793:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313875u);r4=p;}
{u32 t=6330896u,p=r4-4;ST(u32,4,p,6313881u,6313876u);r4=p;pc=t;goto out;}
L605799:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313881u);r4=p;}
{u32 t=6331296u,p=r4-4;ST(u32,4,p,6313887u,6313882u);r4=p;pc=t;goto out;}
L60579f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313887u);r4=p;}
{u32 t=6331696u,p=r4-4;ST(u32,4,p,6313893u,6313888u);r4=p;pc=t;goto out;}
L6057a5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313893u);r4=p;}
{u32 t=6332096u,p=r4-4;ST(u32,4,p,6313899u,6313894u);r4=p;pc=t;goto out;}
L6057ab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313899u);r4=p;}
{u32 t=6332496u,p=r4-4;ST(u32,4,p,6313905u,6313900u);r4=p;pc=t;goto out;}
L6057b1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313905u);r4=p;}
{u32 t=6332896u,p=r4-4;ST(u32,4,p,6313911u,6313906u);r4=p;pc=t;goto out;}
L6057b7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313911u);r4=p;}
{u32 t=6333296u,p=r4-4;ST(u32,4,p,6313917u,6313912u);r4=p;pc=t;goto out;}
L6057bd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313917u);r4=p;}
{u32 t=6333696u,p=r4-4;ST(u32,4,p,6313923u,6313918u);r4=p;pc=t;goto out;}
L6057c3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313923u);r4=p;}
r1=7400956u;
{u32 t=6334096u,p=r4-4;ST(u32,4,p,6313934u,6313929u);r4=p;pc=t;goto out;}
L6057ce:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313934u);r4=p;}
{u32 t=6334464u,p=r4-4;ST(u32,4,p,6313940u,6313935u);r4=p;pc=t;goto out;}
L6057d4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313940u);r4=p;}
r1=7400984u;
{u32 t=6334096u,p=r4-4;ST(u32,4,p,6313951u,6313946u);r4=p;pc=t;goto out;}
L6057df:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313951u);r4=p;}
{u32 t=6334864u,p=r4-4;ST(u32,4,p,6313957u,6313952u);r4=p;pc=t;goto out;}
L6057e5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313957u);r4=p;}
{u32 t=6335264u,p=r4-4;ST(u32,4,p,6313963u,6313958u);r4=p;pc=t;goto out;}
L6057eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313963u);r4=p;}
r1=7318320u;
{u32 t=6335664u,p=r4-4;ST(u32,4,p,6313974u,6313969u);r4=p;pc=t;goto out;}
L6057f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313974u);r4=p;}
r1=7318332u;
{u32 t=6329728u,p=r4-4;ST(u32,4,p,6313985u,6313980u);r4=p;pc=t;goto out;}
L605801:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313985u);r4=p;}
r1=7318344u;
{u32 t=6335664u,p=r4-4;ST(u32,4,p,6313996u,6313991u);r4=p;pc=t;goto out;}
L60580c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313996u);r4=p;}
r1=7318356u;
{u32 t=6329728u,p=r4-4;ST(u32,4,p,6314007u,6314002u);r4=p;pc=t;goto out;}
L605817:steps+=10;
r1=LD(u32,4,(96u+r4),6314007u);
ST(u32,4,(0u+X->fs),r1,6314011u);
{u32 x=LD(u32,4,r4,6314018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6314019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6314020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6314021u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6314022u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6314025u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6314026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6314032u:goto L605830;
default:goto out_flags;}
L605830:steps+=1;
{pc=5590640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6314048u:goto L605840;
case 6314112u:goto L605880;
case 6314131u:goto L605893;
case 6314144u:goto L6058a0;
case 6314163u:goto L6058b3;
case 6314194u:goto L6058d2;
case 6314224u:goto L6058f0;
case 6314245u:goto L605905;
case 6314255u:goto L60590f;
case 6314321u:goto L605951;
case 6314339u:goto L605963;
case 6314357u:goto L605975;
case 6314378u:goto L60598a;
case 6314390u:goto L605996;
case 6314408u:goto L6059a8;
case 6314424u:goto L6059b8;
case 6314438u:goto L6059c6;
case 6314448u:goto L6059d0;
case 6314461u:goto L6059dd;
case 6314470u:goto L6059e6;
case 6314493u:goto L6059fd;
case 6314519u:goto L605a17;
case 6314575u:goto L605a4f;
case 6314588u:goto L605a5c;
default:goto out_flags;}
L605840:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6314048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6314054u);r4=p;}
{u32 x=7206742u,p=r4-4;ST(u32,4,p,x,6314056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6314061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314067u);r4=p;}
{u32 x=r4,y=(504u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6314074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6314076u);r4=p;}
r0=LD(u32,4,(7721152u),6314077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314084u);r4=p;}
r0=(520u+r4);
ST(u32,4,(0u+X->fs),r0,6314092u);
r7=r1;
r6=LD(u32,4,(8u+r5),6314100u);
{u32 x=r6,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L605a17;
L605880:steps+=3;
r0=LD(u32,4,(800u+r7),6314112u);
{u32 x=LD(u8,1,(262u+r0),6314118u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605a17;
L605893:steps+=2;
{u32 x=LD(u8,1,(504u+r0),6314131u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6059fd;
L6058a0:steps+=4;
r3=LD(u32,4,(136u+r0),6314144u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314157u);r4=p;}
{u32 t=6531504u,p=r4-4;ST(u32,4,p,6314163u,6314158u);r4=p;pc=t;goto out;}
L6058b3:steps+=5;
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6314170u);r4=p;}
r1=(304u+r4);
ST(u32,4,(532u+r4),0u,6314178u);
{u32 t=6537920u,p=r4-4;ST(u32,4,p,6314194u,6314189u);r4=p;pc=t;goto out;}
L6058d2:steps+=8;
r2=LD(u32,4,(196u+r7),6314194u);
r0=LD(u32,4,(192u+r7),6314200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6314206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6314208u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6314210u);r4=p;}
r1=(180u+r4);
{u32 t=5263680u,p=r4-4;ST(u32,4,p,6314224u,6314219u);r4=p;pc=t;goto out;}
L6058f0:steps+=6;
r1=LD(u32,4,(800u+r7),6314224u);
r2=LD(u32,4,(0u+r1),6314230u);
r2=LD(u32,4,(12u+r2),6314232u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314242u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6314245u,6314243u);r4=p;pc=t;goto out;}
L605905:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314249u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,6314255u,6314250u);r4=p;pc=t;goto out;}
L60590f:steps+=14;
r1=(164u+r4);
r2=(20u+r4);
ST(u32,4,(20u+r4),7416388u,6314266u);
ST(u32,4,(156u+r4),r1,6314274u);
ST(u32,4,(372u+r4),r2,6314281u);
ST(u8,1,(528u+r4),1u,6314288u);
r0=LD(u32,4,(196u+r7),6314296u);
r1=LD(u32,4,(192u+r7),6314302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6314309u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6314310u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6314312u);r4=p;}
r1=r2;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,6314321u,6314316u);r4=p;pc=t;goto out;}
L605951:steps+=6;
r1=LD(u32,4,(800u+r7),6314321u);
r2=LD(u32,4,(0u+r1),6314327u);
r2=LD(u32,4,(12u+r2),6314329u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314336u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6314339u,6314337u);r4=p;pc=t;goto out;}
L605963:steps+=6;
r1=LD(u32,4,(800u+r7),6314339u);
r0=LD(u32,4,(0u+r1),6314345u);
r0=LD(u32,4,(48u+r0),6314347u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6314354u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6314357u,6314355u);r4=p;pc=t;goto out;}
L605975:steps+=6;
r1=LD(u32,4,(800u+r7),6314357u);
r2=LD(u32,4,(0u+r1),6314363u);
r2=LD(u32,4,(32u+r2),6314365u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314375u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6314378u,6314376u);r4=p;pc=t;goto out;}
L60598a:steps+=2;
r6=(164u+r4);
{u32 t=6531792u,p=r4-4;ST(u32,4,p,6314390u,6314385u);r4=p;pc=t;goto out;}
L605996:steps+=6;
r1=LD(u32,4,(800u+r7),6314390u);
r0=LD(u32,4,(0u+r1),6314396u);
r0=LD(u32,4,(16u+r0),6314398u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6314405u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6314408u,6314406u);r4=p;pc=t;goto out;}
L6059a8:steps+=6;
r1=LD(u32,4,(800u+r7),6314408u);
r2=LD(u32,4,(0u+r1),6314414u);
r2=LD(u32,4,(16u+r2),6314416u);
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314421u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6314424u,6314422u);r4=p;pc=t;goto out;}
L6059b8:steps+=5;
r1=LD(u32,4,(800u+r7),6314424u);
r0=LD(u32,4,(0u+r1),6314430u);
r2=LD(u32,4,(32u+r0),6314432u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6314435u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6314438u,6314436u);r4=p;pc=t;goto out;}
L6059c6:steps+=2;
{u32 x=LD(u8,1,(376u+r4),6314438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6059dd;
L6059d0:steps+=4;
r1=LD(u32,4,(1936u+r7),6314448u);
r0=LD(u32,4,(0u+r1),6314454u);
r2=LD(u32,4,(48u+r0),6314456u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6314461u,6314459u);r4=p;pc=t;goto out;}
L6059dd:steps+=2;
r1=(20u+r4);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,6314470u,6314465u);r4=p;pc=t;goto out;}
L6059e6:steps+=3;
r1=(164u+r4);
ST(u32,4,(528u+r4),4294967295u,6314477u);
{u32 t=4230848u,p=r4-4;ST(u32,4,p,6314493u,6314488u);r4=p;pc=t;goto out;}
L6059fd:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(520u+r4),6314495u);
ST(u32,4,(0u+X->fs),r1,6314502u);
{u32 x=LD(u32,4,r4,6314509u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6314510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6314511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6314512u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6314515u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6314516u);r4+=8;goto out;}
L605a17:steps+=14;
r0=LD(u32,4,(7893980u),6314519u);
r0=LD(u32,4,(120u+r0),6314524u);
r2=LD(u32,4,(8u+r0),6314527u);
ST(u32,4,(0u+r2),4u,6314530u);
ST(u32,4,(8u+r2),r6,6314536u);
{u32 x=LD(u32,4,(8u+r0),6314539u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6314539u);}
r2=LD(u32,4,(1896u+r7),6314543u);
r2=LD(u32,4,(32u+r2),6314549u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6314552u);r4=p;}
r1=(1896u+r7);
{u32 x=7400684u,p=r4-4;ST(u32,4,p,x,6314560u);r4=p;}
r0=(388u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314572u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6314575u,6314573u);r4=p;pc=t;goto out;}
L605a4f:steps+=3;
r0=(380u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314582u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6314588u,6314583u);r4=p;pc=t;goto out;}
L605a5c:steps+=9;
r1=LD(u32,4,(520u+r4),6314588u);
ST(u32,4,(0u+X->fs),r1,6314595u);
{u32 x=LD(u32,4,r4,6314602u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6314603u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6314604u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6314605u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6314608u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6314609u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6314624u:goto L605a80;
default:goto out_flags;}
L605a80:steps+=1;
{pc=5591328u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6314640u:goto L605a90;
case 6314668u:goto L605aac;
case 6314676u:goto L605ab4;
case 6314681u:goto L605ab9;
case 6314696u:goto L605ac8;
case 6314708u:goto L605ad4;
case 6314717u:goto L605add;
default:goto out_flags;}
L605a90:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314640u);r4=p;}
r6=LD(u32,4,(8u+r4),6314641u);
r0=LD(u32,4,(20u+r6),6314645u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6314648u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6314649u);r4=p;}
{u32 x=7401024u,p=r4-4;ST(u32,4,p,x,6314651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314656u);r4=p;}
r7=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6314659u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6314668u,6314663u);r4=p;pc=t;goto out;}
L605aac:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),6314670u);
if(!zf)goto L605ad4;
L605ab4:steps+=2;
{u32 x=LD(u32,4,(20u+r1),6314676u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L605ac8;
L605ab9:steps+=4;
r2=LD(u32,4,(1936u+r7),6314681u);
r0=LD(u32,4,(4u+r2),6314687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314690u);r4=p;}
{u32 t=6680304u,p=r4-4;ST(u32,4,p,6314696u,6314691u);r4=p;pc=t;goto out;}
L605ac8:steps+=4;
ST(u8,1,(1940u+r7),1u,6314696u);
{u32 x=LD(u32,4,r4,6314703u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6314704u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6314705u);r4+=12;goto out;}
L605ad4:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6314708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314709u);r4=p;}
r1=r7;
{u32 t=5373216u,p=r4-4;ST(u32,4,p,6314717u,6314712u);r4=p;pc=t;goto out;}
L605add:steps+=3;
{u32 x=LD(u32,4,r4,6314717u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6314718u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6314719u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6314736u:goto L605af0;
case 6314750u:goto L605afe;
case 6314758u:goto L605b06;
case 6314763u:goto L605b0b;
case 6314768u:goto L605b10;
case 6314773u:goto L605b15;
case 6314781u:goto L605b1d;
case 6314786u:goto L605b22;
default:goto out_flags;}
L605af0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314736u);r4=p;}
r6=LD(u32,4,(8u+r4),6314737u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6314741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314742u);r4=p;}
r7=r1;
{u32 t=6902513u,p=r4-4;ST(u32,4,p,6314750u,6314745u);r4=p;pc=t;goto out;}
L605afe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605b22;
L605b06:steps+=2;
{u32 x=r6,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605b22;
L605b0b:steps+=2;
{u32 x=r6,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605b22;
L605b10:steps+=2;
{u32 x=r6,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605b22;
L605b15:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314773u);r4=p;}
r1=r7;
{u32 t=5590592u,p=r4-4;ST(u32,4,p,6314781u,6314776u);r4=p;pc=t;goto out;}
L605b1d:steps+=3;
{u32 x=LD(u32,4,r4,6314781u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6314782u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6314783u);r4+=8;goto out;}
L605b22:steps+=4;
{u32 x=LD(u32,4,r4,6314786u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6314789u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6314790u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6314800u:goto L605b30;
case 6314843u:goto L605b5b;
case 6314862u:goto L605b6e;
case 6314868u:goto L605b74;
case 6314884u:goto L605b84;
default:goto out_flags;}
L605b30:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6314800u);r4=p;}
{u32 x=7206683u,p=r4-4;ST(u32,4,p,x,6314802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6314807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314813u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6314814u);r4=p;}
r0=LD(u32,4,(7721152u),6314815u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314822u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6314827u);
{u32 x=204u,p=r4-4;ST(u32,4,p,x,6314833u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6314843u,6314838u);r4=p;pc=t;goto out;}
L605b5b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,6314846u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6314852u);
if(zf)goto L605b84;
L605b6e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314862u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,6314868u,6314863u);r4=p;pc=t;goto out;}
L605b74:steps+=5;
r1=LD(u32,4,(8u+r4),6314868u);
ST(u32,4,(0u+X->fs),r1,6314872u);
{u32 x=LD(u32,4,r4,6314879u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6314883u);r4+=4;goto out;}
L605b84:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6314886u);
ST(u32,4,(0u+X->fs),r1,6314890u);
{u32 x=LD(u32,4,r4,6314897u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6314901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6314912u:goto L605ba0;
case 6314971u:goto L605bdb;
case 6314979u:goto L605be3;
case 6314983u:goto L605be7;
case 6315001u:goto L605bf9;
case 6315009u:goto L605c01;
case 6315016u:goto L605c08;
case 6315026u:goto L605c12;
case 6315048u:goto L605c28;
case 6315077u:goto L605c45;
case 6315086u:goto L605c4e;
case 6315099u:goto L605c5b;
case 6315136u:goto L605c80;
case 6315145u:goto L605c89;
case 6315158u:goto L605c96;
case 6315202u:goto L605cc2;
case 6315211u:goto L605ccb;
case 6315224u:goto L605cd8;
case 6315308u:goto L605d2c;
case 6315312u:goto L605d30;
case 6315314u:goto L605d32;
case 6315326u:goto L605d3e;
case 6315337u:goto L605d49;
case 6315347u:goto L605d53;
case 6315350u:goto L605d56;
case 6315366u:goto L605d66;
case 6315373u:goto L605d6d;
case 6315384u:goto L605d78;
case 6315394u:goto L605d82;
case 6315397u:goto L605d85;
case 6315413u:goto L605d95;
case 6315420u:goto L605d9c;
case 6315426u:goto L605da2;
case 6315436u:goto L605dac;
case 6315439u:goto L605daf;
default:goto out_flags;}
L605ba0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6314912u);r4=p;}
{u32 x=7196534u,p=r4-4;ST(u32,4,p,x,6314914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6314919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314925u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6314929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6314931u);r4=p;}
r0=LD(u32,4,(7721152u),6314932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314939u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,6314944u);
r0=LD(u32,4,(128u+r4),6314950u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6314961u);
ST(u32,4,(24u+r4),r3,6314965u);
if(zf)goto L605be7;
L605bdb:steps+=2;
r1=(40u+r0);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6314979u,6314974u);r4=p;pc=t;goto out;}
L605be3:steps+=1;
ST(u32,4,(24u+r4),r0,6314979u);
L605be7:steps+=4;
r0=LD(u32,4,(132u+r4),6314983u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r3,6314992u);
if(zf)goto L605c08;
L605bf9:steps+=2;
r1=(40u+r0);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6315009u,6315004u);r4=p;pc=t;goto out;}
L605c01:steps+=1;
ST(u32,4,(128u+r4),r0,6315009u);
L605c08:steps+=2;
{u32 x=404u,p=r4-4;ST(u32,4,p,x,6315016u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6315026u,6315021u);r4=p;pc=t;goto out;}
L605c12:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(132u+r4),r0,6315029u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r3,6315038u);
if(zf)goto L605d30;
L605c28:steps+=7;
r2=LD(u32,4,(152u+r4),6315048u);
r7=15u;
r0=r2;
ST(u32,4,(108u+r4),r7,6315062u);
ST(u32,4,(104u+r4),r3,6315066u);
ST(u8,1,(88u+r4),((r3>>0)&255u),6315070u);
r6=(1u+r0);
L605c45:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6315077u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6315077u;goto out_flags;}goto L605c45;}
L605c4e:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315089u);r4=p;}
r1=(92u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6315099u,6315094u);r4=p;pc=t;goto out;}
L605c5b:steps+=8;
r6=LD(u32,4,(148u+r4),6315099u);
ST(u8,1,(120u+r4),1u,6315106u);
r0=r6;
ST(u32,4,(80u+r4),r7,6315113u);
ST(u32,4,(20u+r4),1u,6315117u);
ST(u32,4,(76u+r4),r3,6315125u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6315129u);
r7=(1u+r0);
L605c80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6315136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6315136u;goto out_flags;}goto L605c80;}
L605c89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315148u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6315158u,6315153u);r4=p;pc=t;goto out;}
L605c96:steps+=8;
r6=LD(u32,4,(144u+r4),6315158u);
ST(u32,4,(120u+r4),2u,6315165u);
r0=r6;
ST(u32,4,(20u+r4),3u,6315175u);
ST(u32,4,(52u+r4),15u,6315183u);
ST(u32,4,(48u+r4),r3,6315191u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6315195u);
r7=(1u+r0);
L605cc2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6315202u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6315202u;goto out_flags;}goto L605cc2;}
L605ccb:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315213u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315214u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6315224u,6315219u);r4=p;pc=t;goto out;}
L605cd8:steps+=21;
r0=LD(u32,4,(156u+r4),6315224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315231u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315236u);r4=p;}
r1=LD(u32,4,(148u+r4),6315237u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315248u);r4=p;}
r2=LD(u32,4,(148u+r4),6315249u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315260u);r4=p;}
r0=LD(u32,4,(144u+r4),6315261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315268u);r4=p;}
r1=LD(u32,4,(44u+r4),6315269u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315273u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315274u);r4=p;}
ST(u32,4,(148u+r4),3u,6315275u);
r2=LD(u32,4,(160u+r4),6315286u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315294u);r4=p;}
ST(u32,4,(56u+r4),7u,6315295u);
{u32 t=6411056u,p=r4-4;ST(u32,4,p,6315308u,6315303u);r4=p;pc=t;goto out;}
L605d2c:steps+=2;
r6=r0;
goto L605d32;
L605d30:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L605d32:steps+=3;
{u32 x=LD(u8,1,(20u+r4),6315314u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(zf)goto L605d66;
L605d3e:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6315326u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6315326u);}
{u32 x=LD(u32,4,(52u+r4),6315331u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L605d56;
L605d49:steps+=3;
r0=LD(u32,4,(32u+r4),6315337u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315341u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6315347u,6315342u);r4=p;pc=t;goto out;}
L605d53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L605d56:steps+=3;
ST(u32,4,(52u+r4),15u,6315350u);
ST(u32,4,(48u+r4),r3,6315358u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6315362u);
L605d66:steps+=2;
{u32 x=LD(u8,1,(20u+r4),6315366u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605d95;
L605d6d:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6315373u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6315373u);}
{u32 x=LD(u32,4,(80u+r4),6315378u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L605d85;
L605d78:steps+=3;
r1=LD(u32,4,(60u+r4),6315384u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315388u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6315394u,6315389u);r4=p;pc=t;goto out;}
L605d82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L605d85:steps+=3;
ST(u32,4,(80u+r4),15u,6315397u);
ST(u32,4,(76u+r4),r3,6315405u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6315409u);
L605d95:steps+=2;
{u32 x=LD(u8,1,(20u+r4),6315413u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605daf;
L605d9c:steps+=2;
{u32 x=LD(u32,4,(108u+r4),6315420u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L605daf;
L605da2:steps+=3;
r2=LD(u32,4,(88u+r4),6315426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6315436u,6315431u);r4=p;pc=t;goto out;}
L605dac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L605daf:steps+=9;
r0=r6;
r1=LD(u32,4,(112u+r4),6315441u);
ST(u32,4,(0u+X->fs),r1,6315445u);
{u32 x=LD(u32,4,r4,6315452u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6315453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6315454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6315455u);r4+=4;r3=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315459u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6315472u:goto L605dd0;
case 6315514u:goto L605dfa;
case 6315526u:goto L605e06;
case 6315545u:goto L605e19;
case 6315556u:goto L605e24;
case 6315575u:goto L605e37;
default:goto out_flags;}
L605dd0:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6315472u);r4=p;}
{u32 x=7196411u,p=r4-4;ST(u32,4,p,x,6315474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6315479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315486u);r4=p;}
r0=LD(u32,4,(7721152u),6315487u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315494u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6315499u);
r0=LD(u32,4,(28u+r4),6315505u);
{u32 t=6311136u,p=r4-4;ST(u32,4,p,6315514u,6315509u);r4=p;pc=t;goto out;}
L605dfa:steps+=3;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,6315514u);r4=p;}
r6=r0;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6315526u,6315521u);r4=p;pc=t;goto out;}
L605e06:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6315529u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6315535u);
if(zf)goto L605e37;
L605e19:steps+=4;
r1=LD(u32,4,(24u+r4),6315545u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315549u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315550u);r4=p;}
{u32 t=6407024u,p=r4-4;ST(u32,4,p,6315556u,6315551u);r4=p;pc=t;goto out;}
L605e24:steps+=6;
r1=LD(u32,4,(8u+r4),6315556u);
ST(u32,4,(0u+X->fs),r1,6315560u);
{u32 x=LD(u32,4,r4,6315567u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6315568u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315572u);r4+=12;goto out;}
L605e37:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6315577u);
ST(u32,4,(0u+X->fs),r1,6315581u);
{u32 x=LD(u32,4,r4,6315588u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6315589u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315593u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6315600u:goto L605e50;
case 6315642u:goto L605e7a;
case 6315654u:goto L605e86;
case 6315673u:goto L605e99;
case 6315684u:goto L605ea4;
case 6315703u:goto L605eb7;
default:goto out_flags;}
L605e50:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6315600u);r4=p;}
{u32 x=7196363u,p=r4-4;ST(u32,4,p,x,6315602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6315607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315613u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315614u);r4=p;}
r0=LD(u32,4,(7721152u),6315615u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315622u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6315627u);
r0=LD(u32,4,(28u+r4),6315633u);
{u32 t=6311136u,p=r4-4;ST(u32,4,p,6315642u,6315637u);r4=p;pc=t;goto out;}
L605e7a:steps+=3;
{u32 x=400u,p=r4-4;ST(u32,4,p,x,6315642u);r4=p;}
r6=r0;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6315654u,6315649u);r4=p;pc=t;goto out;}
L605e86:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6315657u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6315663u);
if(zf)goto L605eb7;
L605e99:steps+=4;
r1=LD(u32,4,(24u+r4),6315673u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315678u);r4=p;}
{u32 t=6408032u,p=r4-4;ST(u32,4,p,6315684u,6315679u);r4=p;pc=t;goto out;}
L605ea4:steps+=6;
r1=LD(u32,4,(8u+r4),6315684u);
ST(u32,4,(0u+X->fs),r1,6315688u);
{u32 x=LD(u32,4,r4,6315695u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6315696u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315700u);r4+=12;goto out;}
L605eb7:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6315705u);
ST(u32,4,(0u+X->fs),r1,6315709u);
{u32 x=LD(u32,4,r4,6315716u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6315717u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315721u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6315728u:goto L605ed0;
case 6315771u:goto L605efb;
case 6315790u:goto L605f0e;
case 6315796u:goto L605f14;
case 6315812u:goto L605f24;
default:goto out_flags;}
L605ed0:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6315728u);r4=p;}
{u32 x=7206635u,p=r4-4;ST(u32,4,p,x,6315730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6315735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315741u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315742u);r4=p;}
r0=LD(u32,4,(7721152u),6315743u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315750u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6315755u);
{u32 x=244u,p=r4-4;ST(u32,4,p,x,6315761u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6315771u,6315766u);r4=p;pc=t;goto out;}
L605efb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,6315774u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6315780u);
if(zf)goto L605f24;
L605f0e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315790u);r4=p;}
{u32 t=6405920u,p=r4-4;ST(u32,4,p,6315796u,6315791u);r4=p;pc=t;goto out;}
L605f14:steps+=5;
r1=LD(u32,4,(8u+r4),6315796u);
ST(u32,4,(0u+X->fs),r1,6315800u);
{u32 x=LD(u32,4,r4,6315807u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315811u);r4+=4;goto out;}
L605f24:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6315814u);
ST(u32,4,(0u+X->fs),r1,6315818u);
{u32 x=LD(u32,4,r4,6315825u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f605f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6315840u:goto L605f40;
case 6315882u:goto L605f6a;
case 6315886u:goto L605f6e;
case 6315891u:goto L605f73;
case 6315893u:goto L605f75;
case 6315903u:goto L605f7f;
case 6315922u:goto L605f92;
case 6315933u:goto L605f9d;
case 6315952u:goto L605fb0;
default:goto out_flags;}
L605f40:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6315840u);r4=p;}
{u32 x=7196315u,p=r4-4;ST(u32,4,p,x,6315842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6315847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315854u);r4=p;}
r0=LD(u32,4,(7721152u),6315855u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315862u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6315867u);
r0=LD(u32,4,(28u+r4),6315873u);
{u32 t=6311136u,p=r4-4;ST(u32,4,p,6315882u,6315877u);r4=p;pc=t;goto out;}
L605f6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L605f73;
L605f6e:steps+=2;
r6=(4u+r0);
goto L605f75;
L605f73:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L605f75:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,6315893u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6315903u,6315898u);r4=p;pc=t;goto out;}
L605f7f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6315906u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6315912u);
if(zf)goto L605fb0;
L605f92:steps+=4;
r1=LD(u32,4,(24u+r4),6315922u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315927u);r4=p;}
{u32 t=6408528u,p=r4-4;ST(u32,4,p,6315933u,6315928u);r4=p;pc=t;goto out;}
L605f9d:steps+=6;
r1=LD(u32,4,(8u+r4),6315933u);
ST(u32,4,(0u+X->fs),r1,6315937u);
{u32 x=LD(u32,4,r4,6315944u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6315945u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315949u);r4+=12;goto out;}
L605fb0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6315954u);
ST(u32,4,(0u+X->fs),r1,6315958u);
{u32 x=LD(u32,4,r4,6315965u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6315966u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6315970u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
